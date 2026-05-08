#ifndef TREE_NODE_H
#define TREE_NODE_H

#include "lex.yy.h"
#include "k0gram.tab.h"
#include "type.h"
#include "tac.h"
void print_graph(struct TreeNode*, char*);

union NodeData {
    struct Token* token;
    struct TreeNode** children;
};

struct TreeNode {
    int rule;
    int id;
    char* nodeType;
    int childCount;
    struct typeinfo* type;
    struct sym_table* symtab;
    struct instr* instruction;
    struct addr address;
    union NodeData data;
    struct addr first;
    struct addr follow;
    struct addr onTrue;
    struct addr onFalse;
};

enum RuleNumber {
    KFILE = 621,        // start higher than tokens so token codes can be used in same places
    SCRIPT,
    EMPTY_FILE,
    IMH_LIST,
    IMSTMT_WILDCARD,
    IMSTMT,
    SSTMTS_LIST,
    TLO_LIST,
    CLASSDECL,
    CLASSDECL_EMPTY,
    CLASSBODY_PARAMS,
    CLASSBODY,
    CLASSPARAMS_LIST,
    CLASSPARAMS_EMPTY,
    CLASSPARAM_VAL_ASSN,
    CLASSPARAM_VAR_ASSN,
    CLASSPARAM_VAL,
    CLASSPARAM_VAR,
    CLASSPARAM_ASSN,
    CLASSPARAM,
    CLASSMEMDECLS_LIST,
    CLASSMEMDECLS_EMPTY,
    FUNCALL,
    FUNVALPARAMS_LIST,
    FUNVALPARAMS_EMPTY,
    FUNVALPARAM_ASSN,
    FUNVALPARAM,
    FUNDECL,
    FUNBODY_RETTYPE,
    FUNBODY_EMPTY_RETTYPE,
    FUNBODY_EMPTY,
    FUNBODY,
    FUNBODY_ASSN,
    VARDECL,
    VARDECL_MULTIPLE_LIST,
    VARDECL_MULTIPLE_EMPTY,
    PROPDECL_VAL_ASSN,
    PROPDECL_VAR_ASSN,
    PROPDECL_VAL,
    PROPDECL_VAR,
    CONST_PROP_DECL,
    TYPE_USER,
    TYPE_USER_ARGS,
    TYPE_PAREN,
    NTYPE_USER,
    NTYPE_PAREN,
    TYPE_ARGUMENTS,
    MULTI_TYPES,
    QUESTS_LIST,
    UTYPE_COMPOSITE,
    STMTS_LIST,
    CONTROL_STR_BODY,
    BLOCK,
    BLOCK_EMPTY,
    FOR_CSB,
    FOR_EMPTY,
    FORHEADER,
    WHILE_CSB,
    WHILE_SEMI,
    DOWHILE_CSB,
    DOWHILE,
    ASSN_EXPR,
    ASSN_EXPR_PAREN,
    ASSN_ID,
    ASSN_WOP,
    SEMIS_LIST,
    EXPR,
    EXPR_DISJ,
    EXPR_CONJ,
    EXPR_EQ,
    EXPR_COMP,
    EXPR_IN,
    EXPR_ELVIS,
    EXPR_RANGE,
    EXPR_ADD,
    EXPR_MULT,
    PREFIXEXP,
    POSTFIXEXP,
    POSTFIXEXP_ASSNBL,
    RANGEUNTIL,
    PARENASSNEXP,
    PARENID,
    INDEXSUFF,
    INDEXSUFF_EMPTY,
    NAVSUFF_ID,
    NAVSUFF_PARENEXP,
    VALARGS_LIST,
    VALARGS_EMPTY,
    VALARG_SPREAD_ASSN,
    VALARG_ASSN,
    VALARG_SPREAD,
    VALARG,
    COLLECTION,
    COLLECTION_EMPTY,
    EXPRLIST,
    STR_LIST,
    STR_EMPTY,
    IFEXPR,
    IFBODY_CSB,
    IFBODY_EMPTY,
    IFBODY_CSB_ELSE,
    ELSE_CSB,
    ELSE_SEMI,
    WHENSUB_VAL,
    WHENSUB,
    WHENEXPR_WSUB,
    WHENEXPR,
    WHENENTRIES_LIST,
    WHENENTRIES_EMPTY,
    WHENENTRY_CONDS,
    WHENENTRY_ELSE,
    WHENENTRYRES,
    WHENCONDS_LIST,
    WHENCOND_EXPR,
    WHENCOND_INEXPR,
    RETURN_EXPR,
    PREFIX_NEG,
    PREFIX_POS,
    PREFIX_NOT,
    POSTFIX_EXCLEXCL,
    ACCESS_DOT,
    SAFENAV,
    ID_COMPOSITE,
    EMPTY_INIT,
    INIT_ASSIGNMENT
};

#endif
