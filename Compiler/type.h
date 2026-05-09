#ifndef TYPE_H
#define TYPE_H

#include "tree_node.h"
#include <stdbool.h>

// function parameter(s) (array)
typedef struct param {
    char* name;
    struct typeinfo* type;
} *paramlist;

// members (fields)
typedef struct member {
    char* name;
    bool isMutable;
    struct typeinfo* type;
} *memberlist;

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
            bool defined;
            struct sym_table* st;
            int nparams;
            struct param* parameters;
            struct typeinfo* retType;
        }func;
        struct classinfo {
            char* name;
            int nMembers; // number of members
            memberlist members; // member array (including methods, which will be labels)
            int nTypeArgs; // number of type arguments (e.g. 1 for Array)
            struct typeinfo* objectType;
            struct typeinfo* nullableObjectType;
            struct typeinfo* constructor;
        }class;
    }info;
}*typeptr;

// --- type constructors ---
typeptr make_type(int);
typeptr make_functype(struct TreeNode* funcDetails, struct sym_table* st);
typeptr make_functype_builtin(char* name, struct sym_table* st, typeptr returntype, int nparams, paramlist params);
typeptr make_classtype(struct TreeNode*);
typeptr make_generictype(struct TreeNode* class, struct TreeNode* typeArgs);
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
extern typeptr range_classptr;

extern const typeptr string_typeptr;
extern const typeptr unit_typeptr;

#endif
