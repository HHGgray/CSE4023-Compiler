#ifndef TYPE_H
#define TYPE_H

#include "tree_node.h"
#include <stdbool.h>

// function parameter(s) (linkedlist)
typedef struct param {
    char* name;
    struct typeinfo* type;
    struct param* next;
} *paramlist;

// members (fields)
struct member {
    char* name;
    struct typeinfo* elemtype;
};

// --- base types ---
enum Type {
    TYPE_THRESHOLD = 999999,
    NOTHING_TYPE,
    INT_TYPE,
    LONG_TYPE,
    FLOAT_TYPE,
    DOUBLE_TYPE,
    BOOL_TYPE,
    CHAR_TYPE,
    STRING_TYPE,
    ARRAY_TYPE,
    FUNC_TYPE,
    CLASS_TYPE,
    ANY_TYPE,
    UNIT_TYPE,
    TYPE_END_THRESHOLD
};

typedef struct typeinfo {
    int basetype;
    bool isNullable;
    union {
        struct funcinfo {
            char* name;
            int defined;
            struct sym_table* st;
            int nparams;
            struct param* parameters;
            struct typeinfo* retType;
        }func;
        struct classinfo {
            char* name;
            struct sym_table* st;
            struct member** members; // members including fields & methods
        }class;
        struct arrayinfo {
            int size; // -1 for unspecified
            struct typeinfo* elemtype;
        }arr;
    }info;
}*typeptr;

// --- type constructors ---
typeptr make_type(int);
typeptr make_functype(struct TreeNode* funcDetails, struct sym_table* st);
typeptr make_arrtype(struct TreeNode* size, struct TreeNode* elemType);
typeptr make_classtype(struct TreeNode* params, struct TreeNode* body, struct sym_table* st);
char* get_typename(typeptr t);

extern struct sym_table* global_table;
extern typeptr int_typeptr;
extern typeptr long_typeptr;
extern typeptr float_typeptr;
extern typeptr double_typeptr;
extern typeptr char_typeptr;
extern typeptr bool_typeptr;
extern typeptr string_typeptr;
extern typeptr nothing_typeptr;
extern typeptr any_typeptr;
extern typeptr unit_typeptr;

extern char* typeName[];

#endif
