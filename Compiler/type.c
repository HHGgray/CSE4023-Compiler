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
extern void failSemanticAnalysis();
extern struct TreeNode* currentNode;
extern int yylineno;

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

struct member string_members[] = {{"length", false, int_typeptr}};
struct typeinfo string_class;
const typeptr string_typeptr = &(struct typeinfo){ OBJ_TYPE, {.obj = {&string_class, NULL, false}} }; // type of string objects
const typeptr string_n_typeptr = &(struct typeinfo){OBJ_TYPE, {.obj = {&string_class, NULL, true}}}; // type of string? objects
struct typeinfo string_class = {CLASS_TYPE, {.class = {"String", 1, string_members, 0, string_typeptr, string_n_typeptr}}};
typeptr string_classptr = &string_class;

struct member array_members[] = {{"size", false, int_typeptr}};
struct param array_params[] = {{"size", int_typeptr}};
struct typeinfo array_cstr = {FUNC_TYPE, {.func = {"Array", 1, NULL, 1, array_params, NULL}}};
struct typeinfo array_class = {CLASS_TYPE, {.class = {"Array", 1, array_members, 1, NULL, NULL, &array_cstr}}};
typeptr array_classptr = &array_class;

struct typeinfo any_class;
const typeptr any_typeptr = &(struct typeinfo){ OBJ_TYPE, {.obj = {&any_class, NULL, false}} }; // type of any objects
const typeptr any_n_typeptr = &(struct typeinfo){OBJ_TYPE, {.obj = {&any_class, NULL, true}}}; // type of any? objects
struct typeinfo any_class = {CLASS_TYPE, {.class = {"Any", 0, NULL, 0, any_typeptr, any_n_typeptr}}};
typeptr any_classptr = &any_class;

struct typeinfo range_class;
const typeptr range_typeptr = &(struct typeinfo){ OBJ_TYPE, {.obj = {&range_class, NULL, false}}}; // type of IntRange objects
const typeptr range_n_typeptr = &(struct typeinfo){ OBJ_TYPE, {.obj = {&range_class, NULL, true}}}; // type of IntRange? objects}
struct member range_members[] = {{"start", false, int_typeptr}, {"endInclusive", false, int_typeptr}, {"step", false, int_typeptr}};
struct param range_params[] = {{"start", int_typeptr}, {"endInclusive", int_typeptr}, {"step", int_typeptr}};
struct typeinfo range_cstr = {FUNC_TYPE, {.func = {"IntRange", 1, NULL, 3, range_params, range_typeptr}}};
struct typeinfo range_class = {CLASS_TYPE, {.class = {"IntRange", 3, range_members, 0, range_typeptr, range_n_typeptr, &range_cstr}}};
typeptr range_classptr = &range_class;

char* typeName[] = {
    "Object",
    "Function",
    "Class",
};

typeptr make_type(int base) {
    typeptr rv;
    rv = (typeptr)safe_alloc(sizeof(struct typeinfo));
    if (rv == NULL) {
        yyerror("Memory Error");
        failSemanticAnalysis();
    }
    rv->basetype = base;
    return rv;
}

// TODO: check type structs instead of comparing strings
bool types_equal(typeptr a, typeptr b) {
    bool res = false;

    if (a == NULL || b == NULL) {}
    else if (a == b) {
        res = true;
    }
    else if (a->basetype != b->basetype) {}
    else if (a->basetype == OBJ_TYPE) {
        char* astr = get_typename(a);
        char* bstr = get_typename(b);
        if (strcmp(astr, bstr) == 0) {
            res = true;
        }
        free(astr);
        free(bstr);
    }
    else if (a->basetype == CLASS_TYPE) {
        if (strcmp(a->info.class.name, b->info.class.name) == 0) res = true;
    }
    else {
        if (strcmp(a->info.func.name, b->info.func.name) == 0) res = true;
    }

    return res;
}

void check_returntype(typeptr rettype, struct TreeNode* body) {
    switch(body->rule) {
        case RETURN:
            if (!types_equal(rettype, unit_typeptr)) {
                yyerror("Semantic Error: empty return statement in function with return type");
                failSemanticAnalysis();
            }
            break;
        case RETURN_EXPR:
            if (!types_equal(rettype, body->data.children[0]->type)) {
                yyerror("Semantic Error: return type of function does not match return statement");
                failSemanticAnalysis();
            }
            break;
        case FUNBODY_EMPTY_RETTYPE:
            if (!types_equal(rettype, unit_typeptr)) {
                yyerror("Semantic Error: function does not have valid return statement");
                failSemanticAnalysis();
            }
            break;
        case FUNBODY_RETTYPE:
            check_returntype(rettype, body->data.children[2]);
            break;
        case FUNBODY:
            check_returntype(rettype, body->data.children[1]);
            break;
        case FUNBODY_EMPTY:
            break;
        default:
            for (unsigned i = 0; i < body->childCount; i++) {
                check_returntype(rettype, body->data.children[i]);
            }
    }
}

typeptr make_functype_builtin(char* name, struct sym_table* st, typeptr returntype, int nparams, paramlist params) {
    typeptr rv = make_type(FUNC_TYPE);

    rv->info.func.name = cpy(name);
    rv->info.func.st = st;
    rv->info.func.retType = returntype;
    rv->info.func.nparams = nparams;
    rv->info.func.defined = 1;
    rv->info.func.parameters = params;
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
            // get object type (check nullable)
            if (retType->rule == NTYPE_USER || retType->rule == NTYPE_PAREN) {
                rv->info.func.retType = retType->type->info.class.nullableObjectType;
            } else  {
                rv->info.func.retType = retType->type->info.class.objectType;
            }
        }
    }
    else {
        rv->info.func.retType = unit_typeptr;
    }

    // check for valid return statement
    // TODO: function assignment w/ =
    check_returntype(rv->info.func.retType, funcDetails);

    // Make parameter list
    struct TreeNode* paramList = funcDetails->data.children[0];
    if (paramList->rule == FUNVALPARAMS_EMPTY) {
        rv->info.func.nparams = 0;
    }
    else {
        rv->info.func.nparams = 1;
        while (paramList->rule == FUNVALPARAMS_LIST) {
            rv->info.func.nparams++;
            paramList = paramList->data.children[0];
        }
        rv->info.func.parameters = (paramlist)safe_alloc(sizeof(struct param) * rv->info.func.nparams);
        paramList = funcDetails->data.children[0];
        for (unsigned i = rv->info.func.nparams-1; i > 0; i--) {
            struct TreeNode* paramNode = paramList->data.children[1];
            rv->info.func.parameters[i].name = paramNode->data.children[0]->data.token->text;
            rv->info.func.parameters[i].type = paramNode->type;
            paramList = paramList->data.children[0];
        }
        rv->info.func.parameters[0].name = paramList->data.children[0]->data.token->text;
        rv->info.func.parameters[0].type = paramList->type;
    }

    return rv;
}

typeptr make_classtype(struct TreeNode* classDetails) {
    typeptr rv = make_type(CLASS_TYPE);
    if (rv == NULL) return NULL;

    struct TreeNode* params = NULL;
    struct TreeNode* body = NULL;
    if (classDetails->rule == CLASSBODY_PARAMS) {
        params = classDetails->data.children[0];
        body = classDetails->data.children[1];
    }
    else {
        body = classDetails->data.children[0];
    }
    // TODO: check if type args; if so, count & don't make obj types

    typeptr obj = make_type(OBJ_TYPE);
    obj->info.obj.class = rv;
    obj->info.obj.isNullable = false;

    typeptr nullobj = make_type(OBJ_TYPE);
    nullobj->info.obj.class = rv;
    nullobj->info.obj.isNullable = true;

    rv->info.class.objectType = obj;
    rv->info.class.nullableObjectType = nullobj;

    typeptr cstr = make_type(FUNC_TYPE);
    cstr->info.func.st = classDetails->symtab;
    cstr->info.func.defined = 1;
    cstr->info.func.retType = obj;
    rv->info.class.constructor = cstr;

    rv->info.class.nMembers = 0;
    rv->info.class.members = NULL;

    // count member parameters
    struct TreeNode* paramList = params;
    if (paramList != NULL && paramList->rule != CLASSPARAMS_EMPTY) {
        rv->info.class.nMembers++;
        cstr->info.func.nparams++;
        while (paramList->rule == CLASSPARAMS_LIST) {
            cstr->info.func.nparams++;
            switch (paramList->data.children[1]->rule) {
                case CLASSPARAM_VAL_ASSN:
                case CLASSPARAM_VAR_ASSN:
                case CLASSPARAM_VAL:
                case CLASSPARAM_VAR:
                    rv->info.class.nMembers++;
            }
            paramList = paramList->data.children[0];
        }
    }

    // count member declarations
    struct TreeNode* declList = body;
    if (declList->rule != CLASSMEMDECLS_EMPTY) {
        rv->info.class.nMembers += 1;
        while (declList->rule == CLASSMEMDECLS_LIST) {
            rv->info.class.nMembers++;
            declList = declList->data.children[0];
        }
    }

    // allocate member array
    if (rv->info.class.nMembers > 0) {
        rv->info.class.members = (struct member*)safe_alloc(sizeof(struct member) * rv->info.class.nMembers);
    }
    // and constructor parameter array
    if (cstr->info.func.nparams > 0) {
        cstr->info.func.parameters = (paramlist)safe_alloc(sizeof(struct param) * rv->info.func.nparams);
    }

    // add members
    unsigned i = rv->info.class.nMembers - 1; // member index

    declList = body;
    if (declList->rule != CLASSMEMDECLS_EMPTY) {
        while (declList->rule == CLASSMEMDECLS_LIST) {
            struct TreeNode* decl = declList->data.children[1];
            SymbolTableEntry sym = lookup_current(decl->symtab, decl->data.children[0]->data.token->text);
            rv->info.class.members[i] = (struct member){sym->s, sym->isMutable, sym->type};
            declList = declList->data.children[0];
            i++;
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

    unsigned j = cstr->info.func.nparams-1;
    paramList = params;
    if (paramList != NULL && paramList->rule != CLASSPARAMS_EMPTY) {
        while (paramList->rule == CLASSPARAMS_LIST) {
            struct TreeNode* param = paramList->data.children[1];
            cstr->info.func.parameters[j].name = param->data.children[0]->data.token->text;
            cstr->info.func.parameters[j].type = param->type;
            j--;
            switch (param->rule) {
                case CLASSPARAM_VAL_ASSN:
                case CLASSPARAM_VAR_ASSN:
                case CLASSPARAM_VAL:
                case CLASSPARAM_VAR:
                    SymbolTableEntry sym = lookup_current(param->symtab, param->data.children[0]->data.token->text);
                    rv->info.class.members[i] = (struct member){sym->s, sym->isMutable, sym->type};
                    i--;
            }
            paramList = paramList->data.children[0];
        }

        cstr->info.func.parameters[j].name = paramList->data.children[0]->data.token->text;
        cstr->info.func.parameters[j].type = paramList->type;
        switch (paramList->rule) {
            case CLASSPARAM_VAL_ASSN:
            case CLASSPARAM_VAR_ASSN:
            case CLASSPARAM_VAL:
            case CLASSPARAM_VAR:
                SymbolTableEntry sym = lookup_current(paramList->symtab, paramList->data.children[0]->data.token->text);
                rv->info.class.members[i] = (struct member){sym->s, sym->isMutable, sym->type};
        }
    }
    return rv;
}

typeptr make_generictype(struct TreeNode* class, struct TreeNode* typeArgs) {
    typeptr rv = make_type(OBJ_TYPE);
    if (rv == NULL) return NULL;
    
    // get class type
    rv->info.obj.class = class->type;

    // Make typearg list
    int nTypeArgs = rv->info.obj.class->info.class.nTypeArgs;
    rv->info.obj.typeArgs = (typeptr*)safe_alloc(nTypeArgs * sizeof(typeptr));
    struct TreeNode* typeList = typeArgs;
    for (unsigned i = nTypeArgs-1; i > 0; i--) {
        // check typeList still has types left
        if (typeList->rule != TYPE_ARGUMENTS) {
            yyerror("Semantic Error: not enough type arguments to object definition");
            failSemanticAnalysis();
        }
        struct TreeNode* typeNode = typeList->data.children[1]; // get arg from end of list
        // get correct object type based on nullability
        if (typeNode->rule == NTYPE_USER || typeNode->rule == NTYPE_PAREN) {
            rv->info.obj.typeArgs[i] = typeNode->type->info.class.nullableObjectType;
        } else  {
            rv->info.obj.typeArgs[i] = typeNode->type->info.class.objectType;
        }
        typeList = typeList->data.children[0]; // descend to inner list
    }
    // check typeList just has one type left
    if (typeList->rule == TYPE_ARGUMENTS) {
        yyerror("Semantic Error: too many type arguments to object definition");
        failSemanticAnalysis();
    }
    // get remaining type
    if (typeList->rule == NTYPE_USER || typeList->rule == NTYPE_PAREN) {
        rv->info.obj.typeArgs[0] = typeList->type->info.class.nullableObjectType;
    } else {
        rv->info.obj.typeArgs[0] = typeList->type->info.class.objectType;
    }

    return rv;
}

void checkFunParams(typeptr funType, struct TreeNode* args) {
    int nParams = funType->info.func.nparams;
    char error[128];
    if (nParams == 0) {
        if (args->rule == VALARGS_EMPTY) return;
        sprintf(error, "Semantic Error: too many arguments to function");
        yyerror(error);
        failSemanticAnalysis();
    }
    // TODO: compare name-assigned args to params of same name (currently only order matters)
    struct TreeNode* argList = args;
    paramlist params = funType->info.func.parameters;
    for (unsigned i = nParams-1; i > 0; i--) {
        if (argList->rule != VALARGS_LIST) {
            sprintf(error, "Semantic Error: not enough arguments to function");
            yyerror(error);
            failSemanticAnalysis();
        }
        struct TreeNode* arg = argList->data.children[1];
        // TODO: full-depth type comparisons (currently compares pointers)
        if (arg->type != params[i].type) {
            char* argstr = get_typename(arg->type);
            char* paramstr = get_typename(params[i].type);
            sprintf(error, "Type Error: argument of type %s for parameter %s of type %s", argstr, params[i].name, paramstr);
            yyerror(error);
            failSemanticAnalysis();
        }
        argList = argList->data.children[0];
    }
    if (argList->rule == VALARGS_LIST) {
        sprintf(error, "Semantic Error: too many arguments to function");
        yyerror(error);
        failSemanticAnalysis();
    }
    if (argList->type != params[0].type) {
        char* argstr = get_typename(argList->type);
        char* paramstr = get_typename(params[0].type);
        sprintf(error, "Type Error: argument of type %s for parameter %s of type %s", argstr, params[0].name, paramstr);
        yyerror(error);
        failSemanticAnalysis();
    }
}

bool is_number_class(typeptr class) {
    return (types_equal(class, int_classptr) || types_equal(class, long_classptr) 
    || types_equal(class, float_classptr) || types_equal(class, double_classptr));
}

bool is_number(typeptr obj) {
    return (types_equal(obj, int_typeptr) || types_equal(obj, long_typeptr) 
    || types_equal(obj, float_typeptr) || types_equal(obj, double_typeptr));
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

void set_val_multi_immutable(struct TreeNode* tree) {
    SymbolTableEntry sym;
    struct TreeNode* decl = tree;
    while (decl->rule == VARDECL_MULTIPLE_LIST) {
        struct TreeNode* node = decl->data.children[1];
        sym = lookup_current(node->symtab, node->data.children[0]->data.token->text);
        sym->isMutable = false;
        decl = decl->data.children[0];
    }
    sym = lookup_current(decl->symtab, decl->data.children[0]->data.token->text);
    sym->isMutable = false;
}

bool can_promote_type(typeptr to, typeptr from) {
    if (types_equal(to, from)) return true; // equal types fine
    if (to->basetype != OBJ_TYPE || from->basetype != OBJ_TYPE) return false; // only objects
    if (!to->info.obj.isNullable && from->info.obj.isNullable) return false; // nullable can't become non-nullable

    if (to->info.obj.isNullable && !from->info.obj.isNullable) {
        struct typeinfo nullFrom = *from;
        nullFrom.info.obj.isNullable = true;
        if (types_equal(to, &nullFrom)) return true;
    }
    if (types_equal(to->info.obj.class, double_classptr)) {
        return (types_equal(from->info.obj.class, int_classptr) 
            || types_equal(from->info.obj.class, float_classptr) 
            || types_equal(from->info.obj.class, long_classptr));
    }
    if (types_equal(to->info.obj.class, float_classptr) || types_equal(to->info.obj.class, long_classptr)) {
        return types_equal(from->info.obj.class, int_classptr);
    }
    return false;
}

void check_assign_types(typeptr var, typeptr obj) {
    if (!can_promote_type(var, obj)) {
        char* varstr = get_typename(var);
        char* objstr = get_typename(obj);
        char error[128];
        sprintf(error, "Type Error: cannot assign variable of type %s to object of type %s", varstr, objstr);
        yyerror(error);
        free(varstr);
        free(objstr);
        failSemanticAnalysis();
    }
}

void comp_decl_assn_lists(struct TreeNode* decl, struct TreeNode* assn) {
    struct TreeNode* declList = decl;
    if (assn->type->basetype != OBJ_TYPE) {
        yyerror("Semantic Error: cannot deconstruct non-object");
        failSemanticAnalysis();
    }
    if (types_equal(assn->type->info.obj.class, array_classptr)) {
        typeptr type = assn->type->info.obj.typeArgs[0];
        while (declList->rule == VARDECL_MULTIPLE_LIST) {
            struct TreeNode* node = declList->data.children[1];
            check_assign_types(node->type, type);
            declList = declList->data.children[0];
        }
        check_assign_types(type, declList->type);
    }
    else {
        memberlist assnMembers = assn->type->info.obj.class->info.class.members;
        for (unsigned i = assn->type->info.obj.class->info.class.nMembers; i > 0; i--) {
            if (declList->rule != VARDECL_MULTIPLE_LIST) {
                // mismatch error
                yyerror("Semantic Error: not enough variables to deconstruct object into");
                failSemanticAnalysis();
            }
            struct TreeNode* node = declList->data.children[1];
            check_assign_types(node->type, assnMembers[i].type);
            declList = declList->data.children[0];
        }
        if (declList->rule == VARDECL_MULTIPLE_LIST) {
            // mismatch error
            yyerror("Semantic Error: not enough members in deconstructed object to assign variables");
            failSemanticAnalysis();
        }
        check_assign_types(declList->type, assnMembers[0].type);
    }
}

int search_members(typeptr class, char* key) {
    for (unsigned i = 0; i < class->info.class.nMembers; i++) {
        if (strcmp(class->info.class.members[i].name, key) == 0) {
            return i;
        }
    }
    return -1;
}

/** Takes a syntax tree and recursively (bottom-up) adds type information to nodes
 *  Equivalent of btfp from lecture notes
 */
void populate_types(struct TreeNode* tree) {
    char error[128];
    if (tree == NULL) return;
    currentNode = tree;
    if (currentNode->rule < KFILE) {
        yylineno = currentNode->data.token->lineno;
    }

    for (unsigned i = 0; i < tree->childCount; i++) {
        populate_types(tree->data.children[i]);
    }

    SymbolTableEntry sym;

    switch(tree->rule) {
        case IntegerLiteral:
            tree->type = int_typeptr;
            break;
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
        case LineStrText:
        case LineStrEscapedChar:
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
                    // symbol not defined error
                    sprintf(error, "Semantic Error: there is no function %s", tree->data.children[0]->data.token->text);
                    yyerror(error);
                    failSemanticAnalysis();
                }
                typeptr funType = sym->type;
                if (funType->basetype == CLASS_TYPE) {
                    // constructor
                    if (!funType->info.class.constructor->info.func.defined) {
                        // function not defined error
                        sprintf(error, "Semantic Error: function %s has been declared but not defined", tree->data.children[0]->data.token->text);
                        yyerror(error);
                        failSemanticAnalysis();
                    }
                    checkFunParams(funType->info.class.constructor, tree->data.children[1]);
                    tree->type = funType->info.class.objectType;
                }
                else {
                    if (funType->basetype != FUNC_TYPE) {
                        // type error
                        sprintf(error, "Type Error: symbol %s is not a function", tree->data.children[0]->data.token->text);
                        yyerror(error);
                        failSemanticAnalysis();
                    }
                    if (!funType->info.func.defined) {
                        // function not defined error
                        sprintf(error, "Semantic Error: function %s has been declared but not defined", tree->data.children[0]->data.token->text);
                        yyerror(error);
                        failSemanticAnalysis();
                    }
                    checkFunParams(funType, tree->data.children[1]);
                    tree->data.children[0]->type = funType;
                    tree->type = funType->info.func.retType;
                }
            }
            else {
                // deal with method calls on objects
            }
            break;
        case GEN_CONSTR_CALL:
            if (tree->data.children[0]->rule == IDENTIFIER) {
                sym = lookup_all(tree->data.children[0]->symtab, tree->data.children[0]->data.token->text);
                if (!sym) {
                    // symbol not defined error
                    sprintf(error, "Semantic Error: there is no class %s", tree->data.children[0]->data.token->text);
                    yyerror(error);
                    failSemanticAnalysis();
                }
                typeptr classType = sym->type;
                if (classType->basetype != CLASS_TYPE) {
                    // symbol not defined error
                    sprintf(error, "Semantic Error: %s is not a class", tree->data.children[0]->data.token->text);
                    yyerror(error);
                    failSemanticAnalysis();
                }
                // constructor
                checkFunParams(classType->info.class.constructor, tree->data.children[2]);
                tree->type = make_generictype(tree->data.children[0], tree->data.children[1]);
            }
            else {
                // deal with composite generics?
            }
            break;
        case ASSN_ID:
            sym = lookup_all(tree->symtab, tree->data.children[0]->data.token->text);
            if (!sym) {
                // trying to assign undeclared symbol -> error
                sprintf(error, "Semantic Error: symbol %s has not been declared", tree->data.children[0]->data.token->text);
                yyerror(error);
                failSemanticAnalysis();
            }
            if (!sym->isMutable) {
                // trying to assign nonmutable symbol -> error
                sprintf(error, "Semantic Error: symbol %s is not mutable", tree->data.children[0]->data.token->text);
                yyerror(error);
                failSemanticAnalysis();
            }
            if (!types_equal(tree->data.children[0]->type, tree->data.children[1]->type)) {
                yyerror("Type Error: assignment not valid");
                failSemanticAnalysis();
            }
            break;
        case ASSN_EXPR:
        case ASSN_EXPR_PAREN:
            if (!types_equal(tree->data.children[0]->type, tree->data.children[1]->type)) {
                yyerror("Type Error: assignment not valid");
                failSemanticAnalysis();
            }
            break;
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
            struct TreeNode* var = tree->data.children[0];
            struct TreeNode* assn = tree->data.children[1];
            if (var->rule == VARDECL_MULTIPLE_LIST) {
                set_val_multi_immutable(var);
            }
            else {
                sym = lookup_current(tree->symtab, var->data.children[0]->data.token->text);
                sym->isMutable = false;
            }

            // check assignment type
            if (assn->rule == INIT_ASSIGNMENT) {
                if (var->rule == VARDECL_MULTIPLE_LIST) {
                    comp_decl_assn_lists(var, assn->data.children[0]);
                }
                else if (var->rule == VARDECL_MULTIPLE_EMPTY) {
                    // error: empty declaration
                    yyerror("Semantic Error: not enough variables to assign values to");
                    failSemanticAnalysis();
                }
                else {
                    typeptr assntype = assn->data.children[0]->type;
                    typeptr vartype = var->type;
                    check_assign_types(vartype, assntype);
                }
            }
            break;
        case CONST_PROP_DECL:
            if (tree->data.children[0]->rule == VARDECL_MULTIPLE_LIST) {
                set_val_multi_immutable(tree->data.children[0]);
            }
            else {
                sym = lookup_current(tree->symtab, tree->data.children[0]->data.children[0]->data.token->text);
                sym->isMutable = false;
            }

            // check assignment type
            if (tree->data.children[0]->rule == VARDECL_MULTIPLE_LIST) {
                comp_decl_assn_lists(tree->data.children[0], tree->data.children[1]);
            }
            else if (tree->data.children[0]->rule == VARDECL_MULTIPLE_EMPTY) {
                // error: empty declaration
                yyerror("Semantic Error: not enough variables to assign values to");
                failSemanticAnalysis();
            }
            else {
                typeptr assntype = tree->data.children[1]->type;
                typeptr vartype = tree->data.children[0]->type;
                check_assign_types(vartype, assntype);
            }
            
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
                tree->data.children[0]->type = make_generictype(tree->data.children[1]->data.children[0], tree->data.children[1]->data.children[1]);
            }
            else if (tree->data.children[1]->rule == NTYPE_USER || tree->data.children[1]->rule == NTYPE_PAREN) {
                tree->data.children[0]->type = classType->info.class.nullableObjectType;
            }
            else {
                tree->data.children[0]->type = classType->info.class.objectType;
            }
            sym = lookup_all(tree->symtab, tree->data.children[0]->data.token->text);
            sym->type = tree->data.children[0]->type;
            tree->type = tree->data.children[0]->type;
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
            tree->data.children[0]->type = make_classtype(tree->data.children[1]);
            sym = lookup_all(tree->symtab, tree->data.children[0]->data.token->text);
            sym->type = tree->data.children[0]->type;
            break;
        case CLASSDECL_EMPTY:
            tree->data.children[0]->type = make_classtype(NULL);
            sym = lookup_all(tree->symtab, tree->data.children[0]->data.token->text);
            sym->type = tree->data.children[0]->type;
            break;
        case IFEXPR:
            tree->type = tree->data.children[1]->type;
            if (!types_equal(tree->data.children[0]->type, bool_typeptr)) {
                yyerror("If condition must resolve to a boolean value");
                failSemanticAnalysis();
            }
            break;
        case POSTFIXEXP:
            tree->type = tree->data.children[0]->type;
            if (tree->data.children[1]->rule == POSTFIX_EXCLEXCL) {
                if (tree->type->basetype != OBJ_TYPE) {
                    yyerror("Semantic Error: !! operator does not apply to non-object types");
                    failSemanticAnalysis();
                }
                if (tree->type->info.obj.isNullable) {
                    if (tree->type->info.obj.class->info.class.objectType != NULL) {
                        tree->type = tree->type->info.obj.class->info.class.objectType;
                    }
                    else {
                        typeptr newType = (typeptr)safe_alloc(sizeof(struct typeinfo));
                        *newType = *(tree->type);
                        newType->info.obj.isNullable = false;
                        tree->type = newType;
                    }
                }
            }
            else {
                if (!types_equal(tree->type, int_typeptr)) {
                    yyerror("Semantic Error: --/++ operators only apply to integers");
                    failSemanticAnalysis();
                }
            }
            break;
        case POSTFIXEXP_ASSNBL:
            struct TreeNode* obj = tree->data.children[0];
            struct TreeNode* suff = tree->data.children[1];
            if (suff->rule == INDEXSUFF_EMPTY) {
                yyerror("Semantic Error: empty indexing suffix");
                failSemanticAnalysis();
            }
            else if (suff->rule == INDEXSUFF) {
                if ((obj->type->basetype != OBJ_TYPE) || !types_equal(obj->type->info.obj.class, array_classptr)) {
                    yyerror("Semantic Error: cannot index non-array object");
                    failSemanticAnalysis();
                }
                if (!types_equal(suff->data.children[0]->type, int_typeptr)) {
                    yyerror("Semantic Error: index must be an integer");
                    failSemanticAnalysis();
                }
                tree->type = obj->type->info.obj.typeArgs[0];
            }
            else if (suff->rule == NAVSUFF_ID) {
                if (obj->type->basetype != OBJ_TYPE) {
                    yyerror("Semantic Error: cannot access members of non-object");
                    failSemanticAnalysis();
                }
                int memIndex = search_members(obj->type->info.obj.class, suff->data.children[0]->data.token->text);
                if (memIndex == -1) {
                    yyerror("Semantic Error: class does not have member of name");
                    failSemanticAnalysis();
                }
                tree->type = obj->type->info.obj.class->info.class.members[memIndex].type;
            }
            break;
        case ID_COMPOSITE:
            struct TreeNode* obj_id = tree->data.children[0];
            struct TreeNode* suff_id = tree->data.children[1];
            if (obj_id->type->basetype != OBJ_TYPE) {
                yyerror("Semantic Error: cannot access members of non-object");
                failSemanticAnalysis();
            }
            int memIndex = search_members(obj_id->type->info.obj.class, suff_id->data.token->text);
            if (memIndex == -1) {
                yyerror("Semantic Error: class does not have member of name");
                failSemanticAnalysis();
            }
            tree->type = obj_id->type->info.obj.class->info.class.members[memIndex].type;
            break;
        case PREFIXEXP:
            tree->type = tree->data.children[1]->type;
            if (tree->data.children[0]->rule == PREFIX_NEG || tree->data.children[0]->rule == PREFIX_POS) {
                // -/+ applies to number types
                if (!is_number(tree->type)) {
                    // error: operator does not apply to type
                    char* typestr = get_typename(tree->type);
                    sprintf(error, "Type Error: prefix operator %s not valid on %s", 
                        tree->data.children[0]->data.children[0]->data.token->text, typestr);
                    yyerror(error);
                    free(typestr);
                    failSemanticAnalysis();
                }
            }
            else {
                // ! applies to boolean
                if (!types_equal(tree->type, bool_typeptr)) {
                    // error: operator does not apply to type
                    char* typestr = get_typename(tree->type);
                    sprintf(error, "Type Error: prefix operator ! not valid on %s", typestr);
                    yyerror(error);
                    free(typestr);
                    failSemanticAnalysis();
                }
            }
            break;
        case EXPR_DISJ:
        case EXPR_CONJ:
            tree->type = bool_typeptr;
            if (!(types_equal(tree->data.children[0]->type, bool_typeptr) && types_equal(tree->data.children[1]->type, bool_typeptr))) {
                // error: && and || only apply to boolean
                char* lstr = get_typename(tree->data.children[0]->type);
                char* rstr = get_typename(tree->data.children[1]->type);
                sprintf(error, "Type Error: logical operator not valid on %s and %s", lstr, rstr);
                yyerror(error);
                free(lstr);
                free(rstr);
                failSemanticAnalysis();
            }
            break;
        case EXPR_COMP:
            tree->type = bool_typeptr;
            if (!(is_number(tree->data.children[0]->type) && is_number(tree->data.children[2]->type))) {
                // error: should be numbers
                char* lstr = get_typename(tree->data.children[0]->type);
                char* rstr = get_typename(tree->data.children[2]->type);
                sprintf(error, "Type Error: comparison operator not valid on %s and %s", lstr, rstr);
                yyerror(error);
                free(lstr);
                free(rstr);
                failSemanticAnalysis();
            }
            break;
        case EXPR_EQ:
            tree->type = bool_typeptr;
            if (tree->data.children[0]->type->basetype != OBJ_TYPE || tree->data.children[2]->type->basetype != OBJ_TYPE) {
                // error: should be objects
                yyerror("Type Error: equality operands should be objects");
                failSemanticAnalysis();
            }
            break;
        case EXPR_IN:
            tree->type = bool_typeptr;
            typeptr colltype = tree->data.children[1]->type;
            typeptr memtype = tree->data.children[0]->type;
            if (types_equal(colltype, range_typeptr)) {
                if (!types_equal(memtype, int_typeptr)) {
                    // error: item in range check should be int
                    char* typestr = get_typename(memtype);
                    sprintf(error, "Type Error: %s cannot be in IntRange", typestr);
                    yyerror(error);
                    free(typestr);
                    failSemanticAnalysis();
                }
            }
            else if (colltype->basetype == OBJ_TYPE && types_equal(colltype->info.obj.class, array_classptr)) {
                if (!types_equal(memtype, colltype->info.obj.typeArgs[0])) {
                    // error: item in array check should be same type as array
                    char* typestr = get_typename(memtype);
                    char* arrstr = get_typename(colltype);
                    sprintf(error, "Type Error: %s cannot be in %s", typestr, arrstr);
                    yyerror(error);
                    free(typestr);
                    free(arrstr);
                    failSemanticAnalysis();
                }
            }
            else {
                // error: can only check item in range or array
                char* collstr = get_typename(colltype);
                sprintf(error, "Type Error: in keyword cannot apply to non-collection type %s", collstr);
                yyerror(error);
                free(collstr);
                failSemanticAnalysis();
            }
            break;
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
            // check they're objects
            if (left->basetype != OBJ_TYPE || right->basetype != OBJ_TYPE) {
                yyerror("Type Error: arithmetic operands should be objects");
                failSemanticAnalysis();
            }
            // no arithmetic on nullables
            if (left->info.obj.isNullable || right->info.obj.isNullable) {
                yyerror("Type Error: cannot use arithmetic operations on nullable types");
                failSemanticAnalysis();
            }

            // pick dominant side (side that can be promoted to if types not equal)
            typeptr dominant;
            if (can_promote_type(left, right)) {
                dominant = left;
            }
            else if (can_promote_type(right, left)) {
                dominant = right;
            }
            else {
                // types not equal & neither can promote to each other -> error
                char* lname = get_typename(left);
                char* rname = get_typename(right);
                sprintf(error, "Type Error: arithmetic operator %s not valid on %s & %s", tree->data.children[1]->data.token->text, lname, rname);
                yyerror(error);
                free(lname);
                free(rname);
                failSemanticAnalysis();
            }

            // check dominant type is valid
            if (is_number(dominant)) {
                tree->type = dominant;
            }
            else if (types_equal(dominant, string_typeptr)) {
                // check that op is +
                int op = tree->data.children[1]->data.token->category;
                if (!(op == ADD || op == ADD_ASSIGNMENT)) {
                    // type error, only + or += valid for strings
                    sprintf(error, "Type Error: arithmetic operator %s not valid on String & String", tree->data.children[1]->data.token->text);
                    yyerror(error);
                    failSemanticAnalysis();
                }
                tree->type = string_typeptr;
            }
            else {
                // dominant is not a valid type -> error
                char* lname = get_typename(left);
                char* rname = get_typename(right);
                sprintf(error, "Type Error: arithmetic operator %s not valid on %s & %s", tree->data.children[1]->data.token->text, lname, rname);
                yyerror(error);
                free(lname);
                free(rname);
                failSemanticAnalysis();
            }
            break;
        // TODO: add whatever other rules need types!
        // don't forget to set val-declared symbols unmutable
    }
}
