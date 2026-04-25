/* A Bison parser, made by GNU Bison 3.8.2.  */

/* Bison implementation for Yacc-like parsers in C

   Copyright (C) 1984, 1989-1990, 2000-2015, 2018-2021 Free Software Foundation,
   Inc.

   This program is free software: you can redistribute it and/or modify
   it under the terms of the GNU General Public License as published by
   the Free Software Foundation, either version 3 of the License, or
   (at your option) any later version.

   This program is distributed in the hope that it will be useful,
   but WITHOUT ANY WARRANTY; without even the implied warranty of
   MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
   GNU General Public License for more details.

   You should have received a copy of the GNU General Public License
   along with this program.  If not, see <https://www.gnu.org/licenses/>.  */

/* As a special exception, you may create a larger work that contains
   part or all of the Bison parser skeleton and distribute that work
   under terms of your choice, so long as that work isn't itself a
   parser generator using the skeleton or a modified version thereof
   as a parser skeleton.  Alternatively, if you modify or redistribute
   the parser skeleton itself, you may (at your option) remove this
   special exception, which will cause the skeleton and the resulting
   Bison output files to be licensed under the GNU General Public
   License without this special exception.

   This special exception was added by the Free Software Foundation in
   version 2.2 of Bison.  */

/* C LALR(1) parser skeleton written by Richard Stallman, by
   simplifying the original so-called "semantic" parser.  */

/* DO NOT RELY ON FEATURES THAT ARE NOT DOCUMENTED in the manual,
   especially those whose name start with YY_ or yy_.  They are
   private implementation details that can be changed or removed.  */

/* All symbols defined below should begin with yy or YY, to avoid
   infringing on user name space.  This should be done even for local
   variables, as they might otherwise be expanded by user macros.
   There are some unavoidable exceptions within include files to
   define necessary library symbols; they are noted "INFRINGES ON
   USER NAME SPACE" below.  */

/* Identify Bison output, and Bison version.  */
#define YYBISON 30802

/* Bison version string.  */
#define YYBISON_VERSION "3.8.2"

/* Skeleton name.  */
#define YYSKELETON_NAME "yacc.c"

/* Pure parsers.  */
#define YYPURE 0

/* Push parsers.  */
#define YYPUSH 0

/* Pull parsers.  */
#define YYPULL 1





# ifndef YY_CAST
#  ifdef __cplusplus
#   define YY_CAST(Type, Val) static_cast<Type> (Val)
#   define YY_REINTERPRET_CAST(Type, Val) reinterpret_cast<Type> (Val)
#  else
#   define YY_CAST(Type, Val) ((Type) (Val))
#   define YY_REINTERPRET_CAST(Type, Val) ((Type) (Val))
#  endif
# endif
# ifndef YY_NULLPTR
#  if defined __cplusplus
#   if 201103L <= __cplusplus
#    define YY_NULLPTR nullptr
#   else
#    define YY_NULLPTR 0
#   endif
#  else
#   define YY_NULLPTR ((void*)0)
#  endif
# endif

#include "k0gram.tab.h"
/* Symbol kind.  */
enum yysymbol_kind_t
{
  YYSYMBOL_YYEMPTY = -2,
  YYSYMBOL_YYEOF = 0,                      /* "end of file"  */
  YYSYMBOL_YYerror = 1,                    /* error  */
  YYSYMBOL_YYUNDEF = 2,                    /* "invalid token"  */
  YYSYMBOL_START_KFILE = 3,                /* START_KFILE  */
  YYSYMBOL_START_SCRIPT = 4,               /* START_SCRIPT  */
  YYSYMBOL_BREAK = 5,                      /* BREAK  */
  YYSYMBOL_CLASS = 6,                      /* CLASS  */
  YYSYMBOL_CONST = 7,                      /* CONST  */
  YYSYMBOL_CONTINUE = 8,                   /* CONTINUE  */
  YYSYMBOL_FOR = 9,                        /* FOR  */
  YYSYMBOL_FUN = 10,                       /* FUN  */
  YYSYMBOL_IMPORT = 11,                    /* IMPORT  */
  YYSYMBOL_RETURN = 12,                    /* RETURN  */
  YYSYMBOL_THIS = 13,                      /* THIS  */
  YYSYMBOL_TYPEOF = 14,                    /* TYPEOF  */
  YYSYMBOL_VAL = 15,                       /* VAL  */
  YYSYMBOL_VAR = 16,                       /* VAR  */
  YYSYMBOL_WHEN = 17,                      /* WHEN  */
  YYSYMBOL_COLON = 18,                     /* COLON  */
  YYSYMBOL_SEMICOLON = 19,                 /* SEMICOLON  */
  YYSYMBOL_COMMA = 20,                     /* COMMA  */
  YYSYMBOL_LPAREN = 21,                    /* LPAREN  */
  YYSYMBOL_RPAREN = 22,                    /* RPAREN  */
  YYSYMBOL_LSQUARE = 23,                   /* LSQUARE  */
  YYSYMBOL_RSQUARE = 24,                   /* RSQUARE  */
  YYSYMBOL_LCURL = 25,                     /* LCURL  */
  YYSYMBOL_RCURL = 26,                     /* RCURL  */
  YYSYMBOL_QUEST_WS = 27,                  /* QUEST_WS  */
  YYSYMBOL_ARROW = 28,                     /* ARROW  */
  YYSYMBOL_ShebangLine = 29,               /* ShebangLine  */
  YYSYMBOL_DelimitedComment = 30,          /* DelimitedComment  */
  YYSYMBOL_DelimitedCommentInProgress = 31, /* DelimitedCommentInProgress  */
  YYSYMBOL_LineComment = 32,               /* LineComment  */
  YYSYMBOL_WS = 33,                        /* WS  */
  YYSYMBOL_NL = 34,                        /* NL  */
  YYSYMBOL_RealLiteral = 35,               /* RealLiteral  */
  YYSYMBOL_IntegerLiteral = 36,            /* IntegerLiteral  */
  YYSYMBOL_HexLiteral = 37,                /* HexLiteral  */
  YYSYMBOL_BinLiteral = 38,                /* BinLiteral  */
  YYSYMBOL_BooleanLiteral = 39,            /* BooleanLiteral  */
  YYSYMBOL_NullLiteral = 40,               /* NullLiteral  */
  YYSYMBOL_CharacterLiteral = 41,          /* CharacterLiteral  */
  YYSYMBOL_IDENTIFIER = 42,                /* IDENTIFIER  */
  YYSYMBOL_QUOTE_OPEN = 43,                /* QUOTE_OPEN  */
  YYSYMBOL_QUOTE_CLOSE = 44,               /* QUOTE_CLOSE  */
  YYSYMBOL_TRIPLE_QUOTE_OPEN = 45,         /* TRIPLE_QUOTE_OPEN  */
  YYSYMBOL_TRIPLE_QUOTE_CLOSE = 46,        /* TRIPLE_QUOTE_CLOSE  */
  YYSYMBOL_LineStrText = 47,               /* LineStrText  */
  YYSYMBOL_LineStrEscapedChar = 48,        /* LineStrEscapedChar  */
  YYSYMBOL_MultiLineStrQuote = 49,         /* MultiLineStrQuote  */
  YYSYMBOL_MultiLineStrText = 50,          /* MultiLineStrText  */
  YYSYMBOL_WHILE = 51,                     /* WHILE  */
  YYSYMBOL_DO = 52,                        /* DO  */
  YYSYMBOL_IF = 53,                        /* IF  */
  YYSYMBOL_ELSE = 54,                      /* ELSE  */
  YYSYMBOL_ASSIGNMENT = 55,                /* ASSIGNMENT  */
  YYSYMBOL_MULT_ASSIGNMENT = 56,           /* MULT_ASSIGNMENT  */
  YYSYMBOL_DIV_ASSIGNMENT = 57,            /* DIV_ASSIGNMENT  */
  YYSYMBOL_ADD_ASSIGNMENT = 58,            /* ADD_ASSIGNMENT  */
  YYSYMBOL_SUB_ASSIGNMENT = 59,            /* SUB_ASSIGNMENT  */
  YYSYMBOL_MOD_ASSIGNMENT = 60,            /* MOD_ASSIGNMENT  */
  YYSYMBOL_DISJ = 61,                      /* DISJ  */
  YYSYMBOL_CONJ = 62,                      /* CONJ  */
  YYSYMBOL_EQEQ = 63,                      /* EQEQ  */
  YYSYMBOL_EQEQEQ = 64,                    /* EQEQEQ  */
  YYSYMBOL_EXCL_EQ = 65,                   /* EXCL_EQ  */
  YYSYMBOL_EXCL_EQEQ = 66,                 /* EXCL_EQEQ  */
  YYSYMBOL_LANGLE = 67,                    /* LANGLE  */
  YYSYMBOL_RANGLE = 68,                    /* RANGLE  */
  YYSYMBOL_LE = 69,                        /* LE  */
  YYSYMBOL_GE = 70,                        /* GE  */
  YYSYMBOL_IN = 71,                        /* IN  */
  YYSYMBOL_QUEST_NO_WS = 72,               /* QUEST_NO_WS  */
  YYSYMBOL_RANGE = 73,                     /* RANGE  */
  YYSYMBOL_ADD = 74,                       /* ADD  */
  YYSYMBOL_SUB = 75,                       /* SUB  */
  YYSYMBOL_MULT = 76,                      /* MULT  */
  YYSYMBOL_DIV = 77,                       /* DIV  */
  YYSYMBOL_MOD = 78,                       /* MOD  */
  YYSYMBOL_EXCL_NO_WS = 79,                /* EXCL_NO_WS  */
  YYSYMBOL_PREFIX = 80,                    /* PREFIX  */
  YYSYMBOL_INCR = 81,                      /* INCR  */
  YYSYMBOL_DECR = 82,                      /* DECR  */
  YYSYMBOL_DOT = 83,                       /* DOT  */
  YYSYMBOL_POSTFIX = 84,                   /* POSTFIX  */
  YYSYMBOL_K0_THRESHOLD = 85,              /* K0_THRESHOLD  */
  YYSYMBOL_ABSTRACT = 86,                  /* ABSTRACT  */
  YYSYMBOL_ACTUAL = 87,                    /* ACTUAL  */
  YYSYMBOL_ANNOTATION = 88,                /* ANNOTATION  */
  YYSYMBOL_AS = 89,                        /* AS  */
  YYSYMBOL_AS_SAFE = 90,                   /* AS_SAFE  */
  YYSYMBOL_BREAK_AT = 91,                  /* BREAK_AT  */
  YYSYMBOL_BY = 92,                        /* BY  */
  YYSYMBOL_CATCH = 93,                     /* CATCH  */
  YYSYMBOL_COMPANION = 94,                 /* COMPANION  */
  YYSYMBOL_CONTINUE_AT = 95,               /* CONTINUE_AT  */
  YYSYMBOL_CROSSINLINE = 96,               /* CROSSINLINE  */
  YYSYMBOL_DATA = 97,                      /* DATA  */
  YYSYMBOL_DELEGATE = 98,                  /* DELEGATE  */
  YYSYMBOL_DYNAMIC = 99,                   /* DYNAMIC  */
  YYSYMBOL_ENUM = 100,                     /* ENUM  */
  YYSYMBOL_EXPECT = 101,                   /* EXPECT  */
  YYSYMBOL_EXTERNAL = 102,                 /* EXTERNAL  */
  YYSYMBOL_FIELD = 103,                    /* FIELD  */
  YYSYMBOL_FILE_KEYWORD = 104,             /* FILE_KEYWORD  */
  YYSYMBOL_FINAL = 105,                    /* FINAL  */
  YYSYMBOL_FINALLY = 106,                  /* FINALLY  */
  YYSYMBOL_GET = 107,                      /* GET  */
  YYSYMBOL_INIT = 108,                     /* INIT  */
  YYSYMBOL_INLINE = 109,                   /* INLINE  */
  YYSYMBOL_INFIX = 110,                    /* INFIX  */
  YYSYMBOL_INNER = 111,                    /* INNER  */
  YYSYMBOL_INTERFACE = 112,                /* INTERFACE  */
  YYSYMBOL_INTERNAL = 113,                 /* INTERNAL  */
  YYSYMBOL_IS = 114,                       /* IS  */
  YYSYMBOL_NOT_IN = 115,                   /* NOT_IN  */
  YYSYMBOL_NOT_IS = 116,                   /* NOT_IS  */
  YYSYMBOL_LATEINIT = 117,                 /* LATEINIT  */
  YYSYMBOL_OBJECT = 118,                   /* OBJECT  */
  YYSYMBOL_OPEN = 119,                     /* OPEN  */
  YYSYMBOL_OPERATOR = 120,                 /* OPERATOR  */
  YYSYMBOL_OUT = 121,                      /* OUT  */
  YYSYMBOL_OVERRIDE = 122,                 /* OVERRIDE  */
  YYSYMBOL_NOINLINE = 123,                 /* NOINLINE  */
  YYSYMBOL_PARAM = 124,                    /* PARAM  */
  YYSYMBOL_PRIVATE = 125,                  /* PRIVATE  */
  YYSYMBOL_PUBLIC = 126,                   /* PUBLIC  */
  YYSYMBOL_PROTECTED = 127,                /* PROTECTED  */
  YYSYMBOL_RECEIVER = 128,                 /* RECEIVER  */
  YYSYMBOL_REIFIED = 129,                  /* REIFIED  */
  YYSYMBOL_RETURN_AT = 130,                /* RETURN_AT  */
  YYSYMBOL_PROPERTY = 131,                 /* PROPERTY  */
  YYSYMBOL_SEALED = 132,                   /* SEALED  */
  YYSYMBOL_SET = 133,                      /* SET  */
  YYSYMBOL_SETPARAM = 134,                 /* SETPARAM  */
  YYSYMBOL_SUPER = 135,                    /* SUPER  */
  YYSYMBOL_SUPER_AT = 136,                 /* SUPER_AT  */
  YYSYMBOL_SUSPEND = 137,                  /* SUSPEND  */
  YYSYMBOL_TAILREC = 138,                  /* TAILREC  */
  YYSYMBOL_THIS_AT = 139,                  /* THIS_AT  */
  YYSYMBOL_THROW = 140,                    /* THROW  */
  YYSYMBOL_TRY = 141,                      /* TRY  */
  YYSYMBOL_TYPE_ALIAS = 142,               /* TYPE_ALIAS  */
  YYSYMBOL_VALUE = 143,                    /* VALUE  */
  YYSYMBOL_VARARG = 144,                   /* VARARG  */
  YYSYMBOL_WHERE = 145,                    /* WHERE  */
  YYSYMBOL_EXCL_WS = 146,                  /* EXCL_WS  */
  YYSYMBOL_COLONCOLON = 147,               /* COLONCOLON  */
  YYSYMBOL_DOUBLE_SEMICOLON = 148,         /* DOUBLE_SEMICOLON  */
  YYSYMBOL_DOUBLE_ARROW = 149,             /* DOUBLE_ARROW  */
  YYSYMBOL_HASH = 150,                     /* HASH  */
  YYSYMBOL_AT_NO_WS = 151,                 /* AT_NO_WS  */
  YYSYMBOL_AT_POST_WS = 152,               /* AT_POST_WS  */
  YYSYMBOL_AT_PRE_WS = 153,                /* AT_PRE_WS  */
  YYSYMBOL_AT_BOTH_WS = 154,               /* AT_BOTH_WS  */
  YYSYMBOL_SINGLE_QUOTE = 155,             /* SINGLE_QUOTE  */
  YYSYMBOL_RESERVED = 156,                 /* RESERVED  */
  YYSYMBOL_UnsignedLiteral = 157,          /* UnsignedLiteral  */
  YYSYMBOL_LongLiteral = 158,              /* LongLiteral  */
  YYSYMBOL_UnicodeChar = 159,              /* UnicodeChar  */
  YYSYMBOL_LineStrRef = 160,               /* LineStrRef  */
  YYSYMBOL_LineStrExprStart = 161,         /* LineStrExprStart  */
  YYSYMBOL_MultiLineStrRef = 162,          /* MultiLineStrRef  */
  YYSYMBOL_MultiLineStrExprStart = 163,    /* MultiLineStrExprStart  */
  YYSYMBOL_ERROR_THRESHOLD = 164,          /* ERROR_THRESHOLD  */
  YYSYMBOL_BAD_NUMBER_ERROR = 165,         /* BAD_NUMBER_ERROR  */
  YYSYMBOL_EMPTY_CHAR_ERROR = 166,         /* EMPTY_CHAR_ERROR  */
  YYSYMBOL_LONG_CHAR_ERROR = 167,          /* LONG_CHAR_ERROR  */
  YYSYMBOL_BAD_CHAR_ERROR = 168,           /* BAD_CHAR_ERROR  */
  YYSYMBOL_BAD_ESCAPE_ERROR = 169,         /* BAD_ESCAPE_ERROR  */
  YYSYMBOL_UNFINISHED_STRING_ERROR = 170,  /* UNFINISHED_STRING_ERROR  */
  YYSYMBOL_UNFINISHED_MULTILINE_STRING_ERROR = 171, /* UNFINISHED_MULTILINE_STRING_ERROR  */
  YYSYMBOL_UNFINISHED_COMMENT_ERROR = 172, /* UNFINISHED_COMMENT_ERROR  */
  YYSYMBOL_MULTILINE_COMMENT_ERROR = 173,  /* MULTILINE_COMMENT_ERROR  */
  YYSYMBOL_MEMORY_ERROR = 174,             /* MEMORY_ERROR  */
  YYSYMBOL_LEXICAL_ERROR = 175,            /* LEXICAL_ERROR  */
  YYSYMBOL_YYACCEPT = 176,                 /* $accept  */
  YYSYMBOL_start = 177,                    /* start  */
  YYSYMBOL_kotlinFile = 178,               /* kotlinFile  */
  YYSYMBOL_script = 179,                   /* script  */
  YYSYMBOL_importHeader = 180,             /* importHeader  */
  YYSYMBOL_importStatement = 181,          /* importStatement  */
  YYSYMBOL_scriptStatements = 182,         /* scriptStatements  */
  YYSYMBOL_topLevelObjects = 183,          /* topLevelObjects  */
  YYSYMBOL_topLevelDeclaration = 184,      /* topLevelDeclaration  */
  YYSYMBOL_declaration = 185,              /* declaration  */
  YYSYMBOL_classDeclaration = 186,         /* classDeclaration  */
  YYSYMBOL_classDetails = 187,             /* classDetails  */
  YYSYMBOL_classBody = 188,                /* classBody  */
  YYSYMBOL_classParameters = 189,          /* classParameters  */
  YYSYMBOL_classParameterList = 190,       /* classParameterList  */
  YYSYMBOL_classParameter = 191,           /* classParameter  */
  YYSYMBOL_classMemberDeclarations = 192,  /* classMemberDeclarations  */
  YYSYMBOL_functionValueParameters = 193,  /* functionValueParameters  */
  YYSYMBOL_functionValueParamList = 194,   /* functionValueParamList  */
  YYSYMBOL_functionValueParameter = 195,   /* functionValueParameter  */
  YYSYMBOL_functionDeclaration = 196,      /* functionDeclaration  */
  YYSYMBOL_functionDetails = 197,          /* functionDetails  */
  YYSYMBOL_functionBody = 198,             /* functionBody  */
  YYSYMBOL_anyVariableDeclaration = 199,   /* anyVariableDeclaration  */
  YYSYMBOL_multiVariableDeclaration = 200, /* multiVariableDeclaration  */
  YYSYMBOL_varDecList = 201,               /* varDecList  */
  YYSYMBOL_propertyDeclaration = 202,      /* propertyDeclaration  */
  YYSYMBOL_optionalInitializer = 203,      /* optionalInitializer  */
  YYSYMBOL_constPropertyDeclaration = 204, /* constPropertyDeclaration  */
  YYSYMBOL_type = 205,                     /* type  */
  YYSYMBOL_typeArguments = 206,            /* typeArguments  */
  YYSYMBOL_typeList = 207,                 /* typeList  */
  YYSYMBOL_nullableType = 208,             /* nullableType  */
  YYSYMBOL_quests = 209,                   /* quests  */
  YYSYMBOL_quest = 210,                    /* quest  */
  YYSYMBOL_statements = 211,               /* statements  */
  YYSYMBOL_statementsWOptionalSemis = 212, /* statementsWOptionalSemis  */
  YYSYMBOL_semis_opt = 213,                /* semis_opt  */
  YYSYMBOL_statement = 214,                /* statement  */
  YYSYMBOL_controlStructureBody = 215,     /* controlStructureBody  */
  YYSYMBOL_block = 216,                    /* block  */
  YYSYMBOL_loopStatement = 217,            /* loopStatement  */
  YYSYMBOL_forStatement = 218,             /* forStatement  */
  YYSYMBOL_forHeader = 219,                /* forHeader  */
  YYSYMBOL_whileStatement = 220,           /* whileStatement  */
  YYSYMBOL_doWhileStatement = 221,         /* doWhileStatement  */
  YYSYMBOL_assignment = 222,               /* assignment  */
  YYSYMBOL_semis = 223,                    /* semis  */
  YYSYMBOL_expression = 224,               /* expression  */
  YYSYMBOL_prefixUnaryExpression = 225,    /* prefixUnaryExpression  */
  YYSYMBOL_postfixUnaryExpression = 226,   /* postfixUnaryExpression  */
  YYSYMBOL_rangeOperator = 227,            /* rangeOperator  */
  YYSYMBOL_parenAssignablePostfixExpression = 228, /* parenAssignablePostfixExpression  */
  YYSYMBOL_parenIdentifier = 229,          /* parenIdentifier  */
  YYSYMBOL_assignableSuffix = 230,         /* assignableSuffix  */
  YYSYMBOL_indexingSuffix = 231,           /* indexingSuffix  */
  YYSYMBOL_navigationSuffix = 232,         /* navigationSuffix  */
  YYSYMBOL_valueArguments = 233,           /* valueArguments  */
  YYSYMBOL_valueArgList = 234,             /* valueArgList  */
  YYSYMBOL_valueArgument = 235,            /* valueArgument  */
  YYSYMBOL_primaryExpression = 236,        /* primaryExpression  */
  YYSYMBOL_collectionLiteral = 237,        /* collectionLiteral  */
  YYSYMBOL_expressionList = 238,           /* expressionList  */
  YYSYMBOL_literalConstant = 239,          /* literalConstant  */
  YYSYMBOL_stringLiteral = 240,            /* stringLiteral  */
  YYSYMBOL_lineStringLiteral = 241,        /* lineStringLiteral  */
  YYSYMBOL_lineStringContents = 242,       /* lineStringContents  */
  YYSYMBOL_multiLineStringLiteral = 243,   /* multiLineStringLiteral  */
  YYSYMBOL_multilineStringContents = 244,  /* multilineStringContents  */
  YYSYMBOL_lineStringContent = 245,        /* lineStringContent  */
  YYSYMBOL_ifExpression = 246,             /* ifExpression  */
  YYSYMBOL_ifBody = 247,                   /* ifBody  */
  YYSYMBOL_elseExpression = 248,           /* elseExpression  */
  YYSYMBOL_whenSubject = 249,              /* whenSubject  */
  YYSYMBOL_whenExpression = 250,           /* whenExpression  */
  YYSYMBOL_whenBody = 251,                 /* whenBody  */
  YYSYMBOL_whenEntries = 252,              /* whenEntries  */
  YYSYMBOL_whenEntry = 253,                /* whenEntry  */
  YYSYMBOL_whenEntryResult = 254,          /* whenEntryResult  */
  YYSYMBOL_whenConditions = 255,           /* whenConditions  */
  YYSYMBOL_whenCondition = 256,            /* whenCondition  */
  YYSYMBOL_jumpExpression = 257,           /* jumpExpression  */
  YYSYMBOL_assignmentAndOperator = 258,    /* assignmentAndOperator  */
  YYSYMBOL_equalityOperator = 259,         /* equalityOperator  */
  YYSYMBOL_comparisonOperator = 260,       /* comparisonOperator  */
  YYSYMBOL_additiveOperator = 261,         /* additiveOperator  */
  YYSYMBOL_multiplicativeOperator = 262,   /* multiplicativeOperator  */
  YYSYMBOL_prefixUnaryOperator = 263,      /* prefixUnaryOperator  */
  YYSYMBOL_postfixUnaryOperator = 264,     /* postfixUnaryOperator  */
  YYSYMBOL_excl = 265,                     /* excl  */
  YYSYMBOL_memberAccessOperator = 266,     /* memberAccessOperator  */
  YYSYMBOL_safeNav = 267,                  /* safeNav  */
  YYSYMBOL_identifier = 268                /* identifier  */
};
typedef enum yysymbol_kind_t yysymbol_kind_t;


/* Second part of user prologue.  */
#line 168 "k0gram.y"

    // C code

    #define yylex yylex2
    int yylex2(void);

    #include "tree_node.h"
    #include <stdarg.h>
    #include <stdlib.h>
    #include <string.h>

    extern char* cpy(char* str);

    struct TreeNode* root;
    struct TreeNode* currentNode;

    /** Allocates memory for a tree node; must be freed later
     */
    struct TreeNode* allocate_tree_node() {
        struct TreeNode* node = malloc(sizeof(struct TreeNode));;
        return node;
    }

    /** Creates a tree node for a particular rule & with given list of children
     */
    struct TreeNode* make_tree_node(enum RuleNumber rule, char* nodeType, int childCount, ...) {
        struct TreeNode* node = allocate_tree_node();
        node->childCount = childCount;
        struct TreeNode** children = NULL;
        if (childCount > 0) {
            children = malloc(childCount * sizeof(struct TreeNode*));
            va_list args;
            va_start(args, childCount);
            for (int i = 0; i < childCount; i++) {
                children[i] = va_arg(args, struct TreeNode*);
            }
            if (childCount == 0) {
                children = NULL;
            }
            va_end(args);
            }
        node->data.children = children;
        node->rule = rule;
        node->symtab = NULL;
        node->address = (struct addr){R_NONE};
        node->instruction = NULL;
        node->nodeType = malloc(strlen(nodeType) + 1);
        strcpy(node->nodeType, nodeType); 
        return node;
    }

    /** Frees memory from a tree whose root is the given node
     */
    void free_tree(struct TreeNode* tree) {
        if (!tree) {
          return;
        } 

        for (int i = 0; i < tree->childCount; i++) {
            free_tree(tree->data.children[i]);
        }

        free(tree->data.children);
        free(tree->nodeType);
        free(tree);
    }

#line 439 "k0gram.tab.c"


#ifdef short
# undef short
#endif

/* On compilers that do not define __PTRDIFF_MAX__ etc., make sure
   <limits.h> and (if available) <stdint.h> are included
   so that the code can choose integer types of a good width.  */

#ifndef __PTRDIFF_MAX__
# include <limits.h> /* INFRINGES ON USER NAME SPACE */
# if defined __STDC_VERSION__ && 199901 <= __STDC_VERSION__
#  include <stdint.h> /* INFRINGES ON USER NAME SPACE */
#  define YY_STDINT_H
# endif
#endif

/* Narrow types that promote to a signed type and that can represent a
   signed or unsigned integer of at least N bits.  In tables they can
   save space and decrease cache pressure.  Promoting to a signed type
   helps avoid bugs in integer arithmetic.  */

#ifdef __INT_LEAST8_MAX__
typedef __INT_LEAST8_TYPE__ yytype_int8;
#elif defined YY_STDINT_H
typedef int_least8_t yytype_int8;
#else
typedef signed char yytype_int8;
#endif

#ifdef __INT_LEAST16_MAX__
typedef __INT_LEAST16_TYPE__ yytype_int16;
#elif defined YY_STDINT_H
typedef int_least16_t yytype_int16;
#else
typedef short yytype_int16;
#endif

/* Work around bug in HP-UX 11.23, which defines these macros
   incorrectly for preprocessor constants.  This workaround can likely
   be removed in 2023, as HPE has promised support for HP-UX 11.23
   (aka HP-UX 11i v2) only through the end of 2022; see Table 2 of
   <https://h20195.www2.hpe.com/V2/getpdf.aspx/4AA4-7673ENW.pdf>.  */
#ifdef __hpux
# undef UINT_LEAST8_MAX
# undef UINT_LEAST16_MAX
# define UINT_LEAST8_MAX 255
# define UINT_LEAST16_MAX 65535
#endif

#if defined __UINT_LEAST8_MAX__ && __UINT_LEAST8_MAX__ <= __INT_MAX__
typedef __UINT_LEAST8_TYPE__ yytype_uint8;
#elif (!defined __UINT_LEAST8_MAX__ && defined YY_STDINT_H \
       && UINT_LEAST8_MAX <= INT_MAX)
typedef uint_least8_t yytype_uint8;
#elif !defined __UINT_LEAST8_MAX__ && UCHAR_MAX <= INT_MAX
typedef unsigned char yytype_uint8;
#else
typedef short yytype_uint8;
#endif

#if defined __UINT_LEAST16_MAX__ && __UINT_LEAST16_MAX__ <= __INT_MAX__
typedef __UINT_LEAST16_TYPE__ yytype_uint16;
#elif (!defined __UINT_LEAST16_MAX__ && defined YY_STDINT_H \
       && UINT_LEAST16_MAX <= INT_MAX)
typedef uint_least16_t yytype_uint16;
#elif !defined __UINT_LEAST16_MAX__ && USHRT_MAX <= INT_MAX
typedef unsigned short yytype_uint16;
#else
typedef int yytype_uint16;
#endif

#ifndef YYPTRDIFF_T
# if defined __PTRDIFF_TYPE__ && defined __PTRDIFF_MAX__
#  define YYPTRDIFF_T __PTRDIFF_TYPE__
#  define YYPTRDIFF_MAXIMUM __PTRDIFF_MAX__
# elif defined PTRDIFF_MAX
#  ifndef ptrdiff_t
#   include <stddef.h> /* INFRINGES ON USER NAME SPACE */
#  endif
#  define YYPTRDIFF_T ptrdiff_t
#  define YYPTRDIFF_MAXIMUM PTRDIFF_MAX
# else
#  define YYPTRDIFF_T long
#  define YYPTRDIFF_MAXIMUM LONG_MAX
# endif
#endif

#ifndef YYSIZE_T
# ifdef __SIZE_TYPE__
#  define YYSIZE_T __SIZE_TYPE__
# elif defined size_t
#  define YYSIZE_T size_t
# elif defined __STDC_VERSION__ && 199901 <= __STDC_VERSION__
#  include <stddef.h> /* INFRINGES ON USER NAME SPACE */
#  define YYSIZE_T size_t
# else
#  define YYSIZE_T unsigned
# endif
#endif

#define YYSIZE_MAXIMUM                                  \
  YY_CAST (YYPTRDIFF_T,                                 \
           (YYPTRDIFF_MAXIMUM < YY_CAST (YYSIZE_T, -1)  \
            ? YYPTRDIFF_MAXIMUM                         \
            : YY_CAST (YYSIZE_T, -1)))

#define YYSIZEOF(X) YY_CAST (YYPTRDIFF_T, sizeof (X))


/* Stored state numbers (used for stacks). */
typedef yytype_int16 yy_state_t;

/* State numbers in computations.  */
typedef int yy_state_fast_t;

#ifndef YY_
# if defined YYENABLE_NLS && YYENABLE_NLS
#  if ENABLE_NLS
#   include <libintl.h> /* INFRINGES ON USER NAME SPACE */
#   define YY_(Msgid) dgettext ("bison-runtime", Msgid)
#  endif
# endif
# ifndef YY_
#  define YY_(Msgid) Msgid
# endif
#endif


#ifndef YY_ATTRIBUTE_PURE
# if defined __GNUC__ && 2 < __GNUC__ + (96 <= __GNUC_MINOR__)
#  define YY_ATTRIBUTE_PURE __attribute__ ((__pure__))
# else
#  define YY_ATTRIBUTE_PURE
# endif
#endif

#ifndef YY_ATTRIBUTE_UNUSED
# if defined __GNUC__ && 2 < __GNUC__ + (7 <= __GNUC_MINOR__)
#  define YY_ATTRIBUTE_UNUSED __attribute__ ((__unused__))
# else
#  define YY_ATTRIBUTE_UNUSED
# endif
#endif

/* Suppress unused-variable warnings by "using" E.  */
#if ! defined lint || defined __GNUC__
# define YY_USE(E) ((void) (E))
#else
# define YY_USE(E) /* empty */
#endif

/* Suppress an incorrect diagnostic about yylval being uninitialized.  */
#if defined __GNUC__ && ! defined __ICC && 406 <= __GNUC__ * 100 + __GNUC_MINOR__
# if __GNUC__ * 100 + __GNUC_MINOR__ < 407
#  define YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN                           \
    _Pragma ("GCC diagnostic push")                                     \
    _Pragma ("GCC diagnostic ignored \"-Wuninitialized\"")
# else
#  define YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN                           \
    _Pragma ("GCC diagnostic push")                                     \
    _Pragma ("GCC diagnostic ignored \"-Wuninitialized\"")              \
    _Pragma ("GCC diagnostic ignored \"-Wmaybe-uninitialized\"")
# endif
# define YY_IGNORE_MAYBE_UNINITIALIZED_END      \
    _Pragma ("GCC diagnostic pop")
#else
# define YY_INITIAL_VALUE(Value) Value
#endif
#ifndef YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
# define YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
# define YY_IGNORE_MAYBE_UNINITIALIZED_END
#endif
#ifndef YY_INITIAL_VALUE
# define YY_INITIAL_VALUE(Value) /* Nothing. */
#endif

#if defined __cplusplus && defined __GNUC__ && ! defined __ICC && 6 <= __GNUC__
# define YY_IGNORE_USELESS_CAST_BEGIN                          \
    _Pragma ("GCC diagnostic push")                            \
    _Pragma ("GCC diagnostic ignored \"-Wuseless-cast\"")
# define YY_IGNORE_USELESS_CAST_END            \
    _Pragma ("GCC diagnostic pop")
#endif
#ifndef YY_IGNORE_USELESS_CAST_BEGIN
# define YY_IGNORE_USELESS_CAST_BEGIN
# define YY_IGNORE_USELESS_CAST_END
#endif


#define YY_ASSERT(E) ((void) (0 && (E)))

#if !defined yyoverflow

/* The parser invokes alloca or malloc; define the necessary symbols.  */

# ifdef YYSTACK_USE_ALLOCA
#  if YYSTACK_USE_ALLOCA
#   ifdef __GNUC__
#    define YYSTACK_ALLOC __builtin_alloca
#   elif defined __BUILTIN_VA_ARG_INCR
#    include <alloca.h> /* INFRINGES ON USER NAME SPACE */
#   elif defined _AIX
#    define YYSTACK_ALLOC __alloca
#   elif defined _MSC_VER
#    include <malloc.h> /* INFRINGES ON USER NAME SPACE */
#    define alloca _alloca
#   else
#    define YYSTACK_ALLOC alloca
#    if ! defined _ALLOCA_H && ! defined EXIT_SUCCESS
#     include <stdlib.h> /* INFRINGES ON USER NAME SPACE */
      /* Use EXIT_SUCCESS as a witness for stdlib.h.  */
#     ifndef EXIT_SUCCESS
#      define EXIT_SUCCESS 0
#     endif
#    endif
#   endif
#  endif
# endif

# ifdef YYSTACK_ALLOC
   /* Pacify GCC's 'empty if-body' warning.  */
#  define YYSTACK_FREE(Ptr) do { /* empty */; } while (0)
#  ifndef YYSTACK_ALLOC_MAXIMUM
    /* The OS might guarantee only one guard page at the bottom of the stack,
       and a page size can be as small as 4096 bytes.  So we cannot safely
       invoke alloca (N) if N exceeds 4096.  Use a slightly smaller number
       to allow for a few compiler-allocated temporary stack slots.  */
#   define YYSTACK_ALLOC_MAXIMUM 4032 /* reasonable circa 2006 */
#  endif
# else
#  define YYSTACK_ALLOC YYMALLOC
#  define YYSTACK_FREE YYFREE
#  ifndef YYSTACK_ALLOC_MAXIMUM
#   define YYSTACK_ALLOC_MAXIMUM YYSIZE_MAXIMUM
#  endif
#  if (defined __cplusplus && ! defined EXIT_SUCCESS \
       && ! ((defined YYMALLOC || defined malloc) \
             && (defined YYFREE || defined free)))
#   include <stdlib.h> /* INFRINGES ON USER NAME SPACE */
#   ifndef EXIT_SUCCESS
#    define EXIT_SUCCESS 0
#   endif
#  endif
#  ifndef YYMALLOC
#   define YYMALLOC malloc
#   if ! defined malloc && ! defined EXIT_SUCCESS
void *malloc (YYSIZE_T); /* INFRINGES ON USER NAME SPACE */
#   endif
#  endif
#  ifndef YYFREE
#   define YYFREE free
#   if ! defined free && ! defined EXIT_SUCCESS
void free (void *); /* INFRINGES ON USER NAME SPACE */
#   endif
#  endif
# endif
#endif /* !defined yyoverflow */

#if (! defined yyoverflow \
     && (! defined __cplusplus \
         || (defined YYSTYPE_IS_TRIVIAL && YYSTYPE_IS_TRIVIAL)))

/* A type that is properly aligned for any stack member.  */
union yyalloc
{
  yy_state_t yyss_alloc;
  YYSTYPE yyvs_alloc;
};

/* The size of the maximum gap between one aligned stack and the next.  */
# define YYSTACK_GAP_MAXIMUM (YYSIZEOF (union yyalloc) - 1)

/* The size of an array large to enough to hold all stacks, each with
   N elements.  */
# define YYSTACK_BYTES(N) \
     ((N) * (YYSIZEOF (yy_state_t) + YYSIZEOF (YYSTYPE)) \
      + YYSTACK_GAP_MAXIMUM)

# define YYCOPY_NEEDED 1

/* Relocate STACK from its old location to the new one.  The
   local variables YYSIZE and YYSTACKSIZE give the old and new number of
   elements in the stack, and YYPTR gives the new location of the
   stack.  Advance YYPTR to a properly aligned location for the next
   stack.  */
# define YYSTACK_RELOCATE(Stack_alloc, Stack)                           \
    do                                                                  \
      {                                                                 \
        YYPTRDIFF_T yynewbytes;                                         \
        YYCOPY (&yyptr->Stack_alloc, Stack, yysize);                    \
        Stack = &yyptr->Stack_alloc;                                    \
        yynewbytes = yystacksize * YYSIZEOF (*Stack) + YYSTACK_GAP_MAXIMUM; \
        yyptr += yynewbytes / YYSIZEOF (*yyptr);                        \
      }                                                                 \
    while (0)

#endif

#if defined YYCOPY_NEEDED && YYCOPY_NEEDED
/* Copy COUNT objects from SRC to DST.  The source and destination do
   not overlap.  */
# ifndef YYCOPY
#  if defined __GNUC__ && 1 < __GNUC__
#   define YYCOPY(Dst, Src, Count) \
      __builtin_memcpy (Dst, Src, YY_CAST (YYSIZE_T, (Count)) * sizeof (*(Src)))
#  else
#   define YYCOPY(Dst, Src, Count)              \
      do                                        \
        {                                       \
          YYPTRDIFF_T yyi;                      \
          for (yyi = 0; yyi < (Count); yyi++)   \
            (Dst)[yyi] = (Src)[yyi];            \
        }                                       \
      while (0)
#  endif
# endif
#endif /* !YYCOPY_NEEDED */

/* YYFINAL -- State number of the termination state.  */
#define YYFINAL  74
/* YYLAST -- Last index in YYTABLE.  */
#define YYLAST   2003

/* YYNTOKENS -- Number of terminals.  */
#define YYNTOKENS  176
/* YYNNTS -- Number of nonterminals.  */
#define YYNNTS  93
/* YYNRULES -- Number of rules.  */
#define YYNRULES  243
/* YYNSTATES -- Number of states.  */
#define YYNSTATES  407

/* YYMAXUTOK -- Last valid token kind.  */
#define YYMAXUTOK   430


/* YYTRANSLATE(TOKEN-NUM) -- Symbol number corresponding to TOKEN-NUM
   as returned by yylex, with out-of-bounds checking.  */
#define YYTRANSLATE(YYX)                                \
  (0 <= (YYX) && (YYX) <= YYMAXUTOK                     \
   ? YY_CAST (yysymbol_kind_t, yytranslate[YYX])        \
   : YYSYMBOL_YYUNDEF)

/* YYTRANSLATE[TOKEN-NUM] -- Symbol number corresponding to TOKEN-NUM
   as returned by yylex.  */
static const yytype_uint8 yytranslate[] =
{
       0,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     1,     2,     3,     4,
       5,     6,     7,     8,     9,    10,    11,    12,    13,    14,
      15,    16,    17,    18,    19,    20,    21,    22,    23,    24,
      25,    26,    27,    28,    29,    30,    31,    32,    33,    34,
      35,    36,    37,    38,    39,    40,    41,    42,    43,    44,
      45,    46,    47,    48,    49,    50,    51,    52,    53,    54,
      55,    56,    57,    58,    59,    60,    61,    62,    63,    64,
      65,    66,    67,    68,    69,    70,    71,    72,    73,    74,
      75,    76,    77,    78,    79,    80,    81,    82,    83,    84,
      85,    86,    87,    88,    89,    90,    91,    92,    93,    94,
      95,    96,    97,    98,    99,   100,   101,   102,   103,   104,
     105,   106,   107,   108,   109,   110,   111,   112,   113,   114,
     115,   116,   117,   118,   119,   120,   121,   122,   123,   124,
     125,   126,   127,   128,   129,   130,   131,   132,   133,   134,
     135,   136,   137,   138,   139,   140,   141,   142,   143,   144,
     145,   146,   147,   148,   149,   150,   151,   152,   153,   154,
     155,   156,   157,   158,   159,   160,   161,   162,   163,   164,
     165,   166,   167,   168,   169,   170,   171,   172,   173,   174,
     175
};

#if YYDEBUG
/* YYRLINE[YYN] -- Source line where rule number YYN was defined.  */
static const yytype_int16 yyrline[] =
{
       0,   238,   238,   239,   243,   244,   245,   249,   250,   251,
     252,   256,   257,   261,   262,   266,   267,   271,   272,   276,
     277,   281,   282,   283,   287,   288,   292,   293,   297,   298,
     299,   303,   304,   305,   309,   310,   314,   315,   316,   317,
     318,   319,   323,   324,   328,   329,   330,   334,   335,   339,
     340,   344,   348,   349,   350,   351,   355,   356,   360,   361,
     365,   366,   367,   371,   372,   376,   377,   381,   382,   385,
     389,   390,   391,   395,   399,   400,   404,   405,   409,   410,
     414,   415,   419,   420,   424,   425,   429,   430,   434,   435,
     436,   437,   441,   442,   443,   447,   448,   452,   453,   454,
     458,   459,   463,   467,   468,   472,   473,   477,   478,   479,
     480,   484,   485,   489,   490,   491,   492,   493,   494,   495,
     496,   497,   498,   502,   503,   507,   508,   509,   510,   514,
     515,   519,   520,   524,   525,   529,   530,   534,   535,   539,
     540,   544,   545,   546,   550,   551,   555,   556,   557,   558,
     562,   563,   564,   565,   566,   567,   568,   569,   570,   574,
     575,   576,   580,   581,   585,   586,   587,   588,   589,   590,
     591,   595,   596,   600,   601,   605,   606,   610,   611,   615,
     616,   620,   621,   625,   629,   630,   631,   632,   633,   634,
     638,   639,   643,   644,   648,   649,   653,   654,   658,   659,
     663,   664,   665,   669,   670,   674,   675,   679,   680,   684,
     685,   686,   687,   691,   692,   693,   694,   695,   699,   700,
     701,   702,   706,   707,   708,   709,   713,   714,   718,   719,
     720,   724,   725,   726,   730,   731,   732,   736,   737,   741,
     742,   746,   750,   751
};
#endif

/** Accessing symbol of state STATE.  */
#define YY_ACCESSING_SYMBOL(State) YY_CAST (yysymbol_kind_t, yystos[State])

#if YYDEBUG || 0
/* The user-facing name of the symbol whose (internal) number is
   YYSYMBOL.  No bounds checking.  */
static const char *yysymbol_name (yysymbol_kind_t yysymbol) YY_ATTRIBUTE_UNUSED;

/* YYTNAME[SYMBOL-NUM] -- String name of the symbol SYMBOL-NUM.
   First, the terminals, then, starting at YYNTOKENS, nonterminals.  */
static const char *const yytname[] =
{
  "\"end of file\"", "error", "\"invalid token\"", "START_KFILE",
  "START_SCRIPT", "BREAK", "CLASS", "CONST", "CONTINUE", "FOR", "FUN",
  "IMPORT", "RETURN", "THIS", "TYPEOF", "VAL", "VAR", "WHEN", "COLON",
  "SEMICOLON", "COMMA", "LPAREN", "RPAREN", "LSQUARE", "RSQUARE", "LCURL",
  "RCURL", "QUEST_WS", "ARROW", "ShebangLine", "DelimitedComment",
  "DelimitedCommentInProgress", "LineComment", "WS", "NL", "RealLiteral",
  "IntegerLiteral", "HexLiteral", "BinLiteral", "BooleanLiteral",
  "NullLiteral", "CharacterLiteral", "IDENTIFIER", "QUOTE_OPEN",
  "QUOTE_CLOSE", "TRIPLE_QUOTE_OPEN", "TRIPLE_QUOTE_CLOSE", "LineStrText",
  "LineStrEscapedChar", "MultiLineStrQuote", "MultiLineStrText", "WHILE",
  "DO", "IF", "ELSE", "ASSIGNMENT", "MULT_ASSIGNMENT", "DIV_ASSIGNMENT",
  "ADD_ASSIGNMENT", "SUB_ASSIGNMENT", "MOD_ASSIGNMENT", "DISJ", "CONJ",
  "EQEQ", "EQEQEQ", "EXCL_EQ", "EXCL_EQEQ", "LANGLE", "RANGLE", "LE", "GE",
  "IN", "QUEST_NO_WS", "RANGE", "ADD", "SUB", "MULT", "DIV", "MOD",
  "EXCL_NO_WS", "PREFIX", "INCR", "DECR", "DOT", "POSTFIX", "K0_THRESHOLD",
  "ABSTRACT", "ACTUAL", "ANNOTATION", "AS", "AS_SAFE", "BREAK_AT", "BY",
  "CATCH", "COMPANION", "CONTINUE_AT", "CROSSINLINE", "DATA", "DELEGATE",
  "DYNAMIC", "ENUM", "EXPECT", "EXTERNAL", "FIELD", "FILE_KEYWORD",
  "FINAL", "FINALLY", "GET", "INIT", "INLINE", "INFIX", "INNER",
  "INTERFACE", "INTERNAL", "IS", "NOT_IN", "NOT_IS", "LATEINIT", "OBJECT",
  "OPEN", "OPERATOR", "OUT", "OVERRIDE", "NOINLINE", "PARAM", "PRIVATE",
  "PUBLIC", "PROTECTED", "RECEIVER", "REIFIED", "RETURN_AT", "PROPERTY",
  "SEALED", "SET", "SETPARAM", "SUPER", "SUPER_AT", "SUSPEND", "TAILREC",
  "THIS_AT", "THROW", "TRY", "TYPE_ALIAS", "VALUE", "VARARG", "WHERE",
  "EXCL_WS", "COLONCOLON", "DOUBLE_SEMICOLON", "DOUBLE_ARROW", "HASH",
  "AT_NO_WS", "AT_POST_WS", "AT_PRE_WS", "AT_BOTH_WS", "SINGLE_QUOTE",
  "RESERVED", "UnsignedLiteral", "LongLiteral", "UnicodeChar",
  "LineStrRef", "LineStrExprStart", "MultiLineStrRef",
  "MultiLineStrExprStart", "ERROR_THRESHOLD", "BAD_NUMBER_ERROR",
  "EMPTY_CHAR_ERROR", "LONG_CHAR_ERROR", "BAD_CHAR_ERROR",
  "BAD_ESCAPE_ERROR", "UNFINISHED_STRING_ERROR",
  "UNFINISHED_MULTILINE_STRING_ERROR", "UNFINISHED_COMMENT_ERROR",
  "MULTILINE_COMMENT_ERROR", "MEMORY_ERROR", "LEXICAL_ERROR", "$accept",
  "start", "kotlinFile", "script", "importHeader", "importStatement",
  "scriptStatements", "topLevelObjects", "topLevelDeclaration",
  "declaration", "classDeclaration", "classDetails", "classBody",
  "classParameters", "classParameterList", "classParameter",
  "classMemberDeclarations", "functionValueParameters",
  "functionValueParamList", "functionValueParameter",
  "functionDeclaration", "functionDetails", "functionBody",
  "anyVariableDeclaration", "multiVariableDeclaration", "varDecList",
  "propertyDeclaration", "optionalInitializer", "constPropertyDeclaration",
  "type", "typeArguments", "typeList", "nullableType", "quests", "quest",
  "statements", "statementsWOptionalSemis", "semis_opt", "statement",
  "controlStructureBody", "block", "loopStatement", "forStatement",
  "forHeader", "whileStatement", "doWhileStatement", "assignment", "semis",
  "expression", "prefixUnaryExpression", "postfixUnaryExpression",
  "rangeOperator", "parenAssignablePostfixExpression", "parenIdentifier",
  "assignableSuffix", "indexingSuffix", "navigationSuffix",
  "valueArguments", "valueArgList", "valueArgument", "primaryExpression",
  "collectionLiteral", "expressionList", "literalConstant",
  "stringLiteral", "lineStringLiteral", "lineStringContents",
  "multiLineStringLiteral", "multilineStringContents", "lineStringContent",
  "ifExpression", "ifBody", "elseExpression", "whenSubject",
  "whenExpression", "whenBody", "whenEntries", "whenEntry",
  "whenEntryResult", "whenConditions", "whenCondition", "jumpExpression",
  "assignmentAndOperator", "equalityOperator", "comparisonOperator",
  "additiveOperator", "multiplicativeOperator", "prefixUnaryOperator",
  "postfixUnaryOperator", "excl", "memberAccessOperator", "safeNav",
  "identifier", YY_NULLPTR
};

static const char *
yysymbol_name (yysymbol_kind_t yysymbol)
{
  return yytname[yysymbol];
}
#endif

#define YYPACT_NINF (-335)

#define yypact_value_is_default(Yyn) \
  ((Yyn) == YYPACT_NINF)

#define YYTABLE_NINF (-1)

#define yytable_value_is_error(Yyn) \
  0

/* YYPACT[STATE-NUM] -- Index in YYTABLE of the portion describing
   STATE-NUM.  */
static const yytype_int16 yypact[] =
{
     180,   237,    58,    22,    -8,    28,     7,    84,    62,    62,
    -335,   237,  -335,   212,  -335,    25,  -335,  -335,  -335,    25,
    -335,  -335,  -335,   115,  1621,  -335,    14,  1668,  1383,  -335,
    -335,  -335,  -335,  -335,  -335,  -335,  -335,   103,    40,   132,
     943,   139,  -335,  -335,  -335,  -335,  -335,   158,   561,    25,
     173,    25,  -335,  1018,  -335,  -335,    25,   556,  -335,   157,
     121,   153,  -335,  -335,  -335,  -335,  -335,  -335,  -335,  -335,
    -335,  1621,  -335,   142,  -335,   134,    62,   205,     1,    70,
     216,   175,  -335,   175,  -335,   212,  -335,  -335,   223,   223,
      62,  1621,  1687,    59,  -335,  1430,   408,   210,  -335,  1661,
      59,   224,   227,  -335,  1687,   166,  -335,  -335,  -335,   141,
    -335,  -335,  -335,   156,  1621,  1093,   249,    25,   208,    25,
    1621,  -335,   643,  -335,   252,  -335,   223,  -335,  -335,  -335,
    -335,  1621,  1621,  -335,  -335,  -335,  -335,  -335,  -335,  -335,
    -335,  1621,   261,   234,  -335,  -335,  -335,  -335,  -335,  -335,
    1621,  1621,  1621,  1621,  1621,  1239,  1477,  -335,  -335,  -335,
    -335,  -335,   220,   -70,  -335,  -335,  -335,   228,  -335,  -335,
    -335,  1621,  -335,    93,  -335,  1621,  1621,  -335,   263,   102,
     235,  -335,  -335,   266,   254,    97,     6,  -335,  -335,   -14,
    -335,   292,   123,   104,  1621,  -335,  -335,  -335,   240,  -335,
     271,  1718,  -335,   288,  1621,  1687,  1192,  -335,    -9,  -335,
    -335,  -335,   295,  -335,  -335,  1526,  -335,  -335,  -335,  -335,
    -335,  1754,  -335,  1142,   293,  -335,  1621,   223,   300,   223,
    1775,  -335,  -335,   785,   710,   221,  1621,  -335,   211,   437,
     393,   178,  -335,  -335,   267,  1621,  1687,   185,  -335,  -335,
     200,  -335,  -335,  1621,  1687,  1621,  -335,  1687,  1687,  -335,
     281,   283,  -335,   309,   238,  -335,  -335,  -335,     4,  -335,
    1621,  -335,   310,   260,  -335,   104,  1621,  -335,  -335,   311,
     104,   107,  -335,   104,  -335,  -335,   265,    33,  1687,  1621,
     315,  -335,  1018,  -335,  1687,  -335,  -335,  1288,  -335,  -335,
    -335,  1687,   793,  -335,   223,  -335,  1811,  1621,   718,   189,
    1572,  1687,  1334,  -335,  1621,  -335,  1687,  1832,   316,   318,
     104,   112,  -335,  -335,   146,  1687,   104,   135,  -335,    66,
    1687,  -335,  -335,  -335,   319,   323,   -10,   104,  -335,  -335,
    -335,     5,  -335,  1868,   104,   321,  -335,  -335,  -335,  -335,
     793,  1889,   287,   868,    18,  -335,  -335,  1621,  1687,  -335,
    -335,  -335,   104,   104,   291,  -335,  -335,  -335,  -335,   294,
    -335,  -335,  -335,   104,     5,  -335,    -3,  -335,  -335,   299,
    -335,  -335,  -335,  -335,  -335,   287,  -335,  1687,   304,   308,
    1621,  1621,  -335,     5,   104,  -335,  1621,  -335,  1621,  1621,
    1687,  1687,  -335,  1925,  1687,  1687,  -335
};

/* YYDEFACT[STATE-NUM] -- Default reduction number in state STATE-NUM.
   Performed when YYTABLE does not specify something else to do.  Zero
   means the default is an error.  */
static const yytype_uint8 yydefact[] =
{
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       2,     5,    11,     6,    17,     0,    21,    22,    23,     0,
      10,   212,   211,     0,   209,   155,     0,     0,     0,   169,
     165,   166,   167,   164,   170,   168,   242,     0,     0,     0,
       0,     0,   232,   231,   237,   238,     3,     0,     0,    86,
       0,    86,    97,   101,    98,    99,    86,    86,   122,   124,
       0,   151,   125,   154,   152,   153,   171,   172,   156,   157,
     158,     0,   233,   133,     1,    25,     0,     0,     0,     0,
       0,    67,    59,    67,    12,     4,    18,   111,    19,    20,
       0,     0,   210,   124,   151,     0,     0,     0,   195,     0,
     124,     0,   151,   161,   163,     0,   174,   181,   182,     0,
     175,   178,   179,     0,     0,     0,     0,     0,     0,    92,
       0,     8,     0,     9,     0,    88,    87,    15,    90,   100,
      89,     0,     0,   220,   221,   218,   219,   222,   223,   224,
     225,     0,     0,   129,   226,   227,   228,   229,   230,    91,
       0,     0,     0,     0,     0,     0,     0,   215,   216,   213,
     214,   217,     0,     0,   234,   235,   239,   127,   135,   136,
     128,     0,   126,     0,   240,     0,     0,   123,     0,     0,
       0,    24,    27,     0,     0,     0,    55,    51,    14,     0,
      62,     0,     0,     0,     0,    65,    66,   112,     0,   127,
       0,     0,   197,     0,     0,   207,     0,   198,     0,   205,
     194,   150,   127,   132,   134,     0,   159,   173,   176,   177,
     180,     0,    96,    84,     0,    83,     0,    94,     0,    93,
       0,     7,    16,   113,   114,   117,     0,   130,   119,   115,
     116,   120,   121,   143,   242,     0,   149,     0,   144,   138,
       0,   241,   236,     0,   110,     0,   139,   108,   109,   243,
       0,     0,    33,     0,     0,    34,    30,    43,     0,    26,
       0,    46,     0,     0,    47,     0,     0,    53,    56,     0,
       0,     0,    61,     0,    58,    72,    70,   133,    68,     0,
       0,   193,     0,   202,   208,   196,   199,     0,   201,   131,
     160,   162,     0,    82,    85,    95,     0,     0,     0,   118,
       0,   148,     0,   142,     0,   137,   107,     0,     0,     0,
       0,     0,    32,    29,     0,    69,     0,     0,    45,    54,
      57,    13,    63,    60,     0,     0,     0,     0,    71,    81,
      80,    76,    78,     0,     0,   204,   200,   206,   104,   103,
     106,     0,   185,     0,   184,   183,   189,     0,   147,   141,
     145,   140,     0,     0,    41,    31,    35,    28,    42,    50,
      44,    48,    52,     0,     0,    74,     0,    79,   102,     0,
     203,   105,   188,   191,   190,     0,   186,   146,    38,    39,
       0,     0,    64,    77,     0,    73,     0,   187,     0,     0,
      40,    49,    75,     0,    36,    37,   192
};

/* YYPGOTO[NTERM-NUM].  */
static const yytype_int16 yypgoto[] =
{
    -335,  -335,  -335,  -335,   345,     3,   317,   344,    -7,     2,
    -335,  -335,   182,  -335,  -335,    45,  -335,  -335,  -335,    43,
    -335,  -335,    44,    12,  -335,  -335,  -335,   289,  -335,    32,
    -335,  -335,  -335,     9,  -334,  -335,  -335,   -15,     8,   -24,
    -181,  -335,  -335,  -335,  -335,  -335,  -335,   -11,   248,   303,
       0,  -335,   348,    -2,   -67,  -335,  -335,  -335,  -335,    65,
    -335,  -335,   222,  -335,  -335,  -335,  -335,  -335,  -335,   272,
    -335,  -335,  -300,  -335,  -335,   285,  -335,   179,  -190,  -335,
      87,  -335,  -335,  -335,  -335,  -335,  -335,  -335,  -335,   230,
    -335,  -335,    -6
};

/* YYDEFGOTO[NTERM-NUM].  */
static const yytype_int16 yydefgoto[] =
{
       0,     3,    10,    46,    11,    12,    48,    13,    14,    49,
      16,   181,   182,   183,   264,   265,   268,   186,   273,   274,
      17,   187,   277,    81,    82,   192,    18,   195,    19,   284,
     338,   376,   285,   341,   342,   223,   224,   125,   117,   349,
     119,    51,    52,    53,    54,    55,    56,   126,    57,    58,
      93,   150,    60,    94,   167,   168,   169,   170,   247,   248,
      62,    63,   105,    64,    65,    66,   109,    67,   113,   110,
      68,   355,   356,    97,    69,    98,   206,   207,   293,   208,
     209,    70,   171,   151,   152,   153,   154,    71,   172,    72,
     173,   174,    73
};

/* YYTABLE[YYPACT[STATE-NUM]] -- What to do in state STATE-NUM.  If
   positive, shift that token.  If negative, reduce the rule whose
   number is the opposite.  If YYTABLE_NINF, syntax error.  */
static const yytype_int16 yytable[] =
{
      61,    78,    59,    15,    88,   278,    86,   377,    89,    44,
      50,   297,   214,    15,    84,    15,   118,   394,   298,   292,
     188,    83,    74,    87,   275,   102,   199,   100,   259,   129,
     323,   115,   339,   212,    75,    95,   128,   385,    61,    96,
      59,   130,   149,    76,    87,    61,    61,    59,    59,    77,
      84,    61,   382,    59,   386,    50,   124,   337,    20,   377,
     339,   276,   279,    21,     4,   395,    22,    23,     6,     7,
      24,    25,   353,     8,     9,    26,    45,   340,    86,    27,
     155,    28,   156,    79,   189,   397,   111,    15,   184,   102,
     112,   115,   190,    29,    30,    31,    32,    33,    34,    35,
      36,    37,   198,    38,    80,   340,   227,   346,   229,    39,
      40,    41,   191,    61,   255,    59,   178,   260,   261,   271,
      61,   276,    59,   225,   262,   283,    36,   260,   261,   333,
     124,   162,    42,    43,   365,   256,    90,    44,   163,   272,
     164,   165,   166,   281,   263,   282,    36,   106,   278,   334,
     107,   108,     4,   114,   263,   179,     6,   370,   121,   180,
     120,     8,     9,    21,     4,   197,    22,    23,     6,     7,
      24,    25,   367,     8,     9,    26,   175,   272,   155,    27,
     156,    28,   267,     1,     2,   217,   215,   287,   107,   108,
     216,   286,   127,    29,    30,    31,    32,    33,    34,    35,
      36,    37,   219,    38,    45,   312,   220,   313,   176,    39,
      40,    41,   304,   157,   158,   159,   160,   161,     4,     5,
     314,    61,     6,    59,   315,   178,   185,     8,     9,   162,
     194,   303,    42,    43,   193,    96,   163,    44,   164,   165,
     166,     4,   197,     4,     5,     6,   213,     6,     7,   214,
       8,     9,     8,     9,   146,   147,   148,   324,   321,   228,
     322,   266,   143,   144,   145,   146,   147,   148,   345,   287,
     226,   232,    92,   286,   287,    99,   104,   287,   286,   236,
     327,   336,   328,   253,   354,   144,   145,   146,   147,   148,
      61,   180,    59,   142,   143,   144,   145,   146,   147,   148,
      61,   237,    59,   251,    45,   259,    61,   329,    59,   270,
     280,   289,   332,   290,   287,   335,   292,   299,   286,   305,
     287,   307,   310,   318,   286,   319,   368,   320,   326,   384,
     331,   287,   337,   344,   362,   286,   363,   373,   287,    99,
     380,   353,   286,   201,   205,   374,   390,    47,    61,   391,
      59,    61,   364,    59,   396,    85,   287,   287,   369,   398,
     286,   286,   221,   399,   122,   269,   366,   287,   230,   375,
     371,   286,   196,   372,   177,   101,   379,   360,   250,   233,
     234,   218,   210,   393,   347,   296,     0,     0,   287,   235,
       0,     0,   286,   252,   388,   389,     0,     0,   238,   239,
     240,   241,   242,   246,   104,   392,     0,     0,     0,     0,
       0,     0,     0,    21,     0,     0,    22,     0,     0,   254,
      24,    25,     0,   257,   258,    26,   402,     0,     0,    91,
       0,    28,     0,     0,   202,     0,     0,     0,     0,     0,
       0,     0,   288,    29,    30,    31,    32,    33,    34,    35,
      36,    37,   294,    38,   205,     0,     0,     0,     0,     0,
       0,    41,   203,   301,   141,   142,   143,   144,   145,   146,
     147,   148,     0,     0,   306,     0,     0,     0,     0,   204,
       0,     0,    42,    43,   309,     0,     0,    44,     0,     0,
       0,     0,     0,   311,     0,     0,     0,     0,     0,     0,
       0,   316,     0,   317,   137,   138,   139,   140,   141,   142,
     143,   144,   145,   146,   147,   148,     0,     0,   325,     0,
       0,     0,     0,     0,   330,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   343,     0,     0,
       0,     0,     0,     0,     0,   205,     0,     0,     0,     0,
       0,     0,     0,     0,    45,   351,     0,     0,   358,     0,
     246,   123,   301,     0,     0,     0,    21,     4,     0,    22,
      23,     6,     0,    24,    25,    87,     8,     9,    26,     0,
       0,     0,    27,     0,    28,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,    29,    30,    31,    32,
      33,    34,    35,    36,    37,   387,    38,     0,     0,     0,
       0,     0,    39,    40,    41,     0,     0,   131,   132,   133,
     134,   135,   136,   137,   138,   139,   140,   141,   142,   143,
     144,   145,   146,   147,   148,    42,    43,     0,   400,   401,
      44,     0,     0,   231,   403,     0,   404,   405,    21,     4,
       0,    22,    23,     6,     0,    24,    25,     0,     8,     9,
      26,     0,     0,     0,    27,     0,    28,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,    29,    30,
      31,    32,    33,    34,    35,    36,    37,     0,    38,     0,
       0,     0,     0,     0,    39,    40,    41,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,    45,     0,     0,
       0,     0,     0,     0,     0,     0,     0,    42,    43,     0,
       0,     0,    44,    21,     4,     0,    22,    23,     6,     0,
      24,    25,     0,     8,     9,    26,     0,   352,     0,    27,
       0,    28,     0,   115,     0,     0,     0,     0,     0,     0,
       0,     0,     0,    29,    30,    31,    32,    33,    34,    35,
      36,    37,     0,    38,     0,     0,     0,     0,     0,    39,
      40,    41,   353,   133,   134,   135,   136,   137,   138,   139,
     140,   141,   142,   143,   144,   145,   146,   147,   148,    45,
       0,     0,    42,    43,     0,     0,     0,    44,    21,     4,
       0,    22,    23,     6,     0,    24,    25,     0,     8,     9,
      26,     0,   348,     0,    27,     0,    28,     0,   115,     0,
       0,     0,     0,     0,     0,     0,     0,     0,    29,    30,
      31,    32,    33,    34,    35,    36,    37,     0,    38,     0,
       0,     0,     0,     0,    39,    40,    41,   132,   133,   134,
     135,   136,   137,   138,   139,   140,   141,   142,   143,   144,
     145,   146,   147,   148,    45,     0,     0,    42,    43,     0,
       0,     0,    44,    21,     4,     0,    22,    23,     6,     0,
      24,    25,     0,     8,     9,    26,     0,   383,     0,    27,
       0,    28,     0,   115,     0,     0,     0,     0,     0,     0,
       0,     0,     0,    29,    30,    31,    32,    33,    34,    35,
      36,    37,     0,    38,     0,     0,     0,     0,     0,    39,
      40,    41,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,    45,
       0,     0,    42,    43,     0,     0,     0,    44,    21,     4,
       0,    22,    23,     6,     0,    24,    25,     0,     8,     9,
      26,     0,     0,     0,    27,     0,    28,     0,   115,     0,
       0,     0,     0,     0,     0,     0,     0,     0,    29,    30,
      31,    32,    33,    34,    35,    36,    37,     0,    38,     0,
       0,     0,     0,     0,   116,    40,    41,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,    45,     0,     0,    42,    43,     0,
       0,     0,    44,    21,     4,     0,    22,    23,     6,     0,
      24,    25,     0,     8,     9,    26,     0,     0,     0,    27,
       0,    28,     0,   115,     0,     0,     0,     0,     0,     0,
       0,     0,     0,    29,    30,    31,    32,    33,    34,    35,
      36,    37,     0,    38,     0,     0,     0,     0,     0,    39,
      40,    41,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,    45,
       0,     0,    42,    43,     0,     0,     0,    44,    21,     4,
       0,    22,    23,     6,     0,    24,    25,     0,     8,     9,
      26,     0,     0,     0,    27,     0,    28,     0,     0,   222,
       0,     0,     0,     0,     0,     0,     0,     0,    29,    30,
      31,    32,    33,    34,    35,    36,    37,     0,    38,     0,
       0,     0,     0,     0,    39,    40,    41,    21,     4,     0,
      22,    23,     6,     0,    24,    25,     0,     8,     9,    26,
       0,    87,     0,    27,    45,    28,     0,    42,    43,     0,
       0,     0,    44,     0,     0,     0,     0,    29,    30,    31,
      32,    33,    34,    35,    36,    37,     0,    38,     0,     0,
       0,     0,     0,    39,    40,    41,     0,    21,     0,     0,
      22,     0,     0,     0,    24,    25,     0,     0,     0,    26,
       0,     0,     0,    91,     0,    28,    42,    43,   295,     0,
       0,    44,     0,     0,     0,     0,     0,    29,    30,    31,
      32,    33,    34,    35,    36,    37,     0,    38,     0,    45,
       0,     0,     0,     0,    21,    41,   203,    22,     0,     0,
       0,    24,    25,     0,     0,     0,    26,     0,     0,     0,
      91,   243,    28,   204,     0,     0,    42,    43,     0,     0,
       0,    44,     0,     0,    29,    30,    31,    32,    33,    34,
      35,   244,    37,     0,    38,     0,     0,     0,    45,     0,
       0,     0,    41,    21,     0,     0,    22,     0,     0,     0,
      24,    25,     0,     0,     0,    26,     0,     0,     0,    91,
       0,    28,     0,    42,    43,   245,   292,     0,    44,     0,
       0,     0,     0,    29,    30,    31,    32,    33,    34,    35,
      36,    37,     0,    38,     0,     0,     0,     0,    45,    21,
       0,    41,    22,     0,     0,     0,    24,    25,     0,     0,
       0,    26,     0,     0,     0,    91,   359,    28,     0,   204,
       0,     0,    42,    43,     0,     0,     0,    44,     0,    29,
      30,    31,    32,    33,    34,    35,   244,    37,     0,    38,
       0,     0,     0,     0,     0,    45,     0,    41,    21,     0,
       0,    22,     0,     0,     0,    24,    25,     0,     0,     0,
      26,     0,     0,     0,    91,     0,    28,   103,    42,    43,
     245,     0,     0,    44,     0,     0,     0,     0,    29,    30,
      31,    32,    33,    34,    35,    36,    37,     0,    38,     0,
       0,     0,     0,     0,    45,    21,    41,     0,    22,     0,
       0,     0,    24,    25,     0,   200,     0,    26,     0,     0,
       0,    91,     0,    28,     0,     0,     0,    42,    43,     0,
       0,     0,    44,     0,     0,    29,    30,    31,    32,    33,
      34,    35,    36,    37,     0,    38,     0,     0,     0,     0,
      45,     0,    21,    41,     0,    22,     0,     0,     0,    24,
      25,     0,     0,     0,    26,     0,     0,     0,    91,     0,
      28,   249,     0,     0,    42,    43,     0,     0,     0,    44,
       0,     0,    29,    30,    31,    32,    33,    34,    35,    36,
      37,     0,    38,     0,     0,     0,     0,     0,     0,    45,
      41,    21,     0,     0,    22,     0,     0,     0,    24,    25,
       0,     0,     0,    26,     0,     0,     0,    91,     0,    28,
     300,    42,    43,     0,     0,     0,    44,     0,     0,     0,
       0,    29,    30,    31,    32,    33,    34,    35,    36,    37,
       0,    38,     0,     0,     0,     0,    45,    21,     0,    41,
      22,     0,     0,     0,    24,    25,     0,     0,     0,    26,
       0,     0,     0,    91,     0,    28,     0,     0,     0,     0,
      42,    43,     0,     0,     0,    44,     0,    29,    30,    31,
      32,    33,    34,    35,    36,    37,     0,    38,     0,     0,
       0,     0,     0,    45,     0,    41,    21,     0,     0,    22,
       0,     0,     0,    24,    25,     0,     0,     0,    26,     0,
       0,     0,    91,     0,    28,     0,    42,    43,   357,     0,
       0,    44,     0,     0,     0,     0,    29,    30,    31,    32,
      33,    34,    35,    36,    37,     0,    38,     0,     0,     0,
       0,     0,    45,    21,    41,     0,    22,     0,     0,     0,
      24,    25,     0,   211,     0,    26,     0,     0,     0,    27,
       0,    28,     0,     0,     0,    42,    43,     0,     0,     0,
      44,     0,     0,    29,    30,    31,    32,    33,    34,    35,
      36,    37,     0,    38,     0,     0,     0,     0,    45,     0,
       0,    41,   131,   132,   133,   134,   135,   136,   137,   138,
     139,   140,   141,   142,   143,   144,   145,   146,   147,   148,
     291,     0,    42,    43,     0,     0,     0,    44,   131,   132,
     133,   134,   135,   136,   137,   138,   139,   140,   141,   142,
     143,   144,   145,   146,   147,   148,     0,    45,     0,     0,
       0,     0,     0,     0,     0,     0,   302,     0,     0,   131,
     132,   133,   134,   135,   136,   137,   138,   139,   140,   141,
     142,   143,   144,   145,   146,   147,   148,   308,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,    45,   131,   132,   133,   134,   135,
     136,   137,   138,   139,   140,   141,   142,   143,   144,   145,
     146,   147,   148,   350,     0,     0,   131,   132,   133,   134,
     135,   136,   137,   138,   139,   140,   141,   142,   143,   144,
     145,   146,   147,   148,   361,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   131,   132,   133,   134,   135,   136,   137,   138,
     139,   140,   141,   142,   143,   144,   145,   146,   147,   148,
     378,     0,     0,   131,   132,   133,   134,   135,   136,   137,
     138,   139,   140,   141,   142,   143,   144,   145,   146,   147,
     148,   381,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   131,
     132,   133,   134,   135,   136,   137,   138,   139,   140,   141,
     142,   143,   144,   145,   146,   147,   148,   406,     0,     0,
     131,   132,   133,   134,   135,   136,   137,   138,   139,   140,
     141,   142,   143,   144,   145,   146,   147,   148,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   131,   132,   133,   134,
     135,   136,   137,   138,   139,   140,   141,   142,   143,   144,
     145,   146,   147,   148
};

static const yytype_int16 yycheck[] =
{
       2,     7,     2,     1,    15,   186,    13,   341,    19,    79,
       2,    20,    22,    11,    11,    13,    40,    20,   208,    28,
      19,     9,     0,    19,    18,    27,    93,    27,    42,    53,
      26,    25,    27,   100,    42,    21,    51,    19,    40,    25,
      40,    56,    57,    15,    19,    47,    48,    47,    48,    42,
      47,    53,   352,    53,   354,    47,    48,    67,     0,   393,
      27,    55,    76,     5,     6,    68,     8,     9,    10,    11,
      12,    13,    54,    15,    16,    17,   146,    72,    85,    21,
      21,    23,    23,    21,    83,   385,    46,    85,    76,    91,
      50,    25,    22,    35,    36,    37,    38,    39,    40,    41,
      42,    43,    90,    45,    42,    72,   117,   297,   119,    51,
      52,    53,    42,   115,    21,   115,    83,    15,    16,    22,
     122,    55,   122,   115,    22,    21,    42,    15,    16,    22,
     122,    72,    74,    75,    22,    42,    21,    79,    79,    42,
      81,    82,    83,    20,    42,    22,    42,    44,   329,    42,
      47,    48,     6,    21,    42,    21,    10,    22,     0,    25,
      21,    15,    16,     5,     6,    19,     8,     9,    10,    11,
      12,    13,    26,    15,    16,    17,    55,    42,    21,    21,
      23,    23,   180,     3,     4,    44,    20,   193,    47,    48,
      24,   193,    19,    35,    36,    37,    38,    39,    40,    41,
      42,    43,    46,    45,   146,    20,    50,    22,    55,    51,
      52,    53,   223,    56,    57,    58,    59,    60,     6,     7,
      20,   223,    10,   223,    24,    83,    21,    15,    16,    72,
      55,   223,    74,    75,    18,    25,    79,    79,    81,    82,
      83,     6,    19,     6,     7,    10,    22,    10,    11,    22,
      15,    16,    15,    16,    76,    77,    78,   268,    20,    51,
      22,    26,    73,    74,    75,    76,    77,    78,   292,   275,
      21,    19,    24,   275,   280,    27,    28,   283,   280,    18,
      20,   283,    22,    55,   308,    74,    75,    76,    77,    78,
     292,    25,   292,    72,    73,    74,    75,    76,    77,    78,
     302,    67,   302,    83,   146,    42,   308,   275,   308,    55,
      18,    71,   280,    42,   320,   283,    28,    22,   320,    26,
     326,    21,    55,    42,   326,    42,   324,    18,    18,   353,
      19,   337,    67,    18,    18,   337,    18,    18,   344,    91,
      19,    54,   344,    95,    96,    22,    55,     2,   350,    55,
     350,   353,   320,   353,    55,    11,   362,   363,   326,    55,
     362,   363,   114,    55,    47,   183,   321,   373,   120,   337,
     327,   373,    83,   329,    71,    27,   344,   312,   156,   131,
     132,   109,    97,   374,   297,   206,    -1,    -1,   394,   141,
      -1,    -1,   394,   163,   362,   363,    -1,    -1,   150,   151,
     152,   153,   154,   155,   156,   373,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,     5,    -1,    -1,     8,    -1,    -1,   171,
      12,    13,    -1,   175,   176,    17,   394,    -1,    -1,    21,
      -1,    23,    -1,    -1,    26,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,   194,    35,    36,    37,    38,    39,    40,    41,
      42,    43,   204,    45,   206,    -1,    -1,    -1,    -1,    -1,
      -1,    53,    54,   215,    71,    72,    73,    74,    75,    76,
      77,    78,    -1,    -1,   226,    -1,    -1,    -1,    -1,    71,
      -1,    -1,    74,    75,   236,    -1,    -1,    79,    -1,    -1,
      -1,    -1,    -1,   245,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   253,    -1,   255,    67,    68,    69,    70,    71,    72,
      73,    74,    75,    76,    77,    78,    -1,    -1,   270,    -1,
      -1,    -1,    -1,    -1,   276,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,   289,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,   297,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   146,   307,    -1,    -1,   310,    -1,
     312,     0,   314,    -1,    -1,    -1,     5,     6,    -1,     8,
       9,    10,    -1,    12,    13,    19,    15,    16,    17,    -1,
      -1,    -1,    21,    -1,    23,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    35,    36,    37,    38,
      39,    40,    41,    42,    43,   357,    45,    -1,    -1,    -1,
      -1,    -1,    51,    52,    53,    -1,    -1,    61,    62,    63,
      64,    65,    66,    67,    68,    69,    70,    71,    72,    73,
      74,    75,    76,    77,    78,    74,    75,    -1,   390,   391,
      79,    -1,    -1,     0,   396,    -1,   398,   399,     5,     6,
      -1,     8,     9,    10,    -1,    12,    13,    -1,    15,    16,
      17,    -1,    -1,    -1,    21,    -1,    23,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    35,    36,
      37,    38,    39,    40,    41,    42,    43,    -1,    45,    -1,
      -1,    -1,    -1,    -1,    51,    52,    53,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,   146,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    74,    75,    -1,
      -1,    -1,    79,     5,     6,    -1,     8,     9,    10,    -1,
      12,    13,    -1,    15,    16,    17,    -1,    19,    -1,    21,
      -1,    23,    -1,    25,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    35,    36,    37,    38,    39,    40,    41,
      42,    43,    -1,    45,    -1,    -1,    -1,    -1,    -1,    51,
      52,    53,    54,    63,    64,    65,    66,    67,    68,    69,
      70,    71,    72,    73,    74,    75,    76,    77,    78,   146,
      -1,    -1,    74,    75,    -1,    -1,    -1,    79,     5,     6,
      -1,     8,     9,    10,    -1,    12,    13,    -1,    15,    16,
      17,    -1,    19,    -1,    21,    -1,    23,    -1,    25,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    35,    36,
      37,    38,    39,    40,    41,    42,    43,    -1,    45,    -1,
      -1,    -1,    -1,    -1,    51,    52,    53,    62,    63,    64,
      65,    66,    67,    68,    69,    70,    71,    72,    73,    74,
      75,    76,    77,    78,   146,    -1,    -1,    74,    75,    -1,
      -1,    -1,    79,     5,     6,    -1,     8,     9,    10,    -1,
      12,    13,    -1,    15,    16,    17,    -1,    19,    -1,    21,
      -1,    23,    -1,    25,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    35,    36,    37,    38,    39,    40,    41,
      42,    43,    -1,    45,    -1,    -1,    -1,    -1,    -1,    51,
      52,    53,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   146,
      -1,    -1,    74,    75,    -1,    -1,    -1,    79,     5,     6,
      -1,     8,     9,    10,    -1,    12,    13,    -1,    15,    16,
      17,    -1,    -1,    -1,    21,    -1,    23,    -1,    25,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    35,    36,
      37,    38,    39,    40,    41,    42,    43,    -1,    45,    -1,
      -1,    -1,    -1,    -1,    51,    52,    53,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   146,    -1,    -1,    74,    75,    -1,
      -1,    -1,    79,     5,     6,    -1,     8,     9,    10,    -1,
      12,    13,    -1,    15,    16,    17,    -1,    -1,    -1,    21,
      -1,    23,    -1,    25,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    35,    36,    37,    38,    39,    40,    41,
      42,    43,    -1,    45,    -1,    -1,    -1,    -1,    -1,    51,
      52,    53,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   146,
      -1,    -1,    74,    75,    -1,    -1,    -1,    79,     5,     6,
      -1,     8,     9,    10,    -1,    12,    13,    -1,    15,    16,
      17,    -1,    -1,    -1,    21,    -1,    23,    -1,    -1,    26,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    35,    36,
      37,    38,    39,    40,    41,    42,    43,    -1,    45,    -1,
      -1,    -1,    -1,    -1,    51,    52,    53,     5,     6,    -1,
       8,     9,    10,    -1,    12,    13,    -1,    15,    16,    17,
      -1,    19,    -1,    21,   146,    23,    -1,    74,    75,    -1,
      -1,    -1,    79,    -1,    -1,    -1,    -1,    35,    36,    37,
      38,    39,    40,    41,    42,    43,    -1,    45,    -1,    -1,
      -1,    -1,    -1,    51,    52,    53,    -1,     5,    -1,    -1,
       8,    -1,    -1,    -1,    12,    13,    -1,    -1,    -1,    17,
      -1,    -1,    -1,    21,    -1,    23,    74,    75,    26,    -1,
      -1,    79,    -1,    -1,    -1,    -1,    -1,    35,    36,    37,
      38,    39,    40,    41,    42,    43,    -1,    45,    -1,   146,
      -1,    -1,    -1,    -1,     5,    53,    54,     8,    -1,    -1,
      -1,    12,    13,    -1,    -1,    -1,    17,    -1,    -1,    -1,
      21,    22,    23,    71,    -1,    -1,    74,    75,    -1,    -1,
      -1,    79,    -1,    -1,    35,    36,    37,    38,    39,    40,
      41,    42,    43,    -1,    45,    -1,    -1,    -1,   146,    -1,
      -1,    -1,    53,     5,    -1,    -1,     8,    -1,    -1,    -1,
      12,    13,    -1,    -1,    -1,    17,    -1,    -1,    -1,    21,
      -1,    23,    -1,    74,    75,    76,    28,    -1,    79,    -1,
      -1,    -1,    -1,    35,    36,    37,    38,    39,    40,    41,
      42,    43,    -1,    45,    -1,    -1,    -1,    -1,   146,     5,
      -1,    53,     8,    -1,    -1,    -1,    12,    13,    -1,    -1,
      -1,    17,    -1,    -1,    -1,    21,    22,    23,    -1,    71,
      -1,    -1,    74,    75,    -1,    -1,    -1,    79,    -1,    35,
      36,    37,    38,    39,    40,    41,    42,    43,    -1,    45,
      -1,    -1,    -1,    -1,    -1,   146,    -1,    53,     5,    -1,
      -1,     8,    -1,    -1,    -1,    12,    13,    -1,    -1,    -1,
      17,    -1,    -1,    -1,    21,    -1,    23,    24,    74,    75,
      76,    -1,    -1,    79,    -1,    -1,    -1,    -1,    35,    36,
      37,    38,    39,    40,    41,    42,    43,    -1,    45,    -1,
      -1,    -1,    -1,    -1,   146,     5,    53,    -1,     8,    -1,
      -1,    -1,    12,    13,    -1,    15,    -1,    17,    -1,    -1,
      -1,    21,    -1,    23,    -1,    -1,    -1,    74,    75,    -1,
      -1,    -1,    79,    -1,    -1,    35,    36,    37,    38,    39,
      40,    41,    42,    43,    -1,    45,    -1,    -1,    -1,    -1,
     146,    -1,     5,    53,    -1,     8,    -1,    -1,    -1,    12,
      13,    -1,    -1,    -1,    17,    -1,    -1,    -1,    21,    -1,
      23,    24,    -1,    -1,    74,    75,    -1,    -1,    -1,    79,
      -1,    -1,    35,    36,    37,    38,    39,    40,    41,    42,
      43,    -1,    45,    -1,    -1,    -1,    -1,    -1,    -1,   146,
      53,     5,    -1,    -1,     8,    -1,    -1,    -1,    12,    13,
      -1,    -1,    -1,    17,    -1,    -1,    -1,    21,    -1,    23,
      24,    74,    75,    -1,    -1,    -1,    79,    -1,    -1,    -1,
      -1,    35,    36,    37,    38,    39,    40,    41,    42,    43,
      -1,    45,    -1,    -1,    -1,    -1,   146,     5,    -1,    53,
       8,    -1,    -1,    -1,    12,    13,    -1,    -1,    -1,    17,
      -1,    -1,    -1,    21,    -1,    23,    -1,    -1,    -1,    -1,
      74,    75,    -1,    -1,    -1,    79,    -1,    35,    36,    37,
      38,    39,    40,    41,    42,    43,    -1,    45,    -1,    -1,
      -1,    -1,    -1,   146,    -1,    53,     5,    -1,    -1,     8,
      -1,    -1,    -1,    12,    13,    -1,    -1,    -1,    17,    -1,
      -1,    -1,    21,    -1,    23,    -1,    74,    75,    76,    -1,
      -1,    79,    -1,    -1,    -1,    -1,    35,    36,    37,    38,
      39,    40,    41,    42,    43,    -1,    45,    -1,    -1,    -1,
      -1,    -1,   146,     5,    53,    -1,     8,    -1,    -1,    -1,
      12,    13,    -1,    22,    -1,    17,    -1,    -1,    -1,    21,
      -1,    23,    -1,    -1,    -1,    74,    75,    -1,    -1,    -1,
      79,    -1,    -1,    35,    36,    37,    38,    39,    40,    41,
      42,    43,    -1,    45,    -1,    -1,    -1,    -1,   146,    -1,
      -1,    53,    61,    62,    63,    64,    65,    66,    67,    68,
      69,    70,    71,    72,    73,    74,    75,    76,    77,    78,
      22,    -1,    74,    75,    -1,    -1,    -1,    79,    61,    62,
      63,    64,    65,    66,    67,    68,    69,    70,    71,    72,
      73,    74,    75,    76,    77,    78,    -1,   146,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    22,    -1,    -1,    61,
      62,    63,    64,    65,    66,    67,    68,    69,    70,    71,
      72,    73,    74,    75,    76,    77,    78,    22,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   146,    61,    62,    63,    64,    65,
      66,    67,    68,    69,    70,    71,    72,    73,    74,    75,
      76,    77,    78,    22,    -1,    -1,    61,    62,    63,    64,
      65,    66,    67,    68,    69,    70,    71,    72,    73,    74,
      75,    76,    77,    78,    22,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    61,    62,    63,    64,    65,    66,    67,    68,
      69,    70,    71,    72,    73,    74,    75,    76,    77,    78,
      22,    -1,    -1,    61,    62,    63,    64,    65,    66,    67,
      68,    69,    70,    71,    72,    73,    74,    75,    76,    77,
      78,    22,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    61,
      62,    63,    64,    65,    66,    67,    68,    69,    70,    71,
      72,    73,    74,    75,    76,    77,    78,    22,    -1,    -1,
      61,    62,    63,    64,    65,    66,    67,    68,    69,    70,
      71,    72,    73,    74,    75,    76,    77,    78,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    61,    62,    63,    64,
      65,    66,    67,    68,    69,    70,    71,    72,    73,    74,
      75,    76,    77,    78
};

/* YYSTOS[STATE-NUM] -- The symbol kind of the accessing symbol of
   state STATE-NUM.  */
static const yytype_int16 yystos[] =
{
       0,     3,     4,   177,     6,     7,    10,    11,    15,    16,
     178,   180,   181,   183,   184,   185,   186,   196,   202,   204,
       0,     5,     8,     9,    12,    13,    17,    21,    23,    35,
      36,    37,    38,    39,    40,    41,    42,    43,    45,    51,
      52,    53,    74,    75,    79,   146,   179,   180,   182,   185,
     214,   217,   218,   219,   220,   221,   222,   224,   225,   226,
     228,   229,   236,   237,   239,   240,   241,   243,   246,   250,
     257,   263,   265,   268,     0,    42,    15,    42,   268,    21,
      42,   199,   200,   199,   181,   183,   184,    19,   223,   223,
      21,    21,   224,   226,   229,    21,    25,   249,   251,   224,
     226,   228,   229,    24,   224,   238,    44,    47,    48,   242,
     245,    46,    50,   244,    21,    25,    51,   214,   215,   216,
      21,     0,   182,     0,   214,   213,   223,    19,   213,   215,
     213,    61,    62,    63,    64,    65,    66,    67,    68,    69,
      70,    71,    72,    73,    74,    75,    76,    77,    78,   213,
     227,   259,   260,   261,   262,    21,    23,    56,    57,    58,
      59,    60,    72,    79,    81,    82,    83,   230,   231,   232,
     233,   258,   264,   266,   267,    55,    55,   225,    83,    21,
      25,   187,   188,   189,   199,    21,   193,   197,    19,    83,
      22,    42,   201,    18,    55,   203,   203,    19,   199,   230,
      15,   224,    26,    54,    71,   224,   252,   253,   255,   256,
     251,    22,   230,    22,    22,    20,    24,    44,   245,    46,
      50,   224,    26,   211,   212,   214,    21,   223,    51,   223,
     224,     0,    19,   224,   224,   224,    18,    67,   224,   224,
     224,   224,   224,    22,    42,    76,   224,   234,   235,    24,
     238,    83,   265,    55,   224,    21,    42,   224,   224,    42,
      15,    16,    22,    42,   190,   191,    26,   185,   192,   188,
      55,    22,    42,   194,   195,    18,    55,   198,   216,    76,
      18,    20,    22,    21,   205,   208,   229,   268,   224,    71,
      42,    22,    28,   254,   224,    26,   253,    20,   254,    22,
      24,   224,    22,   214,   223,    26,   224,    21,    22,   224,
      55,   224,    20,    22,    20,    24,   224,   224,    42,    42,
      18,    20,    22,    26,   223,   224,    18,    20,    22,   205,
     224,    19,   205,    22,    42,   205,   229,    67,   206,    27,
      72,   209,   210,   224,    18,   215,   254,   256,    19,   215,
      22,   224,    19,    54,   215,   247,   248,    76,   224,    22,
     235,    22,    18,    18,   205,    22,   191,    26,   185,   205,
      22,   195,   198,    18,    22,   205,   207,   210,    22,   205,
      19,    22,   248,    19,   215,    19,   248,   224,   205,   205,
      55,    55,   205,   209,    20,    68,    55,   248,    55,    55,
     224,   224,   205,   224,   224,   224,    22
};

/* YYR1[RULE-NUM] -- Symbol kind of the left-hand side of rule RULE-NUM.  */
static const yytype_int16 yyr1[] =
{
       0,   176,   177,   177,   178,   178,   178,   179,   179,   179,
     179,   180,   180,   181,   181,   182,   182,   183,   183,   184,
     184,   185,   185,   185,   186,   186,   187,   187,   188,   188,
     188,   189,   189,   189,   190,   190,   191,   191,   191,   191,
     191,   191,   192,   192,   193,   193,   193,   194,   194,   195,
     195,   196,   197,   197,   197,   197,   198,   198,   199,   199,
     200,   200,   200,   201,   201,   202,   202,   203,   203,   204,
     205,   205,   205,   206,   207,   207,   208,   208,   209,   209,
     210,   210,   211,   211,   212,   212,   213,   213,   214,   214,
     214,   214,   215,   215,   215,   216,   216,   217,   217,   217,
     218,   218,   219,   220,   220,   221,   221,   222,   222,   222,
     222,   223,   223,   224,   224,   224,   224,   224,   224,   224,
     224,   224,   224,   225,   225,   226,   226,   226,   226,   227,
     227,   228,   228,   229,   229,   230,   230,   231,   231,   232,
     232,   233,   233,   233,   234,   234,   235,   235,   235,   235,
     236,   236,   236,   236,   236,   236,   236,   236,   236,   237,
     237,   237,   238,   238,   239,   239,   239,   239,   239,   239,
     239,   240,   240,   241,   241,   242,   242,   243,   243,   244,
     244,   245,   245,   246,   247,   247,   247,   247,   247,   247,
     248,   248,   249,   249,   250,   250,   251,   251,   252,   252,
     253,   253,   253,   254,   254,   255,   255,   256,   256,   257,
     257,   257,   257,   258,   258,   258,   258,   258,   259,   259,
     259,   259,   260,   260,   260,   260,   261,   261,   262,   262,
     262,   263,   263,   263,   264,   264,   264,   265,   265,   266,
     266,   267,   268,   268
};

/* YYR2[RULE-NUM] -- Number of symbols on the right-hand side of rule RULE-NUM.  */
static const yytype_int8 yyr2[] =
{
       0,     2,     2,     2,     2,     1,     1,     3,     2,     2,
       1,     1,     2,     5,     3,     2,     3,     1,     2,     2,
       2,     1,     1,     1,     3,     2,     2,     1,     4,     3,
       2,     4,     3,     2,     1,     3,     6,     6,     4,     4,
       5,     3,     3,     1,     4,     3,     2,     1,     3,     5,
       3,     3,     4,     2,     3,     1,     1,     2,     3,     1,
       4,     3,     2,     3,     5,     3,     3,     0,     2,     5,
       1,     2,     1,     3,     1,     3,     2,     4,     1,     2,
       1,     1,     2,     1,     1,     2,     0,     1,     2,     2,
       2,     2,     1,     2,     2,     3,     2,     1,     1,     1,
       2,     1,     6,     5,     5,     6,     5,     4,     3,     3,
       3,     1,     2,     3,     3,     3,     3,     3,     4,     3,
       3,     3,     1,     2,     1,     1,     2,     2,     2,     1,
       2,     4,     3,     1,     3,     1,     1,     3,     2,     2,
       4,     4,     3,     2,     1,     3,     4,     3,     2,     1,
       3,     1,     1,     1,     1,     1,     1,     1,     1,     3,
       4,     2,     3,     1,     1,     1,     1,     1,     1,     1,
       1,     1,     1,     3,     2,     1,     2,     3,     2,     1,
       2,     1,     1,     5,     1,     1,     2,     3,     2,     1,
       2,     2,     8,     3,     3,     2,     3,     2,     1,     2,
       3,     2,     2,     3,     2,     1,     3,     1,     2,     1,
       2,     1,     1,     1,     1,     1,     1,     1,     1,     1,
       1,     1,     1,     1,     1,     1,     1,     1,     1,     1,
       1,     1,     1,     1,     1,     1,     2,     1,     1,     1,
       1,     2,     1,     3
};


enum { YYENOMEM = -2 };

#define yyerrok         (yyerrstatus = 0)
#define yyclearin       (yychar = YYEMPTY)

#define YYACCEPT        goto yyacceptlab
#define YYABORT         goto yyabortlab
#define YYERROR         goto yyerrorlab
#define YYNOMEM         goto yyexhaustedlab


#define YYRECOVERING()  (!!yyerrstatus)

#define YYBACKUP(Token, Value)                                    \
  do                                                              \
    if (yychar == YYEMPTY)                                        \
      {                                                           \
        yychar = (Token);                                         \
        yylval = (Value);                                         \
        YYPOPSTACK (yylen);                                       \
        yystate = *yyssp;                                         \
        goto yybackup;                                            \
      }                                                           \
    else                                                          \
      {                                                           \
        yyerror (YY_("syntax error: cannot back up")); \
        YYERROR;                                                  \
      }                                                           \
  while (0)

/* Backward compatibility with an undocumented macro.
   Use YYerror or YYUNDEF. */
#define YYERRCODE YYUNDEF


/* Enable debugging if requested.  */
#if YYDEBUG

# ifndef YYFPRINTF
#  include <stdio.h> /* INFRINGES ON USER NAME SPACE */
#  define YYFPRINTF fprintf
# endif

# define YYDPRINTF(Args)                        \
do {                                            \
  if (yydebug)                                  \
    YYFPRINTF Args;                             \
} while (0)




# define YY_SYMBOL_PRINT(Title, Kind, Value, Location)                    \
do {                                                                      \
  if (yydebug)                                                            \
    {                                                                     \
      YYFPRINTF (stderr, "%s ", Title);                                   \
      yy_symbol_print (stderr,                                            \
                  Kind, Value); \
      YYFPRINTF (stderr, "\n");                                           \
    }                                                                     \
} while (0)


/*-----------------------------------.
| Print this symbol's value on YYO.  |
`-----------------------------------*/

static void
yy_symbol_value_print (FILE *yyo,
                       yysymbol_kind_t yykind, YYSTYPE const * const yyvaluep)
{
  FILE *yyoutput = yyo;
  YY_USE (yyoutput);
  if (!yyvaluep)
    return;
  YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
  YY_USE (yykind);
  YY_IGNORE_MAYBE_UNINITIALIZED_END
}


/*---------------------------.
| Print this symbol on YYO.  |
`---------------------------*/

static void
yy_symbol_print (FILE *yyo,
                 yysymbol_kind_t yykind, YYSTYPE const * const yyvaluep)
{
  YYFPRINTF (yyo, "%s %s (",
             yykind < YYNTOKENS ? "token" : "nterm", yysymbol_name (yykind));

  yy_symbol_value_print (yyo, yykind, yyvaluep);
  YYFPRINTF (yyo, ")");
}

/*------------------------------------------------------------------.
| yy_stack_print -- Print the state stack from its BOTTOM up to its |
| TOP (included).                                                   |
`------------------------------------------------------------------*/

static void
yy_stack_print (yy_state_t *yybottom, yy_state_t *yytop)
{
  YYFPRINTF (stderr, "Stack now");
  for (; yybottom <= yytop; yybottom++)
    {
      int yybot = *yybottom;
      YYFPRINTF (stderr, " %d", yybot);
    }
  YYFPRINTF (stderr, "\n");
}

# define YY_STACK_PRINT(Bottom, Top)                            \
do {                                                            \
  if (yydebug)                                                  \
    yy_stack_print ((Bottom), (Top));                           \
} while (0)


/*------------------------------------------------.
| Report that the YYRULE is going to be reduced.  |
`------------------------------------------------*/

static void
yy_reduce_print (yy_state_t *yyssp, YYSTYPE *yyvsp,
                 int yyrule)
{
  int yylno = yyrline[yyrule];
  int yynrhs = yyr2[yyrule];
  int yyi;
  YYFPRINTF (stderr, "Reducing stack by rule %d (line %d):\n",
             yyrule - 1, yylno);
  /* The symbols being reduced.  */
  for (yyi = 0; yyi < yynrhs; yyi++)
    {
      YYFPRINTF (stderr, "   $%d = ", yyi + 1);
      yy_symbol_print (stderr,
                       YY_ACCESSING_SYMBOL (+yyssp[yyi + 1 - yynrhs]),
                       &yyvsp[(yyi + 1) - (yynrhs)]);
      YYFPRINTF (stderr, "\n");
    }
}

# define YY_REDUCE_PRINT(Rule)          \
do {                                    \
  if (yydebug)                          \
    yy_reduce_print (yyssp, yyvsp, Rule); \
} while (0)

/* Nonzero means print parse trace.  It is left uninitialized so that
   multiple parsers can coexist.  */
int yydebug;
#else /* !YYDEBUG */
# define YYDPRINTF(Args) ((void) 0)
# define YY_SYMBOL_PRINT(Title, Kind, Value, Location)
# define YY_STACK_PRINT(Bottom, Top)
# define YY_REDUCE_PRINT(Rule)
#endif /* !YYDEBUG */


/* YYINITDEPTH -- initial size of the parser's stacks.  */
#ifndef YYINITDEPTH
# define YYINITDEPTH 200
#endif

/* YYMAXDEPTH -- maximum size the stacks can grow to (effective only
   if the built-in stack extension method is used).

   Do not make this value too large; the results are undefined if
   YYSTACK_ALLOC_MAXIMUM < YYSTACK_BYTES (YYMAXDEPTH)
   evaluated with infinite-precision integer arithmetic.  */

#ifndef YYMAXDEPTH
# define YYMAXDEPTH 10000
#endif






/*-----------------------------------------------.
| Release the memory associated to this symbol.  |
`-----------------------------------------------*/

static void
yydestruct (const char *yymsg,
            yysymbol_kind_t yykind, YYSTYPE *yyvaluep)
{
  YY_USE (yyvaluep);
  if (!yymsg)
    yymsg = "Deleting";
  YY_SYMBOL_PRINT (yymsg, yykind, yyvaluep, yylocationp);

  YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
  YY_USE (yykind);
  YY_IGNORE_MAYBE_UNINITIALIZED_END
}


/* Lookahead token kind.  */
int yychar;

/* The semantic value of the lookahead symbol.  */
YYSTYPE yylval;
/* Number of syntax errors so far.  */
int yynerrs;




/*----------.
| yyparse.  |
`----------*/

int
yyparse (void)
{
    yy_state_fast_t yystate = 0;
    /* Number of tokens to shift before error messages enabled.  */
    int yyerrstatus = 0;

    /* Refer to the stacks through separate pointers, to allow yyoverflow
       to reallocate them elsewhere.  */

    /* Their size.  */
    YYPTRDIFF_T yystacksize = YYINITDEPTH;

    /* The state stack: array, bottom, top.  */
    yy_state_t yyssa[YYINITDEPTH];
    yy_state_t *yyss = yyssa;
    yy_state_t *yyssp = yyss;

    /* The semantic value stack: array, bottom, top.  */
    YYSTYPE yyvsa[YYINITDEPTH];
    YYSTYPE *yyvs = yyvsa;
    YYSTYPE *yyvsp = yyvs;

  int yyn;
  /* The return value of yyparse.  */
  int yyresult;
  /* Lookahead symbol kind.  */
  yysymbol_kind_t yytoken = YYSYMBOL_YYEMPTY;
  /* The variables used to return semantic value and location from the
     action routines.  */
  YYSTYPE yyval;



#define YYPOPSTACK(N)   (yyvsp -= (N), yyssp -= (N))

  /* The number of symbols on the RHS of the reduced rule.
     Keep to zero when no symbol should be popped.  */
  int yylen = 0;

  YYDPRINTF ((stderr, "Starting parse\n"));

  yychar = YYEMPTY; /* Cause a token to be read.  */

  goto yysetstate;


/*------------------------------------------------------------.
| yynewstate -- push a new state, which is found in yystate.  |
`------------------------------------------------------------*/
yynewstate:
  /* In all cases, when you get here, the value and location stacks
     have just been pushed.  So pushing a state here evens the stacks.  */
  yyssp++;


/*--------------------------------------------------------------------.
| yysetstate -- set current state (the top of the stack) to yystate.  |
`--------------------------------------------------------------------*/
yysetstate:
  YYDPRINTF ((stderr, "Entering state %d\n", yystate));
  YY_ASSERT (0 <= yystate && yystate < YYNSTATES);
  YY_IGNORE_USELESS_CAST_BEGIN
  *yyssp = YY_CAST (yy_state_t, yystate);
  YY_IGNORE_USELESS_CAST_END
  YY_STACK_PRINT (yyss, yyssp);

  if (yyss + yystacksize - 1 <= yyssp)
#if !defined yyoverflow && !defined YYSTACK_RELOCATE
    YYNOMEM;
#else
    {
      /* Get the current used size of the three stacks, in elements.  */
      YYPTRDIFF_T yysize = yyssp - yyss + 1;

# if defined yyoverflow
      {
        /* Give user a chance to reallocate the stack.  Use copies of
           these so that the &'s don't force the real ones into
           memory.  */
        yy_state_t *yyss1 = yyss;
        YYSTYPE *yyvs1 = yyvs;

        /* Each stack pointer address is followed by the size of the
           data in use in that stack, in bytes.  This used to be a
           conditional around just the two extra args, but that might
           be undefined if yyoverflow is a macro.  */
        yyoverflow (YY_("memory exhausted"),
                    &yyss1, yysize * YYSIZEOF (*yyssp),
                    &yyvs1, yysize * YYSIZEOF (*yyvsp),
                    &yystacksize);
        yyss = yyss1;
        yyvs = yyvs1;
      }
# else /* defined YYSTACK_RELOCATE */
      /* Extend the stack our own way.  */
      if (YYMAXDEPTH <= yystacksize)
        YYNOMEM;
      yystacksize *= 2;
      if (YYMAXDEPTH < yystacksize)
        yystacksize = YYMAXDEPTH;

      {
        yy_state_t *yyss1 = yyss;
        union yyalloc *yyptr =
          YY_CAST (union yyalloc *,
                   YYSTACK_ALLOC (YY_CAST (YYSIZE_T, YYSTACK_BYTES (yystacksize))));
        if (! yyptr)
          YYNOMEM;
        YYSTACK_RELOCATE (yyss_alloc, yyss);
        YYSTACK_RELOCATE (yyvs_alloc, yyvs);
#  undef YYSTACK_RELOCATE
        if (yyss1 != yyssa)
          YYSTACK_FREE (yyss1);
      }
# endif

      yyssp = yyss + yysize - 1;
      yyvsp = yyvs + yysize - 1;

      YY_IGNORE_USELESS_CAST_BEGIN
      YYDPRINTF ((stderr, "Stack size increased to %ld\n",
                  YY_CAST (long, yystacksize)));
      YY_IGNORE_USELESS_CAST_END

      if (yyss + yystacksize - 1 <= yyssp)
        YYABORT;
    }
#endif /* !defined yyoverflow && !defined YYSTACK_RELOCATE */


  if (yystate == YYFINAL)
    YYACCEPT;

  goto yybackup;


/*-----------.
| yybackup.  |
`-----------*/
yybackup:
  /* Do appropriate processing given the current state.  Read a
     lookahead token if we need one and don't already have one.  */

  /* First try to decide what to do without reference to lookahead token.  */
  yyn = yypact[yystate];
  if (yypact_value_is_default (yyn))
    goto yydefault;

  /* Not known => get a lookahead token if don't already have one.  */

  /* YYCHAR is either empty, or end-of-input, or a valid lookahead.  */
  if (yychar == YYEMPTY)
    {
      YYDPRINTF ((stderr, "Reading a token\n"));
      yychar = yylex ();
    }

  if (yychar <= YYEOF)
    {
      yychar = YYEOF;
      yytoken = YYSYMBOL_YYEOF;
      YYDPRINTF ((stderr, "Now at end of input.\n"));
    }
  else if (yychar == YYerror)
    {
      /* The scanner already issued an error message, process directly
         to error recovery.  But do not keep the error token as
         lookahead, it is too special and may lead us to an endless
         loop in error recovery. */
      yychar = YYUNDEF;
      yytoken = YYSYMBOL_YYerror;
      goto yyerrlab1;
    }
  else
    {
      yytoken = YYTRANSLATE (yychar);
      YY_SYMBOL_PRINT ("Next token is", yytoken, &yylval, &yylloc);
    }

  /* If the proper action on seeing token YYTOKEN is to reduce or to
     detect an error, take that action.  */
  yyn += yytoken;
  if (yyn < 0 || YYLAST < yyn || yycheck[yyn] != yytoken)
    goto yydefault;
  yyn = yytable[yyn];
  if (yyn <= 0)
    {
      if (yytable_value_is_error (yyn))
        goto yyerrlab;
      yyn = -yyn;
      goto yyreduce;
    }

  /* Count tokens shifted since error; after three, turn off error
     status.  */
  if (yyerrstatus)
    yyerrstatus--;

  /* Shift the lookahead token.  */
  YY_SYMBOL_PRINT ("Shifting", yytoken, &yylval, &yylloc);
  yystate = yyn;
  YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
  *++yyvsp = yylval;
  YY_IGNORE_MAYBE_UNINITIALIZED_END

  /* Discard the shifted token.  */
  yychar = YYEMPTY;
  goto yynewstate;


/*-----------------------------------------------------------.
| yydefault -- do the default action for the current state.  |
`-----------------------------------------------------------*/
yydefault:
  yyn = yydefact[yystate];
  if (yyn == 0)
    goto yyerrlab;
  goto yyreduce;


/*-----------------------------.
| yyreduce -- do a reduction.  |
`-----------------------------*/
yyreduce:
  /* yyn is the number of a rule to reduce with.  */
  yylen = yyr2[yyn];

  /* If YYLEN is nonzero, implement the default value of the action:
     '$$ = $1'.

     Otherwise, the following line sets YYVAL to garbage.
     This behavior is undocumented and Bison
     users should not rely upon it.  Assigning to YYVAL
     unconditionally makes the parser a bit smaller, and it avoids a
     GCC warning that YYVAL may be used uninitialized.  */
  yyval = yyvsp[1-yylen];


  YY_REDUCE_PRINT (yyn);
  switch (yyn)
    {
  case 2: /* start: START_KFILE kotlinFile  */
#line 238 "k0gram.y"
                                                                        { root = (yyvsp[0].node);  currentNode = (yyvsp[0].node); }
#line 2066 "k0gram.tab.c"
    break;

  case 3: /* start: START_SCRIPT script  */
#line 239 "k0gram.y"
                                                                        { root = (yyvsp[0].node);  currentNode = (yyvsp[0].node); }
#line 2072 "k0gram.tab.c"
    break;

  case 4: /* kotlinFile: importHeader topLevelObjects  */
#line 243 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(KFILE, "kotlin_file", 2, (yyvsp[-1].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2078 "k0gram.tab.c"
    break;

  case 5: /* kotlinFile: importHeader  */
#line 244 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 2084 "k0gram.tab.c"
    break;

  case 6: /* kotlinFile: topLevelObjects  */
#line 245 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(KFILE, "kotlin_file", 1, (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2090 "k0gram.tab.c"
    break;

  case 7: /* script: importHeader scriptStatements $end  */
#line 249 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(SCRIPT, "script", 2, (yyvsp[-2].node), (yyvsp[-1].node));  currentNode = (yyval.node); }
#line 2096 "k0gram.tab.c"
    break;

  case 8: /* script: importHeader $end  */
#line 250 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[-1].node);  currentNode = (yyval.node); }
#line 2102 "k0gram.tab.c"
    break;

  case 9: /* script: scriptStatements $end  */
#line 251 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[-1].node);  currentNode = (yyval.node); }
#line 2108 "k0gram.tab.c"
    break;

  case 10: /* script: $end  */
#line 252 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(EMPTY_FILE, "empty_file", 0);  currentNode = (yyval.node); }
#line 2114 "k0gram.tab.c"
    break;

  case 11: /* importHeader: importStatement  */
#line 256 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 2120 "k0gram.tab.c"
    break;

  case 12: /* importHeader: importHeader importStatement  */
#line 257 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(IMH_LIST, "import_header_list", 2, (yyvsp[-1].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2126 "k0gram.tab.c"
    break;

  case 13: /* importStatement: IMPORT identifier DOT MULT SEMICOLON  */
#line 261 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(IMSTMT_WILDCARD, "import_statement_w_wildcard", 1, (yyvsp[-3].node));  currentNode = (yyval.node); }
#line 2132 "k0gram.tab.c"
    break;

  case 14: /* importStatement: IMPORT identifier SEMICOLON  */
#line 262 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(IMSTMT, "import_statement", 1, (yyvsp[-1].node));  currentNode = (yyval.node); }
#line 2138 "k0gram.tab.c"
    break;

  case 15: /* scriptStatements: statement SEMICOLON  */
#line 266 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[-1].node);  currentNode = (yyval.node); }
#line 2144 "k0gram.tab.c"
    break;

  case 16: /* scriptStatements: scriptStatements statement SEMICOLON  */
#line 267 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(SSTMTS_LIST, "script_statements_list", 2, (yyvsp[-2].node), (yyvsp[-1].node));  currentNode = (yyval.node); }
#line 2150 "k0gram.tab.c"
    break;

  case 17: /* topLevelObjects: topLevelDeclaration  */
#line 271 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 2156 "k0gram.tab.c"
    break;

  case 18: /* topLevelObjects: topLevelObjects topLevelDeclaration  */
#line 272 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(TLO_LIST, "top_level_objects_list", 2, (yyvsp[-1].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2162 "k0gram.tab.c"
    break;

  case 19: /* topLevelDeclaration: declaration semis  */
#line 276 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[-1].node);  currentNode = (yyval.node); }
#line 2168 "k0gram.tab.c"
    break;

  case 20: /* topLevelDeclaration: constPropertyDeclaration semis  */
#line 277 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[-1].node);  currentNode = (yyval.node); }
#line 2174 "k0gram.tab.c"
    break;

  case 21: /* declaration: classDeclaration  */
#line 281 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 2180 "k0gram.tab.c"
    break;

  case 22: /* declaration: functionDeclaration  */
#line 282 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 2186 "k0gram.tab.c"
    break;

  case 23: /* declaration: propertyDeclaration  */
#line 283 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 2192 "k0gram.tab.c"
    break;

  case 24: /* classDeclaration: CLASS IDENTIFIER classDetails  */
#line 287 "k0gram.y"
                                                                     { (yyval.node) = make_tree_node(CLASSDECL, "class_declaration", 2, (yyvsp[-1].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2198 "k0gram.tab.c"
    break;

  case 25: /* classDeclaration: CLASS IDENTIFIER  */
#line 288 "k0gram.y"
                                                                  { (yyval.node) = make_tree_node(CLASSDECL_EMPTY, "class_declaration_empty", 1, (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2204 "k0gram.tab.c"
    break;

  case 26: /* classDetails: classParameters classBody  */
#line 292 "k0gram.y"
                                                                { (yyval.node) = make_tree_node(CLASSBODY_PARAMS, "class_body_w_parameters", 2, (yyvsp[-1].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2210 "k0gram.tab.c"
    break;

  case 27: /* classDetails: classBody  */
#line 293 "k0gram.y"
                                                               { (yyval.node) = make_tree_node(CLASSBODY, "class_body", 1, (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2216 "k0gram.tab.c"
    break;

  case 28: /* classBody: LCURL classMemberDeclarations semis RCURL  */
#line 297 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[-2].node);  currentNode = (yyval.node); }
#line 2222 "k0gram.tab.c"
    break;

  case 29: /* classBody: LCURL classMemberDeclarations RCURL  */
#line 298 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[-1].node);  currentNode = (yyval.node); }
#line 2228 "k0gram.tab.c"
    break;

  case 30: /* classBody: LCURL RCURL  */
#line 299 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(CLASSMEMDECLS_EMPTY, "class_member_declarations_empty", 2, (yyvsp[-1].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2234 "k0gram.tab.c"
    break;

  case 31: /* classParameters: LPAREN classParameterList COMMA RPAREN  */
#line 303 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[-2].node);  currentNode = (yyval.node); }
#line 2240 "k0gram.tab.c"
    break;

  case 32: /* classParameters: LPAREN classParameterList RPAREN  */
#line 304 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[-1].node);  currentNode = (yyval.node); }
#line 2246 "k0gram.tab.c"
    break;

  case 33: /* classParameters: LPAREN RPAREN  */
#line 305 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(CLASSPARAMS_EMPTY, "class_parameters_empty", 0);  currentNode = (yyval.node); }
#line 2252 "k0gram.tab.c"
    break;

  case 34: /* classParameterList: classParameter  */
#line 309 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 2258 "k0gram.tab.c"
    break;

  case 35: /* classParameterList: classParameterList COMMA classParameter  */
#line 310 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(CLASSPARAMS_LIST, "class_parameters_list", 2, (yyvsp[-2].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2264 "k0gram.tab.c"
    break;

  case 36: /* classParameter: VAL IDENTIFIER COLON type ASSIGNMENT expression  */
#line 314 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(CLASSPARAM_VAL_ASSN, "val_class_parameter_w_assignment", 3, (yyvsp[-4].node), (yyvsp[-2].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2270 "k0gram.tab.c"
    break;

  case 37: /* classParameter: VAR IDENTIFIER COLON type ASSIGNMENT expression  */
#line 315 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(CLASSPARAM_VAR_ASSN, "var_class_parameter_w_assignment", 3, (yyvsp[-4].node), (yyvsp[-2].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2276 "k0gram.tab.c"
    break;

  case 38: /* classParameter: VAL IDENTIFIER COLON type  */
#line 316 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(CLASSPARAM_VAL, "val_class_parameter", 2, (yyvsp[-2].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2282 "k0gram.tab.c"
    break;

  case 39: /* classParameter: VAR IDENTIFIER COLON type  */
#line 317 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(CLASSPARAM_VAR, "var_class_parameter", 2, (yyvsp[-2].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2288 "k0gram.tab.c"
    break;

  case 40: /* classParameter: IDENTIFIER COLON type ASSIGNMENT expression  */
#line 318 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(CLASSPARAM_ASSN, "class_parameter_w_assignment", 3, (yyvsp[-4].node), (yyvsp[-2].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2294 "k0gram.tab.c"
    break;

  case 41: /* classParameter: IDENTIFIER COLON type  */
#line 319 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(CLASSPARAM, "class_parameter", 2, (yyvsp[-2].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2300 "k0gram.tab.c"
    break;

  case 42: /* classMemberDeclarations: classMemberDeclarations semis declaration  */
#line 323 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(CLASSMEMDECLS_LIST, "class_member_declarations_list", 2, (yyvsp[-2].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2306 "k0gram.tab.c"
    break;

  case 43: /* classMemberDeclarations: declaration  */
#line 324 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 2312 "k0gram.tab.c"
    break;

  case 44: /* functionValueParameters: LPAREN functionValueParamList COMMA RPAREN  */
#line 328 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[-2].node);  currentNode = (yyval.node); }
#line 2318 "k0gram.tab.c"
    break;

  case 45: /* functionValueParameters: LPAREN functionValueParamList RPAREN  */
#line 329 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[-1].node);  currentNode = (yyval.node); }
#line 2324 "k0gram.tab.c"
    break;

  case 46: /* functionValueParameters: LPAREN RPAREN  */
#line 330 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(FUNVALPARAMS_EMPTY, "function_value_parameters_empty", 0);  currentNode = (yyval.node); }
#line 2330 "k0gram.tab.c"
    break;

  case 47: /* functionValueParamList: functionValueParameter  */
#line 334 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 2336 "k0gram.tab.c"
    break;

  case 48: /* functionValueParamList: functionValueParamList COMMA functionValueParameter  */
#line 335 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(FUNVALPARAMS_LIST, "function_value_parameters_list", 2, (yyvsp[-2].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2342 "k0gram.tab.c"
    break;

  case 49: /* functionValueParameter: IDENTIFIER COLON type ASSIGNMENT expression  */
#line 339 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(FUNVALPARAM_ASSN, "function_value_parameter_w_assignment", 3, (yyvsp[-4].node), (yyvsp[-2].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2348 "k0gram.tab.c"
    break;

  case 50: /* functionValueParameter: IDENTIFIER COLON type  */
#line 340 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(FUNVALPARAM, "function_value_parameter", 2, (yyvsp[-2].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2354 "k0gram.tab.c"
    break;

  case 51: /* functionDeclaration: FUN IDENTIFIER functionDetails  */
#line 344 "k0gram.y"
                                                                           { (yyval.node) = make_tree_node(FUNDECL, "function_declaration", 2, (yyvsp[-1].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2360 "k0gram.tab.c"
    break;

  case 52: /* functionDetails: functionValueParameters COLON type functionBody  */
#line 348 "k0gram.y"
                                                                     { (yyval.node) = make_tree_node(FUNBODY_RETTYPE, "function_body_w_return_type", 3, (yyvsp[-3].node), (yyvsp[-1].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2366 "k0gram.tab.c"
    break;

  case 53: /* functionDetails: functionValueParameters functionBody  */
#line 349 "k0gram.y"
                                                                     { (yyval.node) = make_tree_node(FUNBODY, "function_body", 2, (yyvsp[-1].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2372 "k0gram.tab.c"
    break;

  case 54: /* functionDetails: functionValueParameters COLON type  */
#line 350 "k0gram.y"
                                                                     { (yyval.node) = make_tree_node(FUNBODY_EMPTY_RETTYPE, "function_body_empty_w_return_type", 2, (yyvsp[-2].node), (yyvsp[0].node)); currentNode = (yyval.node); }
#line 2378 "k0gram.tab.c"
    break;

  case 55: /* functionDetails: functionValueParameters  */
#line 351 "k0gram.y"
                                                                     { (yyval.node) = make_tree_node(FUNBODY_EMPTY, "function_body_empty", 1, (yyvsp[0].node)); }
#line 2384 "k0gram.tab.c"
    break;

  case 56: /* functionBody: block  */
#line 355 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 2390 "k0gram.tab.c"
    break;

  case 57: /* functionBody: ASSIGNMENT expression  */
#line 356 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(FUNBODY_ASSN, "function_body_assignment", 1, (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2396 "k0gram.tab.c"
    break;

  case 58: /* anyVariableDeclaration: IDENTIFIER COLON type  */
#line 360 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(VARDECL, "variable_declaration", 2, (yyvsp[-2].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2402 "k0gram.tab.c"
    break;

  case 59: /* anyVariableDeclaration: multiVariableDeclaration  */
#line 361 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 2408 "k0gram.tab.c"
    break;

  case 60: /* multiVariableDeclaration: LPAREN varDecList COMMA RPAREN  */
#line 365 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[-2].node);  currentNode = (yyval.node); }
#line 2414 "k0gram.tab.c"
    break;

  case 61: /* multiVariableDeclaration: LPAREN varDecList RPAREN  */
#line 366 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[-1].node);  currentNode = (yyval.node); }
#line 2420 "k0gram.tab.c"
    break;

  case 62: /* multiVariableDeclaration: LPAREN RPAREN  */
#line 367 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(VARDECL_MULTIPLE_EMPTY, "multivariable_declaration_empty", 0);  currentNode = (yyval.node); }
#line 2426 "k0gram.tab.c"
    break;

  case 63: /* varDecList: IDENTIFIER COLON type  */
#line 371 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(VARDECL, "variable_declaration", 2, (yyvsp[-2].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2432 "k0gram.tab.c"
    break;

  case 64: /* varDecList: varDecList COMMA IDENTIFIER COLON type  */
#line 372 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(VARDECL_MULTIPLE_LIST, "multivariable_declaration_list", 2, (yyvsp[-4].node), make_tree_node(VARDECL, "variable_declaration", 2, (yyvsp[-2].node), (yyvsp[0].node)));  currentNode = (yyval.node); }
#line 2438 "k0gram.tab.c"
    break;

  case 65: /* propertyDeclaration: VAL anyVariableDeclaration optionalInitializer  */
#line 376 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(PROPDECL_VAL, "val_property_declaration", 2, (yyvsp[-1].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2444 "k0gram.tab.c"
    break;

  case 66: /* propertyDeclaration: VAR anyVariableDeclaration optionalInitializer  */
#line 377 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(PROPDECL_VAR, "var_property_declaration", 2, (yyvsp[-1].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2450 "k0gram.tab.c"
    break;

  case 67: /* optionalInitializer: %empty  */
#line 381 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(EMPTY_INIT, "empty_initializer", 0);  currentNode = (yyval.node); }
#line 2456 "k0gram.tab.c"
    break;

  case 68: /* optionalInitializer: ASSIGNMENT expression  */
#line 382 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(INIT_ASSIGNMENT, "initializer_assignment", 1, (yyvsp[0].node)); currentNode = (yyval.node); }
#line 2462 "k0gram.tab.c"
    break;

  case 69: /* constPropertyDeclaration: CONST VAL anyVariableDeclaration ASSIGNMENT expression  */
#line 385 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(CONST_PROP_DECL, "const_property_declaration", 2, (yyvsp[-2].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2468 "k0gram.tab.c"
    break;

  case 70: /* type: parenIdentifier  */
#line 389 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(TYPE_USER, "user_type", 1, (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2474 "k0gram.tab.c"
    break;

  case 71: /* type: parenIdentifier typeArguments  */
#line 390 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(TYPE_USER_ARGS, "user_type_w_args", 2, (yyvsp[-1].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2480 "k0gram.tab.c"
    break;

  case 72: /* type: nullableType  */
#line 391 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 2486 "k0gram.tab.c"
    break;

  case 73: /* typeArguments: LANGLE typeList RANGLE  */
#line 395 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[-1].node);  currentNode = (yyval.node); }
#line 2492 "k0gram.tab.c"
    break;

  case 74: /* typeList: type  */
#line 399 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 2498 "k0gram.tab.c"
    break;

  case 75: /* typeList: typeList COMMA type  */
#line 400 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(TYPE_ARGUMENTS, "type_arguments", 2, (yyvsp[-2].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2504 "k0gram.tab.c"
    break;

  case 76: /* nullableType: identifier quests  */
#line 404 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(NTYPE_USER, "nullable_user_type", 1, (yyvsp[-1].node));  currentNode = (yyval.node); }
#line 2510 "k0gram.tab.c"
    break;

  case 77: /* nullableType: LPAREN type RPAREN quests  */
#line 405 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(NTYPE_PAREN, "nullable_user_type", 1, (yyvsp[-2].node));  currentNode = (yyval.node); }
#line 2516 "k0gram.tab.c"
    break;

  case 78: /* quests: quest  */
#line 409 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 2522 "k0gram.tab.c"
    break;

  case 79: /* quests: quests quest  */
#line 410 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(QUESTS_LIST, "question_marks_list", 2, (yyvsp[-1].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2528 "k0gram.tab.c"
    break;

  case 80: /* quest: QUEST_NO_WS  */
#line 414 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 2534 "k0gram.tab.c"
    break;

  case 81: /* quest: QUEST_WS  */
#line 415 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 2540 "k0gram.tab.c"
    break;

  case 82: /* statements: statements statement  */
#line 419 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(STMTS_LIST, "statements_list", 2, (yyvsp[-1].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2546 "k0gram.tab.c"
    break;

  case 83: /* statements: statement  */
#line 420 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 2552 "k0gram.tab.c"
    break;

  case 84: /* statementsWOptionalSemis: statements  */
#line 424 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 2558 "k0gram.tab.c"
    break;

  case 85: /* statementsWOptionalSemis: statements semis  */
#line 425 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[-1].node);  currentNode = (yyval.node); }
#line 2564 "k0gram.tab.c"
    break;

  case 88: /* statement: declaration semis_opt  */
#line 434 "k0gram.y"
                                                                                  { (yyval.node) = (yyvsp[-1].node);  currentNode = (yyval.node); }
#line 2570 "k0gram.tab.c"
    break;

  case 89: /* statement: assignment semis_opt  */
#line 435 "k0gram.y"
                                                                                  { (yyval.node) = (yyvsp[-1].node);  currentNode = (yyval.node); }
#line 2576 "k0gram.tab.c"
    break;

  case 90: /* statement: loopStatement semis_opt  */
#line 436 "k0gram.y"
                                                                                  { (yyval.node) = (yyvsp[-1].node);  currentNode = (yyval.node); }
#line 2582 "k0gram.tab.c"
    break;

  case 91: /* statement: expression semis_opt  */
#line 437 "k0gram.y"
                                                                                  { (yyval.node) = (yyvsp[-1].node);  currentNode = (yyval.node); }
#line 2588 "k0gram.tab.c"
    break;

  case 92: /* controlStructureBody: block  */
#line 441 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 2594 "k0gram.tab.c"
    break;

  case 93: /* controlStructureBody: block semis  */
#line 442 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[-1].node);  currentNode = (yyval.node); }
#line 2600 "k0gram.tab.c"
    break;

  case 94: /* controlStructureBody: statement semis  */
#line 443 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[-1].node);  currentNode = (yyval.node); }
#line 2606 "k0gram.tab.c"
    break;

  case 95: /* block: LCURL statementsWOptionalSemis RCURL  */
#line 447 "k0gram.y"
                                                                               { (yyval.node) = make_tree_node(BLOCK, "block", 1, (yyvsp[-1].node));  currentNode = (yyval.node); }
#line 2612 "k0gram.tab.c"
    break;

  case 96: /* block: LCURL RCURL  */
#line 448 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(BLOCK_EMPTY, "empty_block", 0);  currentNode = (yyval.node); }
#line 2618 "k0gram.tab.c"
    break;

  case 97: /* loopStatement: forStatement  */
#line 452 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 2624 "k0gram.tab.c"
    break;

  case 98: /* loopStatement: whileStatement  */
#line 453 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 2630 "k0gram.tab.c"
    break;

  case 99: /* loopStatement: doWhileStatement  */
#line 454 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 2636 "k0gram.tab.c"
    break;

  case 100: /* forStatement: forHeader controlStructureBody  */
#line 458 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(FOR_CSB, "for_statement", 2, (yyvsp[-1].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2642 "k0gram.tab.c"
    break;

  case 101: /* forStatement: forHeader  */
#line 459 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(FOR_EMPTY, "for_statement_empty", 1, (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2648 "k0gram.tab.c"
    break;

  case 102: /* forHeader: FOR LPAREN anyVariableDeclaration IN expression RPAREN  */
#line 463 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(FORHEADER, "for_header", 2, (yyvsp[-3].node), (yyvsp[-1].node));  currentNode = (yyval.node); }
#line 2654 "k0gram.tab.c"
    break;

  case 103: /* whileStatement: WHILE LPAREN expression RPAREN controlStructureBody  */
#line 467 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(WHILE_CSB, "while_statement", 2, (yyvsp[-2].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2660 "k0gram.tab.c"
    break;

  case 104: /* whileStatement: WHILE LPAREN expression RPAREN SEMICOLON  */
#line 468 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(WHILE_SEMI, "while_statement_only_semicolon", 1, (yyvsp[-2].node));  currentNode = (yyval.node); }
#line 2666 "k0gram.tab.c"
    break;

  case 105: /* doWhileStatement: DO controlStructureBody WHILE LPAREN expression RPAREN  */
#line 472 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(DOWHILE_CSB, "do_while_statement", 2, (yyvsp[-4].node), (yyvsp[-1].node));  currentNode = (yyval.node); }
#line 2672 "k0gram.tab.c"
    break;

  case 106: /* doWhileStatement: DO WHILE LPAREN expression RPAREN  */
#line 473 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(DOWHILE, "do_nothing_while_statement", 1, (yyvsp[-1].node));  currentNode = (yyval.node); }
#line 2678 "k0gram.tab.c"
    break;

  case 107: /* assignment: postfixUnaryExpression assignableSuffix ASSIGNMENT expression  */
#line 477 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(ASSN_EXPR, "assignment_of_expression", 3, (yyvsp[-3].node), (yyvsp[-2].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2684 "k0gram.tab.c"
    break;

  case 108: /* assignment: parenAssignablePostfixExpression ASSIGNMENT expression  */
#line 478 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(ASSN_EXPR_PAREN, "assignment_of_expression_w_parentheses", 2, (yyvsp[-2].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2690 "k0gram.tab.c"
    break;

  case 109: /* assignment: parenIdentifier ASSIGNMENT expression  */
#line 479 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(ASSN_ID, "assignment_of_identifier", 2, (yyvsp[-2].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2696 "k0gram.tab.c"
    break;

  case 110: /* assignment: postfixUnaryExpression assignmentAndOperator expression  */
#line 480 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(ASSN_WOP, "assignment_w_operator", 3, (yyvsp[-2].node), (yyvsp[-1].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2702 "k0gram.tab.c"
    break;

  case 111: /* semis: SEMICOLON  */
#line 484 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 2708 "k0gram.tab.c"
    break;

  case 112: /* semis: semis SEMICOLON  */
#line 485 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(SEMIS_LIST, "semicolons_list", 1, (yyvsp[-1].node));  currentNode = (yyval.node); }
#line 2714 "k0gram.tab.c"
    break;

  case 113: /* expression: expression DISJ expression  */
#line 489 "k0gram.y"
                                                                                  { (yyval.node) = make_tree_node(EXPR_DISJ, "or_expression", 2, (yyvsp[-2].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2720 "k0gram.tab.c"
    break;

  case 114: /* expression: expression CONJ expression  */
#line 490 "k0gram.y"
                                                                                  { (yyval.node) = make_tree_node(EXPR_CONJ, "and_expression", 2, (yyvsp[-2].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2726 "k0gram.tab.c"
    break;

  case 115: /* expression: expression equalityOperator expression  */
#line 491 "k0gram.y"
                                                                                  { (yyval.node) = make_tree_node(EXPR_EQ, "equality_expression", 3, (yyvsp[-2].node), (yyvsp[-1].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2732 "k0gram.tab.c"
    break;

  case 116: /* expression: expression comparisonOperator expression  */
#line 492 "k0gram.y"
                                                                                    { (yyval.node) = make_tree_node(EXPR_COMP, "comparison_expression", 3, (yyvsp[-2].node), (yyvsp[-1].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2738 "k0gram.tab.c"
    break;

  case 117: /* expression: expression IN expression  */
#line 493 "k0gram.y"
                                                                                { (yyval.node) = make_tree_node(EXPR_IN, "in_expression", 2, (yyvsp[-2].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2744 "k0gram.tab.c"
    break;

  case 118: /* expression: expression QUEST_NO_WS COLON expression  */
#line 494 "k0gram.y"
                                                                                         { (yyval.node) = make_tree_node(EXPR_ELVIS, "elvis_expression", 2, (yyvsp[-3].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2750 "k0gram.tab.c"
    break;

  case 119: /* expression: expression rangeOperator expression  */
#line 495 "k0gram.y"
                                                                                   { (yyval.node) = make_tree_node(EXPR_RANGE, "range_expression", 3, (yyvsp[-2].node), (yyvsp[-1].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2756 "k0gram.tab.c"
    break;

  case 120: /* expression: expression additiveOperator expression  */
#line 496 "k0gram.y"
                                                                                 { (yyval.node) = make_tree_node(EXPR_ADD, "add_expression", 3, (yyvsp[-2].node), (yyvsp[-1].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2762 "k0gram.tab.c"
    break;

  case 121: /* expression: expression multiplicativeOperator expression  */
#line 497 "k0gram.y"
                                                                                  { (yyval.node) = make_tree_node(EXPR_MULT, "multiply_expression", 3, (yyvsp[-2].node), (yyvsp[-1].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2768 "k0gram.tab.c"
    break;

  case 122: /* expression: prefixUnaryExpression  */
#line 498 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 2774 "k0gram.tab.c"
    break;

  case 123: /* prefixUnaryExpression: prefixUnaryOperator prefixUnaryExpression  */
#line 502 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(PREFIXEXP, "prefix_expression", 2, (yyvsp[-1].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2780 "k0gram.tab.c"
    break;

  case 124: /* prefixUnaryExpression: postfixUnaryExpression  */
#line 503 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 2786 "k0gram.tab.c"
    break;

  case 125: /* postfixUnaryExpression: primaryExpression  */
#line 507 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 2792 "k0gram.tab.c"
    break;

  case 126: /* postfixUnaryExpression: postfixUnaryExpression postfixUnaryOperator  */
#line 508 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(POSTFIXEXP, "postfix_expression", 2, (yyvsp[-1].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2798 "k0gram.tab.c"
    break;

  case 127: /* postfixUnaryExpression: postfixUnaryExpression assignableSuffix  */
#line 509 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(POSTFIXEXP_ASSNBL, "assignable_postfix_expression", 2, (yyvsp[-1].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2804 "k0gram.tab.c"
    break;

  case 128: /* postfixUnaryExpression: postfixUnaryExpression valueArguments  */
#line 510 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(FUNCALL, "function_call", 2, (yyvsp[-1].node), (yyvsp[0].node)); currentNode = (yyval.node); }
#line 2810 "k0gram.tab.c"
    break;

  case 129: /* rangeOperator: RANGE  */
#line 514 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 2816 "k0gram.tab.c"
    break;

  case 130: /* rangeOperator: RANGE LANGLE  */
#line 515 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(RANGEUNTIL, "range_until", 2, (yyvsp[-1].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2822 "k0gram.tab.c"
    break;

  case 131: /* parenAssignablePostfixExpression: LPAREN postfixUnaryExpression assignableSuffix RPAREN  */
#line 519 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(PARENASSNEXP, "parenthesized_assignable_postfix_expression", 2, (yyvsp[-2].node), (yyvsp[-1].node));  currentNode = (yyval.node); }
#line 2828 "k0gram.tab.c"
    break;

  case 132: /* parenAssignablePostfixExpression: LPAREN parenAssignablePostfixExpression RPAREN  */
#line 520 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[-1].node);  currentNode = (yyval.node); }
#line 2834 "k0gram.tab.c"
    break;

  case 133: /* parenIdentifier: identifier  */
#line 524 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 2840 "k0gram.tab.c"
    break;

  case 134: /* parenIdentifier: LPAREN parenIdentifier RPAREN  */
#line 525 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[-1].node);  currentNode = (yyval.node); }
#line 2846 "k0gram.tab.c"
    break;

  case 135: /* assignableSuffix: indexingSuffix  */
#line 529 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 2852 "k0gram.tab.c"
    break;

  case 136: /* assignableSuffix: navigationSuffix  */
#line 530 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 2858 "k0gram.tab.c"
    break;

  case 137: /* indexingSuffix: LSQUARE expressionList RSQUARE  */
#line 534 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(INDEXSUFF, "indexing_suffix", 1, (yyvsp[-1].node));  currentNode = (yyval.node); }
#line 2864 "k0gram.tab.c"
    break;

  case 138: /* indexingSuffix: LSQUARE RSQUARE  */
#line 535 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(INDEXSUFF_EMPTY, "indexing_suffix_empty", 0);  currentNode = (yyval.node); }
#line 2870 "k0gram.tab.c"
    break;

  case 139: /* navigationSuffix: memberAccessOperator IDENTIFIER  */
#line 539 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(NAVSUFF_ID, "navigation_suffix_w_identifier", 2, (yyvsp[-1].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2876 "k0gram.tab.c"
    break;

  case 140: /* navigationSuffix: memberAccessOperator LPAREN expression RPAREN  */
#line 540 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(NAVSUFF_PARENEXP, "navigation_suffix_w_parenthesized_expression", 2, (yyvsp[-3].node), (yyvsp[-1].node));  currentNode = (yyval.node); }
#line 2882 "k0gram.tab.c"
    break;

  case 141: /* valueArguments: LPAREN valueArgList COMMA RPAREN  */
#line 544 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[-2].node);  currentNode = (yyval.node); }
#line 2888 "k0gram.tab.c"
    break;

  case 142: /* valueArguments: LPAREN valueArgList RPAREN  */
#line 545 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[-1].node);  currentNode = (yyval.node); }
#line 2894 "k0gram.tab.c"
    break;

  case 143: /* valueArguments: LPAREN RPAREN  */
#line 546 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(VALARGS_EMPTY, "value_arguments_empty", 0);  currentNode = (yyval.node); }
#line 2900 "k0gram.tab.c"
    break;

  case 144: /* valueArgList: valueArgument  */
#line 550 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 2906 "k0gram.tab.c"
    break;

  case 145: /* valueArgList: valueArgList COMMA valueArgument  */
#line 551 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(VALARGS_LIST, "value_arguments_list", 2, (yyvsp[-2].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2912 "k0gram.tab.c"
    break;

  case 146: /* valueArgument: IDENTIFIER ASSIGNMENT MULT expression  */
#line 555 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(VALARG_SPREAD_ASSN, "value_argument_w_spread_and_assignment", 2, (yyvsp[-3].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2918 "k0gram.tab.c"
    break;

  case 147: /* valueArgument: IDENTIFIER ASSIGNMENT expression  */
#line 556 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(VALARG_ASSN, "value_argument_w_assignment", 2, (yyvsp[-2].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2924 "k0gram.tab.c"
    break;

  case 148: /* valueArgument: MULT expression  */
#line 557 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(VALARG_SPREAD, "value_argument_w_spread", 1, (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2930 "k0gram.tab.c"
    break;

  case 149: /* valueArgument: expression  */
#line 558 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 2936 "k0gram.tab.c"
    break;

  case 150: /* primaryExpression: LPAREN expression RPAREN  */
#line 562 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[-1].node);  currentNode = (yyval.node); }
#line 2942 "k0gram.tab.c"
    break;

  case 151: /* primaryExpression: parenIdentifier  */
#line 563 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 2948 "k0gram.tab.c"
    break;

  case 152: /* primaryExpression: literalConstant  */
#line 564 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 2954 "k0gram.tab.c"
    break;

  case 153: /* primaryExpression: stringLiteral  */
#line 565 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 2960 "k0gram.tab.c"
    break;

  case 154: /* primaryExpression: collectionLiteral  */
#line 566 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 2966 "k0gram.tab.c"
    break;

  case 155: /* primaryExpression: THIS  */
#line 567 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 2972 "k0gram.tab.c"
    break;

  case 156: /* primaryExpression: ifExpression  */
#line 568 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 2978 "k0gram.tab.c"
    break;

  case 157: /* primaryExpression: whenExpression  */
#line 569 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 2984 "k0gram.tab.c"
    break;

  case 158: /* primaryExpression: jumpExpression  */
#line 570 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 2990 "k0gram.tab.c"
    break;

  case 159: /* collectionLiteral: LSQUARE expressionList RSQUARE  */
#line 574 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(COLLECTION, "collection", 1, (yyvsp[-1].node));  currentNode = (yyval.node); }
#line 2996 "k0gram.tab.c"
    break;

  case 160: /* collectionLiteral: LSQUARE expressionList COMMA RSQUARE  */
#line 575 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(COLLECTION, "collection", 1, (yyvsp[-2].node));  currentNode = (yyval.node); }
#line 3002 "k0gram.tab.c"
    break;

  case 161: /* collectionLiteral: LSQUARE RSQUARE  */
#line 576 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(COLLECTION_EMPTY, "collection_empty", 0);  currentNode = (yyval.node); }
#line 3008 "k0gram.tab.c"
    break;

  case 162: /* expressionList: expressionList COMMA expression  */
#line 580 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(EXPRLIST, "expression_list", 2, (yyvsp[-2].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 3014 "k0gram.tab.c"
    break;

  case 163: /* expressionList: expression  */
#line 581 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 3020 "k0gram.tab.c"
    break;

  case 164: /* literalConstant: BooleanLiteral  */
#line 585 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 3026 "k0gram.tab.c"
    break;

  case 165: /* literalConstant: IntegerLiteral  */
#line 586 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 3032 "k0gram.tab.c"
    break;

  case 166: /* literalConstant: HexLiteral  */
#line 587 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 3038 "k0gram.tab.c"
    break;

  case 167: /* literalConstant: BinLiteral  */
#line 588 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 3044 "k0gram.tab.c"
    break;

  case 168: /* literalConstant: CharacterLiteral  */
#line 589 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 3050 "k0gram.tab.c"
    break;

  case 169: /* literalConstant: RealLiteral  */
#line 590 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 3056 "k0gram.tab.c"
    break;

  case 170: /* literalConstant: NullLiteral  */
#line 591 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 3062 "k0gram.tab.c"
    break;

  case 171: /* stringLiteral: lineStringLiteral  */
#line 595 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 3068 "k0gram.tab.c"
    break;

  case 172: /* stringLiteral: multiLineStringLiteral  */
#line 596 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 3074 "k0gram.tab.c"
    break;

  case 173: /* lineStringLiteral: QUOTE_OPEN lineStringContents QUOTE_CLOSE  */
#line 600 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[-1].node);  currentNode = (yyval.node); }
#line 3080 "k0gram.tab.c"
    break;

  case 174: /* lineStringLiteral: QUOTE_OPEN QUOTE_CLOSE  */
#line 601 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(STR_EMPTY, "string_empty", 0);  currentNode = (yyval.node); }
#line 3086 "k0gram.tab.c"
    break;

  case 175: /* lineStringContents: lineStringContent  */
#line 605 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 3092 "k0gram.tab.c"
    break;

  case 176: /* lineStringContents: lineStringContents lineStringContent  */
#line 606 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(STR_LIST, "string_list", 2, (yyvsp[-1].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 3098 "k0gram.tab.c"
    break;

  case 177: /* multiLineStringLiteral: TRIPLE_QUOTE_OPEN multilineStringContents TRIPLE_QUOTE_CLOSE  */
#line 610 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[-1].node);  currentNode = (yyval.node); }
#line 3104 "k0gram.tab.c"
    break;

  case 178: /* multiLineStringLiteral: TRIPLE_QUOTE_OPEN TRIPLE_QUOTE_CLOSE  */
#line 611 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(STR_EMPTY, "string_empty", 0);  currentNode = (yyval.node); }
#line 3110 "k0gram.tab.c"
    break;

  case 179: /* multilineStringContents: MultiLineStrText  */
#line 615 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 3116 "k0gram.tab.c"
    break;

  case 180: /* multilineStringContents: multilineStringContents MultiLineStrText  */
#line 616 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(STR_LIST, "string_list", 2, (yyvsp[-1].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 3122 "k0gram.tab.c"
    break;

  case 181: /* lineStringContent: LineStrText  */
#line 620 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 3128 "k0gram.tab.c"
    break;

  case 182: /* lineStringContent: LineStrEscapedChar  */
#line 621 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 3134 "k0gram.tab.c"
    break;

  case 183: /* ifExpression: IF LPAREN expression RPAREN ifBody  */
#line 625 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(IFEXPR, "if_expression", 2, (yyvsp[-2].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 3140 "k0gram.tab.c"
    break;

  case 184: /* ifBody: controlStructureBody  */
#line 629 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(IFBODY_CSB, "if_body", 1, (yyvsp[0].node));  currentNode = (yyval.node); }
#line 3146 "k0gram.tab.c"
    break;

  case 185: /* ifBody: SEMICOLON  */
#line 630 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(IFBODY_EMPTY, "if_body_empty", 0);  currentNode = (yyval.node); }
#line 3152 "k0gram.tab.c"
    break;

  case 186: /* ifBody: controlStructureBody elseExpression  */
#line 631 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(IFBODY_CSB_ELSE, "if_body_w_else", 2, (yyvsp[-1].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 3158 "k0gram.tab.c"
    break;

  case 187: /* ifBody: controlStructureBody SEMICOLON elseExpression  */
#line 632 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(IFBODY_CSB_ELSE, "if_body_w_else", 2, (yyvsp[-2].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 3164 "k0gram.tab.c"
    break;

  case 188: /* ifBody: SEMICOLON elseExpression  */
#line 633 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 3170 "k0gram.tab.c"
    break;

  case 189: /* ifBody: elseExpression  */
#line 634 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 3176 "k0gram.tab.c"
    break;

  case 190: /* elseExpression: ELSE controlStructureBody  */
#line 638 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(ELSE_CSB, "else_w_ctrl_structure_body", 1, (yyvsp[0].node));  currentNode = (yyval.node); }
#line 3182 "k0gram.tab.c"
    break;

  case 191: /* elseExpression: ELSE SEMICOLON  */
#line 639 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(ELSE_SEMI, "else_w_semicolon", 0);  currentNode = (yyval.node); }
#line 3188 "k0gram.tab.c"
    break;

  case 192: /* whenSubject: LPAREN VAL IDENTIFIER COLON type ASSIGNMENT expression RPAREN  */
#line 643 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(WHENSUB_VAL, "when_subject_w_val", 3, (yyvsp[-5].node), (yyvsp[-3].node), (yyvsp[-1].node));  currentNode = (yyval.node); }
#line 3194 "k0gram.tab.c"
    break;

  case 193: /* whenSubject: LPAREN expression RPAREN  */
#line 644 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(WHENSUB, "when_subject", 1, (yyvsp[-1].node));  currentNode = (yyval.node); }
#line 3200 "k0gram.tab.c"
    break;

  case 194: /* whenExpression: WHEN whenSubject whenBody  */
#line 648 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(WHENEXPR_WSUB, "when_expression_w_subject", 2, (yyvsp[-1].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 3206 "k0gram.tab.c"
    break;

  case 195: /* whenExpression: WHEN whenBody  */
#line 649 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(WHENEXPR, "when_expression", 1, (yyvsp[0].node));  currentNode = (yyval.node); }
#line 3212 "k0gram.tab.c"
    break;

  case 196: /* whenBody: LCURL whenEntries RCURL  */
#line 653 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[-1].node);  currentNode = (yyval.node); }
#line 3218 "k0gram.tab.c"
    break;

  case 197: /* whenBody: LCURL RCURL  */
#line 654 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(WHENENTRIES_EMPTY, "when_entries_empty", 0);  currentNode = (yyval.node); }
#line 3224 "k0gram.tab.c"
    break;

  case 198: /* whenEntries: whenEntry  */
#line 658 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 3230 "k0gram.tab.c"
    break;

  case 199: /* whenEntries: whenEntries whenEntry  */
#line 659 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(WHENENTRIES_LIST, "when_entries_list", 2, (yyvsp[-1].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 3236 "k0gram.tab.c"
    break;

  case 200: /* whenEntry: whenConditions COMMA whenEntryResult  */
#line 663 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(WHENENTRY_CONDS, "when_entry_w_conditions", 2, (yyvsp[-2].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 3242 "k0gram.tab.c"
    break;

  case 201: /* whenEntry: whenConditions whenEntryResult  */
#line 664 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(WHENENTRY_CONDS, "when_entry_w_conditions", 2, (yyvsp[-1].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 3248 "k0gram.tab.c"
    break;

  case 202: /* whenEntry: ELSE whenEntryResult  */
#line 665 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(WHENENTRY_ELSE, "when_entry_else", 1, (yyvsp[0].node));  currentNode = (yyval.node); }
#line 3254 "k0gram.tab.c"
    break;

  case 203: /* whenEntryResult: ARROW controlStructureBody SEMICOLON  */
#line 669 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(WHENENTRYRES, "when_entry_result", 1, (yyvsp[-1].node));  currentNode = (yyval.node); }
#line 3260 "k0gram.tab.c"
    break;

  case 204: /* whenEntryResult: ARROW controlStructureBody  */
#line 670 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(WHENENTRYRES, "when_entry_result", 1, (yyvsp[0].node));  currentNode = (yyval.node); }
#line 3266 "k0gram.tab.c"
    break;

  case 205: /* whenConditions: whenCondition  */
#line 674 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 3272 "k0gram.tab.c"
    break;

  case 206: /* whenConditions: whenConditions COMMA whenCondition  */
#line 675 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(WHENCONDS_LIST, "when_conditions_list", 2, (yyvsp[-2].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 3278 "k0gram.tab.c"
    break;

  case 207: /* whenCondition: expression  */
#line 679 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(WHENCOND_EXPR, "when_condition_expression", 1, (yyvsp[0].node));  currentNode = (yyval.node); }
#line 3284 "k0gram.tab.c"
    break;

  case 208: /* whenCondition: IN expression  */
#line 680 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(WHENCOND_INEXPR, "when_condition_in_expression", 1, (yyvsp[0].node));  currentNode = (yyval.node); }
#line 3290 "k0gram.tab.c"
    break;

  case 209: /* jumpExpression: RETURN  */
#line 684 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 3296 "k0gram.tab.c"
    break;

  case 210: /* jumpExpression: RETURN expression  */
#line 685 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(RETURN_EXPR, "jump_return_expression", 1, (yyvsp[0].node));  currentNode = (yyval.node); }
#line 3302 "k0gram.tab.c"
    break;

  case 211: /* jumpExpression: CONTINUE  */
#line 686 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 3308 "k0gram.tab.c"
    break;

  case 212: /* jumpExpression: BREAK  */
#line 687 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 3314 "k0gram.tab.c"
    break;

  case 213: /* assignmentAndOperator: ADD_ASSIGNMENT  */
#line 691 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 3320 "k0gram.tab.c"
    break;

  case 214: /* assignmentAndOperator: SUB_ASSIGNMENT  */
#line 692 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 3326 "k0gram.tab.c"
    break;

  case 215: /* assignmentAndOperator: MULT_ASSIGNMENT  */
#line 693 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 3332 "k0gram.tab.c"
    break;

  case 216: /* assignmentAndOperator: DIV_ASSIGNMENT  */
#line 694 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 3338 "k0gram.tab.c"
    break;

  case 217: /* assignmentAndOperator: MOD_ASSIGNMENT  */
#line 695 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 3344 "k0gram.tab.c"
    break;

  case 218: /* equalityOperator: EXCL_EQ  */
#line 699 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 3350 "k0gram.tab.c"
    break;

  case 219: /* equalityOperator: EXCL_EQEQ  */
#line 700 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 3356 "k0gram.tab.c"
    break;

  case 220: /* equalityOperator: EQEQ  */
#line 701 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 3362 "k0gram.tab.c"
    break;

  case 221: /* equalityOperator: EQEQEQ  */
#line 702 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 3368 "k0gram.tab.c"
    break;

  case 222: /* comparisonOperator: LANGLE  */
#line 706 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 3374 "k0gram.tab.c"
    break;

  case 223: /* comparisonOperator: RANGLE  */
#line 707 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 3380 "k0gram.tab.c"
    break;

  case 224: /* comparisonOperator: LE  */
#line 708 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 3386 "k0gram.tab.c"
    break;

  case 225: /* comparisonOperator: GE  */
#line 709 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 3392 "k0gram.tab.c"
    break;

  case 226: /* additiveOperator: ADD  */
#line 713 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 3398 "k0gram.tab.c"
    break;

  case 227: /* additiveOperator: SUB  */
#line 714 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 3404 "k0gram.tab.c"
    break;

  case 228: /* multiplicativeOperator: MULT  */
#line 718 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 3410 "k0gram.tab.c"
    break;

  case 229: /* multiplicativeOperator: DIV  */
#line 719 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 3416 "k0gram.tab.c"
    break;

  case 230: /* multiplicativeOperator: MOD  */
#line 720 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 3422 "k0gram.tab.c"
    break;

  case 231: /* prefixUnaryOperator: SUB  */
#line 724 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(PREFIX_NEG, "prefix_neg", 1, (yyvsp[0].node));  currentNode = (yyval.node); }
#line 3428 "k0gram.tab.c"
    break;

  case 232: /* prefixUnaryOperator: ADD  */
#line 725 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(PREFIX_POS, "prefix_pos", 1, (yyvsp[0].node));  currentNode = (yyval.node); }
#line 3434 "k0gram.tab.c"
    break;

  case 233: /* prefixUnaryOperator: excl  */
#line 726 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(PREFIX_NOT, "prefix_not", 1, (yyvsp[0].node));  currentNode = (yyval.node); }
#line 3440 "k0gram.tab.c"
    break;

  case 234: /* postfixUnaryOperator: INCR  */
#line 730 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 3446 "k0gram.tab.c"
    break;

  case 235: /* postfixUnaryOperator: DECR  */
#line 731 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 3452 "k0gram.tab.c"
    break;

  case 236: /* postfixUnaryOperator: EXCL_NO_WS excl  */
#line 732 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(POSTFIX_EXCLEXCL, "postfix_exclexcl", 2, (yyvsp[-1].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 3458 "k0gram.tab.c"
    break;

  case 237: /* excl: EXCL_NO_WS  */
#line 736 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 3464 "k0gram.tab.c"
    break;

  case 238: /* excl: EXCL_WS  */
#line 737 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 3470 "k0gram.tab.c"
    break;

  case 239: /* memberAccessOperator: DOT  */
#line 741 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(ACCESS_DOT, "access_dot", 0);  currentNode = (yyval.node); }
#line 3476 "k0gram.tab.c"
    break;

  case 240: /* memberAccessOperator: safeNav  */
#line 742 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 3482 "k0gram.tab.c"
    break;

  case 241: /* safeNav: QUEST_NO_WS DOT  */
#line 746 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(SAFENAV, "safenav", 0);  currentNode = (yyval.node); }
#line 3488 "k0gram.tab.c"
    break;

  case 242: /* identifier: IDENTIFIER  */
#line 750 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 3494 "k0gram.tab.c"
    break;

  case 243: /* identifier: identifier DOT IDENTIFIER  */
#line 751 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(ID_COMPOSITE, "identifier_composite", 2, (yyvsp[-2].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 3500 "k0gram.tab.c"
    break;


#line 3504 "k0gram.tab.c"

      default: break;
    }
  /* User semantic actions sometimes alter yychar, and that requires
     that yytoken be updated with the new translation.  We take the
     approach of translating immediately before every use of yytoken.
     One alternative is translating here after every semantic action,
     but that translation would be missed if the semantic action invokes
     YYABORT, YYACCEPT, or YYERROR immediately after altering yychar or
     if it invokes YYBACKUP.  In the case of YYABORT or YYACCEPT, an
     incorrect destructor might then be invoked immediately.  In the
     case of YYERROR or YYBACKUP, subsequent parser actions might lead
     to an incorrect destructor call or verbose syntax error message
     before the lookahead is translated.  */
  YY_SYMBOL_PRINT ("-> $$ =", YY_CAST (yysymbol_kind_t, yyr1[yyn]), &yyval, &yyloc);

  YYPOPSTACK (yylen);
  yylen = 0;

  *++yyvsp = yyval;

  /* Now 'shift' the result of the reduction.  Determine what state
     that goes to, based on the state we popped back to and the rule
     number reduced by.  */
  {
    const int yylhs = yyr1[yyn] - YYNTOKENS;
    const int yyi = yypgoto[yylhs] + *yyssp;
    yystate = (0 <= yyi && yyi <= YYLAST && yycheck[yyi] == *yyssp
               ? yytable[yyi]
               : yydefgoto[yylhs]);
  }

  goto yynewstate;


/*--------------------------------------.
| yyerrlab -- here on detecting error.  |
`--------------------------------------*/
yyerrlab:
  /* Make sure we have latest lookahead translation.  See comments at
     user semantic actions for why this is necessary.  */
  yytoken = yychar == YYEMPTY ? YYSYMBOL_YYEMPTY : YYTRANSLATE (yychar);
  /* If not already recovering from an error, report this error.  */
  if (!yyerrstatus)
    {
      ++yynerrs;
      yyerror (YY_("syntax error"));
    }

  if (yyerrstatus == 3)
    {
      /* If just tried and failed to reuse lookahead token after an
         error, discard it.  */

      if (yychar <= YYEOF)
        {
          /* Return failure if at end of input.  */
          if (yychar == YYEOF)
            YYABORT;
        }
      else
        {
          yydestruct ("Error: discarding",
                      yytoken, &yylval);
          yychar = YYEMPTY;
        }
    }

  /* Else will try to reuse lookahead token after shifting the error
     token.  */
  goto yyerrlab1;


/*---------------------------------------------------.
| yyerrorlab -- error raised explicitly by YYERROR.  |
`---------------------------------------------------*/
yyerrorlab:
  /* Pacify compilers when the user code never invokes YYERROR and the
     label yyerrorlab therefore never appears in user code.  */
  if (0)
    YYERROR;
  ++yynerrs;

  /* Do not reclaim the symbols of the rule whose action triggered
     this YYERROR.  */
  YYPOPSTACK (yylen);
  yylen = 0;
  YY_STACK_PRINT (yyss, yyssp);
  yystate = *yyssp;
  goto yyerrlab1;


/*-------------------------------------------------------------.
| yyerrlab1 -- common code for both syntax error and YYERROR.  |
`-------------------------------------------------------------*/
yyerrlab1:
  yyerrstatus = 3;      /* Each real token shifted decrements this.  */

  /* Pop stack until we find a state that shifts the error token.  */
  for (;;)
    {
      yyn = yypact[yystate];
      if (!yypact_value_is_default (yyn))
        {
          yyn += YYSYMBOL_YYerror;
          if (0 <= yyn && yyn <= YYLAST && yycheck[yyn] == YYSYMBOL_YYerror)
            {
              yyn = yytable[yyn];
              if (0 < yyn)
                break;
            }
        }

      /* Pop the current state because it cannot handle the error token.  */
      if (yyssp == yyss)
        YYABORT;


      yydestruct ("Error: popping",
                  YY_ACCESSING_SYMBOL (yystate), yyvsp);
      YYPOPSTACK (1);
      yystate = *yyssp;
      YY_STACK_PRINT (yyss, yyssp);
    }

  YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
  *++yyvsp = yylval;
  YY_IGNORE_MAYBE_UNINITIALIZED_END


  /* Shift the error token.  */
  YY_SYMBOL_PRINT ("Shifting", YY_ACCESSING_SYMBOL (yyn), yyvsp, yylsp);

  yystate = yyn;
  goto yynewstate;


/*-------------------------------------.
| yyacceptlab -- YYACCEPT comes here.  |
`-------------------------------------*/
yyacceptlab:
  yyresult = 0;
  goto yyreturnlab;


/*-----------------------------------.
| yyabortlab -- YYABORT comes here.  |
`-----------------------------------*/
yyabortlab:
  yyresult = 1;
  goto yyreturnlab;


/*-----------------------------------------------------------.
| yyexhaustedlab -- YYNOMEM (memory exhaustion) comes here.  |
`-----------------------------------------------------------*/
yyexhaustedlab:
  yyerror (YY_("memory exhausted"));
  yyresult = 2;
  goto yyreturnlab;


/*----------------------------------------------------------.
| yyreturnlab -- parsing is finished, clean up and return.  |
`----------------------------------------------------------*/
yyreturnlab:
  if (yychar != YYEMPTY)
    {
      /* Make sure we have latest lookahead translation.  See comments at
         user semantic actions for why this is necessary.  */
      yytoken = YYTRANSLATE (yychar);
      yydestruct ("Cleanup: discarding lookahead",
                  yytoken, &yylval);
    }
  /* Do not reclaim the symbols of the rule whose action triggered
     this YYABORT or YYACCEPT.  */
  YYPOPSTACK (yylen);
  YY_STACK_PRINT (yyss, yyssp);
  while (yyssp != yyss)
    {
      yydestruct ("Cleanup: popping",
                  YY_ACCESSING_SYMBOL (+*yyssp), yyvsp);
      YYPOPSTACK (1);
    }
#ifndef yyoverflow
  if (yyss != yyssa)
    YYSTACK_FREE (yyss);
#endif

  return yyresult;
}

