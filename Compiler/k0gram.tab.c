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
  YYSYMBOL_classDeclarationHeader = 187,   /* classDeclarationHeader  */
  YYSYMBOL_classBody = 188,                /* classBody  */
  YYSYMBOL_classParameters = 189,          /* classParameters  */
  YYSYMBOL_classParameterList = 190,       /* classParameterList  */
  YYSYMBOL_classParameter = 191,           /* classParameter  */
  YYSYMBOL_classMemberDeclarations = 192,  /* classMemberDeclarations  */
  YYSYMBOL_functionValueParameters = 193,  /* functionValueParameters  */
  YYSYMBOL_functionValueParamList = 194,   /* functionValueParamList  */
  YYSYMBOL_functionValueParameter = 195,   /* functionValueParameter  */
  YYSYMBOL_functionDeclaration = 196,      /* functionDeclaration  */
  YYSYMBOL_functionHeader = 197,           /* functionHeader  */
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
  YYSYMBOL_optionalStatement = 212,        /* optionalStatement  */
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
  YYSYMBOL_unaryPostfix = 229,             /* unaryPostfix  */
  YYSYMBOL_parenIdentifier = 230,          /* parenIdentifier  */
  YYSYMBOL_assignableSuffix = 231,         /* assignableSuffix  */
  YYSYMBOL_indexingSuffix = 232,           /* indexingSuffix  */
  YYSYMBOL_navigationSuffix = 233,         /* navigationSuffix  */
  YYSYMBOL_valueArguments = 234,           /* valueArguments  */
  YYSYMBOL_valueArgList = 235,             /* valueArgList  */
  YYSYMBOL_valueArgument = 236,            /* valueArgument  */
  YYSYMBOL_primaryExpression = 237,        /* primaryExpression  */
  YYSYMBOL_collectionLiteral = 238,        /* collectionLiteral  */
  YYSYMBOL_expressionList = 239,           /* expressionList  */
  YYSYMBOL_literalConstant = 240,          /* literalConstant  */
  YYSYMBOL_stringLiteral = 241,            /* stringLiteral  */
  YYSYMBOL_lineStringLiteral = 242,        /* lineStringLiteral  */
  YYSYMBOL_lineStringContents = 243,       /* lineStringContents  */
  YYSYMBOL_multiLineStringLiteral = 244,   /* multiLineStringLiteral  */
  YYSYMBOL_multilineStringContents = 245,  /* multilineStringContents  */
  YYSYMBOL_lineStringContent = 246,        /* lineStringContent  */
  YYSYMBOL_ifExpression = 247,             /* ifExpression  */
  YYSYMBOL_ifBody = 248,                   /* ifBody  */
  YYSYMBOL_elseExpression = 249,           /* elseExpression  */
  YYSYMBOL_whenSubject = 250,              /* whenSubject  */
  YYSYMBOL_whenExpression = 251,           /* whenExpression  */
  YYSYMBOL_whenBody = 252,                 /* whenBody  */
  YYSYMBOL_whenEntries = 253,              /* whenEntries  */
  YYSYMBOL_whenEntry = 254,                /* whenEntry  */
  YYSYMBOL_whenEntryResult = 255,          /* whenEntryResult  */
  YYSYMBOL_whenConditions = 256,           /* whenConditions  */
  YYSYMBOL_whenCondition = 257,            /* whenCondition  */
  YYSYMBOL_jumpExpression = 258,           /* jumpExpression  */
  YYSYMBOL_assignmentAndOperator = 259,    /* assignmentAndOperator  */
  YYSYMBOL_equalityOperator = 260,         /* equalityOperator  */
  YYSYMBOL_comparisonOperator = 261,       /* comparisonOperator  */
  YYSYMBOL_additiveOperator = 262,         /* additiveOperator  */
  YYSYMBOL_multiplicativeOperator = 263,   /* multiplicativeOperator  */
  YYSYMBOL_prefixUnaryOperator = 264,      /* prefixUnaryOperator  */
  YYSYMBOL_postfixUnaryOperator = 265,     /* postfixUnaryOperator  */
  YYSYMBOL_excl = 266,                     /* excl  */
  YYSYMBOL_memberAccessOperator = 267,     /* memberAccessOperator  */
  YYSYMBOL_safeNav = 268,                  /* safeNav  */
  YYSYMBOL_identifier = 269                /* identifier  */
};
typedef enum yysymbol_kind_t yysymbol_kind_t;


/* Second part of user prologue.  */
#line 169 "k0gram.y"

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

#line 437 "k0gram.tab.c"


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
#define YYFINAL  76
/* YYLAST -- Last index in YYTABLE.  */
#define YYLAST   1942

/* YYNTOKENS -- Number of terminals.  */
#define YYNTOKENS  176
/* YYNNTS -- Number of nonterminals.  */
#define YYNNTS  94
/* YYNRULES -- Number of rules.  */
#define YYNRULES  245
/* YYNSTATES -- Number of states.  */
#define YYNSTATES  410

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
       0,   236,   236,   237,   241,   242,   243,   247,   248,   249,
     250,   254,   255,   259,   260,   264,   265,   269,   270,   274,
     275,   279,   280,   281,   285,   286,   290,   291,   295,   296,
     297,   301,   302,   303,   307,   308,   312,   313,   314,   315,
     316,   317,   321,   322,   326,   327,   328,   332,   333,   337,
     338,   342,   343,   347,   348,   352,   353,   357,   358,   362,
     363,   364,   368,   369,   373,   374,   375,   376,   380,   381,
     384,   388,   389,   390,   394,   398,   399,   403,   404,   408,
     409,   413,   414,   418,   419,   423,   424,   428,   429,   433,
     434,   435,   436,   440,   441,   442,   446,   447,   451,   452,
     453,   457,   458,   462,   466,   467,   471,   472,   476,   477,
     478,   479,   483,   484,   488,   489,   490,   491,   492,   493,
     494,   495,   496,   497,   501,   502,   506,   507,   508,   512,
     513,   517,   518,   522,   523,   527,   528,   532,   533,   537,
     538,   542,   543,   547,   548,   549,   553,   554,   558,   559,
     560,   561,   565,   566,   567,   568,   569,   570,   571,   572,
     573,   577,   578,   579,   583,   584,   588,   589,   590,   591,
     592,   593,   594,   598,   599,   603,   604,   608,   609,   613,
     614,   618,   619,   623,   624,   628,   632,   633,   634,   635,
     636,   637,   641,   642,   646,   647,   651,   652,   656,   657,
     661,   662,   666,   667,   668,   672,   673,   677,   678,   682,
     683,   687,   688,   689,   690,   694,   695,   696,   697,   698,
     702,   703,   704,   705,   709,   710,   711,   712,   716,   717,
     721,   722,   723,   727,   728,   729,   733,   734,   735,   739,
     740,   744,   745,   749,   753,   754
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
  "declaration", "classDeclaration", "classDeclarationHeader", "classBody",
  "classParameters", "classParameterList", "classParameter",
  "classMemberDeclarations", "functionValueParameters",
  "functionValueParamList", "functionValueParameter",
  "functionDeclaration", "functionHeader", "functionBody",
  "anyVariableDeclaration", "multiVariableDeclaration", "varDecList",
  "propertyDeclaration", "optionalInitializer", "constPropertyDeclaration",
  "type", "typeArguments", "typeList", "nullableType", "quests", "quest",
  "statements", "optionalStatement", "semis_opt", "statement",
  "controlStructureBody", "block", "loopStatement", "forStatement",
  "forHeader", "whileStatement", "doWhileStatement", "assignment", "semis",
  "expression", "prefixUnaryExpression", "postfixUnaryExpression",
  "rangeOperator", "parenAssignablePostfixExpression", "unaryPostfix",
  "parenIdentifier", "assignableSuffix", "indexingSuffix",
  "navigationSuffix", "valueArguments", "valueArgList", "valueArgument",
  "primaryExpression", "collectionLiteral", "expressionList",
  "literalConstant", "stringLiteral", "lineStringLiteral",
  "lineStringContents", "multiLineStringLiteral",
  "multilineStringContents", "lineStringContent", "ifExpression", "ifBody",
  "elseExpression", "whenSubject", "whenExpression", "whenBody",
  "whenEntries", "whenEntry", "whenEntryResult", "whenConditions",
  "whenCondition", "jumpExpression", "assignmentAndOperator",
  "equalityOperator", "comparisonOperator", "additiveOperator",
  "multiplicativeOperator", "prefixUnaryOperator", "postfixUnaryOperator",
  "excl", "memberAccessOperator", "safeNav", "identifier", YY_NULLPTR
};

static const char *
yysymbol_name (yysymbol_kind_t yysymbol)
{
  return yytname[yysymbol];
}
#endif

#define YYPACT_NINF (-340)

#define yypact_value_is_default(Yyn) \
  ((Yyn) == YYPACT_NINF)

#define YYTABLE_NINF (-1)

#define yytable_value_is_error(Yyn) \
  0

/* YYPACT[STATE-NUM] -- Index in YYTABLE of the portion describing
   STATE-NUM.  */
static const yytype_int16 yypact[] =
{
     203,   208,   388,    32,    -3,    27,     9,    41,     4,    22,
    -340,   208,  -340,   219,  -340,    72,  -340,    77,  -340,    33,
    -340,    72,  -340,  -340,  -340,    76,  1560,  -340,    53,  1607,
    1322,  -340,  -340,  -340,  -340,  -340,  -340,  -340,  -340,   118,
     123,   112,   835,   134,  -340,  -340,  -340,  -340,  -340,   437,
     486,    72,   127,    72,  -340,   910,  -340,  -340,    72,   530,
    -340,   100,   108,   113,  -340,  -340,  -340,  -340,  -340,  -340,
    -340,  -340,  -340,  1560,  -340,    95,  -340,   170,    38,   177,
     -14,    82,     5,   131,  -340,     5,   131,  -340,   219,  -340,
    -340,   198,   178,  -340,   985,  1560,  -340,  -340,   198,    38,
    1560,  1626,    29,  -340,  1369,  1084,   195,  -340,  1600,    29,
     205,   209,  -340,  1626,   165,  -340,  -340,  -340,   148,  -340,
    -340,  -340,   153,  1560,   215,    72,   186,    72,  1560,  -340,
     535,  -340,   231,  -340,   198,  -340,  -340,  -340,  -340,  1560,
    1560,  -340,  -340,  -340,  -340,  -340,  -340,  -340,  -340,  1560,
     234,   187,  -340,  -340,  -340,  -340,  -340,  -340,  1560,  1560,
    1560,  1560,  1560,  1178,  1416,  -340,  -340,  -340,  -340,  -340,
     173,   -70,  -340,  -340,  -340,  -340,   204,  -340,  -340,  -340,
    1560,  -340,    44,  -340,  1560,  1560,  -340,   211,   119,  -340,
     240,   206,    83,   242,  -340,   -32,  -340,   245,   125,    47,
    1560,  -340,  -340,  -340,  -340,  -340,  -340,  -340,     2,  -340,
    1034,   238,  -340,  1626,   194,  -340,   224,  1657,  -340,   239,
    1560,  1626,  1131,  -340,    17,  -340,  -340,  -340,   247,  -340,
    -340,  1465,  -340,  -340,  -340,  -340,  -340,  1693,  1560,   198,
     249,   198,  1714,  -340,  -340,   677,   602,   167,  1560,  -340,
    1626,  1626,  1626,  1626,  1626,  -340,   216,  1560,  1626,   191,
    -340,  -340,   181,  -340,  -340,  1560,  1626,  1560,  -340,  1626,
    1626,  -340,   230,   232,  -340,   255,   226,  -340,  1560,  -340,
     258,   229,  -340,    47,   259,    47,    85,  -340,    47,  -340,
    -340,   210,    -1,  1626,  -340,   161,  -340,   198,  -340,  1560,
     261,  -340,   910,  -340,  1626,  -340,  -340,  1227,  -340,  -340,
    -340,  1626,   685,  1750,  1560,   610,  1626,  1511,  1626,  1273,
    -340,  1560,  -340,  1626,  1771,   262,   264,    47,   122,  -340,
    1626,    47,    98,  -340,  -340,  -340,  -340,  -340,   266,   263,
      -4,    47,  -340,  -340,  -340,     3,  -340,  -340,  -340,  1807,
      47,   268,  -340,  -340,  -340,  -340,   685,  1828,   236,   760,
      16,  -340,  -340,  1560,  1626,  -340,  -340,  -340,    47,    47,
     233,  -340,  -340,   237,  -340,  -340,    47,     3,  -340,    13,
    -340,  -340,   241,  -340,  -340,  -340,  -340,  -340,   236,  -340,
    1626,   244,   246,  1560,  1560,  -340,     3,    47,  -340,  1560,
    -340,  1560,  1560,  1626,  1626,  -340,  1864,  1626,  1626,  -340
};

/* YYDEFACT[STATE-NUM] -- Default reduction number in state STATE-NUM.
   Performed when YYTABLE does not specify something else to do.  Zero
   means the default is an error.  */
static const yytype_uint8 yydefact[] =
{
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       2,     5,    11,     6,    17,     0,    21,    25,    22,    52,
      23,     0,    10,   214,   213,     0,   211,   157,     0,     0,
       0,   171,   167,   168,   169,   166,   172,   170,   244,     0,
       0,     0,     0,     0,   234,   233,   239,   240,     3,     0,
       0,    87,     0,    87,    98,   102,    99,   100,    87,    87,
     123,   125,     0,   153,   126,   156,   154,   155,   173,   174,
     158,   159,   160,     0,   235,   135,     1,    27,     0,     0,
       0,     0,    68,    68,    58,    68,    68,    12,     4,    18,
     112,    19,     0,    24,     0,     0,    51,    55,    20,     0,
       0,   212,   125,   153,     0,     0,     0,   197,     0,   125,
       0,   153,   163,   165,     0,   176,   183,   184,     0,   177,
     180,   181,     0,     0,     0,     0,     0,    93,     0,     8,
       0,     9,     0,    89,    88,    15,    91,   101,    90,     0,
       0,   222,   223,   220,   221,   224,   225,   226,   227,     0,
       0,   129,   228,   229,   230,   231,   232,    92,     0,     0,
       0,     0,     0,     0,     0,   217,   218,   215,   216,   219,
       0,     0,   236,   237,   241,   127,   128,   137,   138,   134,
       0,   133,     0,   242,     0,     0,   124,     0,     0,    26,
       0,     0,     0,    54,    14,     0,    61,     0,     0,     0,
       0,    66,    64,    67,    65,   113,    30,    43,     0,    97,
      85,     0,    84,    56,     0,   128,     0,     0,   199,     0,
       0,   209,     0,   200,     0,   207,   196,   152,   128,   132,
     136,     0,   161,   175,   178,   179,   182,     0,     0,    95,
       0,    94,     0,     7,    16,   114,   115,   118,     0,   130,
     120,   116,   117,   121,   122,   145,   244,     0,   151,     0,
     146,   140,     0,   243,   238,     0,   111,     0,   141,   109,
     110,   245,     0,     0,    33,     0,     0,    34,     0,    46,
       0,     0,    47,     0,     0,     0,     0,    60,     0,    57,
      73,    71,   135,    69,    29,     0,    83,    86,    96,     0,
       0,   195,     0,   204,   210,   198,   201,     0,   203,   131,
     162,   164,     0,     0,     0,     0,   119,     0,   150,     0,
     144,     0,   139,   108,     0,     0,     0,     0,     0,    32,
      70,     0,     0,    45,    53,    13,    62,    59,     0,     0,
       0,     0,    72,    82,    81,    77,    79,    28,    42,     0,
       0,   206,   202,   208,   105,   104,   107,     0,   187,     0,
     186,   185,   191,     0,   149,   143,   147,   142,     0,     0,
      41,    31,    35,    50,    44,    48,     0,     0,    75,     0,
      80,   103,     0,   205,   106,   190,   193,   192,     0,   188,
     148,    38,    39,     0,     0,    63,    78,     0,    74,     0,
     189,     0,     0,    40,    49,    76,     0,    36,    37,   194
};

/* YYPGOTO[NTERM-NUM].  */
static const yytype_int16 yypgoto[] =
{
    -340,  -340,  -340,  -340,   289,     0,   253,   283,    -9,    11,
    -340,  -340,  -340,  -340,  -340,   -25,  -340,  -340,  -340,   -27,
    -340,  -340,  -340,    -6,  -340,  -340,  -340,   147,  -340,  -254,
    -340,  -340,  -340,   -69,  -339,  -340,  -340,    73,     6,   -40,
     293,  -340,  -340,  -340,  -340,  -340,  -340,    -8,   -10,   243,
      12,  -340,   286,  -340,    -2,     7,  -340,  -340,  -340,  -340,
       1,  -340,  -340,   154,  -340,  -340,  -340,  -340,  -340,  -340,
     199,  -340,  -340,  -322,  -340,  -340,   217,  -340,    99,  -223,
    -340,    15,  -340,  -340,  -340,  -340,  -340,  -340,  -340,  -340,
     155,  -340,  -340,    10
};

/* YYDEFGOTO[NTERM-NUM].  */
static const yytype_int16 yydefgoto[] =
{
       0,     3,    10,    48,    11,    12,    50,    13,    14,    51,
      16,    17,    93,   189,   276,   277,   208,   193,   281,   282,
      18,    19,    96,    83,    84,   198,    20,   201,    21,   289,
     342,   379,   290,   345,   346,   210,   211,   133,   125,   355,
     127,    53,    54,    55,    56,    57,    58,   134,    59,    60,
     102,   158,    62,   175,   103,   176,   177,   178,   179,   259,
     260,    64,    65,   114,    66,    67,    68,   118,    69,   122,
     119,    70,   361,   362,   106,    71,   107,   222,   223,   303,
     224,   225,    72,   180,   159,   160,   161,   162,    73,   181,
      74,   182,   183,    75
};

/* YYTABLE[YYPACT[STATE-NUM]] -- What to do in state STATE-NUM.  If
   positive, shift that token.  If negative, reduce the rule whose
   number is the opposite.  If YYTABLE_NINF, syntax error.  */
static const yytype_int16 yytable[] =
{
      63,   308,   126,    86,    89,   194,   380,    91,    52,    46,
     271,    87,    15,    98,    61,   137,   101,    80,   230,   108,
     113,    90,    15,   199,    15,    81,   343,   111,   294,   334,
     343,   336,    76,   397,   339,   388,   385,   307,   389,    77,
      63,   109,    78,    81,   284,   302,    82,    63,    63,    87,
     163,    79,   164,    63,    61,    52,   132,   380,    94,    81,
     200,    61,    61,   341,    85,   267,   400,    61,   288,   195,
     359,   344,   191,   370,   104,   344,    47,   373,   105,    89,
     190,   398,   187,    38,   352,   213,   268,   378,    95,    38,
     108,    90,    63,   214,   217,   221,   382,    99,   111,    15,
     212,   170,    92,   207,   196,   279,    61,   337,   171,   215,
     172,   173,   174,   237,   391,   392,   228,   239,   242,   241,
     374,   163,   395,   164,   197,   280,   136,   338,    63,   245,
     246,   138,   157,   123,   272,   273,   132,   272,   273,   247,
     280,   274,    61,   405,   371,   286,   135,   287,   250,   251,
     252,   253,   254,   258,   113,   128,   165,   166,   167,   168,
     169,   275,   115,   184,   275,   116,   117,     4,   185,   120,
     266,     6,   170,   121,   269,   270,     8,     9,   187,   171,
     205,   172,   173,   174,     4,   231,   200,   347,     6,   232,
     293,   188,   233,     8,     9,   116,   117,   291,   192,   235,
     295,   321,   297,   236,   206,   322,     1,     2,    63,   292,
     304,   319,   221,   320,     4,     5,   296,   205,     6,     7,
     105,   311,    61,     8,     9,     4,     5,   229,   313,     6,
     202,   230,   203,   204,     8,     9,   238,   240,   316,   150,
     151,   152,   153,   154,   155,   156,   328,   318,   329,   332,
     244,   333,   248,   271,   249,   323,   263,   324,   199,   265,
     283,   278,   351,   285,   298,   299,   300,   302,   330,   309,
     314,   317,   325,   327,   326,   360,   331,   341,   335,   350,
     368,   291,   369,   291,   376,   377,   340,   383,   393,   349,
     359,    49,   394,   292,    88,   292,   399,   221,   292,   401,
      63,   402,   130,   372,   357,   375,   348,   364,   396,   258,
      63,   311,    97,    63,    61,   110,   186,   234,   262,   387,
     366,   306,   353,   226,    61,   291,   264,    61,     0,   291,
       0,     0,     0,     0,     0,     0,     0,   292,     0,   291,
       0,   292,     0,     0,     0,     0,     0,     0,   291,     0,
       0,   292,     0,   390,    63,     0,     0,    63,     0,     0,
     292,     0,     0,     0,     0,     0,   291,   291,    61,     0,
       0,    61,     0,     0,   291,     0,     0,     0,   292,   292,
       0,     0,     0,   403,   404,     0,   292,     0,    22,   406,
       0,   407,   408,    23,     4,   291,    24,    25,     6,     7,
      26,    27,     0,     8,     9,    28,     0,   292,     0,    29,
       0,    30,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,    31,    32,    33,    34,    35,    36,    37,
      38,    39,     0,    40,     0,     0,     0,   129,     0,    41,
      42,    43,    23,     4,     0,    24,    25,     6,     7,    26,
      27,     0,     8,     9,    28,     0,     0,     0,    29,     0,
      30,     0,    44,    45,     0,     0,     0,    46,     0,     0,
       0,     0,    31,    32,    33,    34,    35,    36,    37,    38,
      39,     0,    40,     0,     0,     0,   131,     0,    41,    42,
      43,    23,     4,     0,    24,    25,     6,     0,    26,    27,
       0,     8,     9,    28,     0,     0,     0,    29,     0,    30,
       0,    44,    45,     0,     0,     0,    46,     0,     0,     0,
       0,    31,    32,    33,    34,    35,    36,    37,    38,    39,
       0,    40,     0,     0,    47,   243,     0,    41,    42,    43,
      23,     4,     0,    24,    25,     6,     0,    26,    27,    90,
       8,     9,    28,     0,     0,     0,    29,     0,    30,     0,
      44,    45,     0,     0,     0,    46,     0,     0,     0,     0,
      31,    32,    33,    34,    35,    36,    37,    38,    39,     0,
      40,     0,     0,    47,     0,     0,    41,    42,    43,     0,
       0,   139,   140,   141,   142,   143,   144,   145,   146,   147,
     148,   149,   150,   151,   152,   153,   154,   155,   156,    44,
      45,     0,     0,     0,    46,    23,     4,     0,    24,    25,
       6,     0,    26,    27,     0,     8,     9,    28,     0,   358,
       0,    29,    47,    30,     0,    94,     0,     0,     0,     0,
       0,     0,     0,     0,     0,    31,    32,    33,    34,    35,
      36,    37,    38,    39,     0,    40,     0,     0,     0,     0,
       0,    41,    42,    43,   359,   141,   142,   143,   144,   145,
     146,   147,   148,   149,   150,   151,   152,   153,   154,   155,
     156,    47,     0,     0,    44,    45,     0,     0,     0,    46,
      23,     4,     0,    24,    25,     6,     0,    26,    27,     0,
       8,     9,    28,     0,   354,     0,    29,     0,    30,     0,
      94,     0,     0,     0,     0,     0,     0,     0,     0,     0,
      31,    32,    33,    34,    35,    36,    37,    38,    39,     0,
      40,     0,     0,     0,     0,     0,    41,    42,    43,   140,
     141,   142,   143,   144,   145,   146,   147,   148,   149,   150,
     151,   152,   153,   154,   155,   156,    47,     0,     0,    44,
      45,     0,     0,     0,    46,    23,     4,     0,    24,    25,
       6,     0,    26,    27,     0,     8,     9,    28,     0,   386,
       0,    29,     0,    30,     0,    94,     0,     0,     0,     0,
       0,     0,     0,     0,     0,    31,    32,    33,    34,    35,
      36,    37,    38,    39,     0,    40,     0,     0,     0,     0,
       0,    41,    42,    43,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,    47,     0,     0,    44,    45,     0,     0,     0,    46,
      23,     4,     0,    24,    25,     6,     0,    26,    27,     0,
       8,     9,    28,     0,     0,     0,    29,     0,    30,     0,
      94,     0,     0,     0,     0,     0,     0,     0,     0,     0,
      31,    32,    33,    34,    35,    36,    37,    38,    39,     0,
      40,     0,     0,     0,     0,     0,   124,    42,    43,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,    47,     0,     0,    44,
      45,     0,     0,     0,    46,    23,     4,     0,    24,    25,
       6,     0,    26,    27,     0,     8,     9,    28,     0,     0,
       0,    29,     0,    30,     0,    94,     0,     0,     0,     0,
       0,     0,     0,     0,     0,    31,    32,    33,    34,    35,
      36,    37,    38,    39,     0,    40,     0,     0,     0,     0,
       0,    41,    42,    43,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,    47,     0,     0,    44,    45,     0,     0,     0,    46,
      23,     4,     0,    24,    25,     6,     0,    26,    27,     0,
       8,     9,    28,     0,     0,     0,    29,     0,    30,     0,
       0,   209,     0,     0,     0,     0,     0,     0,     0,     0,
      31,    32,    33,    34,    35,    36,    37,    38,    39,     0,
      40,     0,     0,     0,     0,     0,    41,    42,    43,    23,
       4,     0,    24,    25,     6,     0,    26,    27,     0,     8,
       9,    28,     0,    90,     0,    29,    47,    30,     0,    44,
      45,     0,     0,     0,    46,     0,     0,     0,     0,    31,
      32,    33,    34,    35,    36,    37,    38,    39,     0,    40,
       0,     0,     0,     0,     0,    41,    42,    43,     0,    23,
       0,     0,    24,     0,     0,     0,    26,    27,     0,     0,
       0,    28,     0,     0,     0,   100,     0,    30,    44,    45,
     218,     0,     0,    46,     0,     0,     0,     0,     0,    31,
      32,    33,    34,    35,    36,    37,    38,    39,     0,    40,
       0,    47,     0,     0,     0,     0,    23,    43,   219,    24,
       0,     0,     0,    26,    27,     0,     0,     0,    28,     0,
       0,     0,   100,     0,    30,   220,     0,   305,    44,    45,
       0,     0,     0,    46,     0,     0,    31,    32,    33,    34,
      35,    36,    37,    38,    39,     0,    40,     0,     0,     0,
      47,     0,     0,    23,    43,   219,    24,     0,     0,     0,
      26,    27,     0,     0,     0,    28,     0,     0,     0,   100,
     255,    30,   220,     0,     0,    44,    45,     0,     0,     0,
      46,     0,     0,    31,    32,    33,    34,    35,    36,    37,
     256,    39,     0,    40,     0,     0,     0,     0,     0,     0,
      47,    43,    23,     0,     0,    24,     0,     0,     0,    26,
      27,     0,     0,     0,    28,     0,     0,     0,   100,     0,
      30,     0,    44,    45,   257,   302,     0,    46,     0,     0,
       0,     0,    31,    32,    33,    34,    35,    36,    37,    38,
      39,     0,    40,     0,     0,     0,     0,    47,    23,     0,
      43,    24,     0,     0,     0,    26,    27,     0,     0,     0,
      28,     0,     0,     0,   100,   365,    30,     0,   220,     0,
       0,    44,    45,     0,     0,     0,    46,     0,    31,    32,
      33,    34,    35,    36,    37,   256,    39,     0,    40,     0,
       0,     0,     0,     0,    47,     0,    43,    23,     0,     0,
      24,     0,     0,     0,    26,    27,     0,     0,     0,    28,
       0,     0,     0,   100,     0,    30,   112,    44,    45,   257,
       0,     0,    46,     0,     0,     0,     0,    31,    32,    33,
      34,    35,    36,    37,    38,    39,     0,    40,     0,     0,
       0,     0,     0,    47,    23,    43,     0,    24,     0,     0,
       0,    26,    27,     0,   216,     0,    28,     0,     0,     0,
     100,     0,    30,     0,     0,     0,    44,    45,     0,     0,
       0,    46,     0,     0,    31,    32,    33,    34,    35,    36,
      37,    38,    39,     0,    40,     0,     0,     0,     0,    47,
       0,    23,    43,     0,    24,     0,     0,     0,    26,    27,
       0,     0,     0,    28,     0,     0,     0,   100,     0,    30,
     261,     0,     0,    44,    45,     0,     0,     0,    46,     0,
       0,    31,    32,    33,    34,    35,    36,    37,    38,    39,
       0,    40,     0,     0,     0,     0,     0,     0,    47,    43,
      23,     0,     0,    24,     0,     0,     0,    26,    27,     0,
       0,     0,    28,     0,     0,     0,   100,     0,    30,   310,
      44,    45,     0,     0,     0,    46,     0,     0,     0,     0,
      31,    32,    33,    34,    35,    36,    37,    38,    39,     0,
      40,     0,     0,     0,     0,    47,    23,     0,    43,    24,
       0,     0,     0,    26,    27,     0,     0,     0,    28,     0,
       0,     0,   100,     0,    30,     0,     0,     0,     0,    44,
      45,     0,     0,     0,    46,     0,    31,    32,    33,    34,
      35,    36,    37,    38,    39,     0,    40,     0,     0,     0,
       0,     0,    47,     0,    43,    23,     0,     0,    24,     0,
       0,     0,    26,    27,     0,     0,     0,    28,     0,     0,
       0,   100,     0,    30,     0,    44,    45,   363,     0,     0,
      46,     0,     0,     0,     0,    31,    32,    33,    34,    35,
      36,    37,    38,    39,     0,    40,     0,     0,     0,     0,
       0,    47,    23,    43,     0,    24,     0,     0,     0,    26,
      27,     0,   227,     0,    28,     0,     0,     0,    29,     0,
      30,     0,     0,     0,    44,    45,     0,     0,     0,    46,
       0,     0,    31,    32,    33,    34,    35,    36,    37,    38,
      39,     0,    40,     0,     0,     0,     0,    47,     0,     0,
      43,   139,   140,   141,   142,   143,   144,   145,   146,   147,
     148,   149,   150,   151,   152,   153,   154,   155,   156,   301,
       0,    44,    45,     0,     0,     0,    46,   139,   140,   141,
     142,   143,   144,   145,   146,   147,   148,   149,   150,   151,
     152,   153,   154,   155,   156,     0,    47,     0,     0,     0,
       0,     0,     0,     0,     0,   312,     0,     0,   139,   140,
     141,   142,   143,   144,   145,   146,   147,   148,   149,   150,
     151,   152,   153,   154,   155,   156,   315,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,    47,   139,   140,   141,   142,   143,   144,
     145,   146,   147,   148,   149,   150,   151,   152,   153,   154,
     155,   156,   356,     0,     0,   139,   140,   141,   142,   143,
     144,   145,   146,   147,   148,   149,   150,   151,   152,   153,
     154,   155,   156,   367,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   139,   140,   141,   142,   143,   144,   145,   146,   147,
     148,   149,   150,   151,   152,   153,   154,   155,   156,   381,
       0,     0,   139,   140,   141,   142,   143,   144,   145,   146,
     147,   148,   149,   150,   151,   152,   153,   154,   155,   156,
     384,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   139,   140,
     141,   142,   143,   144,   145,   146,   147,   148,   149,   150,
     151,   152,   153,   154,   155,   156,   409,     0,     0,   139,
     140,   141,   142,   143,   144,   145,   146,   147,   148,   149,
     150,   151,   152,   153,   154,   155,   156,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   139,   140,   141,   142,   143,
     144,   145,   146,   147,   148,   149,   150,   151,   152,   153,
     154,   155,   156
};

static const yytype_int16 yycheck[] =
{
       2,   224,    42,     9,    13,    19,   345,    15,     2,    79,
      42,    11,     1,    21,     2,    55,    26,     7,    22,    29,
      30,    19,    11,    18,    13,    21,    27,    29,    26,   283,
      27,   285,     0,    20,   288,    19,   358,    20,   360,    42,
      42,    29,    15,    21,    76,    28,    42,    49,    50,    49,
      21,    42,    23,    55,    42,    49,    50,   396,    25,    21,
      55,    49,    50,    67,    42,    21,   388,    55,    21,    83,
      54,    72,    78,   327,    21,    72,   146,   331,    25,    88,
      42,    68,    83,    42,   307,    95,    42,   341,    55,    42,
     100,    19,    94,    99,   104,   105,   350,    21,   100,    88,
      94,    72,    25,    92,    22,    22,    94,    22,    79,   102,
      81,    82,    83,   123,   368,   369,   109,   125,   128,   127,
      22,    21,   376,    23,    42,    42,    53,    42,   130,   139,
     140,    58,    59,    21,    15,    16,   130,    15,    16,   149,
      42,    22,   130,   397,    22,    20,    19,    22,   158,   159,
     160,   161,   162,   163,   164,    21,    56,    57,    58,    59,
      60,    42,    44,    55,    42,    47,    48,     6,    55,    46,
     180,    10,    72,    50,   184,   185,    15,    16,    83,    79,
      19,    81,    82,    83,     6,    20,    55,    26,    10,    24,
     200,    21,    44,    15,    16,    47,    48,   199,    21,    46,
     208,    20,   210,    50,    26,    24,     3,     4,   210,   199,
     220,    20,   222,    22,     6,     7,   210,    19,    10,    11,
      25,   231,   210,    15,    16,     6,     7,    22,   238,    10,
      83,    22,    85,    86,    15,    16,    21,    51,   248,    72,
      73,    74,    75,    76,    77,    78,    20,   257,    22,    20,
      19,    22,    18,    42,    67,   265,    83,   267,    18,    55,
      18,    55,   302,    18,    26,    71,    42,    28,   278,    22,
      21,    55,    42,    18,    42,   315,    18,    67,    19,    18,
      18,   283,    18,   285,    18,    22,   288,    19,    55,   299,
      54,     2,    55,   283,    11,   285,    55,   307,   288,    55,
     302,    55,    49,   328,   314,   332,   295,   317,   377,   319,
     312,   321,    19,   315,   302,    29,    73,   118,   164,   359,
     319,   222,   307,   106,   312,   327,   171,   315,    -1,   331,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,   327,    -1,   341,
      -1,   331,    -1,    -1,    -1,    -1,    -1,    -1,   350,    -1,
      -1,   341,    -1,   363,   356,    -1,    -1,   359,    -1,    -1,
     350,    -1,    -1,    -1,    -1,    -1,   368,   369,   356,    -1,
      -1,   359,    -1,    -1,   376,    -1,    -1,    -1,   368,   369,
      -1,    -1,    -1,   393,   394,    -1,   376,    -1,     0,   399,
      -1,   401,   402,     5,     6,   397,     8,     9,    10,    11,
      12,    13,    -1,    15,    16,    17,    -1,   397,    -1,    21,
      -1,    23,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    35,    36,    37,    38,    39,    40,    41,
      42,    43,    -1,    45,    -1,    -1,    -1,     0,    -1,    51,
      52,    53,     5,     6,    -1,     8,     9,    10,    11,    12,
      13,    -1,    15,    16,    17,    -1,    -1,    -1,    21,    -1,
      23,    -1,    74,    75,    -1,    -1,    -1,    79,    -1,    -1,
      -1,    -1,    35,    36,    37,    38,    39,    40,    41,    42,
      43,    -1,    45,    -1,    -1,    -1,     0,    -1,    51,    52,
      53,     5,     6,    -1,     8,     9,    10,    -1,    12,    13,
      -1,    15,    16,    17,    -1,    -1,    -1,    21,    -1,    23,
      -1,    74,    75,    -1,    -1,    -1,    79,    -1,    -1,    -1,
      -1,    35,    36,    37,    38,    39,    40,    41,    42,    43,
      -1,    45,    -1,    -1,   146,     0,    -1,    51,    52,    53,
       5,     6,    -1,     8,     9,    10,    -1,    12,    13,    19,
      15,    16,    17,    -1,    -1,    -1,    21,    -1,    23,    -1,
      74,    75,    -1,    -1,    -1,    79,    -1,    -1,    -1,    -1,
      35,    36,    37,    38,    39,    40,    41,    42,    43,    -1,
      45,    -1,    -1,   146,    -1,    -1,    51,    52,    53,    -1,
      -1,    61,    62,    63,    64,    65,    66,    67,    68,    69,
      70,    71,    72,    73,    74,    75,    76,    77,    78,    74,
      75,    -1,    -1,    -1,    79,     5,     6,    -1,     8,     9,
      10,    -1,    12,    13,    -1,    15,    16,    17,    -1,    19,
      -1,    21,   146,    23,    -1,    25,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    35,    36,    37,    38,    39,
      40,    41,    42,    43,    -1,    45,    -1,    -1,    -1,    -1,
      -1,    51,    52,    53,    54,    63,    64,    65,    66,    67,
      68,    69,    70,    71,    72,    73,    74,    75,    76,    77,
      78,   146,    -1,    -1,    74,    75,    -1,    -1,    -1,    79,
       5,     6,    -1,     8,     9,    10,    -1,    12,    13,    -1,
      15,    16,    17,    -1,    19,    -1,    21,    -1,    23,    -1,
      25,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      35,    36,    37,    38,    39,    40,    41,    42,    43,    -1,
      45,    -1,    -1,    -1,    -1,    -1,    51,    52,    53,    62,
      63,    64,    65,    66,    67,    68,    69,    70,    71,    72,
      73,    74,    75,    76,    77,    78,   146,    -1,    -1,    74,
      75,    -1,    -1,    -1,    79,     5,     6,    -1,     8,     9,
      10,    -1,    12,    13,    -1,    15,    16,    17,    -1,    19,
      -1,    21,    -1,    23,    -1,    25,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    35,    36,    37,    38,    39,
      40,    41,    42,    43,    -1,    45,    -1,    -1,    -1,    -1,
      -1,    51,    52,    53,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   146,    -1,    -1,    74,    75,    -1,    -1,    -1,    79,
       5,     6,    -1,     8,     9,    10,    -1,    12,    13,    -1,
      15,    16,    17,    -1,    -1,    -1,    21,    -1,    23,    -1,
      25,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      35,    36,    37,    38,    39,    40,    41,    42,    43,    -1,
      45,    -1,    -1,    -1,    -1,    -1,    51,    52,    53,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   146,    -1,    -1,    74,
      75,    -1,    -1,    -1,    79,     5,     6,    -1,     8,     9,
      10,    -1,    12,    13,    -1,    15,    16,    17,    -1,    -1,
      -1,    21,    -1,    23,    -1,    25,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    35,    36,    37,    38,    39,
      40,    41,    42,    43,    -1,    45,    -1,    -1,    -1,    -1,
      -1,    51,    52,    53,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   146,    -1,    -1,    74,    75,    -1,    -1,    -1,    79,
       5,     6,    -1,     8,     9,    10,    -1,    12,    13,    -1,
      15,    16,    17,    -1,    -1,    -1,    21,    -1,    23,    -1,
      -1,    26,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      35,    36,    37,    38,    39,    40,    41,    42,    43,    -1,
      45,    -1,    -1,    -1,    -1,    -1,    51,    52,    53,     5,
       6,    -1,     8,     9,    10,    -1,    12,    13,    -1,    15,
      16,    17,    -1,    19,    -1,    21,   146,    23,    -1,    74,
      75,    -1,    -1,    -1,    79,    -1,    -1,    -1,    -1,    35,
      36,    37,    38,    39,    40,    41,    42,    43,    -1,    45,
      -1,    -1,    -1,    -1,    -1,    51,    52,    53,    -1,     5,
      -1,    -1,     8,    -1,    -1,    -1,    12,    13,    -1,    -1,
      -1,    17,    -1,    -1,    -1,    21,    -1,    23,    74,    75,
      26,    -1,    -1,    79,    -1,    -1,    -1,    -1,    -1,    35,
      36,    37,    38,    39,    40,    41,    42,    43,    -1,    45,
      -1,   146,    -1,    -1,    -1,    -1,     5,    53,    54,     8,
      -1,    -1,    -1,    12,    13,    -1,    -1,    -1,    17,    -1,
      -1,    -1,    21,    -1,    23,    71,    -1,    26,    74,    75,
      -1,    -1,    -1,    79,    -1,    -1,    35,    36,    37,    38,
      39,    40,    41,    42,    43,    -1,    45,    -1,    -1,    -1,
     146,    -1,    -1,     5,    53,    54,     8,    -1,    -1,    -1,
      12,    13,    -1,    -1,    -1,    17,    -1,    -1,    -1,    21,
      22,    23,    71,    -1,    -1,    74,    75,    -1,    -1,    -1,
      79,    -1,    -1,    35,    36,    37,    38,    39,    40,    41,
      42,    43,    -1,    45,    -1,    -1,    -1,    -1,    -1,    -1,
     146,    53,     5,    -1,    -1,     8,    -1,    -1,    -1,    12,
      13,    -1,    -1,    -1,    17,    -1,    -1,    -1,    21,    -1,
      23,    -1,    74,    75,    76,    28,    -1,    79,    -1,    -1,
      -1,    -1,    35,    36,    37,    38,    39,    40,    41,    42,
      43,    -1,    45,    -1,    -1,    -1,    -1,   146,     5,    -1,
      53,     8,    -1,    -1,    -1,    12,    13,    -1,    -1,    -1,
      17,    -1,    -1,    -1,    21,    22,    23,    -1,    71,    -1,
      -1,    74,    75,    -1,    -1,    -1,    79,    -1,    35,    36,
      37,    38,    39,    40,    41,    42,    43,    -1,    45,    -1,
      -1,    -1,    -1,    -1,   146,    -1,    53,     5,    -1,    -1,
       8,    -1,    -1,    -1,    12,    13,    -1,    -1,    -1,    17,
      -1,    -1,    -1,    21,    -1,    23,    24,    74,    75,    76,
      -1,    -1,    79,    -1,    -1,    -1,    -1,    35,    36,    37,
      38,    39,    40,    41,    42,    43,    -1,    45,    -1,    -1,
      -1,    -1,    -1,   146,     5,    53,    -1,     8,    -1,    -1,
      -1,    12,    13,    -1,    15,    -1,    17,    -1,    -1,    -1,
      21,    -1,    23,    -1,    -1,    -1,    74,    75,    -1,    -1,
      -1,    79,    -1,    -1,    35,    36,    37,    38,    39,    40,
      41,    42,    43,    -1,    45,    -1,    -1,    -1,    -1,   146,
      -1,     5,    53,    -1,     8,    -1,    -1,    -1,    12,    13,
      -1,    -1,    -1,    17,    -1,    -1,    -1,    21,    -1,    23,
      24,    -1,    -1,    74,    75,    -1,    -1,    -1,    79,    -1,
      -1,    35,    36,    37,    38,    39,    40,    41,    42,    43,
      -1,    45,    -1,    -1,    -1,    -1,    -1,    -1,   146,    53,
       5,    -1,    -1,     8,    -1,    -1,    -1,    12,    13,    -1,
      -1,    -1,    17,    -1,    -1,    -1,    21,    -1,    23,    24,
      74,    75,    -1,    -1,    -1,    79,    -1,    -1,    -1,    -1,
      35,    36,    37,    38,    39,    40,    41,    42,    43,    -1,
      45,    -1,    -1,    -1,    -1,   146,     5,    -1,    53,     8,
      -1,    -1,    -1,    12,    13,    -1,    -1,    -1,    17,    -1,
      -1,    -1,    21,    -1,    23,    -1,    -1,    -1,    -1,    74,
      75,    -1,    -1,    -1,    79,    -1,    35,    36,    37,    38,
      39,    40,    41,    42,    43,    -1,    45,    -1,    -1,    -1,
      -1,    -1,   146,    -1,    53,     5,    -1,    -1,     8,    -1,
      -1,    -1,    12,    13,    -1,    -1,    -1,    17,    -1,    -1,
      -1,    21,    -1,    23,    -1,    74,    75,    76,    -1,    -1,
      79,    -1,    -1,    -1,    -1,    35,    36,    37,    38,    39,
      40,    41,    42,    43,    -1,    45,    -1,    -1,    -1,    -1,
      -1,   146,     5,    53,    -1,     8,    -1,    -1,    -1,    12,
      13,    -1,    22,    -1,    17,    -1,    -1,    -1,    21,    -1,
      23,    -1,    -1,    -1,    74,    75,    -1,    -1,    -1,    79,
      -1,    -1,    35,    36,    37,    38,    39,    40,    41,    42,
      43,    -1,    45,    -1,    -1,    -1,    -1,   146,    -1,    -1,
      53,    61,    62,    63,    64,    65,    66,    67,    68,    69,
      70,    71,    72,    73,    74,    75,    76,    77,    78,    22,
      -1,    74,    75,    -1,    -1,    -1,    79,    61,    62,    63,
      64,    65,    66,    67,    68,    69,    70,    71,    72,    73,
      74,    75,    76,    77,    78,    -1,   146,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    22,    -1,    -1,    61,    62,
      63,    64,    65,    66,    67,    68,    69,    70,    71,    72,
      73,    74,    75,    76,    77,    78,    22,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,   146,    61,    62,    63,    64,    65,    66,
      67,    68,    69,    70,    71,    72,    73,    74,    75,    76,
      77,    78,    22,    -1,    -1,    61,    62,    63,    64,    65,
      66,    67,    68,    69,    70,    71,    72,    73,    74,    75,
      76,    77,    78,    22,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    61,    62,    63,    64,    65,    66,    67,    68,    69,
      70,    71,    72,    73,    74,    75,    76,    77,    78,    22,
      -1,    -1,    61,    62,    63,    64,    65,    66,    67,    68,
      69,    70,    71,    72,    73,    74,    75,    76,    77,    78,
      22,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    61,    62,
      63,    64,    65,    66,    67,    68,    69,    70,    71,    72,
      73,    74,    75,    76,    77,    78,    22,    -1,    -1,    61,
      62,    63,    64,    65,    66,    67,    68,    69,    70,    71,
      72,    73,    74,    75,    76,    77,    78,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    61,    62,    63,    64,    65,
      66,    67,    68,    69,    70,    71,    72,    73,    74,    75,
      76,    77,    78
};

/* YYSTOS[STATE-NUM] -- The symbol kind of the accessing symbol of
   state STATE-NUM.  */
static const yytype_int16 yystos[] =
{
       0,     3,     4,   177,     6,     7,    10,    11,    15,    16,
     178,   180,   181,   183,   184,   185,   186,   187,   196,   197,
     202,   204,     0,     5,     8,     9,    12,    13,    17,    21,
      23,    35,    36,    37,    38,    39,    40,    41,    42,    43,
      45,    51,    52,    53,    74,    75,    79,   146,   179,   180,
     182,   185,   214,   217,   218,   219,   220,   221,   222,   224,
     225,   226,   228,   230,   237,   238,   240,   241,   242,   244,
     247,   251,   258,   264,   266,   269,     0,    42,    15,    42,
     269,    21,    42,   199,   200,    42,   199,   181,   183,   184,
      19,   223,    25,   188,    25,    55,   198,   216,   223,    21,
      21,   224,   226,   230,    21,    25,   250,   252,   224,   226,
     228,   230,    24,   224,   239,    44,    47,    48,   243,   246,
      46,    50,   245,    21,    51,   214,   215,   216,    21,     0,
     182,     0,   214,   213,   223,    19,   213,   215,   213,    61,
      62,    63,    64,    65,    66,    67,    68,    69,    70,    71,
      72,    73,    74,    75,    76,    77,    78,   213,   227,   260,
     261,   262,   263,    21,    23,    56,    57,    58,    59,    60,
      72,    79,    81,    82,    83,   229,   231,   232,   233,   234,
     259,   265,   267,   268,    55,    55,   225,    83,    21,   189,
      42,   199,    21,   193,    19,    83,    22,    42,   201,    18,
      55,   203,   203,   203,   203,    19,    26,   185,   192,    26,
     211,   212,   214,   224,   199,   231,    15,   224,    26,    54,
      71,   224,   253,   254,   256,   257,   252,    22,   231,    22,
      22,    20,    24,    44,   246,    46,    50,   224,    21,   223,
      51,   223,   224,     0,    19,   224,   224,   224,    18,    67,
     224,   224,   224,   224,   224,    22,    42,    76,   224,   235,
     236,    24,   239,    83,   266,    55,   224,    21,    42,   224,
     224,    42,    15,    16,    22,    42,   190,   191,    55,    22,
      42,   194,   195,    18,    76,    18,    20,    22,    21,   205,
     208,   230,   269,   224,    26,   223,   214,   223,    26,    71,
      42,    22,    28,   255,   224,    26,   254,    20,   255,    22,
      24,   224,    22,   224,    21,    22,   224,    55,   224,    20,
      22,    20,    24,   224,   224,    42,    42,    18,    20,    22,
     224,    18,    20,    22,   205,    19,   205,    22,    42,   205,
     230,    67,   206,    27,    72,   209,   210,    26,   185,   224,
      18,   215,   255,   257,    19,   215,    22,   224,    19,    54,
     215,   248,   249,    76,   224,    22,   236,    22,    18,    18,
     205,    22,   191,   205,    22,   195,    18,    22,   205,   207,
     210,    22,   205,    19,    22,   249,    19,   215,    19,   249,
     224,   205,   205,    55,    55,   205,   209,    20,    68,    55,
     249,    55,    55,   224,   224,   205,   224,   224,   224,    22
};

/* YYR1[RULE-NUM] -- Symbol kind of the left-hand side of rule RULE-NUM.  */
static const yytype_int16 yyr1[] =
{
       0,   176,   177,   177,   178,   178,   178,   179,   179,   179,
     179,   180,   180,   181,   181,   182,   182,   183,   183,   184,
     184,   185,   185,   185,   186,   186,   187,   187,   188,   188,
     188,   189,   189,   189,   190,   190,   191,   191,   191,   191,
     191,   191,   192,   192,   193,   193,   193,   194,   194,   195,
     195,   196,   196,   197,   197,   198,   198,   199,   199,   200,
     200,   200,   201,   201,   202,   202,   202,   202,   203,   203,
     204,   205,   205,   205,   206,   207,   207,   208,   208,   209,
     209,   210,   210,   211,   211,   212,   212,   213,   213,   214,
     214,   214,   214,   215,   215,   215,   216,   216,   217,   217,
     217,   218,   218,   219,   220,   220,   221,   221,   222,   222,
     222,   222,   223,   223,   224,   224,   224,   224,   224,   224,
     224,   224,   224,   224,   225,   225,   226,   226,   226,   227,
     227,   228,   228,   229,   229,   230,   230,   231,   231,   232,
     232,   233,   233,   234,   234,   234,   235,   235,   236,   236,
     236,   236,   237,   237,   237,   237,   237,   237,   237,   237,
     237,   238,   238,   238,   239,   239,   240,   240,   240,   240,
     240,   240,   240,   241,   241,   242,   242,   243,   243,   244,
     244,   245,   245,   246,   246,   247,   248,   248,   248,   248,
     248,   248,   249,   249,   250,   250,   251,   251,   252,   252,
     253,   253,   254,   254,   254,   255,   255,   256,   256,   257,
     257,   258,   258,   258,   258,   259,   259,   259,   259,   259,
     260,   260,   260,   260,   261,   261,   261,   261,   262,   262,
     263,   263,   263,   264,   264,   264,   265,   265,   265,   266,
     266,   267,   267,   268,   269,   269
};

/* YYR2[RULE-NUM] -- Number of symbols on the right-hand side of rule RULE-NUM.  */
static const yytype_int8 yyr2[] =
{
       0,     2,     2,     2,     2,     1,     1,     3,     2,     2,
       1,     1,     2,     5,     3,     2,     3,     1,     2,     2,
       2,     1,     1,     1,     2,     1,     3,     2,     4,     3,
       2,     4,     3,     2,     1,     3,     6,     6,     4,     4,
       5,     3,     3,     1,     4,     3,     2,     1,     3,     5,
       3,     2,     1,     5,     3,     1,     2,     3,     1,     4,
       3,     2,     3,     5,     3,     3,     3,     3,     0,     2,
       5,     1,     2,     1,     3,     1,     3,     2,     4,     1,
       2,     1,     1,     2,     1,     1,     2,     0,     1,     2,
       2,     2,     2,     1,     2,     2,     3,     2,     1,     1,
       1,     2,     1,     6,     5,     5,     6,     5,     4,     3,
       3,     3,     1,     2,     3,     3,     3,     3,     3,     4,
       3,     3,     3,     1,     2,     1,     1,     2,     2,     1,
       2,     4,     3,     1,     1,     1,     3,     1,     1,     3,
       2,     2,     4,     4,     3,     2,     1,     3,     4,     3,
       2,     1,     3,     1,     1,     1,     1,     1,     1,     1,
       1,     3,     4,     2,     3,     1,     1,     1,     1,     1,
       1,     1,     1,     1,     1,     3,     2,     1,     2,     3,
       2,     1,     2,     1,     1,     5,     1,     1,     2,     3,
       2,     1,     2,     2,     8,     3,     3,     2,     3,     2,
       1,     2,     3,     2,     2,     3,     2,     1,     3,     1,
       2,     1,     2,     1,     1,     1,     1,     1,     1,     1,
       1,     1,     1,     1,     1,     1,     1,     1,     1,     1,
       1,     1,     1,     1,     1,     1,     1,     1,     2,     1,
       1,     1,     1,     2,     1,     3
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
#line 236 "k0gram.y"
                                                                        { root = (yyvsp[0].node);  currentNode = (yyvsp[0].node); }
#line 2052 "k0gram.tab.c"
    break;

  case 3: /* start: START_SCRIPT script  */
#line 237 "k0gram.y"
                                                                        { root = (yyvsp[0].node);  currentNode = (yyvsp[0].node); }
#line 2058 "k0gram.tab.c"
    break;

  case 4: /* kotlinFile: importHeader topLevelObjects  */
#line 241 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(KFILE, "kotlin_file", 2, (yyvsp[-1].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2064 "k0gram.tab.c"
    break;

  case 5: /* kotlinFile: importHeader  */
#line 242 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 2070 "k0gram.tab.c"
    break;

  case 6: /* kotlinFile: topLevelObjects  */
#line 243 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(KFILE, "kotlin_file", 1, (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2076 "k0gram.tab.c"
    break;

  case 7: /* script: importHeader scriptStatements $end  */
#line 247 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(SCRIPT, "script", 2, (yyvsp[-2].node), (yyvsp[-1].node));  currentNode = (yyval.node); }
#line 2082 "k0gram.tab.c"
    break;

  case 8: /* script: importHeader $end  */
#line 248 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[-1].node);  currentNode = (yyval.node); }
#line 2088 "k0gram.tab.c"
    break;

  case 9: /* script: scriptStatements $end  */
#line 249 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[-1].node);  currentNode = (yyval.node); }
#line 2094 "k0gram.tab.c"
    break;

  case 10: /* script: $end  */
#line 250 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(EMPTY_FILE, "empty_file", 0);  currentNode = (yyval.node); }
#line 2100 "k0gram.tab.c"
    break;

  case 11: /* importHeader: importStatement  */
#line 254 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 2106 "k0gram.tab.c"
    break;

  case 12: /* importHeader: importHeader importStatement  */
#line 255 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(IMH_LIST, "import_header_list", 2, (yyvsp[-1].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2112 "k0gram.tab.c"
    break;

  case 13: /* importStatement: IMPORT identifier DOT MULT SEMICOLON  */
#line 259 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(IMSTMT_WILDCARD, "import_statement_w_wildcard", 4, (yyvsp[-4].node), (yyvsp[-3].node), (yyvsp[-2].node), (yyvsp[-1].node));  currentNode = (yyval.node); }
#line 2118 "k0gram.tab.c"
    break;

  case 14: /* importStatement: IMPORT identifier SEMICOLON  */
#line 260 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(IMSTMT, "import_statement", 2, (yyvsp[-2].node), (yyvsp[-1].node));  currentNode = (yyval.node); }
#line 2124 "k0gram.tab.c"
    break;

  case 15: /* scriptStatements: statement SEMICOLON  */
#line 264 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[-1].node);  currentNode = (yyval.node); }
#line 2130 "k0gram.tab.c"
    break;

  case 16: /* scriptStatements: scriptStatements statement SEMICOLON  */
#line 265 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(SSTMTS_LIST, "script_statements_list", 2, (yyvsp[-2].node), (yyvsp[-1].node));  currentNode = (yyval.node); }
#line 2136 "k0gram.tab.c"
    break;

  case 17: /* topLevelObjects: topLevelDeclaration  */
#line 269 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 2142 "k0gram.tab.c"
    break;

  case 18: /* topLevelObjects: topLevelObjects topLevelDeclaration  */
#line 270 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(TLO_LIST, "top_level_objects_list", 2, (yyvsp[-1].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2148 "k0gram.tab.c"
    break;

  case 19: /* topLevelDeclaration: declaration semis  */
#line 274 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[-1].node);  currentNode = (yyval.node); }
#line 2154 "k0gram.tab.c"
    break;

  case 20: /* topLevelDeclaration: constPropertyDeclaration semis  */
#line 275 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[-1].node);  currentNode = (yyval.node); }
#line 2160 "k0gram.tab.c"
    break;

  case 21: /* declaration: classDeclaration  */
#line 279 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 2166 "k0gram.tab.c"
    break;

  case 22: /* declaration: functionDeclaration  */
#line 280 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 2172 "k0gram.tab.c"
    break;

  case 23: /* declaration: propertyDeclaration  */
#line 281 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 2178 "k0gram.tab.c"
    break;

  case 24: /* classDeclaration: classDeclarationHeader classBody  */
#line 285 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(CLASSDECL, "class_declaration", 2, (yyvsp[-1].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2184 "k0gram.tab.c"
    break;

  case 25: /* classDeclaration: classDeclarationHeader  */
#line 286 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 2190 "k0gram.tab.c"
    break;

  case 26: /* classDeclarationHeader: CLASS IDENTIFIER classParameters  */
#line 290 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(CLASSHEADER_PARAMS, "class_header_w_parameters", 3, (yyvsp[-2].node), (yyvsp[-1].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2196 "k0gram.tab.c"
    break;

  case 27: /* classDeclarationHeader: CLASS IDENTIFIER  */
#line 291 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(CLASSHEADER, "class_header", 2, (yyvsp[-1].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2202 "k0gram.tab.c"
    break;

  case 28: /* classBody: LCURL classMemberDeclarations semis RCURL  */
#line 295 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(CLASSMEMDECLS_LIST, "class_member_declarations", 3, (yyvsp[-3].node), (yyvsp[-2].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2208 "k0gram.tab.c"
    break;

  case 29: /* classBody: LCURL classMemberDeclarations RCURL  */
#line 296 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(CLASSMEMDECLS_LIST, "class_member_declarations", 3, (yyvsp[-2].node), (yyvsp[-1].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2214 "k0gram.tab.c"
    break;

  case 30: /* classBody: LCURL RCURL  */
#line 297 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(CLASSMEMDECLS_EMPTY, "class_member_declarations_empty", 2, (yyvsp[-1].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2220 "k0gram.tab.c"
    break;

  case 31: /* classParameters: LPAREN classParameterList COMMA RPAREN  */
#line 301 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(CLASSPARAMS_LIST, "class_parameters", 4, (yyvsp[-3].node), (yyvsp[-2].node), (yyvsp[-1].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2226 "k0gram.tab.c"
    break;

  case 32: /* classParameters: LPAREN classParameterList RPAREN  */
#line 302 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(CLASSPARAMS_LIST, "class_parameters", 3, (yyvsp[-2].node), (yyvsp[-1].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2232 "k0gram.tab.c"
    break;

  case 33: /* classParameters: LPAREN RPAREN  */
#line 303 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(CLASSPARAMS_EMPTY, "class_parameters_empty", 2, (yyvsp[-1].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2238 "k0gram.tab.c"
    break;

  case 34: /* classParameterList: classParameter  */
#line 307 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 2244 "k0gram.tab.c"
    break;

  case 35: /* classParameterList: classParameterList COMMA classParameter  */
#line 308 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(CLASSPARAMS_LIST, "class_parameters_list", 3, (yyvsp[-2].node), (yyvsp[-1].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2250 "k0gram.tab.c"
    break;

  case 36: /* classParameter: VAL IDENTIFIER COLON type ASSIGNMENT expression  */
#line 312 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(CLASSPARAM_VAL_ASSN, "val_class_parameter_w_assignment", 6, (yyvsp[-5].node), (yyvsp[-4].node), (yyvsp[-3].node), (yyvsp[-2].node), (yyvsp[-1].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2256 "k0gram.tab.c"
    break;

  case 37: /* classParameter: VAR IDENTIFIER COLON type ASSIGNMENT expression  */
#line 313 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(CLASSPARAM_VAR_ASSN, "var_class_parameter_w_assignment", 6, (yyvsp[-5].node), (yyvsp[-4].node), (yyvsp[-3].node), (yyvsp[-2].node), (yyvsp[-1].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2262 "k0gram.tab.c"
    break;

  case 38: /* classParameter: VAL IDENTIFIER COLON type  */
#line 314 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(CLASSPARAM_VAL, "val_class_parameter", 4, (yyvsp[-3].node), (yyvsp[-2].node), (yyvsp[-1].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2268 "k0gram.tab.c"
    break;

  case 39: /* classParameter: VAR IDENTIFIER COLON type  */
#line 315 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(CLASSPARAM_VAR, "var_class_parameter", 4, (yyvsp[-3].node), (yyvsp[-2].node), (yyvsp[-1].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2274 "k0gram.tab.c"
    break;

  case 40: /* classParameter: IDENTIFIER COLON type ASSIGNMENT expression  */
#line 316 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(CLASSPARAM_ASSN, "class_parameter_w_assignment", 5, (yyvsp[-4].node), (yyvsp[-3].node), (yyvsp[-2].node), (yyvsp[-1].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2280 "k0gram.tab.c"
    break;

  case 41: /* classParameter: IDENTIFIER COLON type  */
#line 317 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(CLASSPARAM, "class_parameter", 3, (yyvsp[-2].node), (yyvsp[-1].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2286 "k0gram.tab.c"
    break;

  case 42: /* classMemberDeclarations: classMemberDeclarations semis declaration  */
#line 321 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(CLASSMEMDECLS_LIST, "class_member_declarations_list", 2, (yyvsp[-2].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2292 "k0gram.tab.c"
    break;

  case 43: /* classMemberDeclarations: declaration  */
#line 322 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 2298 "k0gram.tab.c"
    break;

  case 44: /* functionValueParameters: LPAREN functionValueParamList COMMA RPAREN  */
#line 326 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(FUNVALPARAMS_LIST, "function_value_parameters", 4, (yyvsp[-3].node), (yyvsp[-2].node), (yyvsp[-1].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2304 "k0gram.tab.c"
    break;

  case 45: /* functionValueParameters: LPAREN functionValueParamList RPAREN  */
#line 327 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(FUNVALPARAMS_LIST, "function_value_parameters", 3, (yyvsp[-2].node), (yyvsp[-1].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2310 "k0gram.tab.c"
    break;

  case 46: /* functionValueParameters: LPAREN RPAREN  */
#line 328 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(FUNVALPARAMS_EMPTY, "function_value_parameters_empty", 2, (yyvsp[-1].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2316 "k0gram.tab.c"
    break;

  case 47: /* functionValueParamList: functionValueParameter  */
#line 332 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 2322 "k0gram.tab.c"
    break;

  case 48: /* functionValueParamList: functionValueParamList COMMA functionValueParameter  */
#line 333 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(FUNVALPARAMS_LIST, "function_value_parameters_list", 3, (yyvsp[-2].node), (yyvsp[-1].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2328 "k0gram.tab.c"
    break;

  case 49: /* functionValueParameter: IDENTIFIER COLON type ASSIGNMENT expression  */
#line 337 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(FUNVALPARAM_ASSN, "function_value_parameter_w_assignment", 5, (yyvsp[-4].node), (yyvsp[-3].node), (yyvsp[-2].node), (yyvsp[-1].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2334 "k0gram.tab.c"
    break;

  case 50: /* functionValueParameter: IDENTIFIER COLON type  */
#line 338 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(FUNVALPARAM, "function_value_parameter", 3, (yyvsp[-2].node), (yyvsp[-1].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2340 "k0gram.tab.c"
    break;

  case 51: /* functionDeclaration: functionHeader functionBody  */
#line 342 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(FUNDECL, "function_declaration", 2, (yyvsp[-1].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2346 "k0gram.tab.c"
    break;

  case 52: /* functionDeclaration: functionHeader  */
#line 343 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 2352 "k0gram.tab.c"
    break;

  case 53: /* functionHeader: FUN IDENTIFIER functionValueParameters COLON type  */
#line 347 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(FUNHEADER_RETTYPE, "function_header_w_return_type", 5, (yyvsp[-4].node), (yyvsp[-3].node), (yyvsp[-2].node), (yyvsp[-1].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2358 "k0gram.tab.c"
    break;

  case 54: /* functionHeader: FUN IDENTIFIER functionValueParameters  */
#line 348 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(FUNHEADER, "function_header", 3, (yyvsp[-2].node), (yyvsp[-1].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2364 "k0gram.tab.c"
    break;

  case 55: /* functionBody: block  */
#line 352 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 2370 "k0gram.tab.c"
    break;

  case 56: /* functionBody: ASSIGNMENT expression  */
#line 353 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(FUNBODY_ASSN, "function_body_assignment", 2, (yyvsp[-1].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2376 "k0gram.tab.c"
    break;

  case 57: /* anyVariableDeclaration: IDENTIFIER COLON type  */
#line 357 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(VARDECL, "variable_declaration", 3, (yyvsp[-2].node), (yyvsp[-1].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2382 "k0gram.tab.c"
    break;

  case 58: /* anyVariableDeclaration: multiVariableDeclaration  */
#line 358 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 2388 "k0gram.tab.c"
    break;

  case 59: /* multiVariableDeclaration: LPAREN varDecList COMMA RPAREN  */
#line 362 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(VARDECL_MULTIPLE_LIST, "multivariable_declaration", 4, (yyvsp[-3].node), (yyvsp[-2].node), (yyvsp[-1].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2394 "k0gram.tab.c"
    break;

  case 60: /* multiVariableDeclaration: LPAREN varDecList RPAREN  */
#line 363 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(VARDECL_MULTIPLE_LIST, "multivariable_declaration", 3, (yyvsp[-2].node), (yyvsp[-1].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2400 "k0gram.tab.c"
    break;

  case 61: /* multiVariableDeclaration: LPAREN RPAREN  */
#line 364 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(VARDECL_MULTIPLE_EMPTY, "multivariable_declaration_empty", 0);  currentNode = (yyval.node); }
#line 2406 "k0gram.tab.c"
    break;

  case 62: /* varDecList: IDENTIFIER COLON type  */
#line 368 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(VARDECL, "variable_declaration", 3, (yyvsp[-2].node), (yyvsp[-1].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2412 "k0gram.tab.c"
    break;

  case 63: /* varDecList: varDecList COMMA IDENTIFIER COLON type  */
#line 369 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(VARDECL_MULTIPLE_LIST, "multivariable_declaration_list", 3, (yyvsp[-4].node), (yyvsp[-3].node), make_tree_node(VARDECL, "variable_declaration", 3, (yyvsp[-2].node), (yyvsp[-1].node), (yyvsp[0].node)));  currentNode = (yyval.node); }
#line 2418 "k0gram.tab.c"
    break;

  case 64: /* propertyDeclaration: VAL anyVariableDeclaration optionalInitializer  */
#line 373 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(PROPDECL_VAL, "val_property_declaration", 3, (yyvsp[-2].node), (yyvsp[-1].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2424 "k0gram.tab.c"
    break;

  case 65: /* propertyDeclaration: VAR anyVariableDeclaration optionalInitializer  */
#line 374 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(PROPDECL_VAR, "var_property_declaration", 3, (yyvsp[-2].node), (yyvsp[-1].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2430 "k0gram.tab.c"
    break;

  case 66: /* propertyDeclaration: VAL IDENTIFIER optionalInitializer  */
#line 375 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(PROPDECL_VAL, "val_property_declaration_no_type", 3, (yyvsp[-2].node), (yyvsp[-1].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2436 "k0gram.tab.c"
    break;

  case 67: /* propertyDeclaration: VAR IDENTIFIER optionalInitializer  */
#line 376 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(PROPDECL_VAR, "var_property_declaration_no_type", 3, (yyvsp[-2].node), (yyvsp[-1].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2442 "k0gram.tab.c"
    break;

  case 68: /* optionalInitializer: %empty  */
#line 380 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(EMPTY_INIT, "empty_initializer", 0);  currentNode = (yyval.node); }
#line 2448 "k0gram.tab.c"
    break;

  case 69: /* optionalInitializer: ASSIGNMENT expression  */
#line 381 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(INIT_ASSIGNMENT, "initializer_assignment", 2, (yyvsp[-1].node), (yyvsp[0].node)); currentNode = (yyval.node); }
#line 2454 "k0gram.tab.c"
    break;

  case 70: /* constPropertyDeclaration: CONST VAL anyVariableDeclaration ASSIGNMENT expression  */
#line 384 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(CONST_PROP_DECL, "const_property_declaration", 5, (yyvsp[-4].node), (yyvsp[-3].node), (yyvsp[-2].node), (yyvsp[-1].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2460 "k0gram.tab.c"
    break;

  case 71: /* type: parenIdentifier  */
#line 388 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(TYPE_USER, "user_type", 1, (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2466 "k0gram.tab.c"
    break;

  case 72: /* type: parenIdentifier typeArguments  */
#line 389 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(TYPE_USER, "user_type", 2, (yyvsp[-1].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2472 "k0gram.tab.c"
    break;

  case 73: /* type: nullableType  */
#line 390 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 2478 "k0gram.tab.c"
    break;

  case 74: /* typeArguments: LANGLE typeList RANGLE  */
#line 394 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(TYPE_ARGUMENTS, "type_arguments", 3, (yyvsp[-2].node), (yyvsp[-1].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2484 "k0gram.tab.c"
    break;

  case 75: /* typeList: type  */
#line 398 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 2490 "k0gram.tab.c"
    break;

  case 76: /* typeList: typeList COMMA type  */
#line 399 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(MULTI_TYPES, "multi_types", 3, (yyvsp[-2].node), (yyvsp[-1].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2496 "k0gram.tab.c"
    break;

  case 77: /* nullableType: identifier quests  */
#line 403 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(NTYPE_USER, "nullable_user_type", 1, (yyvsp[-1].node));  currentNode = (yyval.node); }
#line 2502 "k0gram.tab.c"
    break;

  case 78: /* nullableType: LPAREN type RPAREN quests  */
#line 404 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(NTYPE_PAREN, "nullable_type_w_parentheses", 3, (yyvsp[-3].node), (yyvsp[-2].node), (yyvsp[-1].node));  currentNode = (yyval.node); }
#line 2508 "k0gram.tab.c"
    break;

  case 79: /* quests: quest  */
#line 408 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 2514 "k0gram.tab.c"
    break;

  case 80: /* quests: quests quest  */
#line 409 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(QUESTS_LIST, "question_marks_list", 2, (yyvsp[-1].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2520 "k0gram.tab.c"
    break;

  case 81: /* quest: QUEST_NO_WS  */
#line 413 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 2526 "k0gram.tab.c"
    break;

  case 82: /* quest: QUEST_WS  */
#line 414 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 2532 "k0gram.tab.c"
    break;

  case 83: /* statements: statements statement  */
#line 418 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(STMTS_LIST, "statements_list", 2, (yyvsp[-1].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2538 "k0gram.tab.c"
    break;

  case 84: /* statements: statement  */
#line 419 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 2544 "k0gram.tab.c"
    break;

  case 85: /* optionalStatement: statements  */
#line 423 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 2550 "k0gram.tab.c"
    break;

  case 86: /* optionalStatement: statements semis  */
#line 424 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[-1].node);  currentNode = (yyval.node); }
#line 2556 "k0gram.tab.c"
    break;

  case 89: /* statement: declaration semis_opt  */
#line 433 "k0gram.y"
                                                                                  { (yyval.node) = (yyvsp[-1].node);  currentNode = (yyval.node); }
#line 2562 "k0gram.tab.c"
    break;

  case 90: /* statement: assignment semis_opt  */
#line 434 "k0gram.y"
                                                                                  { (yyval.node) = (yyvsp[-1].node);  currentNode = (yyval.node); }
#line 2568 "k0gram.tab.c"
    break;

  case 91: /* statement: loopStatement semis_opt  */
#line 435 "k0gram.y"
                                                                                  { (yyval.node) = (yyvsp[-1].node);  currentNode = (yyval.node); }
#line 2574 "k0gram.tab.c"
    break;

  case 92: /* statement: expression semis_opt  */
#line 436 "k0gram.y"
                                                                                  { (yyval.node) = (yyvsp[-1].node);  currentNode = (yyval.node); }
#line 2580 "k0gram.tab.c"
    break;

  case 93: /* controlStructureBody: block  */
#line 440 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 2586 "k0gram.tab.c"
    break;

  case 94: /* controlStructureBody: block semis  */
#line 441 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[-1].node);  currentNode = (yyval.node); }
#line 2592 "k0gram.tab.c"
    break;

  case 95: /* controlStructureBody: statement semis  */
#line 442 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[-1].node);  currentNode = (yyval.node); }
#line 2598 "k0gram.tab.c"
    break;

  case 96: /* block: LCURL optionalStatement RCURL  */
#line 446 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(BLOCK, "block", 3, (yyvsp[-2].node), (yyvsp[-1].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2604 "k0gram.tab.c"
    break;

  case 97: /* block: LCURL RCURL  */
#line 447 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(BLOCK_EMPTY, "empty_block", 2, (yyvsp[-1].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2610 "k0gram.tab.c"
    break;

  case 98: /* loopStatement: forStatement  */
#line 451 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 2616 "k0gram.tab.c"
    break;

  case 99: /* loopStatement: whileStatement  */
#line 452 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 2622 "k0gram.tab.c"
    break;

  case 100: /* loopStatement: doWhileStatement  */
#line 453 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 2628 "k0gram.tab.c"
    break;

  case 101: /* forStatement: forHeader controlStructureBody  */
#line 457 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(FOR_CSB, "for_statement", 2, (yyvsp[-1].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2634 "k0gram.tab.c"
    break;

  case 102: /* forStatement: forHeader  */
#line 458 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 2640 "k0gram.tab.c"
    break;

  case 103: /* forHeader: FOR LPAREN anyVariableDeclaration IN expression RPAREN  */
#line 462 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(FORHEADER, "for_header", 6, (yyvsp[-5].node), (yyvsp[-4].node), (yyvsp[-3].node), (yyvsp[-2].node), (yyvsp[-1].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2646 "k0gram.tab.c"
    break;

  case 104: /* whileStatement: WHILE LPAREN expression RPAREN controlStructureBody  */
#line 466 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(WHILE_CSB, "while_statement", 5, (yyvsp[-4].node), (yyvsp[-3].node), (yyvsp[-2].node), (yyvsp[-1].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2652 "k0gram.tab.c"
    break;

  case 105: /* whileStatement: WHILE LPAREN expression RPAREN SEMICOLON  */
#line 467 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(WHILE_SEMI, "while_statement_only_semicolon", 4, (yyvsp[-4].node), (yyvsp[-3].node), (yyvsp[-2].node), (yyvsp[-1].node));  currentNode = (yyval.node); }
#line 2658 "k0gram.tab.c"
    break;

  case 106: /* doWhileStatement: DO controlStructureBody WHILE LPAREN expression RPAREN  */
#line 471 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(DOWHILE_CSB, "do_while_statement", 6, (yyvsp[-5].node), (yyvsp[-4].node), (yyvsp[-3].node), (yyvsp[-2].node), (yyvsp[-1].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2664 "k0gram.tab.c"
    break;

  case 107: /* doWhileStatement: DO WHILE LPAREN expression RPAREN  */
#line 472 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(DOWHILE, "do_nothing_while_statement", 5, (yyvsp[-4].node), (yyvsp[-3].node), (yyvsp[-2].node), (yyvsp[-1].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2670 "k0gram.tab.c"
    break;

  case 108: /* assignment: postfixUnaryExpression assignableSuffix ASSIGNMENT expression  */
#line 476 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(ASSN_EXPR, "assignment_of_expression", 4, (yyvsp[-3].node), (yyvsp[-2].node), (yyvsp[-1].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2676 "k0gram.tab.c"
    break;

  case 109: /* assignment: parenAssignablePostfixExpression ASSIGNMENT expression  */
#line 477 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(ASSN_EXPR_PAREN, "assignment_of_expression_w_parentheses", 3, (yyvsp[-2].node), (yyvsp[-1].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2682 "k0gram.tab.c"
    break;

  case 110: /* assignment: parenIdentifier ASSIGNMENT expression  */
#line 478 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(ASSN_ID, "assignment_of_identifier", 3, (yyvsp[-2].node), (yyvsp[-1].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2688 "k0gram.tab.c"
    break;

  case 111: /* assignment: postfixUnaryExpression assignmentAndOperator expression  */
#line 479 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(ASSN_WOP, "assignment_w_operator", 3, (yyvsp[-2].node), (yyvsp[-1].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2694 "k0gram.tab.c"
    break;

  case 112: /* semis: SEMICOLON  */
#line 483 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 2700 "k0gram.tab.c"
    break;

  case 113: /* semis: semis SEMICOLON  */
#line 484 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(SEMIS_LIST, "semicolons_list", 1, (yyvsp[-1].node));  currentNode = (yyval.node); }
#line 2706 "k0gram.tab.c"
    break;

  case 114: /* expression: expression DISJ expression  */
#line 488 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(EXPR_DISJ, "or_expression", 3, (yyvsp[-2].node), (yyvsp[-1].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2712 "k0gram.tab.c"
    break;

  case 115: /* expression: expression CONJ expression  */
#line 489 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(EXPR_CONJ, "and_expression", 3, (yyvsp[-2].node), (yyvsp[-1].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2718 "k0gram.tab.c"
    break;

  case 116: /* expression: expression equalityOperator expression  */
#line 490 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(EXPR_EQ, "equality_expression", 3, (yyvsp[-2].node), (yyvsp[-1].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2724 "k0gram.tab.c"
    break;

  case 117: /* expression: expression comparisonOperator expression  */
#line 491 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(EXPR_COMP, "comparison_expression", 3, (yyvsp[-2].node), (yyvsp[-1].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2730 "k0gram.tab.c"
    break;

  case 118: /* expression: expression IN expression  */
#line 492 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(EXPR_IN, "in_expression", 3, (yyvsp[-2].node), (yyvsp[-1].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2736 "k0gram.tab.c"
    break;

  case 119: /* expression: expression QUEST_NO_WS COLON expression  */
#line 493 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(EXPR_ELVIS, "elvis_expression", 4, (yyvsp[-3].node), (yyvsp[-2].node), (yyvsp[-1].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2742 "k0gram.tab.c"
    break;

  case 120: /* expression: expression rangeOperator expression  */
#line 494 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(EXPR_RANGE, "range_expression", 3, (yyvsp[-2].node), (yyvsp[-1].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2748 "k0gram.tab.c"
    break;

  case 121: /* expression: expression additiveOperator expression  */
#line 495 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(EXPR_ADD, "add_expression", 3, (yyvsp[-2].node), (yyvsp[-1].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2754 "k0gram.tab.c"
    break;

  case 122: /* expression: expression multiplicativeOperator expression  */
#line 496 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(EXPR_MULT, "multiply_expression", 3, (yyvsp[-2].node), (yyvsp[-1].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2760 "k0gram.tab.c"
    break;

  case 123: /* expression: prefixUnaryExpression  */
#line 497 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 2766 "k0gram.tab.c"
    break;

  case 124: /* prefixUnaryExpression: prefixUnaryOperator prefixUnaryExpression  */
#line 501 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(PREFIXEXP, "prefix_expression", 2, (yyvsp[-1].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2772 "k0gram.tab.c"
    break;

  case 125: /* prefixUnaryExpression: postfixUnaryExpression  */
#line 502 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 2778 "k0gram.tab.c"
    break;

  case 126: /* postfixUnaryExpression: primaryExpression  */
#line 506 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 2784 "k0gram.tab.c"
    break;

  case 127: /* postfixUnaryExpression: postfixUnaryExpression unaryPostfix  */
#line 507 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(POSTFIXEXP, "postfix_expression", 2, (yyvsp[-1].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2790 "k0gram.tab.c"
    break;

  case 128: /* postfixUnaryExpression: postfixUnaryExpression assignableSuffix  */
#line 508 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(POSTFIXEXP, "postfix_expression", 2, (yyvsp[-1].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2796 "k0gram.tab.c"
    break;

  case 129: /* rangeOperator: RANGE  */
#line 512 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 2802 "k0gram.tab.c"
    break;

  case 130: /* rangeOperator: RANGE LANGLE  */
#line 513 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(RANGEUNTIL, "range_until", 2, (yyvsp[-1].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2808 "k0gram.tab.c"
    break;

  case 131: /* parenAssignablePostfixExpression: LPAREN postfixUnaryExpression assignableSuffix RPAREN  */
#line 517 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(PARENASSNEXP, "parenthesized_assignable_postfix_expression", 4, (yyvsp[-3].node), (yyvsp[-2].node), (yyvsp[-1].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2814 "k0gram.tab.c"
    break;

  case 132: /* parenAssignablePostfixExpression: LPAREN parenAssignablePostfixExpression RPAREN  */
#line 518 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(PARENASSNEXP, "parenthesized_assignable_postfix_expression", 3, (yyvsp[-2].node), (yyvsp[-1].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2820 "k0gram.tab.c"
    break;

  case 133: /* unaryPostfix: postfixUnaryOperator  */
#line 522 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 2826 "k0gram.tab.c"
    break;

  case 134: /* unaryPostfix: valueArguments  */
#line 523 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 2832 "k0gram.tab.c"
    break;

  case 135: /* parenIdentifier: identifier  */
#line 527 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 2838 "k0gram.tab.c"
    break;

  case 136: /* parenIdentifier: LPAREN parenIdentifier RPAREN  */
#line 528 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[-1].node);  currentNode = (yyval.node); }
#line 2844 "k0gram.tab.c"
    break;

  case 137: /* assignableSuffix: indexingSuffix  */
#line 532 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 2850 "k0gram.tab.c"
    break;

  case 138: /* assignableSuffix: navigationSuffix  */
#line 533 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 2856 "k0gram.tab.c"
    break;

  case 139: /* indexingSuffix: LSQUARE expressionList RSQUARE  */
#line 537 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(INDEXSUFF, "indexing_suffix", 3, (yyvsp[-2].node), (yyvsp[-1].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2862 "k0gram.tab.c"
    break;

  case 140: /* indexingSuffix: LSQUARE RSQUARE  */
#line 538 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(INDEXSUFF_EMPTY, "indexing_suffix_empty", 2, (yyvsp[-1].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2868 "k0gram.tab.c"
    break;

  case 141: /* navigationSuffix: memberAccessOperator IDENTIFIER  */
#line 542 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(NAVSUFF_ID, "navigation_suffix_w_identifier", 2, (yyvsp[-1].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2874 "k0gram.tab.c"
    break;

  case 142: /* navigationSuffix: memberAccessOperator LPAREN expression RPAREN  */
#line 543 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(NAVSUFF_PARENEXP, "navigation_suffix_w_parenthesized_expression", 4, (yyvsp[-3].node), (yyvsp[-2].node), (yyvsp[-1].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2880 "k0gram.tab.c"
    break;

  case 143: /* valueArguments: LPAREN valueArgList COMMA RPAREN  */
#line 547 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(VALARGS_LIST, "value_arguments", 4, (yyvsp[-3].node), (yyvsp[-2].node), (yyvsp[-1].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2886 "k0gram.tab.c"
    break;

  case 144: /* valueArguments: LPAREN valueArgList RPAREN  */
#line 548 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(VALARGS_LIST, "value_arguments", 3, (yyvsp[-2].node), (yyvsp[-1].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2892 "k0gram.tab.c"
    break;

  case 145: /* valueArguments: LPAREN RPAREN  */
#line 549 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(VALARGS_EMPTY, "value_arguments_empty", 2, (yyvsp[-1].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2898 "k0gram.tab.c"
    break;

  case 146: /* valueArgList: valueArgument  */
#line 553 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 2904 "k0gram.tab.c"
    break;

  case 147: /* valueArgList: valueArgList COMMA valueArgument  */
#line 554 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(VALARGS_LIST, "value_arguments_list", 3, (yyvsp[-2].node), (yyvsp[-1].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2910 "k0gram.tab.c"
    break;

  case 148: /* valueArgument: IDENTIFIER ASSIGNMENT MULT expression  */
#line 558 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(VALARG_SPREAD_ASSN, "value_argument_w_spread_and_assignment", 4, (yyvsp[-3].node), (yyvsp[-2].node), (yyvsp[-1].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2916 "k0gram.tab.c"
    break;

  case 149: /* valueArgument: IDENTIFIER ASSIGNMENT expression  */
#line 559 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(VALARG_ASSN, "value_argument_w_assignment", 3, (yyvsp[-2].node), (yyvsp[-1].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2922 "k0gram.tab.c"
    break;

  case 150: /* valueArgument: MULT expression  */
#line 560 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(VALARG_SPREAD, "value_argument_w_spread", 2, (yyvsp[-1].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2928 "k0gram.tab.c"
    break;

  case 151: /* valueArgument: expression  */
#line 561 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 2934 "k0gram.tab.c"
    break;

  case 152: /* primaryExpression: LPAREN expression RPAREN  */
#line 565 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(EXPR, "expression", 3, (yyvsp[-2].node), (yyvsp[-1].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2940 "k0gram.tab.c"
    break;

  case 153: /* primaryExpression: parenIdentifier  */
#line 566 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 2946 "k0gram.tab.c"
    break;

  case 154: /* primaryExpression: literalConstant  */
#line 567 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 2952 "k0gram.tab.c"
    break;

  case 155: /* primaryExpression: stringLiteral  */
#line 568 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 2958 "k0gram.tab.c"
    break;

  case 156: /* primaryExpression: collectionLiteral  */
#line 569 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 2964 "k0gram.tab.c"
    break;

  case 157: /* primaryExpression: THIS  */
#line 570 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 2970 "k0gram.tab.c"
    break;

  case 158: /* primaryExpression: ifExpression  */
#line 571 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 2976 "k0gram.tab.c"
    break;

  case 159: /* primaryExpression: whenExpression  */
#line 572 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 2982 "k0gram.tab.c"
    break;

  case 160: /* primaryExpression: jumpExpression  */
#line 573 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 2988 "k0gram.tab.c"
    break;

  case 161: /* collectionLiteral: LSQUARE expressionList RSQUARE  */
#line 577 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(COLLECTION, "collection", 3, (yyvsp[-2].node), (yyvsp[-1].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2994 "k0gram.tab.c"
    break;

  case 162: /* collectionLiteral: LSQUARE expressionList COMMA RSQUARE  */
#line 578 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(COLLECTION, "collection", 4, (yyvsp[-3].node), (yyvsp[-2].node), (yyvsp[-1].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 3000 "k0gram.tab.c"
    break;

  case 163: /* collectionLiteral: LSQUARE RSQUARE  */
#line 579 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(COLLECTION_EMPTY, "collection_empty", 2, (yyvsp[-1].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 3006 "k0gram.tab.c"
    break;

  case 164: /* expressionList: expressionList COMMA expression  */
#line 583 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(EXPRLIST, "expression_list", 3, (yyvsp[-2].node), (yyvsp[-1].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 3012 "k0gram.tab.c"
    break;

  case 165: /* expressionList: expression  */
#line 584 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 3018 "k0gram.tab.c"
    break;

  case 166: /* literalConstant: BooleanLiteral  */
#line 588 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 3024 "k0gram.tab.c"
    break;

  case 167: /* literalConstant: IntegerLiteral  */
#line 589 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 3030 "k0gram.tab.c"
    break;

  case 168: /* literalConstant: HexLiteral  */
#line 590 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 3036 "k0gram.tab.c"
    break;

  case 169: /* literalConstant: BinLiteral  */
#line 591 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 3042 "k0gram.tab.c"
    break;

  case 170: /* literalConstant: CharacterLiteral  */
#line 592 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 3048 "k0gram.tab.c"
    break;

  case 171: /* literalConstant: RealLiteral  */
#line 593 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 3054 "k0gram.tab.c"
    break;

  case 172: /* literalConstant: NullLiteral  */
#line 594 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 3060 "k0gram.tab.c"
    break;

  case 173: /* stringLiteral: lineStringLiteral  */
#line 598 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 3066 "k0gram.tab.c"
    break;

  case 174: /* stringLiteral: multiLineStringLiteral  */
#line 599 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 3072 "k0gram.tab.c"
    break;

  case 175: /* lineStringLiteral: QUOTE_OPEN lineStringContents QUOTE_CLOSE  */
#line 603 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(STR_LIST, "string_literal", 3, (yyvsp[-2].node), (yyvsp[-1].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 3078 "k0gram.tab.c"
    break;

  case 176: /* lineStringLiteral: QUOTE_OPEN QUOTE_CLOSE  */
#line 604 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(STR_EMPTY, "string_empty", 2, (yyvsp[-1].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 3084 "k0gram.tab.c"
    break;

  case 177: /* lineStringContents: lineStringContent  */
#line 608 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 3090 "k0gram.tab.c"
    break;

  case 178: /* lineStringContents: lineStringContents lineStringContent  */
#line 609 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(STR_LIST, "string_list", 2, (yyvsp[-1].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 3096 "k0gram.tab.c"
    break;

  case 179: /* multiLineStringLiteral: TRIPLE_QUOTE_OPEN multilineStringContents TRIPLE_QUOTE_CLOSE  */
#line 613 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(STR_LIST, "string_literal", 3, (yyvsp[-2].node), (yyvsp[-1].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 3102 "k0gram.tab.c"
    break;

  case 180: /* multiLineStringLiteral: TRIPLE_QUOTE_OPEN TRIPLE_QUOTE_CLOSE  */
#line 614 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(STR_EMPTY, "string_empty", 2, (yyvsp[-1].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 3108 "k0gram.tab.c"
    break;

  case 181: /* multilineStringContents: MultiLineStrText  */
#line 618 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 3114 "k0gram.tab.c"
    break;

  case 182: /* multilineStringContents: multilineStringContents MultiLineStrText  */
#line 619 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(STR_LIST, "string_list", 2, (yyvsp[-1].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 3120 "k0gram.tab.c"
    break;

  case 183: /* lineStringContent: LineStrText  */
#line 623 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 3126 "k0gram.tab.c"
    break;

  case 184: /* lineStringContent: LineStrEscapedChar  */
#line 624 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 3132 "k0gram.tab.c"
    break;

  case 185: /* ifExpression: IF LPAREN expression RPAREN ifBody  */
#line 628 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(IFEXPR, "if_expression", 5, (yyvsp[-4].node), (yyvsp[-3].node), (yyvsp[-2].node), (yyvsp[-1].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 3138 "k0gram.tab.c"
    break;

  case 186: /* ifBody: controlStructureBody  */
#line 632 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(IFBODY_CSB, "if_body", 1, (yyvsp[0].node));  currentNode = (yyval.node); }
#line 3144 "k0gram.tab.c"
    break;

  case 187: /* ifBody: SEMICOLON  */
#line 633 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(IFBODY_EMPTY, "if_body_empty", 0);  currentNode = (yyval.node); }
#line 3150 "k0gram.tab.c"
    break;

  case 188: /* ifBody: controlStructureBody elseExpression  */
#line 634 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(IFBODY_CSB_ELSE, "if_body_w_else", 2, (yyvsp[-1].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 3156 "k0gram.tab.c"
    break;

  case 189: /* ifBody: controlStructureBody SEMICOLON elseExpression  */
#line 635 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(IFBODY_CSB_ELSE, "if_body_w_else", 2, (yyvsp[-2].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 3162 "k0gram.tab.c"
    break;

  case 190: /* ifBody: SEMICOLON elseExpression  */
#line 636 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 3168 "k0gram.tab.c"
    break;

  case 191: /* ifBody: elseExpression  */
#line 637 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 3174 "k0gram.tab.c"
    break;

  case 192: /* elseExpression: ELSE controlStructureBody  */
#line 641 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(ELSE_CSB, "else_w_ctrl_structure_body", 2, (yyvsp[-1].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 3180 "k0gram.tab.c"
    break;

  case 193: /* elseExpression: ELSE SEMICOLON  */
#line 642 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(ELSE_SEMI, "else_w_semicolon", 1, (yyvsp[-1].node));  currentNode = (yyval.node); }
#line 3186 "k0gram.tab.c"
    break;

  case 194: /* whenSubject: LPAREN VAL IDENTIFIER COLON type ASSIGNMENT expression RPAREN  */
#line 646 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(WHENSUB_VAL, "when_subject_w_val", 7, (yyvsp[-7].node), (yyvsp[-6].node), (yyvsp[-5].node), (yyvsp[-4].node), (yyvsp[-3].node), (yyvsp[-2].node), (yyvsp[-1].node));  currentNode = (yyval.node); }
#line 3192 "k0gram.tab.c"
    break;

  case 195: /* whenSubject: LPAREN expression RPAREN  */
#line 647 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(WHENSUB, "when_subject", 3, (yyvsp[-2].node), (yyvsp[-1].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 3198 "k0gram.tab.c"
    break;

  case 196: /* whenExpression: WHEN whenSubject whenBody  */
#line 651 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(WHENEXPR_WSUB, "when_expression_w_subject", 3, (yyvsp[-2].node), (yyvsp[-1].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 3204 "k0gram.tab.c"
    break;

  case 197: /* whenExpression: WHEN whenBody  */
#line 652 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(WHENEXPR, "when_expression", 2, (yyvsp[-1].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 3210 "k0gram.tab.c"
    break;

  case 198: /* whenBody: LCURL whenEntries RCURL  */
#line 656 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(WHENENTRIES_LIST, "when_entries", 3, (yyvsp[-2].node), (yyvsp[-1].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 3216 "k0gram.tab.c"
    break;

  case 199: /* whenBody: LCURL RCURL  */
#line 657 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(WHENENTRIES_EMPTY, "when_entries_empty", 2, (yyvsp[-1].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 3222 "k0gram.tab.c"
    break;

  case 200: /* whenEntries: whenEntry  */
#line 661 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 3228 "k0gram.tab.c"
    break;

  case 201: /* whenEntries: whenEntries whenEntry  */
#line 662 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(WHENENTRIES_LIST, "when_entries_list", 2, (yyvsp[-1].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 3234 "k0gram.tab.c"
    break;

  case 202: /* whenEntry: whenConditions COMMA whenEntryResult  */
#line 666 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(WHENENTRY_CONDS, "when_entry_w_conditions", 3, (yyvsp[-2].node), (yyvsp[-1].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 3240 "k0gram.tab.c"
    break;

  case 203: /* whenEntry: whenConditions whenEntryResult  */
#line 667 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(WHENENTRY_CONDS, "when_entry_w_conditions", 2, (yyvsp[-1].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 3246 "k0gram.tab.c"
    break;

  case 204: /* whenEntry: ELSE whenEntryResult  */
#line 668 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(WHENENTRY_ELSE, "when_entry_else", 2, (yyvsp[-1].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 3252 "k0gram.tab.c"
    break;

  case 205: /* whenEntryResult: ARROW controlStructureBody SEMICOLON  */
#line 672 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(WHENENTRYRES, "when_entry_result", 2, (yyvsp[-2].node), (yyvsp[-1].node));  currentNode = (yyval.node); }
#line 3258 "k0gram.tab.c"
    break;

  case 206: /* whenEntryResult: ARROW controlStructureBody  */
#line 673 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(WHENENTRYRES, "when_entry_result", 2, (yyvsp[-1].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 3264 "k0gram.tab.c"
    break;

  case 207: /* whenConditions: whenCondition  */
#line 677 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 3270 "k0gram.tab.c"
    break;

  case 208: /* whenConditions: whenConditions COMMA whenCondition  */
#line 678 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(WHENCONDS_LIST, "when_conditions_list", 3, (yyvsp[-2].node), (yyvsp[-1].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 3276 "k0gram.tab.c"
    break;

  case 209: /* whenCondition: expression  */
#line 682 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(WHENCOND_EXPR, "when_condition_expression", 1, (yyvsp[0].node));  currentNode = (yyval.node); }
#line 3282 "k0gram.tab.c"
    break;

  case 210: /* whenCondition: IN expression  */
#line 683 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(WHENCOND_INEXPR, "when_condition_in_expression", 2, (yyvsp[-1].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 3288 "k0gram.tab.c"
    break;

  case 211: /* jumpExpression: RETURN  */
#line 687 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 3294 "k0gram.tab.c"
    break;

  case 212: /* jumpExpression: RETURN expression  */
#line 688 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(RETURN_EXPR, "jump_return_expression", 2, (yyvsp[-1].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 3300 "k0gram.tab.c"
    break;

  case 213: /* jumpExpression: CONTINUE  */
#line 689 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 3306 "k0gram.tab.c"
    break;

  case 214: /* jumpExpression: BREAK  */
#line 690 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 3312 "k0gram.tab.c"
    break;

  case 215: /* assignmentAndOperator: ADD_ASSIGNMENT  */
#line 694 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 3318 "k0gram.tab.c"
    break;

  case 216: /* assignmentAndOperator: SUB_ASSIGNMENT  */
#line 695 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 3324 "k0gram.tab.c"
    break;

  case 217: /* assignmentAndOperator: MULT_ASSIGNMENT  */
#line 696 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 3330 "k0gram.tab.c"
    break;

  case 218: /* assignmentAndOperator: DIV_ASSIGNMENT  */
#line 697 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 3336 "k0gram.tab.c"
    break;

  case 219: /* assignmentAndOperator: MOD_ASSIGNMENT  */
#line 698 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 3342 "k0gram.tab.c"
    break;

  case 220: /* equalityOperator: EXCL_EQ  */
#line 702 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 3348 "k0gram.tab.c"
    break;

  case 221: /* equalityOperator: EXCL_EQEQ  */
#line 703 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 3354 "k0gram.tab.c"
    break;

  case 222: /* equalityOperator: EQEQ  */
#line 704 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 3360 "k0gram.tab.c"
    break;

  case 223: /* equalityOperator: EQEQEQ  */
#line 705 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 3366 "k0gram.tab.c"
    break;

  case 224: /* comparisonOperator: LANGLE  */
#line 709 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 3372 "k0gram.tab.c"
    break;

  case 225: /* comparisonOperator: RANGLE  */
#line 710 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 3378 "k0gram.tab.c"
    break;

  case 226: /* comparisonOperator: LE  */
#line 711 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 3384 "k0gram.tab.c"
    break;

  case 227: /* comparisonOperator: GE  */
#line 712 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 3390 "k0gram.tab.c"
    break;

  case 228: /* additiveOperator: ADD  */
#line 716 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 3396 "k0gram.tab.c"
    break;

  case 229: /* additiveOperator: SUB  */
#line 717 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 3402 "k0gram.tab.c"
    break;

  case 230: /* multiplicativeOperator: MULT  */
#line 721 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 3408 "k0gram.tab.c"
    break;

  case 231: /* multiplicativeOperator: DIV  */
#line 722 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 3414 "k0gram.tab.c"
    break;

  case 232: /* multiplicativeOperator: MOD  */
#line 723 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 3420 "k0gram.tab.c"
    break;

  case 233: /* prefixUnaryOperator: SUB  */
#line 727 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(PREFIX_NEG, "prefix_neg", 1, (yyvsp[0].node));  currentNode = (yyval.node); }
#line 3426 "k0gram.tab.c"
    break;

  case 234: /* prefixUnaryOperator: ADD  */
#line 728 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(PREFIX_POS, "prefix_pos", 1, (yyvsp[0].node));  currentNode = (yyval.node); }
#line 3432 "k0gram.tab.c"
    break;

  case 235: /* prefixUnaryOperator: excl  */
#line 729 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(PREFIX_NOT, "prefix_not", 1, (yyvsp[0].node));  currentNode = (yyval.node); }
#line 3438 "k0gram.tab.c"
    break;

  case 236: /* postfixUnaryOperator: INCR  */
#line 733 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 3444 "k0gram.tab.c"
    break;

  case 237: /* postfixUnaryOperator: DECR  */
#line 734 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 3450 "k0gram.tab.c"
    break;

  case 238: /* postfixUnaryOperator: EXCL_NO_WS excl  */
#line 735 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(POSTFIX_EXCLEXCL, "postfix_exclexcl", 2, (yyvsp[-1].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 3456 "k0gram.tab.c"
    break;

  case 239: /* excl: EXCL_NO_WS  */
#line 739 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 3462 "k0gram.tab.c"
    break;

  case 240: /* excl: EXCL_WS  */
#line 740 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 3468 "k0gram.tab.c"
    break;

  case 241: /* memberAccessOperator: DOT  */
#line 744 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(ACCESS_DOT, "access_dot", 1, (yyvsp[0].node));  currentNode = (yyval.node); }
#line 3474 "k0gram.tab.c"
    break;

  case 242: /* memberAccessOperator: safeNav  */
#line 745 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 3480 "k0gram.tab.c"
    break;

  case 243: /* safeNav: QUEST_NO_WS DOT  */
#line 749 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(SAFENAV, "safenav", 2, (yyvsp[-1].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 3486 "k0gram.tab.c"
    break;

  case 244: /* identifier: IDENTIFIER  */
#line 753 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 3492 "k0gram.tab.c"
    break;

  case 245: /* identifier: identifier DOT IDENTIFIER  */
#line 754 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(ID_COMPOSITE, "identifier", 3, (yyvsp[-2].node), (yyvsp[-1].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 3498 "k0gram.tab.c"
    break;


#line 3502 "k0gram.tab.c"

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

