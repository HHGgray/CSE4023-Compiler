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
    bool isMutable;
    struct typeinfo* elemtype;
};

// --- base types ---
enum Type {
    TYPE_THRESHOLD = 999999,
    OBJ_TYPE,
    FUNC_TYPE,
    CLASS_TYPE,
    TYPE_END_THRESHOLD
};

typedef struct typeinfo {
    int basetype;
    union {
        struct objinfo {
            struct typeinfo* class;
            struct typeinfo** typeArgs;
            bool isNullable;
        }obj;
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
            int nMembers; // number of members
            struct member* members; // member array including fields & methods
            int nTypeArgs; // number of type arguments (e.g. 1 for Array)
            struct typeinfo* objectType;
            struct typeinfo* nullableObjectType;
        }class;
    }info;
}*typeptr;

// --- type constructors ---
typeptr make_type(int);
typeptr make_functype(struct TreeNode* funcDetails, struct sym_table* st);
typeptr make_classtype(struct TreeNode* params, struct TreeNode* body);
typeptr make_generictype(struct TreeNode* objectDef);
char* get_typename(typeptr t);

extern struct sym_table* global_table;

extern char* typeName[];
extern typeptr int_classptr;
extern typeptr long_classptr;
extern typeptr float_classptr;
extern typeptr double_classptr;
extern typeptr char_classptr;
extern typeptr string_classptr;
extern typeptr bool_classptr;
extern typeptr array_classptr;

#endif
