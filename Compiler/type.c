#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "type.h"
#include "symtab.h"
#include "lex.yy.h"
#include "k0gram.tab.h"

extern void* safe_alloc(size_t size);
extern char* cpy(char* str);

// built-in types
struct typeinfo nothing_class;
const typeptr nothing_typeptr = &(struct typeinfo){ OBJ_TYPE, {.obj = {&nothing_class, true}} };
const typeptr null_typeptr = &(struct typeinfo){OBJ_TYPE, {.obj={&nothing_class, false}}};
struct typeinfo nothing_class = { CLASS_TYPE, {.class = {"Nothing", NULL, nothing_typeptr, null_typeptr}} };

struct typeinfo int_class;
const typeptr int_typeptr = { OBJ_TYPE, {.obj = {&int_class, false}} };
const typeptr int_n_typeptr = {OBJ_TYPE, {.obj = {&int_class, true}}};
struct typeinfo int_class = {CLASS_TYPE, {.class = {"Int", NULL, int_typeptr, int_n_typeptr}}};

struct typeinfo unit_class;
const typeptr unit_typeptr = { OBJ_TYPE, {.obj = {&unit_class, false}} };

// TODO: add builtins:
// struct typeinfo double_type = { DOUBLE_TYPE };
// struct typeinfo bool_type = { BOOL_TYPE };
// struct typeinfo char_type = { CHAR_TYPE }; 

struct typeinfo unit_type = { OBJ_TYPE };

// typeptr double_typeptr = &double_type;
// typeptr bool_typeptr = &bool_type;
// typeptr char_typeptr = &char_type;
typeptr unit_typeptr = &unit_type;

char* typeName[] = {
    "Object"
    "Function",
    "Class"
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
        rv->info.func.retType = retType->type;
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
    // TODO: fill in members (including constructor if exists) by traversing subtrees
    return rv;
}

/** Creates & returns a buffer containing the type name of a given type pointer
 *  Buffer must be freed by caller
 */
char* get_typename(typeptr t) {
    char* typename;
    if (!t) {
        typename = cpy("(NULL)");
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

    switch(tree->rule) {
        // case IntegerLiteral:
        //     tree->type = 
        //     break;
        // case CharacterLiteral:
        //     tree->type = get_type(CHAR_TYPE);
        //     break;
        // case RealLiteral:
        //     if (tree->data.token->text[strlen(tree->data.token->text)-1] == 'f') {
        //         tree->type = get_type(FLOAT_TYPE);
        //     }
        //     else {
        //         tree->type = get_type(DOUBLE_TYPE);
        //     }
        //     break;
        // case BooleanLiteral:
        //     tree->type = get_type(BOOL_TYPE);
        //     break;
        // case STR_EMPTY:
        // case STR_LIST:
        //     tree->type = get_type(STRING_TYPE);
        //     break;
        case FUNDECL:
            tree->data.children[0]->type = make_functype(tree->data.children[1], tree->data.children[1]->symtab); // setting ID type
            // TODO: add type to ID symbol table entry
            break;
    }
}
