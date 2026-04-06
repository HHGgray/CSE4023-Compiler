#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "type.h"
#include "symtab.h"
#include "lex.yy.h"
#include "k0gram.tab.h"

extern void* safe_alloc(size_t size);
extern char* cpy(char* str);
extern char* concat(char* str1, char* str2);

// --- built-in types ---
// anything that is a class in kotlin, I am representing as such (i.e. Int is a class)
// so an int is an object type of class Int
// we are making global typeinfos for all the built-in types to save memory
// if the user declares a class, the typeinfo will be created & stored in the symbol table

// Nothing can be expanded to any type and means code failed... I think
// Nothing? is the type of null; every T? object can be a T or a Nothing?
struct typeinfo nothing_class; // declare to create memory location in .data section
const typeptr nothing_typeptr = &(struct typeinfo){ OBJ_TYPE, {.obj = {&nothing_class, true}} };
const typeptr null_typeptr = &(struct typeinfo){OBJ_TYPE, {.obj={&nothing_class, false}}}; // type of Nothing? objects aka null
struct typeinfo nothing_class = { CLASS_TYPE, {.class = {"Nothing", NULL, nothing_typeptr, null_typeptr}} };

struct typeinfo int_class;
const typeptr int_typeptr = &(struct typeinfo){ OBJ_TYPE, {.obj = {&int_class, false}} }; // type of Int objects
const typeptr int_n_typeptr = &(struct typeinfo){OBJ_TYPE, {.obj = {&int_class, true}}}; // type of Int? objects
struct typeinfo int_class = {CLASS_TYPE, {.class = {"Int", NULL, int_typeptr, int_n_typeptr}}};
typeptr int_classptr = &int_class;

// unit is kotlin's void equivalent (returned by functions w no return type)
// should only have one object of type unit (in code gen, make during setup?)
struct typeinfo unit_class;
const typeptr unit_typeptr = &(struct typeinfo){ OBJ_TYPE, {.obj = {&unit_class, false}} };
const typeptr unit_n_typeptr = &(struct typeinfo){ OBJ_TYPE, {.obj = {&unit_class, true}}};
struct typeinfo unit_class = { CLASS_TYPE, {.class = {"Unit", NULL, unit_typeptr, unit_n_typeptr}}};

struct typeinfo long_class;
const typeptr long_typeptr = &(struct typeinfo){ OBJ_TYPE, {.obj = {&long_class, false}} }; // type of Long objects
const typeptr long_n_typeptr = &(struct typeinfo){OBJ_TYPE, {.obj = {&long_class, true}}}; // type of Long? objects
struct typeinfo long_class = {CLASS_TYPE, {.class = {"Long", NULL, long_typeptr, long_n_typeptr}}};
typeptr long_classptr = &long_class;

struct typeinfo float_class;
const typeptr float_typeptr = &(struct typeinfo){ OBJ_TYPE, {.obj = {&float_class, false}} }; // type of Float objects
const typeptr float_n_typeptr = &(struct typeinfo){OBJ_TYPE, {.obj = {&float_class, true}}}; // type of Float? objects
struct typeinfo float_class = {CLASS_TYPE, {.class = {"Float", NULL, float_typeptr, float_n_typeptr}}};
typeptr float_classptr = &float_class;

struct typeinfo double_class;
const typeptr double_typeptr = &(struct typeinfo){ OBJ_TYPE, {.obj = {&double_class, false}} }; // type of Double objects
const typeptr double_n_typeptr = &(struct typeinfo){OBJ_TYPE, {.obj = {&double_class, true}}}; // type of Double? objects
struct typeinfo double_class = {CLASS_TYPE, {.class = {"Double", NULL, double_typeptr, double_n_typeptr}}};
typeptr double_classptr = &double_class;

struct typeinfo bool_class;
const typeptr bool_typeptr = &(struct typeinfo){ OBJ_TYPE, {.obj = {&bool_class, false}} }; // type of bool objects
const typeptr bool_n_typeptr = &(struct typeinfo){OBJ_TYPE, {.obj = {&bool_class, true}}}; // type of bool? objects
struct typeinfo bool_class = {CLASS_TYPE, {.class = {"Boolean", NULL, bool_typeptr, bool_n_typeptr}}};
typeptr bool_classptr = &bool_class;

struct typeinfo char_class;
const typeptr char_typeptr = &(struct typeinfo){ OBJ_TYPE, {.obj = {&char_class, false}} }; // type of char objects
const typeptr char_n_typeptr = &(struct typeinfo){OBJ_TYPE, {.obj = {&char_class, true}}}; // type of char? objects
struct typeinfo char_class = {CLASS_TYPE, {.class = {"Char", NULL, char_typeptr, char_n_typeptr}}};
typeptr char_classptr = &char_class;

struct typeinfo string_class;
const typeptr string_typeptr = &(struct typeinfo){ OBJ_TYPE, {.obj = {&string_class, false}} }; // type of string objects
const typeptr string_n_typeptr = &(struct typeinfo){OBJ_TYPE, {.obj = {&string_class, true}}}; // type of string? objects
struct typeinfo string_class = {CLASS_TYPE, {.class = {"String", NULL, string_typeptr, string_n_typeptr}}};
typeptr string_classptr = &string_class;

struct typeinfo array_class;
const typeptr array_typeptr = &(struct typeinfo){ OBJ_TYPE, {.obj = {&array_class, false}} }; // type of array objects
const typeptr array_n_typeptr = &(struct typeinfo){OBJ_TYPE, {.obj = {&array_class, true}}}; // type of array? objects
struct typeinfo array_class = {CLASS_TYPE, {.class = {"Array", NULL, array_typeptr, array_n_typeptr}}};
typeptr array_classptr = &array_class;

struct typeinfo any_class;
const typeptr any_typeptr = &(struct typeinfo){ OBJ_TYPE, {.obj = {&any_class, false}} }; // type of any objects
const typeptr any_n_typeptr = &(struct typeinfo){OBJ_TYPE, {.obj = {&any_class, true}}}; // type of any? objects
struct typeinfo any_class = {CLASS_TYPE, {.class = {"Any", NULL, any_typeptr, any_n_typeptr}}};
typeptr any_classptr = &any_class;

// TODO: add builtins:
// long
// float & double
// bool
// char
// string
// array (size and element type should be nonmutable members?)
// any (look at kotlin reference for more details)
// more I'm forgetting?

char* typeName[] = {
    "Object",
    "Function",
    "Class",
};

typeptr make_type(int base) {
    typeptr rv;
    rv = (typeptr)safe_alloc(sizeof(struct typeinfo));
    if (rv == NULL) return rv;
    rv->basetype = base;
    return rv;
}

typeptr make_functype(struct TreeNode* funcDetails, struct sym_table* st) {
    typeptr rv = make_type(FUNC_TYPE);
    if (rv == NULL) return NULL;
    rv->info.func.st = st;

    // is function defined?
    if (funcDetails->rule == FUNBODY || funcDetails->rule == FUNBODY_RETTYPE) {
        rv->info.func.defined = 1;
    }
    else {
        rv->info.func.defined = 0;
    }

    // Get return type
    if (funcDetails->rule == FUNBODY_RETTYPE || funcDetails->rule == FUNBODY_EMPTY_RETTYPE) {
        struct TreeNode* retType = funcDetails->data.children[1];
        if (retType->type == NULL) {
            rv->info.func.retType = NULL;
        } else {
            if (retType->rule == NTYPE_USER || retType->rule == NTYPE_PAREN) {
                rv->info.func.retType = retType->type->info.class.nullableObjectType;
            } else  {
                rv->info.func.retType = retType->type->info.class.objectType;
            }
        }
        // TODO: check for nullable & get nullable object type if so
    }
    else {
        rv->info.func.retType = unit_typeptr;
    }

    // Make parameter list
    struct TreeNode* paramList = funcDetails->data.children[0];
    if (paramList->rule == FUNVALPARAMS_EMPTY) {
        rv->info.func.nparams = 0;
    }
    else {
        rv->info.func.nparams = 1;
        while (paramList->rule == FUNVALPARAMS_LIST) {
            rv->info.func.nparams++;
            struct TreeNode* paramNode = paramList->data.children[1];
            struct param* p = (struct param*)safe_alloc(sizeof(struct param));
            p->name = paramNode->data.children[0]->data.token->text;
            p->type = paramNode->type;
            p->next = rv->info.func.parameters;
            rv->info.func.parameters = p;
            paramList = paramList->data.children[0];
        }
        struct TreeNode* paramNode = paramList;
        struct param* p = (struct param*)safe_alloc(sizeof(struct param));
        p->name = paramNode->data.children[0]->data.token->text;
        p->type = paramNode->type;
        p->next = rv->info.func.parameters;
        rv->info.func.parameters = p;
    }

    return rv;
}

typeptr make_classtype(struct TreeNode* params, struct TreeNode* body) {
    typeptr rv = make_type(CLASS_TYPE);
    if (rv == NULL) return NULL;

    typeptr obj = make_type(OBJ_TYPE);
    obj->info.obj.class = rv;
    obj->info.obj.isNullable = false;

    typeptr nullobj = make_type(OBJ_TYPE);
    nullobj->info.obj.class = rv;
    nullobj->info.obj.isNullable = true;

    rv->info.class.objectType = obj;
    rv->info.class.nullableObjectType = nullobj;

    rv->info.class.members = malloc(sizeof(struct member*) * body->childCount);
    for (int i = 0; i < body->childCount; i++) {
        struct TreeNode* child = body->data.children[i];
        if (child->rule == VARDECL) {
            struct member* m = malloc(sizeof(struct member));
            m->name = cpy(child->data.children[0]->data.token->text);
            m->isMutable = (strcmp(child->data.children[0]->data.token->text, "var") == 0);
            m->elemtype = child->data.children[1]->type;
            rv->info.class.members[i] = m;
        } else if (child->rule == FUNDECL) {
            struct member* m = malloc(sizeof(struct member));
            m->name = cpy(child->data.children[0]->data.token->text);
            m->isMutable = false;
            m->elemtype = make_functype(child->data.children[1], NULL);
            rv->info.class.members[i] = m;
        } else {
            rv->info.class.members[i] = NULL;
        }
    }
    // TODO: fill in members (including constructor if exists) by traversing subtrees
    // also, make object types for this class
    return rv;
}

/** Creates & returns a buffer containing the type name of a given type pointer
 *  Buffer must be freed by caller
 */
char* get_typename(typeptr t) {
    char* typename;
    if (!t) {
        typename = cpy("no type");
    }
    else if (t->basetype <= TYPE_THRESHOLD || t->basetype >= TYPE_END_THRESHOLD) {
        typename = cpy("BOGUS");
    }
    else if (t->basetype == FUNC_TYPE) {
        typename = (char*)malloc(t->info.func.nparams*32 + 35); // 30 chars for each param/rettype + ", "s + "() -> " + \0
        strcpy(typename, "(");
        struct param* param = t->info.func.parameters;
        for (int i = 0; i < t->info.func.nparams; i++) {
            char* paramTypeName = get_typename(param->type);
            strncat(typename, paramTypeName, 30);
            if (i < t->info.func.nparams - 1) strcat(typename, ", ");
            free(paramTypeName);
        }
        strcat(typename, ") -> ");
        char* retTypeName = get_typename(t->info.func.retType);
        strncat(typename, retTypeName, 30);
        free(retTypeName);
    }
    else if (t->basetype == OBJ_TYPE) {
        char* classname = t->info.obj.class->info.class.name;
        if (t->info.obj.isNullable) {
            typename = concat(classname, "?");
        }
        else {
            typename = cpy(classname);
        }
    }
    else typename = cpy(typeName[t->basetype - TYPE_THRESHOLD - 1]);
    return typename;
}

/** Takes a syntax tree and recursively (bottom-up) adds type information to nodes
 *  Equivalent of btfp from lecture notes
 */
void populate_types(struct TreeNode* tree) {
    if (tree == NULL) return;

    for (unsigned i = 0; i < tree->childCount; i++) {
        populate_types(tree->data.children[i]);
    }

    SymbolTableEntry sym;

    switch(tree->rule) {
        case IntegerLiteral:
            tree->type = int_typeptr;
            break;
        // literal types (need builtins added):
        case CharacterLiteral:
            tree->type = char_typeptr;
            break;
        case RealLiteral:
            if (tree->data.token->text[strlen(tree->data.token->text)-1] == 'f') {
                tree->type = float_typeptr;
            } else {
                tree->type = double_typeptr;
            }
            break;
        case BooleanLiteral:
            tree->type = bool_typeptr;
            break;
        case STR_EMPTY:
        case STR_LIST:
            tree->type = string_typeptr;
            break;
        case FUNVALPARAM:
        case FUNVALPARAM_ASSN:
            if (tree->data.children[1]->rule == NTYPE_USER || tree->data.children[1]->rule == NTYPE_PAREN) {
                tree->type = tree->data.children[1]->type->info.class.nullableObjectType;
            }
            else {
                tree->type = tree->data.children[1]->type->info.class.objectType;
            }
            tree->data.children[0]->type = tree->type;
            sym = lookup_all(tree->symtab, tree->data.children[0]->data.token->text);
            sym->type = tree->type;
            break;
        case FUNCALL:
            if (tree->data.children[0]->rule == IDENTIFIER) {
                sym = lookup_all(tree->data.children[0]->symtab, tree->data.children[0]->data.token->text);
                if (!sym) {
                    // error
                    break;
                }
                tree->data.children[0]->type = sym->type;
                // need type check: function
                tree->type = sym->type->info.func.retType;
                // need check: function is defined
            }
            else {
                // deal with method calls on objects
            }
            break;
        case ASSN_ID:
            sym = lookup_all(tree->symtab, tree->data.children[0]->data.token->text);
            if (!sym || !sym->isMutable) {
                // error
                break;
            }
            tree->data.children[0]->type = sym->type;
            break;
        case NTYPE_USER:
        case TYPE_USER:
            sym = lookup_all(tree->symtab, tree->data.children[0]->data.token->text);
            // need type check: class
            tree->type = sym->type;
            break;
        // case TYPE_USER_ARGS: // need to handle generic type info
        case VARDECL:
            if (tree->data.children[1]->rule == NTYPE_USER || tree->data.children[1]->rule == NTYPE_PAREN) {
                tree->data.children[0]->type = tree->data.children[1]->type->info.class.nullableObjectType;
            }
            else {
                tree->data.children[0]->type = tree->data.children[1]->type->info.class.objectType;
            }
            sym = lookup_all(tree->symtab, tree->data.children[0]->data.token->text);
            sym->type = tree->data.children[0]->type;
            break;
        case FUNDECL:
            // we should actually do this during symbol table generation so that functions don't need to be declared before they can be used
            // because I think that's how kotlin works
            // and same for classes
            // but we will have to then handle that children won't have type yet
            // probably not important for lab 7
            tree->data.children[0]->type = make_functype(tree->data.children[1], tree->data.children[1]->symtab); // setting ID type
            sym = lookup_all(tree->symtab, tree->data.children[0]->data.token->text);
            sym->type = tree->data.children[0]->type;
            break;
        case EQEQ:
        case EXCL_EQ:
        case LANGLE:
        case RANGLE:
        case LE:
        case GE:
        case DISJ:
        case CONJ:
            tree->type = bool_typeptr;
            break;
        // TODO: add whatever other rules need types!
        // don't forget to set val-declared symbols unmutable
    }
}
