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
const typeptr nothing_typeptr = &(struct typeinfo){ OBJ_TYPE, {.obj = {&nothing_class, NULL, true}} };
const typeptr null_typeptr = &(struct typeinfo){OBJ_TYPE, {.obj={&nothing_class, NULL, false}}}; // type of Nothing? objects aka null
struct typeinfo nothing_class = { CLASS_TYPE, {.class = {"Nothing", 0, NULL, 0, nothing_typeptr, null_typeptr}} };

struct typeinfo int_class;
const typeptr int_typeptr = &(struct typeinfo){ OBJ_TYPE, {.obj = {&int_class, NULL, false}} }; // type of Int objects
const typeptr int_n_typeptr = &(struct typeinfo){OBJ_TYPE, {.obj = {&int_class, NULL, true}}}; // type of Int? objects
struct typeinfo int_class = {CLASS_TYPE, {.class = {"Int", 0, NULL, 0, int_typeptr, int_n_typeptr}}};
typeptr int_classptr = &int_class;

// unit is kotlin's void equivalent (returned by functions w no return type)
// should only have one object of type unit (in code gen, make during setup?)
struct typeinfo unit_class;
const typeptr unit_typeptr = &(struct typeinfo){ OBJ_TYPE, {.obj = {&unit_class, NULL, false}} };
const typeptr unit_n_typeptr = &(struct typeinfo){ OBJ_TYPE, {.obj = {&unit_class, NULL, true}}};
struct typeinfo unit_class = { CLASS_TYPE, {.class = {"Unit", 0, NULL, 0, unit_typeptr, unit_n_typeptr}}};

struct typeinfo long_class;
const typeptr long_typeptr = &(struct typeinfo){ OBJ_TYPE, {.obj = {&long_class, NULL, false}} }; // type of Long objects
const typeptr long_n_typeptr = &(struct typeinfo){OBJ_TYPE, {.obj = {&long_class, NULL, true}}}; // type of Long? objects
struct typeinfo long_class = {CLASS_TYPE, {.class = {"Long", 0, NULL, 0, long_typeptr, long_n_typeptr}}};
typeptr long_classptr = &long_class;

struct typeinfo float_class;
const typeptr float_typeptr = &(struct typeinfo){ OBJ_TYPE, {.obj = {&float_class, NULL, false}} }; // type of Float objects
const typeptr float_n_typeptr = &(struct typeinfo){OBJ_TYPE, {.obj = {&float_class, NULL, true}}}; // type of Float? objects
struct typeinfo float_class = {CLASS_TYPE, {.class = {"Float", 0, NULL, 0, float_typeptr, float_n_typeptr}}};
typeptr float_classptr = &float_class;

struct typeinfo double_class;
const typeptr double_typeptr = &(struct typeinfo){ OBJ_TYPE, {.obj = {&double_class, NULL, false}} }; // type of Double objects
const typeptr double_n_typeptr = &(struct typeinfo){OBJ_TYPE, {.obj = {&double_class, NULL, true}}}; // type of Double? objects
struct typeinfo double_class = {CLASS_TYPE, {.class = {"Double", 0, NULL, 0, double_typeptr, double_n_typeptr}}};
typeptr double_classptr = &double_class;

struct typeinfo bool_class;
const typeptr bool_typeptr = &(struct typeinfo){ OBJ_TYPE, {.obj = {&bool_class, NULL, false}} }; // type of bool objects
const typeptr bool_n_typeptr = &(struct typeinfo){OBJ_TYPE, {.obj = {&bool_class, NULL, true}}}; // type of bool? objects
struct typeinfo bool_class = {CLASS_TYPE, {.class = {"Boolean", 0, NULL, 0, bool_typeptr, bool_n_typeptr}}};
typeptr bool_classptr = &bool_class;

struct typeinfo char_class;
const typeptr char_typeptr = &(struct typeinfo){ OBJ_TYPE, {.obj = {&char_class, NULL, false}} }; // type of char objects
const typeptr char_n_typeptr = &(struct typeinfo){OBJ_TYPE, {.obj = {&char_class, NULL, true}}}; // type of char? objects
struct typeinfo char_class = {CLASS_TYPE, {.class = {"Char", 0, NULL, 0, char_typeptr, char_n_typeptr}}};
typeptr char_classptr = &char_class;

struct member string_members[1] = {(struct member){"length", false, int_typeptr}};
struct typeinfo string_class;
const typeptr string_typeptr = &(struct typeinfo){ OBJ_TYPE, {.obj = {&string_class, NULL, false}} }; // type of string objects
const typeptr string_n_typeptr = &(struct typeinfo){OBJ_TYPE, {.obj = {&string_class, NULL, true}}}; // type of string? objects
struct typeinfo string_class = {CLASS_TYPE, {.class = {"String", 1, string_members, 0, string_typeptr, string_n_typeptr}}};
typeptr string_classptr = &string_class;

struct member array_members[1] = {(struct member){"size",false, int_typeptr}};
struct typeinfo array_class = {CLASS_TYPE, {.class = {"Array", 1, array_members, 1, NULL, NULL}}};
typeptr array_classptr = &array_class;

struct typeinfo any_class;
const typeptr any_typeptr = &(struct typeinfo){ OBJ_TYPE, {.obj = {&any_class, NULL, false}} }; // type of any objects
const typeptr any_n_typeptr = &(struct typeinfo){OBJ_TYPE, {.obj = {&any_class, NULL, true}}}; // type of any? objects
struct typeinfo any_class = {CLASS_TYPE, {.class = {"Any", 0, NULL, 0, any_typeptr, any_n_typeptr}}};
typeptr any_classptr = &any_class;

struct typeinfo range_class;
const typeptr range_typeptr = &(struct typeinfo){ OBJ_TYPE, {.obj = {&range_class, NULL, false}}}; // type of IntRange objects
const typeptr range_n_typeptr = &(struct typeinfo){ OBJ_TYPE, {.obj = {&range_class, NULL, true}}}; // type of IntRange? objects}
struct member range_members[3] = {(struct member){"start", false, int_typeptr},
                                        (struct member){"endInclusive", false, int_typeptr},
                                        (struct member){"step", false, int_typeptr}};
struct typeinfo range_class = {CLASS_TYPE, {.class = {"IntRange", 3, range_members, 0, range_typeptr, range_n_typeptr}}};
typeptr range_classptr = &range_class;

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

    // TODO: check if type args; if so, count & don't make obj types

    typeptr obj = make_type(OBJ_TYPE);
    obj->info.obj.class = rv;
    obj->info.obj.isNullable = false;

    typeptr nullobj = make_type(OBJ_TYPE);
    nullobj->info.obj.class = rv;
    nullobj->info.obj.isNullable = true;

    rv->info.class.objectType = obj;
    rv->info.class.nullableObjectType = nullobj;

    struct TreeNode* declList = body;
    if (declList->rule == CLASSMEMDECLS_EMPTY) {
        rv->info.class.nMembers = 0;
        rv->info.class.members = NULL;
    }
    else {
        rv->info.class.nMembers = 1;
        while (declList->rule == CLASSMEMDECLS_LIST) {
            rv->info.class.nMembers++;
            declList = declList->data.children[0];
        }
        rv->info.class.members = (struct member*)safe_alloc(sizeof(struct member) * rv->info.class.nMembers);
        declList = body;
        for (unsigned i = rv->info.class.nMembers-1; i > 0; i--) {
            struct TreeNode* decl = declList->data.children[1];
            SymbolTableEntry sym = lookup_current(decl->symtab, decl->data.children[0]->data.token->text);
            rv->info.class.members[i] = (struct member){sym->s, sym->isMutable, sym->type};
            declList = declList->data.children[0];
        }

        SymbolTableEntry sym;
        if (declList->rule == PROPDECL_VAL || declList->rule == PROPDECL_VAR) {
            if (declList->data.children[0]->rule == VARDECL_MULTIPLE_LIST) {
                // TODO: deal with multiple members in one
                return rv;
            }
            else {
                declList = declList->data.children[0];
            }
        }
        sym = lookup_current(declList->symtab, declList->data.children[0]->data.token->text);
        rv->info.class.members[0] = (struct member){sym->s, sym->isMutable, sym->type};
    }
    return rv;
}

typeptr make_generictype(struct TreeNode* objectDef) {
    typeptr rv = make_type(OBJ_TYPE);
    if (rv == NULL) return NULL;
    
    rv->info.obj.class = objectDef->data.children[0]->type;

    // Make typearg list
    int nTypeArgs = rv->info.obj.class->info.class.nTypeArgs;
    rv->info.obj.typeArgs = (typeptr*)safe_alloc(nTypeArgs * sizeof(typeptr));
    struct TreeNode* typeList = objectDef->data.children[1];
    for (unsigned i = nTypeArgs-1; i > 0; i--) {
        struct TreeNode* typeNode = typeList->data.children[1];
        if (typeNode->rule == NTYPE_USER || typeNode->rule == NTYPE_PAREN) {
            rv->info.obj.typeArgs[i] = typeNode->type->info.class.nullableObjectType;
        } else  {
            rv->info.obj.typeArgs[i] = typeNode->type->info.class.objectType;
        }
        // TODO: check typeList still has more types
        typeList = typeList->data.children[0];
    }
    // TODO: check typeList just has one type left
    if (typeList->rule == NTYPE_USER || typeList->rule == NTYPE_PAREN) {
        rv->info.obj.typeArgs[0] = typeList->type->info.class.nullableObjectType;
    } else  {
        rv->info.obj.typeArgs[0] = typeList->type->info.class.objectType;
    }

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
        typeptr class = t->info.obj.class;
        char* buffer = (char*)malloc(128);
        strcpy(buffer, class->info.class.name);
        if (class->info.class.nTypeArgs > 0) {
            strcat(buffer, "<");
            for (unsigned i = 0; i < class->info.class.nTypeArgs; i++) {
                char* typearg = get_typename(t->info.obj.typeArgs[i]);
                strcat(buffer, typearg);
                free(typearg);
                strcat(buffer, ",");
            }
            buffer[strlen(buffer)-1] = '>'; // replace last comma with >
        }
        if (t->info.obj.isNullable) {
            strcat(buffer, "?");
        }
        typename = cpy(buffer);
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
            sym->isMutable = false;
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
            break;
        // TODO: other assignment rules (convert to using ParenID or looking up all IDs?)
        case NTYPE_USER:
        case TYPE_USER:
        case TYPE_USER_ARGS:
            if (tree->data.children[0]->type == NULL) {
                sym = lookup_all(tree->symtab, tree->data.children[0]->data.token->text);
                // need type check: class
                tree->data.children[0]->type = sym->type;
            }
            tree->type = tree->data.children[0]->type;
            break;
        case IDENTIFIER: // if identifier is already defined, use its type
            sym = lookup_all(tree->symtab, tree->data.token->text);
            if (sym != NULL && sym->type != NULL) {
                tree->type = sym->type;
            }
            break;
        case PROPDECL_VAL:
        case CONST_PROP_DECL:
            // set VAL declarations immutable
            struct TreeNode* decl = tree->data.children[0];
            if (decl->rule == VARDECL_MULTIPLE_EMPTY) break;
            while (decl->rule == VARDECL_MULTIPLE_LIST) {
                struct TreeNode* node = decl->data.children[1];
                sym = lookup_current(node->symtab, node->data.children[0]->data.token->text);
                sym->isMutable = false;
                decl = decl->data.children[0];
            }
            sym = lookup_current(decl->symtab, decl->data.children[0]->data.token->text);
            sym->isMutable = false;
            break;
        case CLASSPARAM_VAL:
        case CLASSPARAM_VAL_ASSN:
        case CLASSPARAM:
        case CLASSPARAM_ASSN:
        case WHENSUB_VAL:
            // set VAL declarations immutable
            sym = lookup_current(tree->symtab, tree->data.children[0]->data.token->text);
            sym->isMutable = false;
            break;
        case VARDECL:
            typeptr classType = tree->data.children[1]->type;
            if (classType->info.class.nTypeArgs > 0) {
                tree->data.children[0]->type = make_generictype(tree->data.children[1]);
            }
            else if (tree->data.children[1]->rule == NTYPE_USER || tree->data.children[1]->rule == NTYPE_PAREN) {
                tree->data.children[0]->type = classType->info.class.nullableObjectType;
            }
            else {
                tree->data.children[0]->type = classType->info.class.objectType;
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
        case CLASSDECL:
            if (tree->data.children[1]->rule == CLASSBODY_PARAMS) {
                tree->data.children[0]->type = make_classtype(tree->data.children[1]->data.children[0], tree->data.children[1]->data.children[1]);
            }
            else {
                tree->data.children[0]->type = make_classtype(NULL, tree->data.children[1]->data.children[0]);
            }
            sym = lookup_all(tree->symtab, tree->data.children[0]->data.token->text);
            sym->type = tree->data.children[0]->type;
            break;
        case CLASSDECL_EMPTY:
            tree->data.children[0]->type = make_classtype(NULL, NULL);
            sym = lookup_all(tree->symtab, tree->data.children[0]->data.token->text);
            sym->type = tree->data.children[0]->type;
            break;
        case EXPR_EQ:
        case EXPR_DISJ:
        case EXPR_CONJ:
        case EXPR_COMP:
        case EXPR_IN:
        case EXPR_ELVIS:
            tree->type = bool_typeptr;
            break;
        case EXPR_RANGE:
            tree->type = range_typeptr;
            break;
        case EXPR_ADD:
        case EXPR_MULT:
        case ASSN_WOP:
            typeptr left = tree->data.children[0]->type;
            typeptr right = tree->data.children[2]->type;
            // TODO: check they're objects
            if (left == int_typeptr && right == int_typeptr) {
                tree->type = int_typeptr;
            }
            else if ((left == long_typeptr && (right == long_typeptr || right == int_typeptr))
                    || (left == int_typeptr && right == long_typeptr)) {
                tree->type = long_typeptr;
            }
            else if ((left == float_typeptr && (right == float_typeptr || right == int_typeptr))
                    || (left == int_typeptr && right == float_typeptr)) {
                tree->type = float_typeptr;
            }
            else if ((left == double_typeptr && (right == double_typeptr || right == int_typeptr || right == long_typeptr || right == float_typeptr))
                    || ((left == int_typeptr || left == long_typeptr || left == float_typeptr) && right == double_typeptr)) {
                tree->type = double_typeptr;
            }
            else if (left == string_typeptr && right == string_typeptr) {
                // TODO: check that op is +
                tree->type = string_typeptr;
            }
            else {
                // type error
            }
            break;
        // TODO: add whatever other rules need types!
        // don't forget to set val-declared symbols unmutable
    }
}
