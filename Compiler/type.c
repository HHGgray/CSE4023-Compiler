#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "type.h"
#include "symtab.h"
#include "lex.yy.h"
#include "k0gram.tab.h"

extern void* safe_alloc(size_t size);

struct typeinfo nothing_type = { NOTHING_TYPE };
struct typeinfo int_type = { INT_TYPE };
struct typeinfo double_type = { DOUBLE_TYPE };
struct typeinfo bool_type = { BOOL_TYPE };
struct typeinfo char_type = { CHAR_TYPE }; 
struct typeinfo unit_type = { UNIT_TYPE };

typeptr nothing_typeptr = &nothing_type;
typeptr int_typeptr = &int_type;
typeptr double_typeptr = &double_type;
typeptr bool_typeptr = &bool_type;
typeptr char_typeptr = &char_type;
typeptr unit_typeptr = &unit_type;

char* typeName[] = {
    "Nothing",
    "Int",
    "Long",
    "Float",
    "Double",
    "Boolean",
    "Char",
    "String",
    "Array",
    "Function",
    "Class",
    "Any",
    "Unit",
};

typeptr get_type(int base) {
    switch(base) {
        case NOTHING_TYPE:
            return nothing_typeptr;
        case INT_TYPE:
            return int_typeptr;
        case DOUBLE_TYPE:
            return double_typeptr;
        case BOOL_TYPE:
            return bool_typeptr;
        case CHAR_TYPE:
            return char_typeptr;
    }
    return NULL;
}

typeptr make_type(int base) {
    typeptr rv;
    rv = get_type(base);
    if (rv != NULL) return rv;

    rv = (typeptr)safe_alloc(sizeof(struct typeinfo));
    if (rv == NULL) return rv;
    rv->basetype = base;
    return rv;
}

typeptr make_functype(struct TreeNode* funcDetails, struct sym_table* st) {
    typeptr rv = make_type(FUNC_TYPE);
    if (rv == NULL) return NULL;
    rv->info.func.st = st;
    // TODO: fill in paramlist by traversing subtrees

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

typeptr make_arrtype(struct TreeNode* size, struct TreeNode* elemType) {
    typeptr rv = make_type(ARRAY_TYPE);
    if (rv == NULL) return NULL;
    // TODO: fill in size and element type by traversing subtrees
    return rv;
}

typeptr make_classtype(struct TreeNode* params, struct TreeNode* body, struct sym_table* st) {
    typeptr rv = make_type(CLASS_TYPE);
    if (rv == NULL) return NULL;
    rv->info.class.st = st;
    // TODO: fill in members (including constructor if exists) by traversing subtrees
    return rv;
}

char* get_typename(typeptr t) {
    if (!t) return "(NULL)";
    else if (t->basetype <= TYPE_THRESHOLD || t->basetype >= TYPE_END_THRESHOLD) {
        return "BOGUS";
    }
    else return typeName[t->basetype - TYPE_THRESHOLD - 1];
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
        case IntegerLiteral:
            tree->type = get_type(INT_TYPE);
            break;
        case CharacterLiteral:
            tree->type = get_type(CHAR_TYPE);
            break;
        case RealLiteral:
            if (tree->data.token->text[strlen(tree->data.token->text)-1] == 'f') {
                tree->type = get_type(FLOAT_TYPE);
            }
            else {
                tree->type = get_type(DOUBLE_TYPE);
            }
            break;
        case BooleanLiteral:
            tree->type = get_type(BOOL_TYPE);
            break;
        case STR_EMPTY:
        case STR_LIST:
            tree->type = get_type(STRING_TYPE);
            break;
        case FUNDECL:
            tree->data.children[0]->type = make_functype(tree->data.children[1], tree->data.children[1]->symtab); // setting ID type
            // TODO: add type to ID symbol table entry
            break;
    }
}
