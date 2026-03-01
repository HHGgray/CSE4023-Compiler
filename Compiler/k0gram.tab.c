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
  YYSYMBOL_constPropertyDeclaration = 203, /* constPropertyDeclaration  */
  YYSYMBOL_type = 204,                     /* type  */
  YYSYMBOL_nullableType = 205,             /* nullableType  */
  YYSYMBOL_quests = 206,                   /* quests  */
  YYSYMBOL_quest = 207,                    /* quest  */
  YYSYMBOL_statements = 208,               /* statements  */
  YYSYMBOL_statement = 209,                /* statement  */
  YYSYMBOL_controlStructureBody = 210,     /* controlStructureBody  */
  YYSYMBOL_block = 211,                    /* block  */
  YYSYMBOL_loopStatement = 212,            /* loopStatement  */
  YYSYMBOL_forStatement = 213,             /* forStatement  */
  YYSYMBOL_forHeader = 214,                /* forHeader  */
  YYSYMBOL_whileStatement = 215,           /* whileStatement  */
  YYSYMBOL_doWhileStatement = 216,         /* doWhileStatement  */
  YYSYMBOL_assignment = 217,               /* assignment  */
  YYSYMBOL_semis = 218,                    /* semis  */
  YYSYMBOL_expression = 219,               /* expression  */
  YYSYMBOL_prefixUnaryExpression = 220,    /* prefixUnaryExpression  */
  YYSYMBOL_postfixUnaryExpression = 221,   /* postfixUnaryExpression  */
  YYSYMBOL_rangeOperator = 222,            /* rangeOperator  */
  YYSYMBOL_parenAssignablePostfixExpression = 223, /* parenAssignablePostfixExpression  */
  YYSYMBOL_unaryPostfix = 224,             /* unaryPostfix  */
  YYSYMBOL_parenIdentifier = 225,          /* parenIdentifier  */
  YYSYMBOL_assignableSuffix = 226,         /* assignableSuffix  */
  YYSYMBOL_indexingSuffix = 227,           /* indexingSuffix  */
  YYSYMBOL_navigationSuffix = 228,         /* navigationSuffix  */
  YYSYMBOL_valueArguments = 229,           /* valueArguments  */
  YYSYMBOL_valueArgList = 230,             /* valueArgList  */
  YYSYMBOL_valueArgument = 231,            /* valueArgument  */
  YYSYMBOL_primaryExpression = 232,        /* primaryExpression  */
  YYSYMBOL_collectionLiteral = 233,        /* collectionLiteral  */
  YYSYMBOL_expressionList = 234,           /* expressionList  */
  YYSYMBOL_literalConstant = 235,          /* literalConstant  */
  YYSYMBOL_stringLiteral = 236,            /* stringLiteral  */
  YYSYMBOL_lineStringLiteral = 237,        /* lineStringLiteral  */
  YYSYMBOL_lineStringContents = 238,       /* lineStringContents  */
  YYSYMBOL_multiLineStringLiteral = 239,   /* multiLineStringLiteral  */
  YYSYMBOL_multilineStringContents = 240,  /* multilineStringContents  */
  YYSYMBOL_lineStringContent = 241,        /* lineStringContent  */
  YYSYMBOL_ifExpression = 242,             /* ifExpression  */
  YYSYMBOL_ifBody = 243,                   /* ifBody  */
  YYSYMBOL_elseExpression = 244,           /* elseExpression  */
  YYSYMBOL_whenSubject = 245,              /* whenSubject  */
  YYSYMBOL_whenExpression = 246,           /* whenExpression  */
  YYSYMBOL_whenBody = 247,                 /* whenBody  */
  YYSYMBOL_whenEntries = 248,              /* whenEntries  */
  YYSYMBOL_whenEntry = 249,                /* whenEntry  */
  YYSYMBOL_whenEntryResult = 250,          /* whenEntryResult  */
  YYSYMBOL_whenConditions = 251,           /* whenConditions  */
  YYSYMBOL_whenCondition = 252,            /* whenCondition  */
  YYSYMBOL_jumpExpression = 253,           /* jumpExpression  */
  YYSYMBOL_assignmentAndOperator = 254,    /* assignmentAndOperator  */
  YYSYMBOL_equalityOperator = 255,         /* equalityOperator  */
  YYSYMBOL_comparisonOperator = 256,       /* comparisonOperator  */
  YYSYMBOL_additiveOperator = 257,         /* additiveOperator  */
  YYSYMBOL_multiplicativeOperator = 258,   /* multiplicativeOperator  */
  YYSYMBOL_prefixUnaryOperator = 259,      /* prefixUnaryOperator  */
  YYSYMBOL_postfixUnaryOperator = 260,     /* postfixUnaryOperator  */
  YYSYMBOL_excl = 261,                     /* excl  */
  YYSYMBOL_memberAccessOperator = 262,     /* memberAccessOperator  */
  YYSYMBOL_safeNav = 263,                  /* safeNav  */
  YYSYMBOL_identifier = 264                /* identifier  */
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

    struct TreeNode* allocate_tree_node() {
        struct TreeNode* node = (struct TreeNode*)malloc(sizeof(node));
        return node;
    }

    struct TreeNode* make_tree_node(enum RuleNumber rule, char* nodeType, int childCount, ...) {
        struct TreeNode* node = allocate_tree_node();
        node->childCount = childCount;
        struct TreeNode** children = (struct TreeNode**)malloc(childCount * sizeof(children));
        va_list args;
        va_start(args, childCount);
        for (int i = 0; i < childCount; i++) {
            children[i] = va_arg(args, struct TreeNode*);
        }
        if (childCount == 0) {
            children = NULL;
        }
        va_end(args);
        node->data.children = children;
        node->rule = rule;
        node->nodeType = (char*)malloc(strlen(nodeType) + 1);
        strcpy(node->nodeType, nodeType); 
        return node;
    }

    void free_tree(struct TreeNode* tree) {
        if (!tree) {
          return;
        } 
        if (tree->nodeType) free(tree->nodeType);
        for (int i = 0; i < tree->childCount; i++) {
            free_tree(tree->data.children[i]);
        }
    }

#line 419 "k0gram.tab.c"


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
#define YYFINAL  77
/* YYLAST -- Last index in YYTABLE.  */
#define YYLAST   1938

/* YYNTOKENS -- Number of terminals.  */
#define YYNTOKENS  176
/* YYNNTS -- Number of nonterminals.  */
#define YYNNTS  89
/* YYNRULES -- Number of rules.  */
#define YYNRULES  236
/* YYNSTATES -- Number of states.  */
#define YYNSTATES  397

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
       0,   223,   223,   224,   228,   229,   230,   231,   235,   236,
     237,   238,   242,   243,   247,   248,   252,   253,   257,   258,
     262,   263,   267,   268,   269,   273,   274,   278,   279,   283,
     284,   285,   289,   290,   291,   295,   296,   300,   301,   302,
     303,   304,   305,   309,   310,   314,   315,   316,   320,   321,
     325,   326,   330,   331,   335,   336,   340,   341,   345,   346,
     350,   351,   352,   356,   357,   361,   362,   363,   364,   368,
     372,   373,   377,   378,   382,   383,   387,   388,   392,   393,
     397,   398,   399,   400,   404,   405,   409,   410,   411,   415,
     416,   417,   421,   422,   426,   430,   431,   435,   436,   440,
     441,   442,   443,   447,   448,   452,   453,   454,   455,   456,
     457,   458,   459,   460,   461,   465,   466,   470,   471,   472,
     476,   477,   481,   482,   486,   487,   491,   492,   496,   497,
     501,   502,   506,   507,   511,   512,   513,   517,   518,   522,
     523,   524,   525,   529,   530,   531,   532,   533,   534,   535,
     536,   537,   541,   542,   543,   547,   548,   552,   553,   554,
     555,   556,   557,   558,   562,   563,   567,   568,   572,   573,
     577,   578,   582,   583,   587,   588,   592,   596,   597,   598,
     599,   600,   601,   605,   606,   610,   611,   615,   616,   620,
     621,   625,   626,   630,   631,   632,   636,   637,   641,   642,
     646,   647,   651,   652,   653,   654,   658,   659,   660,   661,
     662,   666,   667,   668,   669,   673,   674,   675,   676,   680,
     681,   685,   686,   687,   691,   692,   693,   697,   698,   699,
     703,   704,   708,   709,   713,   717,   718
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
  "propertyDeclaration", "constPropertyDeclaration", "type",
  "nullableType", "quests", "quest", "statements", "statement",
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

#define YYPACT_NINF (-328)

#define yypact_value_is_default(Yyn) \
  ((Yyn) == YYPACT_NINF)

#define YYTABLE_NINF (-1)

#define yytable_value_is_error(Yyn) \
  0

/* YYPACT[STATE-NUM] -- Index in YYTABLE of the portion describing
   STATE-NUM.  */
static const yytype_int16 yypact[] =
{
     219,   248,   393,    14,  -328,   -12,    76,    67,    72,     4,
       4,  -328,   316,  -328,   192,  -328,    44,  -328,    94,  -328,
       1,  -328,    44,  -328,  -328,  -328,   104,  1554,  -328,     6,
    1603,  1316,  -328,  -328,  -328,  -328,  -328,  -328,  -328,  -328,
      31,    90,   114,   915,   120,  -328,  -328,  -328,  -328,  -328,
     442,   491,  -328,   136,  -328,  -328,   990,  -328,  -328,  -328,
     533,  -328,   159,   110,   118,  -328,  -328,  -328,  -328,  -328,
    -328,  -328,  -328,  -328,  1554,  -328,    96,  -328,   180,     4,
     183,   -13,    -3,   194,   165,  -328,   172,  -328,  -328,   270,
    -328,  -328,  -328,   206,   106,  -328,  1065,  1554,  -328,  -328,
     206,     4,  1554,   533,   154,  -328,  1365,  1120,   203,  -328,
    1596,   154,   207,   210,  -328,   533,     9,  -328,  -328,  -328,
     162,  -328,  -328,  -328,   138,  1554,   213,    44,   193,  -328,
    1554,  -328,   540,  -328,   224,  -328,  -328,  1554,  1554,  -328,
    -328,  -328,  -328,  -328,  -328,  -328,  -328,  1554,   227,   179,
    -328,  -328,  -328,  -328,  -328,  1554,  1554,  1554,  1554,  1554,
     121,  1411,  -328,  -328,  -328,  -328,  -328,   167,   -72,  -328,
    -328,  -328,  -328,   196,  -328,  -328,  -328,  1554,  -328,    23,
    -328,  1554,  1554,  -328,   214,    20,  -328,   197,    47,   239,
    -328,   -29,  -328,   243,   132,    46,  1554,  1554,  -328,  -328,
    -328,  -328,    26,  -328,   150,  -328,   533,   198,  -328,   220,
    1653,  -328,   237,  1554,   533,  1167,  -328,    48,  -328,  -328,
    -328,   246,  -328,  -328,  1460,  -328,  -328,  -328,  -328,  -328,
    1689,  1554,   206,   250,  1710,  -328,  -328,   682,   607,   261,
    1554,  -328,   533,   533,   533,   533,   533,  -328,   217,  1554,
     533,   148,  -328,  -328,   170,  -328,  -328,  1554,   533,  1554,
    -328,   533,   533,  -328,   232,   240,  -328,   265,   169,  -328,
    1554,  -328,   266,   191,  -328,    46,   260,    46,    59,  -328,
      46,  -328,  -328,  -328,   -17,   533,   533,  -328,    92,  -328,
     690,  1554,   269,  -328,   990,  -328,   533,  -328,  -328,  1222,
    -328,  -328,  -328,   533,   765,  1746,  1554,   615,   533,  1507,
     533,  1269,  -328,  1554,  -328,   533,  1767,   272,   273,    46,
      68,  -328,   533,    46,    71,  -328,  -328,  -328,  -328,  -328,
     275,   278,   210,  -328,  -328,   -11,  -328,  -328,  -328,  -328,
    -328,  1803,    46,   276,  -328,  -328,  -328,  -328,   765,  1824,
     253,   840,    -1,  -328,  -328,  1554,   533,  -328,  -328,  -328,
      46,    46,   257,  -328,  -328,   258,  -328,  -328,    46,   -11,
    -328,  -328,   259,  -328,  -328,  -328,  -328,  -328,   253,  -328,
     533,   263,   264,  1554,  1554,  -328,   -11,  1554,  -328,  1554,
    1554,   533,   533,  1860,   533,   533,  -328
};

/* YYDEFACT[STATE-NUM] -- Default reduction number in state STATE-NUM.
   Performed when YYTABLE does not specify something else to do.  Zero
   means the default is an error.  */
static const yytype_uint8 yydefact[] =
{
       0,     0,     0,     0,     7,     0,     0,     0,     0,     0,
       0,     2,     0,    12,     0,    18,     0,    22,    26,    23,
      53,    24,     0,    11,   205,   204,     0,   202,   148,     0,
       0,     0,   162,   158,   159,   160,   157,   163,   161,   235,
       0,     0,     0,     0,     0,   225,   224,   230,   231,     3,
       0,     0,    80,     0,    82,    89,    93,    90,    91,    81,
      83,   114,   116,     0,   144,   117,   147,   145,   146,   164,
     165,   149,   150,   151,     0,   226,   126,     1,    28,     0,
       0,     0,     0,     0,    67,    59,    68,     5,    13,     0,
       6,    19,   103,    20,     0,    25,     0,     0,    52,    56,
      21,     0,     0,   203,   116,   144,     0,     0,     0,   188,
       0,   116,     0,   144,   154,   156,     0,   167,   174,   175,
       0,   168,   171,   172,     0,     0,     0,     0,     0,    84,
       0,     9,     0,    10,     0,    16,    92,     0,     0,   213,
     214,   211,   212,   215,   216,   217,   218,     0,     0,   120,
     219,   220,   221,   222,   223,     0,     0,     0,     0,     0,
       0,     0,   208,   209,   206,   207,   210,     0,     0,   227,
     228,   232,   118,   119,   128,   129,   125,     0,   124,     0,
     233,     0,     0,   115,     0,     0,    27,     0,     0,    55,
      15,     0,    62,     0,     0,     0,     0,     0,     4,   104,
      31,    44,     0,    88,     0,    79,    57,     0,   119,     0,
       0,   190,     0,     0,   200,     0,   191,     0,   198,   187,
     143,   119,   123,   127,     0,   152,   166,   169,   170,   173,
       0,     0,    85,     0,     0,     8,    17,   105,   106,   109,
       0,   121,   111,   107,   108,   112,   113,   136,   235,     0,
     142,     0,   137,   131,     0,   234,   229,     0,   102,     0,
     132,   100,   101,   236,     0,     0,    34,     0,     0,    35,
       0,    47,     0,     0,    48,     0,     0,     0,     0,    61,
       0,    58,    71,    70,   126,    65,    66,    30,     0,    87,
       0,     0,     0,   186,     0,   195,   201,   189,   192,     0,
     194,   122,   153,   155,     0,     0,     0,     0,   110,     0,
     141,     0,   135,     0,   130,    99,     0,     0,     0,     0,
       0,    33,    69,     0,     0,    46,    54,    14,    63,    60,
       0,     0,     0,    77,    76,    72,    74,    29,    43,    86,
      78,     0,     0,   197,   193,   199,    96,    95,    98,     0,
     178,     0,   177,   176,   182,     0,   140,   134,   138,   133,
       0,     0,    42,    32,    36,    51,    45,    49,     0,     0,
      75,    94,     0,   196,    97,   181,   184,   183,     0,   179,
     139,    39,    40,     0,     0,    64,    73,     0,   180,     0,
       0,    41,    50,     0,    37,    38,   185
};

/* YYPGOTO[NTERM-NUM].  */
static const yytype_int16 yypgoto[] =
{
    -328,  -328,  -328,  -328,   292,     0,   274,   296,    -9,    10,
    -328,  -328,  -328,  -328,  -328,    22,  -328,  -328,  -328,    -4,
    -328,  -328,  -328,    -6,  -328,  -328,  -328,  -328,  -237,  -328,
     -40,  -327,  -328,     7,   -41,   310,  -328,  -328,  -328,  -328,
    -328,  -328,   -21,   -10,   267,    21,  -328,   313,  -328,    -2,
      74,  -328,  -328,  -328,  -328,    33,  -328,  -328,   186,  -328,
    -328,  -328,  -328,  -328,  -328,   230,  -328,  -328,  -318,  -328,
    -328,   245,  -328,   139,  -214,  -328,    52,  -328,  -328,  -328,
    -328,  -328,  -328,  -328,  -328,   187,  -328,  -328,    29
};

/* YYDEFGOTO[NTERM-NUM].  */
static const yytype_int16 yydefgoto[] =
{
       0,     3,    11,    49,    12,    13,    51,    14,    15,    52,
      17,    18,    95,   186,   268,   269,   202,   189,   273,   274,
      19,    20,    98,    84,    85,   194,    21,    22,   281,   282,
     335,   336,   204,   127,   347,   129,    54,    55,    56,    57,
      58,    59,    93,    60,    61,   104,   155,    63,   172,   105,
     173,   174,   175,   176,   251,   252,    65,    66,   116,    67,
      68,    69,   120,    70,   124,   121,    71,   353,   354,   108,
      72,   109,   215,   216,   295,   217,   218,    73,   177,   156,
     157,   158,   159,    74,   178,    75,   179,   180,    76
};

/* YYTABLE[YYPACT[STATE-NUM]] -- What to do in state STATE-NUM.  If
   positive, shift that token.  If negative, reduce the rule whose
   number is the opposite.  If YYTABLE_NINF, syntax error.  */
static const yytype_int16 yytable[] =
{
      64,   100,   128,   300,    86,    91,   190,    47,   370,    53,
     333,    16,    88,   263,    77,   136,   333,   103,   378,   192,
     110,   115,    16,    62,    16,    82,    96,   106,   113,   224,
      78,   107,   375,   225,   379,   264,   265,    81,   326,   193,
     328,    64,   266,   331,   259,    92,    83,   276,    64,    64,
      88,   111,   287,   351,    64,   334,    97,    53,   134,   370,
     388,   334,   267,    92,    62,   260,   184,   280,   299,   271,
     191,    62,    62,   187,    48,   117,   294,    62,   118,   119,
      91,   329,   362,   264,   265,   344,   365,   206,    39,   272,
     363,    79,   110,   366,    64,   207,   210,   214,     5,    16,
     113,   330,     7,   205,   201,   372,   232,     9,    10,    80,
     267,   199,     5,   272,    39,   230,     7,    62,   337,    94,
     234,     9,    10,   381,   382,   101,    24,   237,   238,    25,
      64,   385,   200,    27,    28,   125,   122,   239,    29,   134,
     123,   130,   102,   247,    31,   242,   243,   244,   245,   246,
     250,   115,   278,    62,   279,   135,    32,    33,    34,    35,
      36,    37,    38,   248,    40,   181,    41,   258,   311,    92,
     312,   261,   262,   182,    44,   160,   289,   161,   208,   184,
     160,   288,   161,   290,   228,   221,   285,   286,   229,   320,
     313,   321,    90,   283,   314,    45,    46,   249,     5,     6,
      47,   185,     7,   296,   188,   214,   226,     9,    10,   118,
     119,   324,   195,   325,   303,   162,   163,   164,   165,   166,
     196,   305,     1,     2,   284,   199,   167,   197,   107,   222,
     308,   167,   223,   168,   231,   169,   170,   171,   168,   310,
     169,   170,   171,   236,   233,   240,   241,   315,     4,   316,
     255,   257,   270,   343,     5,     6,   263,   275,     7,     8,
     322,   277,   292,     9,    10,   294,   352,    48,   301,   291,
     198,   306,   309,   283,   317,   283,     5,     6,   332,   327,
       7,   341,   318,   319,   323,     9,    10,   342,    64,   214,
     360,   361,    64,   368,    50,   373,   349,   340,   338,   356,
     369,   250,    64,   303,   284,    64,   284,   351,    89,   284,
     377,    62,   383,   384,   387,    62,    87,   283,   389,   390,
     367,   283,     5,     6,   132,    62,     7,     8,    62,   386,
      99,     9,    10,   148,   149,   150,   151,   152,   153,   154,
     283,   183,   364,   112,   358,   380,    64,   254,   284,    64,
     227,   345,   284,   219,   298,   256,     0,     0,   283,   283,
       0,     0,     0,     0,     0,     0,   283,     0,     0,    62,
       0,   284,    62,   391,   392,     0,     0,   393,     0,   394,
     395,     0,     0,     0,     0,     0,     0,     0,     0,   284,
     284,     0,     0,    23,     0,     0,     0,   284,    24,     5,
       0,    25,    26,     7,     8,    27,    28,     0,     9,    10,
      29,     0,     0,     0,    30,     0,    31,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,    32,    33,
      34,    35,    36,    37,    38,    39,    40,     0,    41,     0,
       0,     0,   131,     0,    42,    43,    44,    24,     5,     0,
      25,    26,     7,     8,    27,    28,     0,     9,    10,    29,
       0,     0,     0,    30,     0,    31,     0,    45,    46,     0,
       0,     0,    47,     0,     0,     0,     0,    32,    33,    34,
      35,    36,    37,    38,    39,    40,     0,    41,     0,     0,
       0,   133,     0,    42,    43,    44,    24,     5,     0,    25,
      26,     7,     0,    27,    28,     0,     9,    10,    29,     0,
       0,     0,    30,     0,    31,     0,    45,    46,     0,     0,
       0,    47,     0,     0,     0,     0,    32,    33,    34,    35,
      36,    37,    38,    39,    40,     0,    41,     0,     0,    48,
     235,     0,    42,    43,    44,    24,     5,     0,    25,    26,
       7,     0,    27,    28,     0,     9,    10,    29,     0,     0,
       0,    30,     0,    31,     0,    45,    46,     0,     0,     0,
      47,     0,     0,     0,     0,    32,    33,    34,    35,    36,
      37,    38,    39,    40,     0,    41,     0,     0,    48,     0,
       0,    42,    43,    44,   137,   138,   139,   140,   141,   142,
     143,   144,   145,   146,   147,   148,   149,   150,   151,   152,
     153,   154,     0,     0,    45,    46,     0,     0,     0,    47,
      24,     5,     0,    25,    26,     7,     0,    27,    28,     0,
       9,    10,    29,     0,   350,     0,    30,    48,    31,     0,
      96,     0,     0,     0,     0,     0,     0,     0,     0,     0,
      32,    33,    34,    35,    36,    37,    38,    39,    40,     0,
      41,     0,     0,     0,     0,     0,    42,    43,    44,   351,
     139,   140,   141,   142,   143,   144,   145,   146,   147,   148,
     149,   150,   151,   152,   153,   154,    48,     0,     0,    45,
      46,     0,     0,     0,    47,    24,     5,     0,    25,    26,
       7,     0,    27,    28,     0,     9,    10,    29,     0,   199,
       0,    30,     0,    31,     0,     0,   339,     0,     0,     0,
       0,     0,     0,     0,     0,    32,    33,    34,    35,    36,
      37,    38,    39,    40,     0,    41,     0,     0,     0,     0,
       0,    42,    43,    44,   138,   139,   140,   141,   142,   143,
     144,   145,   146,   147,   148,   149,   150,   151,   152,   153,
     154,    48,     0,     0,    45,    46,     0,     0,     0,    47,
      24,     5,     0,    25,    26,     7,     0,    27,    28,     0,
       9,    10,    29,     0,   346,     0,    30,     0,    31,     0,
      96,     0,     0,     0,     0,     0,     0,     0,     0,     0,
      32,    33,    34,    35,    36,    37,    38,    39,    40,     0,
      41,     0,     0,     0,     0,     0,    42,    43,    44,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,    48,     0,     0,    45,
      46,     0,     0,     0,    47,    24,     5,     0,    25,    26,
       7,     0,    27,    28,     0,     9,    10,    29,     0,   376,
       0,    30,     0,    31,     0,    96,     0,     0,     0,     0,
       0,     0,     0,     0,     0,    32,    33,    34,    35,    36,
      37,    38,    39,    40,     0,    41,     0,     0,     0,     0,
       0,    42,    43,    44,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,    48,     0,     0,    45,    46,     0,     0,     0,    47,
      24,     5,     0,    25,    26,     7,     0,    27,    28,     0,
       9,    10,    29,     0,     0,     0,    30,     0,    31,     0,
      96,     0,     0,     0,     0,     0,     0,     0,     0,     0,
      32,    33,    34,    35,    36,    37,    38,    39,    40,     0,
      41,     0,     0,     0,     0,     0,   126,    43,    44,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,    48,     0,     0,    45,
      46,     0,     0,     0,    47,    24,     5,     0,    25,    26,
       7,     0,    27,    28,     0,     9,    10,    29,     0,     0,
       0,    30,     0,    31,     0,    96,     0,     0,     0,     0,
       0,     0,     0,     0,     0,    32,    33,    34,    35,    36,
      37,    38,    39,    40,     0,    41,     0,     0,     0,     0,
       0,    42,    43,    44,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,    48,     0,     0,    45,    46,     0,     0,     0,    47,
      24,     5,     0,    25,    26,     7,     0,    27,    28,     0,
       9,    10,    29,     0,     0,     0,    30,     0,    31,     0,
       0,   203,     0,     0,     0,     0,     0,     0,     0,     0,
      32,    33,    34,    35,    36,    37,    38,    39,    40,     0,
      41,     0,     0,     0,     0,     0,    42,    43,    44,     0,
       0,     0,     0,     0,     0,    24,     0,     0,    25,     0,
       0,     0,    27,    28,     0,     0,    48,    29,     0,    45,
      46,   102,     0,    31,    47,     0,   211,     0,     0,     0,
       0,     0,     0,     0,     0,    32,    33,    34,    35,    36,
      37,    38,    39,    40,     0,    41,     0,     0,     0,     0,
       0,     0,    24,    44,   212,    25,     0,     0,     0,    27,
      28,     0,     0,     0,    29,     0,     0,     0,   102,     0,
      31,   213,     0,   297,    45,    46,     0,     0,     0,    47,
       0,     0,    32,    33,    34,    35,    36,    37,    38,    39,
      40,    48,    41,     0,     0,     0,     0,     0,     0,     0,
      44,   212,     0,     0,     0,     0,     0,    24,     0,     0,
      25,     0,     0,     0,    27,    28,     0,     0,   213,    29,
       0,    45,    46,   102,     0,    31,    47,     0,     0,     0,
     294,     0,     0,     0,     0,     0,     0,    32,    33,    34,
      35,    36,    37,    38,    39,    40,    48,    41,     0,     0,
       0,     0,     0,     0,    24,    44,     0,    25,     0,     0,
       0,    27,    28,     0,     0,     0,    29,     0,     0,     0,
     102,   357,    31,   213,     0,     0,    45,    46,     0,     0,
       0,    47,     0,     0,    32,    33,    34,    35,    36,    37,
      38,   248,    40,    48,    41,     0,     0,     0,     0,     0,
       0,    24,    44,     0,    25,     0,     0,     0,    27,    28,
       0,     0,     0,    29,     0,     0,     0,   102,     0,    31,
     114,     0,     0,    45,    46,   249,     0,     0,    47,     0,
       0,    32,    33,    34,    35,    36,    37,    38,    39,    40,
       0,    41,     0,     0,     0,     0,     0,     0,    48,    44,
      24,     0,     0,    25,     0,     0,     0,    27,    28,     0,
     209,     0,    29,     0,     0,     0,   102,     0,    31,     0,
      45,    46,     0,     0,     0,    47,     0,     0,     0,     0,
      32,    33,    34,    35,    36,    37,    38,    39,    40,     0,
      41,     0,     0,     0,     0,    48,    24,     0,    44,    25,
       0,     0,     0,    27,    28,     0,     0,     0,    29,     0,
       0,     0,   102,     0,    31,   253,     0,     0,     0,    45,
      46,     0,     0,     0,    47,     0,    32,    33,    34,    35,
      36,    37,    38,    39,    40,     0,    41,     0,     0,     0,
       0,     0,    48,     0,    44,    24,     0,     0,    25,     0,
       0,     0,    27,    28,     0,     0,     0,    29,     0,     0,
       0,   102,     0,    31,   302,    45,    46,     0,     0,     0,
      47,     0,     0,     0,     0,    32,    33,    34,    35,    36,
      37,    38,    39,    40,     0,    41,     0,     0,     0,     0,
       0,    48,    24,    44,     0,    25,     0,     0,     0,    27,
      28,     0,     0,     0,    29,     0,     0,     0,   102,     0,
      31,     0,     0,     0,    45,    46,     0,     0,     0,    47,
       0,     0,    32,    33,    34,    35,    36,    37,    38,    39,
      40,     0,    41,     0,     0,     0,     0,    48,     0,    24,
      44,     0,    25,     0,     0,     0,    27,    28,     0,     0,
       0,    29,     0,     0,     0,   102,     0,    31,     0,     0,
       0,    45,    46,   355,     0,     0,    47,     0,     0,    32,
      33,    34,    35,    36,    37,    38,    39,    40,     0,    41,
       0,     0,     0,     0,     0,     0,    48,    44,    24,     0,
       0,    25,     0,     0,     0,    27,    28,     0,   220,     0,
      29,     0,     0,     0,    30,     0,    31,     0,    45,    46,
       0,     0,     0,    47,     0,     0,     0,     0,    32,    33,
      34,    35,    36,    37,    38,    39,    40,     0,    41,     0,
       0,     0,     0,    48,     0,     0,    44,   137,   138,   139,
     140,   141,   142,   143,   144,   145,   146,   147,   148,   149,
     150,   151,   152,   153,   154,   293,     0,    45,    46,     0,
       0,     0,    47,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
      48,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   304,     0,     0,   137,   138,   139,   140,   141,   142,
     143,   144,   145,   146,   147,   148,   149,   150,   151,   152,
     153,   154,   307,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,    48,
     137,   138,   139,   140,   141,   142,   143,   144,   145,   146,
     147,   148,   149,   150,   151,   152,   153,   154,   348,     0,
       0,   137,   138,   139,   140,   141,   142,   143,   144,   145,
     146,   147,   148,   149,   150,   151,   152,   153,   154,   359,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   137,   138,   139,
     140,   141,   142,   143,   144,   145,   146,   147,   148,   149,
     150,   151,   152,   153,   154,   371,     0,     0,   137,   138,
     139,   140,   141,   142,   143,   144,   145,   146,   147,   148,
     149,   150,   151,   152,   153,   154,   374,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   137,   138,   139,   140,   141,   142,
     143,   144,   145,   146,   147,   148,   149,   150,   151,   152,
     153,   154,   396,     0,     0,   137,   138,   139,   140,   141,
     142,   143,   144,   145,   146,   147,   148,   149,   150,   151,
     152,   153,   154,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   137,   138,   139,   140,   141,   142,   143,   144,   145,
     146,   147,   148,   149,   150,   151,   152,   153,   154
};

static const yytype_int16 yycheck[] =
{
       2,    22,    43,   217,    10,    14,    19,    79,   335,     2,
      27,     1,    12,    42,     0,    56,    27,    27,    19,    22,
      30,    31,    12,     2,    14,    21,    25,    21,    30,    20,
      42,    25,   350,    24,   352,    15,    16,     8,   275,    42,
     277,    43,    22,   280,    21,    19,    42,    76,    50,    51,
      50,    30,    26,    54,    56,    72,    55,    50,    51,   386,
     378,    72,    42,    19,    43,    42,    83,    21,    20,    22,
      83,    50,    51,    79,   146,    44,    28,    56,    47,    48,
      89,    22,   319,    15,    16,   299,   323,    97,    42,    42,
      22,    15,   102,    22,    96,   101,   106,   107,     6,    89,
     102,    42,    10,    96,    94,   342,   127,    15,    16,    42,
      42,    19,     6,    42,    42,   125,    10,    96,    26,    25,
     130,    15,    16,   360,   361,    21,     5,   137,   138,     8,
     132,   368,    26,    12,    13,    21,    46,   147,    17,   132,
      50,    21,    21,    22,    23,   155,   156,   157,   158,   159,
     160,   161,    20,   132,    22,    19,    35,    36,    37,    38,
      39,    40,    41,    42,    43,    55,    45,   177,    20,    19,
      22,   181,   182,    55,    53,    21,    26,    23,   104,    83,
      21,   202,    23,   204,    46,   111,   196,   197,    50,    20,
      20,    22,     0,   195,    24,    74,    75,    76,     6,     7,
      79,    21,    10,   213,    21,   215,    44,    15,    16,    47,
      48,    20,    18,    22,   224,    56,    57,    58,    59,    60,
      55,   231,     3,     4,   195,    19,    72,    55,    25,    22,
     240,    72,    22,    79,    21,    81,    82,    83,    79,   249,
      81,    82,    83,    19,    51,    18,    67,   257,     0,   259,
      83,    55,    55,   294,     6,     7,    42,    18,    10,    11,
     270,    18,    42,    15,    16,    28,   307,   146,    22,    71,
       0,    21,    55,   275,    42,   277,     6,     7,   280,    19,
      10,   291,    42,    18,    18,    15,    16,    18,   290,   299,
      18,    18,   294,    18,     2,    19,   306,   290,   288,   309,
      22,   311,   304,   313,   275,   307,   277,    54,    12,   280,
     351,   290,    55,    55,    55,   294,     0,   319,    55,    55,
     324,   323,     6,     7,    50,   304,    10,    11,   307,   369,
      20,    15,    16,    72,    73,    74,    75,    76,    77,    78,
     342,    74,   320,    30,   311,   355,   348,   161,   319,   351,
     120,   299,   323,   108,   215,   168,    -1,    -1,   360,   361,
      -1,    -1,    -1,    -1,    -1,    -1,   368,    -1,    -1,   348,
      -1,   342,   351,   383,   384,    -1,    -1,   387,    -1,   389,
     390,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   360,
     361,    -1,    -1,     0,    -1,    -1,    -1,   368,     5,     6,
      -1,     8,     9,    10,    11,    12,    13,    -1,    15,    16,
      17,    -1,    -1,    -1,    21,    -1,    23,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    35,    36,
      37,    38,    39,    40,    41,    42,    43,    -1,    45,    -1,
      -1,    -1,     0,    -1,    51,    52,    53,     5,     6,    -1,
       8,     9,    10,    11,    12,    13,    -1,    15,    16,    17,
      -1,    -1,    -1,    21,    -1,    23,    -1,    74,    75,    -1,
      -1,    -1,    79,    -1,    -1,    -1,    -1,    35,    36,    37,
      38,    39,    40,    41,    42,    43,    -1,    45,    -1,    -1,
      -1,     0,    -1,    51,    52,    53,     5,     6,    -1,     8,
       9,    10,    -1,    12,    13,    -1,    15,    16,    17,    -1,
      -1,    -1,    21,    -1,    23,    -1,    74,    75,    -1,    -1,
      -1,    79,    -1,    -1,    -1,    -1,    35,    36,    37,    38,
      39,    40,    41,    42,    43,    -1,    45,    -1,    -1,   146,
       0,    -1,    51,    52,    53,     5,     6,    -1,     8,     9,
      10,    -1,    12,    13,    -1,    15,    16,    17,    -1,    -1,
      -1,    21,    -1,    23,    -1,    74,    75,    -1,    -1,    -1,
      79,    -1,    -1,    -1,    -1,    35,    36,    37,    38,    39,
      40,    41,    42,    43,    -1,    45,    -1,    -1,   146,    -1,
      -1,    51,    52,    53,    61,    62,    63,    64,    65,    66,
      67,    68,    69,    70,    71,    72,    73,    74,    75,    76,
      77,    78,    -1,    -1,    74,    75,    -1,    -1,    -1,    79,
       5,     6,    -1,     8,     9,    10,    -1,    12,    13,    -1,
      15,    16,    17,    -1,    19,    -1,    21,   146,    23,    -1,
      25,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      35,    36,    37,    38,    39,    40,    41,    42,    43,    -1,
      45,    -1,    -1,    -1,    -1,    -1,    51,    52,    53,    54,
      63,    64,    65,    66,    67,    68,    69,    70,    71,    72,
      73,    74,    75,    76,    77,    78,   146,    -1,    -1,    74,
      75,    -1,    -1,    -1,    79,     5,     6,    -1,     8,     9,
      10,    -1,    12,    13,    -1,    15,    16,    17,    -1,    19,
      -1,    21,    -1,    23,    -1,    -1,    26,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    35,    36,    37,    38,    39,
      40,    41,    42,    43,    -1,    45,    -1,    -1,    -1,    -1,
      -1,    51,    52,    53,    62,    63,    64,    65,    66,    67,
      68,    69,    70,    71,    72,    73,    74,    75,    76,    77,
      78,   146,    -1,    -1,    74,    75,    -1,    -1,    -1,    79,
       5,     6,    -1,     8,     9,    10,    -1,    12,    13,    -1,
      15,    16,    17,    -1,    19,    -1,    21,    -1,    23,    -1,
      25,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      35,    36,    37,    38,    39,    40,    41,    42,    43,    -1,
      45,    -1,    -1,    -1,    -1,    -1,    51,    52,    53,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   146,    -1,    -1,    74,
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
      45,    -1,    -1,    -1,    -1,    -1,    51,    52,    53,    -1,
      -1,    -1,    -1,    -1,    -1,     5,    -1,    -1,     8,    -1,
      -1,    -1,    12,    13,    -1,    -1,   146,    17,    -1,    74,
      75,    21,    -1,    23,    79,    -1,    26,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    35,    36,    37,    38,    39,
      40,    41,    42,    43,    -1,    45,    -1,    -1,    -1,    -1,
      -1,    -1,     5,    53,    54,     8,    -1,    -1,    -1,    12,
      13,    -1,    -1,    -1,    17,    -1,    -1,    -1,    21,    -1,
      23,    71,    -1,    26,    74,    75,    -1,    -1,    -1,    79,
      -1,    -1,    35,    36,    37,    38,    39,    40,    41,    42,
      43,   146,    45,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      53,    54,    -1,    -1,    -1,    -1,    -1,     5,    -1,    -1,
       8,    -1,    -1,    -1,    12,    13,    -1,    -1,    71,    17,
      -1,    74,    75,    21,    -1,    23,    79,    -1,    -1,    -1,
      28,    -1,    -1,    -1,    -1,    -1,    -1,    35,    36,    37,
      38,    39,    40,    41,    42,    43,   146,    45,    -1,    -1,
      -1,    -1,    -1,    -1,     5,    53,    -1,     8,    -1,    -1,
      -1,    12,    13,    -1,    -1,    -1,    17,    -1,    -1,    -1,
      21,    22,    23,    71,    -1,    -1,    74,    75,    -1,    -1,
      -1,    79,    -1,    -1,    35,    36,    37,    38,    39,    40,
      41,    42,    43,   146,    45,    -1,    -1,    -1,    -1,    -1,
      -1,     5,    53,    -1,     8,    -1,    -1,    -1,    12,    13,
      -1,    -1,    -1,    17,    -1,    -1,    -1,    21,    -1,    23,
      24,    -1,    -1,    74,    75,    76,    -1,    -1,    79,    -1,
      -1,    35,    36,    37,    38,    39,    40,    41,    42,    43,
      -1,    45,    -1,    -1,    -1,    -1,    -1,    -1,   146,    53,
       5,    -1,    -1,     8,    -1,    -1,    -1,    12,    13,    -1,
      15,    -1,    17,    -1,    -1,    -1,    21,    -1,    23,    -1,
      74,    75,    -1,    -1,    -1,    79,    -1,    -1,    -1,    -1,
      35,    36,    37,    38,    39,    40,    41,    42,    43,    -1,
      45,    -1,    -1,    -1,    -1,   146,     5,    -1,    53,     8,
      -1,    -1,    -1,    12,    13,    -1,    -1,    -1,    17,    -1,
      -1,    -1,    21,    -1,    23,    24,    -1,    -1,    -1,    74,
      75,    -1,    -1,    -1,    79,    -1,    35,    36,    37,    38,
      39,    40,    41,    42,    43,    -1,    45,    -1,    -1,    -1,
      -1,    -1,   146,    -1,    53,     5,    -1,    -1,     8,    -1,
      -1,    -1,    12,    13,    -1,    -1,    -1,    17,    -1,    -1,
      -1,    21,    -1,    23,    24,    74,    75,    -1,    -1,    -1,
      79,    -1,    -1,    -1,    -1,    35,    36,    37,    38,    39,
      40,    41,    42,    43,    -1,    45,    -1,    -1,    -1,    -1,
      -1,   146,     5,    53,    -1,     8,    -1,    -1,    -1,    12,
      13,    -1,    -1,    -1,    17,    -1,    -1,    -1,    21,    -1,
      23,    -1,    -1,    -1,    74,    75,    -1,    -1,    -1,    79,
      -1,    -1,    35,    36,    37,    38,    39,    40,    41,    42,
      43,    -1,    45,    -1,    -1,    -1,    -1,   146,    -1,     5,
      53,    -1,     8,    -1,    -1,    -1,    12,    13,    -1,    -1,
      -1,    17,    -1,    -1,    -1,    21,    -1,    23,    -1,    -1,
      -1,    74,    75,    76,    -1,    -1,    79,    -1,    -1,    35,
      36,    37,    38,    39,    40,    41,    42,    43,    -1,    45,
      -1,    -1,    -1,    -1,    -1,    -1,   146,    53,     5,    -1,
      -1,     8,    -1,    -1,    -1,    12,    13,    -1,    22,    -1,
      17,    -1,    -1,    -1,    21,    -1,    23,    -1,    74,    75,
      -1,    -1,    -1,    79,    -1,    -1,    -1,    -1,    35,    36,
      37,    38,    39,    40,    41,    42,    43,    -1,    45,    -1,
      -1,    -1,    -1,   146,    -1,    -1,    53,    61,    62,    63,
      64,    65,    66,    67,    68,    69,    70,    71,    72,    73,
      74,    75,    76,    77,    78,    22,    -1,    74,    75,    -1,
      -1,    -1,    79,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
     146,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    22,    -1,    -1,    61,    62,    63,    64,    65,    66,
      67,    68,    69,    70,    71,    72,    73,    74,    75,    76,
      77,    78,    22,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   146,
      61,    62,    63,    64,    65,    66,    67,    68,    69,    70,
      71,    72,    73,    74,    75,    76,    77,    78,    22,    -1,
      -1,    61,    62,    63,    64,    65,    66,    67,    68,    69,
      70,    71,    72,    73,    74,    75,    76,    77,    78,    22,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    61,    62,    63,
      64,    65,    66,    67,    68,    69,    70,    71,    72,    73,
      74,    75,    76,    77,    78,    22,    -1,    -1,    61,    62,
      63,    64,    65,    66,    67,    68,    69,    70,    71,    72,
      73,    74,    75,    76,    77,    78,    22,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    61,    62,    63,    64,    65,    66,
      67,    68,    69,    70,    71,    72,    73,    74,    75,    76,
      77,    78,    22,    -1,    -1,    61,    62,    63,    64,    65,
      66,    67,    68,    69,    70,    71,    72,    73,    74,    75,
      76,    77,    78,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    61,    62,    63,    64,    65,    66,    67,    68,    69,
      70,    71,    72,    73,    74,    75,    76,    77,    78
};

/* YYSTOS[STATE-NUM] -- The symbol kind of the accessing symbol of
   state STATE-NUM.  */
static const yytype_int16 yystos[] =
{
       0,     3,     4,   177,     0,     6,     7,    10,    11,    15,
      16,   178,   180,   181,   183,   184,   185,   186,   187,   196,
     197,   202,   203,     0,     5,     8,     9,    12,    13,    17,
      21,    23,    35,    36,    37,    38,    39,    40,    41,    42,
      43,    45,    51,    52,    53,    74,    75,    79,   146,   179,
     180,   182,   185,   209,   212,   213,   214,   215,   216,   217,
     219,   220,   221,   223,   225,   232,   233,   235,   236,   237,
     239,   242,   246,   253,   259,   261,   264,     0,    42,    15,
      42,   264,    21,    42,   199,   200,   199,     0,   181,   183,
       0,   184,    19,   218,    25,   188,    25,    55,   198,   211,
     218,    21,    21,   219,   221,   225,    21,    25,   245,   247,
     219,   221,   223,   225,    24,   219,   234,    44,    47,    48,
     238,   241,    46,    50,   240,    21,    51,   209,   210,   211,
      21,     0,   182,     0,   209,    19,   210,    61,    62,    63,
      64,    65,    66,    67,    68,    69,    70,    71,    72,    73,
      74,    75,    76,    77,    78,   222,   255,   256,   257,   258,
      21,    23,    56,    57,    58,    59,    60,    72,    79,    81,
      82,    83,   224,   226,   227,   228,   229,   254,   260,   262,
     263,    55,    55,   220,    83,    21,   189,   199,    21,   193,
      19,    83,    22,    42,   201,    18,    55,    55,     0,    19,
      26,   185,   192,    26,   208,   209,   219,   199,   226,    15,
     219,    26,    54,    71,   219,   248,   249,   251,   252,   247,
      22,   226,    22,    22,    20,    24,    44,   241,    46,    50,
     219,    21,   218,    51,   219,     0,    19,   219,   219,   219,
      18,    67,   219,   219,   219,   219,   219,    22,    42,    76,
     219,   230,   231,    24,   234,    83,   261,    55,   219,    21,
      42,   219,   219,    42,    15,    16,    22,    42,   190,   191,
      55,    22,    42,   194,   195,    18,    76,    18,    20,    22,
      21,   204,   205,   225,   264,   219,   219,    26,   218,    26,
     218,    71,    42,    22,    28,   250,   219,    26,   249,    20,
     250,    22,    24,   219,    22,   219,    21,    22,   219,    55,
     219,    20,    22,    20,    24,   219,   219,    42,    42,    18,
      20,    22,   219,    18,    20,    22,   204,    19,   204,    22,
      42,   204,   225,    27,    72,   206,   207,    26,   185,    26,
     209,   219,    18,   210,   250,   252,    19,   210,    22,   219,
      19,    54,   210,   243,   244,    76,   219,    22,   231,    22,
      18,    18,   204,    22,   191,   204,    22,   195,    18,    22,
     207,    22,   204,    19,    22,   244,    19,   210,    19,   244,
     219,   204,   204,    55,    55,   204,   206,    55,   244,    55,
      55,   219,   219,   219,   219,   219,    22
};

/* YYR1[RULE-NUM] -- Symbol kind of the left-hand side of rule RULE-NUM.  */
static const yytype_int16 yyr1[] =
{
       0,   176,   177,   177,   178,   178,   178,   178,   179,   179,
     179,   179,   180,   180,   181,   181,   182,   182,   183,   183,
     184,   184,   185,   185,   185,   186,   186,   187,   187,   188,
     188,   188,   189,   189,   189,   190,   190,   191,   191,   191,
     191,   191,   191,   192,   192,   193,   193,   193,   194,   194,
     195,   195,   196,   196,   197,   197,   198,   198,   199,   199,
     200,   200,   200,   201,   201,   202,   202,   202,   202,   203,
     204,   204,   205,   205,   206,   206,   207,   207,   208,   208,
     209,   209,   209,   209,   210,   210,   211,   211,   211,   212,
     212,   212,   213,   213,   214,   215,   215,   216,   216,   217,
     217,   217,   217,   218,   218,   219,   219,   219,   219,   219,
     219,   219,   219,   219,   219,   220,   220,   221,   221,   221,
     222,   222,   223,   223,   224,   224,   225,   225,   226,   226,
     227,   227,   228,   228,   229,   229,   229,   230,   230,   231,
     231,   231,   231,   232,   232,   232,   232,   232,   232,   232,
     232,   232,   233,   233,   233,   234,   234,   235,   235,   235,
     235,   235,   235,   235,   236,   236,   237,   237,   238,   238,
     239,   239,   240,   240,   241,   241,   242,   243,   243,   243,
     243,   243,   243,   244,   244,   245,   245,   246,   246,   247,
     247,   248,   248,   249,   249,   249,   250,   250,   251,   251,
     252,   252,   253,   253,   253,   253,   254,   254,   254,   254,
     254,   255,   255,   255,   255,   256,   256,   256,   256,   257,
     257,   258,   258,   258,   259,   259,   259,   260,   260,   260,
     261,   261,   262,   262,   263,   264,   264
};

/* YYR2[RULE-NUM] -- Number of symbols on the right-hand side of rule RULE-NUM.  */
static const yytype_int8 yyr2[] =
{
       0,     2,     2,     2,     3,     2,     2,     1,     3,     2,
       2,     1,     1,     2,     5,     3,     2,     3,     1,     2,
       2,     2,     1,     1,     1,     2,     1,     3,     2,     4,
       3,     2,     4,     3,     2,     1,     3,     6,     6,     4,
       4,     5,     3,     3,     1,     4,     3,     2,     1,     3,
       5,     3,     2,     1,     5,     3,     1,     2,     3,     1,
       4,     3,     2,     3,     5,     4,     4,     2,     2,     5,
       1,     1,     2,     4,     1,     2,     1,     1,     3,     1,
       1,     1,     1,     1,     1,     2,     4,     3,     2,     1,
       1,     1,     2,     1,     6,     5,     5,     6,     5,     4,
       3,     3,     3,     1,     2,     3,     3,     3,     3,     3,
       4,     3,     3,     3,     1,     2,     1,     1,     2,     2,
       1,     2,     4,     3,     1,     1,     1,     3,     1,     1,
       3,     2,     2,     4,     4,     3,     2,     1,     3,     4,
       3,     2,     1,     3,     1,     1,     1,     1,     1,     1,
       1,     1,     3,     4,     2,     3,     1,     1,     1,     1,
       1,     1,     1,     1,     1,     1,     3,     2,     1,     2,
       3,     2,     1,     2,     1,     1,     5,     1,     1,     2,
       3,     2,     1,     2,     2,     8,     3,     3,     2,     3,
       2,     1,     2,     3,     2,     2,     3,     2,     1,     3,
       1,     2,     1,     2,     1,     1,     1,     1,     1,     1,
       1,     1,     1,     1,     1,     1,     1,     1,     1,     1,
       1,     1,     1,     1,     1,     1,     1,     1,     1,     2,
       1,     1,     1,     1,     2,     1,     3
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
#line 223 "k0gram.y"
                                                                        { root = (yyvsp[0].node);  currentNode = (yyvsp[0].node); }
#line 2023 "k0gram.tab.c"
    break;

  case 3: /* start: START_SCRIPT script  */
#line 224 "k0gram.y"
                                                                        { root = (yyvsp[0].node);  currentNode = (yyvsp[0].node); }
#line 2029 "k0gram.tab.c"
    break;

  case 4: /* kotlinFile: importHeader topLevelObjects $end  */
#line 228 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(KFILE, "kotlin_file", 2, (yyvsp[-2].node), (yyvsp[-1].node));  currentNode = (yyval.node); }
#line 2035 "k0gram.tab.c"
    break;

  case 5: /* kotlinFile: importHeader $end  */
#line 229 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[-1].node);  currentNode = (yyval.node); }
#line 2041 "k0gram.tab.c"
    break;

  case 6: /* kotlinFile: topLevelObjects $end  */
#line 230 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[-1].node);  currentNode = (yyval.node); }
#line 2047 "k0gram.tab.c"
    break;

  case 7: /* kotlinFile: $end  */
#line 231 "k0gram.y"
                                                                        { (yyval.node)=make_tree_node(EMPTY_FILE, "empty_file", 0);  currentNode = (yyval.node); }
#line 2053 "k0gram.tab.c"
    break;

  case 8: /* script: importHeader scriptStatements $end  */
#line 235 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(SCRIPT, "script", 2, (yyvsp[-2].node), (yyvsp[-1].node));  currentNode = (yyval.node); }
#line 2059 "k0gram.tab.c"
    break;

  case 9: /* script: importHeader $end  */
#line 236 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[-1].node);  currentNode = (yyval.node); }
#line 2065 "k0gram.tab.c"
    break;

  case 10: /* script: scriptStatements $end  */
#line 237 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[-1].node);  currentNode = (yyval.node); }
#line 2071 "k0gram.tab.c"
    break;

  case 11: /* script: $end  */
#line 238 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(EMPTY_FILE, "empty_file", 0);  currentNode = (yyval.node); }
#line 2077 "k0gram.tab.c"
    break;

  case 12: /* importHeader: importStatement  */
#line 242 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 2083 "k0gram.tab.c"
    break;

  case 13: /* importHeader: importHeader importStatement  */
#line 243 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(IMH_LIST, "import_header_list", 2, (yyvsp[-1].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2089 "k0gram.tab.c"
    break;

  case 14: /* importStatement: IMPORT identifier DOT MULT SEMICOLON  */
#line 247 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(IMSTMT_WILDCARD, "import_statement_w_wildcard", 1, (yyvsp[-3].node));  currentNode = (yyval.node); }
#line 2095 "k0gram.tab.c"
    break;

  case 15: /* importStatement: IMPORT identifier SEMICOLON  */
#line 248 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(IMSTMT, "import_statement", 1, (yyvsp[-1].node));  currentNode = (yyval.node); }
#line 2101 "k0gram.tab.c"
    break;

  case 16: /* scriptStatements: statement SEMICOLON  */
#line 252 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[-1].node);  currentNode = (yyval.node); }
#line 2107 "k0gram.tab.c"
    break;

  case 17: /* scriptStatements: scriptStatements statement SEMICOLON  */
#line 253 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(SSTMTS_LIST, "script_statements_list", 2, (yyvsp[-2].node), (yyvsp[-1].node));  currentNode = (yyval.node); }
#line 2113 "k0gram.tab.c"
    break;

  case 18: /* topLevelObjects: topLevelDeclaration  */
#line 257 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 2119 "k0gram.tab.c"
    break;

  case 19: /* topLevelObjects: topLevelObjects topLevelDeclaration  */
#line 258 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(TLO_LIST, "top_level_objects_list", 2, (yyvsp[-1].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2125 "k0gram.tab.c"
    break;

  case 20: /* topLevelDeclaration: declaration semis  */
#line 262 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[-1].node);  currentNode = (yyval.node); }
#line 2131 "k0gram.tab.c"
    break;

  case 21: /* topLevelDeclaration: constPropertyDeclaration semis  */
#line 263 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[-1].node);  currentNode = (yyval.node); }
#line 2137 "k0gram.tab.c"
    break;

  case 22: /* declaration: classDeclaration  */
#line 267 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 2143 "k0gram.tab.c"
    break;

  case 23: /* declaration: functionDeclaration  */
#line 268 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 2149 "k0gram.tab.c"
    break;

  case 24: /* declaration: propertyDeclaration  */
#line 269 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 2155 "k0gram.tab.c"
    break;

  case 25: /* classDeclaration: classDeclarationHeader classBody  */
#line 273 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(CLASSDECL, "class_declaration", 2, (yyvsp[-1].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2161 "k0gram.tab.c"
    break;

  case 26: /* classDeclaration: classDeclarationHeader  */
#line 274 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 2167 "k0gram.tab.c"
    break;

  case 27: /* classDeclarationHeader: CLASS IDENTIFIER classParameters  */
#line 278 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(CLASSHEADER_PARAMS, "class_header_w_parameters", 2, (yyvsp[-1].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2173 "k0gram.tab.c"
    break;

  case 28: /* classDeclarationHeader: CLASS IDENTIFIER  */
#line 279 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(CLASSHEADER, "class_header", 1, (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2179 "k0gram.tab.c"
    break;

  case 29: /* classBody: LCURL classMemberDeclarations semis RCURL  */
#line 283 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[-2].node);  currentNode = (yyval.node); }
#line 2185 "k0gram.tab.c"
    break;

  case 30: /* classBody: LCURL classMemberDeclarations RCURL  */
#line 284 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[-1].node);  currentNode = (yyval.node); }
#line 2191 "k0gram.tab.c"
    break;

  case 31: /* classBody: LCURL RCURL  */
#line 285 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(CLASSMEMDECLS_EMPTY, "class_member_declarations_empty", 0);  currentNode = (yyval.node); }
#line 2197 "k0gram.tab.c"
    break;

  case 32: /* classParameters: LPAREN classParameterList COMMA RPAREN  */
#line 289 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[-2].node);  currentNode = (yyval.node); }
#line 2203 "k0gram.tab.c"
    break;

  case 33: /* classParameters: LPAREN classParameterList RPAREN  */
#line 290 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[-1].node);  currentNode = (yyval.node); }
#line 2209 "k0gram.tab.c"
    break;

  case 34: /* classParameters: LPAREN RPAREN  */
#line 291 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(CLASSPARAMS_EMPTY, "class_parameters_empty", 0);  currentNode = (yyval.node); }
#line 2215 "k0gram.tab.c"
    break;

  case 35: /* classParameterList: classParameter  */
#line 295 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 2221 "k0gram.tab.c"
    break;

  case 36: /* classParameterList: classParameterList COMMA classParameter  */
#line 296 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(CLASSPARAMS_LIST, "class_parameters_list", 2, (yyvsp[-2].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2227 "k0gram.tab.c"
    break;

  case 37: /* classParameter: VAL IDENTIFIER COLON type ASSIGNMENT expression  */
#line 300 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(CLASSPARAM_VAL_ASSN, "val_class_parameter_w_assignment", 3, (yyvsp[-4].node), (yyvsp[-2].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2233 "k0gram.tab.c"
    break;

  case 38: /* classParameter: VAR IDENTIFIER COLON type ASSIGNMENT expression  */
#line 301 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(CLASSPARAM_VAR_ASSN, "var_class_parameter_w_assignment", 3, (yyvsp[-4].node), (yyvsp[-2].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2239 "k0gram.tab.c"
    break;

  case 39: /* classParameter: VAL IDENTIFIER COLON type  */
#line 302 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(CLASSPARAM_VAL, "val_class_parameter", 2, (yyvsp[-2].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2245 "k0gram.tab.c"
    break;

  case 40: /* classParameter: VAR IDENTIFIER COLON type  */
#line 303 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(CLASSPARAM_VAR, "var_class_parameter", 2, (yyvsp[-2].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2251 "k0gram.tab.c"
    break;

  case 41: /* classParameter: IDENTIFIER COLON type ASSIGNMENT expression  */
#line 304 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(CLASSPARAM_ASSN, "class_parameter_w_assignment", 3, (yyvsp[-4].node), (yyvsp[-2].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2257 "k0gram.tab.c"
    break;

  case 42: /* classParameter: IDENTIFIER COLON type  */
#line 305 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(CLASSPARAM, "class_parameter", 2, (yyvsp[-2].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2263 "k0gram.tab.c"
    break;

  case 43: /* classMemberDeclarations: classMemberDeclarations semis declaration  */
#line 309 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(CLASSMEMDECLS_LIST, "class_member_declarations_list", 2, (yyvsp[-2].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2269 "k0gram.tab.c"
    break;

  case 44: /* classMemberDeclarations: declaration  */
#line 310 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 2275 "k0gram.tab.c"
    break;

  case 45: /* functionValueParameters: LPAREN functionValueParamList COMMA RPAREN  */
#line 314 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[-2].node);  currentNode = (yyval.node); }
#line 2281 "k0gram.tab.c"
    break;

  case 46: /* functionValueParameters: LPAREN functionValueParamList RPAREN  */
#line 315 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[-1].node);  currentNode = (yyval.node); }
#line 2287 "k0gram.tab.c"
    break;

  case 47: /* functionValueParameters: LPAREN RPAREN  */
#line 316 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(FUNVALPARAMS_EMPTY, "function_value_parameters_empty", 0);  currentNode = (yyval.node); }
#line 2293 "k0gram.tab.c"
    break;

  case 48: /* functionValueParamList: functionValueParameter  */
#line 320 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 2299 "k0gram.tab.c"
    break;

  case 49: /* functionValueParamList: functionValueParamList COMMA functionValueParameter  */
#line 321 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(FUNVALPARAMS_LIST, "function_value_parameters_list", 2, (yyvsp[-2].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2305 "k0gram.tab.c"
    break;

  case 50: /* functionValueParameter: IDENTIFIER COLON type ASSIGNMENT expression  */
#line 325 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(FUNVALPARAM_ASSN, "function_value_parameter_w_assignment", 3, (yyvsp[-4].node), (yyvsp[-2].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2311 "k0gram.tab.c"
    break;

  case 51: /* functionValueParameter: IDENTIFIER COLON type  */
#line 326 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(FUNVALPARAM, "function_value_parameter", 2, (yyvsp[-2].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2317 "k0gram.tab.c"
    break;

  case 52: /* functionDeclaration: functionHeader functionBody  */
#line 330 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(FUNDECL, "function_declaration", 2, (yyvsp[-1].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2323 "k0gram.tab.c"
    break;

  case 53: /* functionDeclaration: functionHeader  */
#line 331 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 2329 "k0gram.tab.c"
    break;

  case 54: /* functionHeader: FUN IDENTIFIER functionValueParameters COLON type  */
#line 335 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(FUNHEADER_RETTYPE, "function_header_w_return_type", 3, (yyvsp[-3].node), (yyvsp[-2].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2335 "k0gram.tab.c"
    break;

  case 55: /* functionHeader: FUN IDENTIFIER functionValueParameters  */
#line 336 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(FUNHEADER, "function_header", 2, (yyvsp[-1].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2341 "k0gram.tab.c"
    break;

  case 56: /* functionBody: block  */
#line 340 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 2347 "k0gram.tab.c"
    break;

  case 57: /* functionBody: ASSIGNMENT expression  */
#line 341 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(FUNBODY_ASSN, "function_body_assignment", 1, (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2353 "k0gram.tab.c"
    break;

  case 58: /* anyVariableDeclaration: IDENTIFIER COLON type  */
#line 345 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(VARDECL, "variable_declaration", 2, (yyvsp[-2].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2359 "k0gram.tab.c"
    break;

  case 59: /* anyVariableDeclaration: multiVariableDeclaration  */
#line 346 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 2365 "k0gram.tab.c"
    break;

  case 60: /* multiVariableDeclaration: LPAREN varDecList COMMA RPAREN  */
#line 350 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[-2].node);  currentNode = (yyval.node); }
#line 2371 "k0gram.tab.c"
    break;

  case 61: /* multiVariableDeclaration: LPAREN varDecList RPAREN  */
#line 351 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[-1].node);  currentNode = (yyval.node); }
#line 2377 "k0gram.tab.c"
    break;

  case 62: /* multiVariableDeclaration: LPAREN RPAREN  */
#line 352 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(VARDECL_MULTIPLE_EMPTY, "multivariable_declaration_empty", 0);  currentNode = (yyval.node); }
#line 2383 "k0gram.tab.c"
    break;

  case 63: /* varDecList: IDENTIFIER COLON type  */
#line 356 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(VARDECL, "variable_declaration", 2, (yyvsp[-2].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2389 "k0gram.tab.c"
    break;

  case 64: /* varDecList: varDecList COMMA IDENTIFIER COLON type  */
#line 357 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(VARDECL_MULTIPLE_LIST, "multivariable_declaration_list", 2, (yyvsp[-4].node), make_tree_node(VARDECL, "variable_declaration", 2, (yyvsp[-2].node), (yyvsp[0].node)));  currentNode = (yyval.node); }
#line 2395 "k0gram.tab.c"
    break;

  case 65: /* propertyDeclaration: VAL anyVariableDeclaration ASSIGNMENT expression  */
#line 361 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(PROPDECL_VAL_ASSN, "val_property_declaration_w_assignment", 2, (yyvsp[-2].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2401 "k0gram.tab.c"
    break;

  case 66: /* propertyDeclaration: VAR anyVariableDeclaration ASSIGNMENT expression  */
#line 362 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(PROPDECL_VAR_ASSN, "var_property_declaration_w_assignment", 2, (yyvsp[-2].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2407 "k0gram.tab.c"
    break;

  case 67: /* propertyDeclaration: VAL anyVariableDeclaration  */
#line 363 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(PROPDECL_VAL, "val_property_declaration", 1, (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2413 "k0gram.tab.c"
    break;

  case 68: /* propertyDeclaration: VAR anyVariableDeclaration  */
#line 364 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(PROPDECL_VAR, "var_property_declaration", 1, (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2419 "k0gram.tab.c"
    break;

  case 69: /* constPropertyDeclaration: CONST VAL anyVariableDeclaration ASSIGNMENT expression  */
#line 368 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(CONST_PROP_DECL, "const_property_declaration", 2, (yyvsp[-2].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2425 "k0gram.tab.c"
    break;

  case 70: /* type: parenIdentifier  */
#line 372 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(TYPE_USER, "user_type", 1, (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2431 "k0gram.tab.c"
    break;

  case 71: /* type: nullableType  */
#line 373 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 2437 "k0gram.tab.c"
    break;

  case 72: /* nullableType: identifier quests  */
#line 377 "k0gram.y"
                                                                          { (yyval.node) = make_tree_node(NTYPE_USER, "nullable_user_type", 1, (yyvsp[-1].node));  currentNode = (yyval.node); }
#line 2443 "k0gram.tab.c"
    break;

  case 73: /* nullableType: LPAREN type RPAREN quests  */
#line 378 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(NTYPE_PAREN, "nullable_type_w_parentheses", 1, (yyvsp[-2].node));  currentNode = (yyval.node); }
#line 2449 "k0gram.tab.c"
    break;

  case 74: /* quests: quest  */
#line 382 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 2455 "k0gram.tab.c"
    break;

  case 75: /* quests: quests quest  */
#line 383 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(QUESTS_LIST, "question_marks_list", 2, (yyvsp[-1].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2461 "k0gram.tab.c"
    break;

  case 76: /* quest: QUEST_NO_WS  */
#line 387 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 2467 "k0gram.tab.c"
    break;

  case 77: /* quest: QUEST_WS  */
#line 388 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 2473 "k0gram.tab.c"
    break;

  case 78: /* statements: statements semis statement  */
#line 392 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(STMTS_LIST, "statements_list", 2, (yyvsp[-2].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2479 "k0gram.tab.c"
    break;

  case 79: /* statements: statement  */
#line 393 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 2485 "k0gram.tab.c"
    break;

  case 80: /* statement: declaration  */
#line 397 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 2491 "k0gram.tab.c"
    break;

  case 81: /* statement: assignment  */
#line 398 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 2497 "k0gram.tab.c"
    break;

  case 82: /* statement: loopStatement  */
#line 399 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 2503 "k0gram.tab.c"
    break;

  case 83: /* statement: expression  */
#line 400 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 2509 "k0gram.tab.c"
    break;

  case 84: /* controlStructureBody: block  */
#line 404 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 2515 "k0gram.tab.c"
    break;

  case 85: /* controlStructureBody: statement semis  */
#line 405 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[-1].node);  currentNode = (yyval.node); }
#line 2521 "k0gram.tab.c"
    break;

  case 86: /* block: LCURL statements semis RCURL  */
#line 409 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[-2].node);  currentNode = (yyval.node); }
#line 2527 "k0gram.tab.c"
    break;

  case 87: /* block: LCURL statements RCURL  */
#line 410 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[-1].node);  currentNode = (yyval.node); }
#line 2533 "k0gram.tab.c"
    break;

  case 88: /* block: LCURL RCURL  */
#line 411 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(BLOCK_EMPTY, "empty_block", 0);  currentNode = (yyval.node); }
#line 2539 "k0gram.tab.c"
    break;

  case 89: /* loopStatement: forStatement  */
#line 415 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 2545 "k0gram.tab.c"
    break;

  case 90: /* loopStatement: whileStatement  */
#line 416 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 2551 "k0gram.tab.c"
    break;

  case 91: /* loopStatement: doWhileStatement  */
#line 417 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 2557 "k0gram.tab.c"
    break;

  case 92: /* forStatement: forHeader controlStructureBody  */
#line 421 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(FOR_CSB, "for_statement", 2, (yyvsp[-1].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2563 "k0gram.tab.c"
    break;

  case 93: /* forStatement: forHeader  */
#line 422 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 2569 "k0gram.tab.c"
    break;

  case 94: /* forHeader: FOR LPAREN anyVariableDeclaration IN expression RPAREN  */
#line 426 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(FORHEADER, "for_header", 2, (yyvsp[-3].node), (yyvsp[-1].node));  currentNode = (yyval.node); }
#line 2575 "k0gram.tab.c"
    break;

  case 95: /* whileStatement: WHILE LPAREN expression RPAREN controlStructureBody  */
#line 430 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(WHILE_CSB, "while_statement", 2, (yyvsp[-2].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2581 "k0gram.tab.c"
    break;

  case 96: /* whileStatement: WHILE LPAREN expression RPAREN SEMICOLON  */
#line 431 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(WHILE_SEMI, "while_statement_only_semicolon", 1, (yyvsp[-2].node));  currentNode = (yyval.node); }
#line 2587 "k0gram.tab.c"
    break;

  case 97: /* doWhileStatement: DO controlStructureBody WHILE LPAREN expression RPAREN  */
#line 435 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(DOWHILE_CSB, "do_while_statement", 2, (yyvsp[-4].node), (yyvsp[-1].node));  currentNode = (yyval.node); }
#line 2593 "k0gram.tab.c"
    break;

  case 98: /* doWhileStatement: DO WHILE LPAREN expression RPAREN  */
#line 436 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(DOWHILE, "do_nothing_while_statement", 1, (yyvsp[-2].node));  currentNode = (yyval.node); }
#line 2599 "k0gram.tab.c"
    break;

  case 99: /* assignment: postfixUnaryExpression assignableSuffix ASSIGNMENT expression  */
#line 440 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(ASSN_EXPR, "assignment_of_expression", 3, (yyvsp[-3].node), (yyvsp[-2].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2605 "k0gram.tab.c"
    break;

  case 100: /* assignment: parenAssignablePostfixExpression ASSIGNMENT expression  */
#line 441 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(ASSN_EXPR_PAREN, "assignment_of_expression_w_parentheses", 2, (yyvsp[-2].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2611 "k0gram.tab.c"
    break;

  case 101: /* assignment: parenIdentifier ASSIGNMENT expression  */
#line 442 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(ASSN_ID, "assignment_of_identifier", 2, (yyvsp[-2].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2617 "k0gram.tab.c"
    break;

  case 102: /* assignment: postfixUnaryExpression assignmentAndOperator expression  */
#line 443 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(ASSN_WOP, "assignment_w_operator", 3, (yyvsp[-2].node), (yyvsp[-1].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2623 "k0gram.tab.c"
    break;

  case 103: /* semis: SEMICOLON  */
#line 447 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 2629 "k0gram.tab.c"
    break;

  case 104: /* semis: semis SEMICOLON  */
#line 448 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(SEMIS_LIST, "semicolons_list", 2, (yyvsp[-1].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2635 "k0gram.tab.c"
    break;

  case 105: /* expression: expression DISJ expression  */
#line 452 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(EXPR_DISJ, "or_expression", 2, (yyvsp[-2].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2641 "k0gram.tab.c"
    break;

  case 106: /* expression: expression CONJ expression  */
#line 453 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(EXPR_CONJ, "and_expression", 2, (yyvsp[-2].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2647 "k0gram.tab.c"
    break;

  case 107: /* expression: expression equalityOperator expression  */
#line 454 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(EXPR_EQ, "equality_expression", 3, (yyvsp[-2].node), (yyvsp[-1].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2653 "k0gram.tab.c"
    break;

  case 108: /* expression: expression comparisonOperator expression  */
#line 455 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(EXPR_COMP, "comparison_expression", 3, (yyvsp[-2].node), (yyvsp[-1].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2659 "k0gram.tab.c"
    break;

  case 109: /* expression: expression IN expression  */
#line 456 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(EXPR_IN, "in_expression", 2, (yyvsp[-2].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2665 "k0gram.tab.c"
    break;

  case 110: /* expression: expression QUEST_NO_WS COLON expression  */
#line 457 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(EXPR_ELVIS, "elvis_expression", 2, (yyvsp[-3].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2671 "k0gram.tab.c"
    break;

  case 111: /* expression: expression rangeOperator expression  */
#line 458 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(EXPR_RANGE, "range_expression", 3, (yyvsp[-2].node), (yyvsp[-1].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2677 "k0gram.tab.c"
    break;

  case 112: /* expression: expression additiveOperator expression  */
#line 459 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(EXPR_ADD, "add_expression", 3, (yyvsp[-2].node), (yyvsp[-1].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2683 "k0gram.tab.c"
    break;

  case 113: /* expression: expression multiplicativeOperator expression  */
#line 460 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(EXPR_MULT, "multiply_expression", 3, (yyvsp[-2].node), (yyvsp[-1].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2689 "k0gram.tab.c"
    break;

  case 114: /* expression: prefixUnaryExpression  */
#line 461 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 2695 "k0gram.tab.c"
    break;

  case 115: /* prefixUnaryExpression: prefixUnaryOperator prefixUnaryExpression  */
#line 465 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(PREFIXEXP, "prefix_expression", 2, (yyvsp[-1].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2701 "k0gram.tab.c"
    break;

  case 116: /* prefixUnaryExpression: postfixUnaryExpression  */
#line 466 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 2707 "k0gram.tab.c"
    break;

  case 117: /* postfixUnaryExpression: primaryExpression  */
#line 470 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 2713 "k0gram.tab.c"
    break;

  case 118: /* postfixUnaryExpression: postfixUnaryExpression unaryPostfix  */
#line 471 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(POSTFIXEXP, "postfix_expression", 2, (yyvsp[-1].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2719 "k0gram.tab.c"
    break;

  case 119: /* postfixUnaryExpression: postfixUnaryExpression assignableSuffix  */
#line 472 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(POSTFIXEXP, "postfix_expression", 2, (yyvsp[-1].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2725 "k0gram.tab.c"
    break;

  case 120: /* rangeOperator: RANGE  */
#line 476 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 2731 "k0gram.tab.c"
    break;

  case 121: /* rangeOperator: RANGE LANGLE  */
#line 477 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(RANGEUNTIL, "range_until", 2, (yyvsp[-1].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2737 "k0gram.tab.c"
    break;

  case 122: /* parenAssignablePostfixExpression: LPAREN postfixUnaryExpression assignableSuffix RPAREN  */
#line 481 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(PARENASSNEXP, "parenthesized_assignable_postfix_expression", 2, (yyvsp[-2].node), (yyvsp[-1].node));  currentNode = (yyval.node); }
#line 2743 "k0gram.tab.c"
    break;

  case 123: /* parenAssignablePostfixExpression: LPAREN parenAssignablePostfixExpression RPAREN  */
#line 482 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[-1].node);  currentNode = (yyval.node); }
#line 2749 "k0gram.tab.c"
    break;

  case 124: /* unaryPostfix: postfixUnaryOperator  */
#line 486 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 2755 "k0gram.tab.c"
    break;

  case 125: /* unaryPostfix: valueArguments  */
#line 487 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 2761 "k0gram.tab.c"
    break;

  case 126: /* parenIdentifier: identifier  */
#line 491 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 2767 "k0gram.tab.c"
    break;

  case 127: /* parenIdentifier: LPAREN parenIdentifier RPAREN  */
#line 492 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[-1].node);  currentNode = (yyval.node); }
#line 2773 "k0gram.tab.c"
    break;

  case 128: /* assignableSuffix: indexingSuffix  */
#line 496 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 2779 "k0gram.tab.c"
    break;

  case 129: /* assignableSuffix: navigationSuffix  */
#line 497 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 2785 "k0gram.tab.c"
    break;

  case 130: /* indexingSuffix: LSQUARE expressionList RSQUARE  */
#line 501 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(INDEXSUFF, "indexing_suffix", 1, (yyvsp[-1].node));  currentNode = (yyval.node); }
#line 2791 "k0gram.tab.c"
    break;

  case 131: /* indexingSuffix: LSQUARE RSQUARE  */
#line 502 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(INDEXSUFF_EMPTY, "indexing_suffix_empty", 0);  currentNode = (yyval.node); }
#line 2797 "k0gram.tab.c"
    break;

  case 132: /* navigationSuffix: memberAccessOperator IDENTIFIER  */
#line 506 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(NAVSUFF_ID, "navigation_suffix_w_identifier", 2, (yyvsp[-1].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2803 "k0gram.tab.c"
    break;

  case 133: /* navigationSuffix: memberAccessOperator LPAREN expression RPAREN  */
#line 507 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(NAVSUFF_PARENEXP, "navigation_suffix_w_parenthesized_expression", 2, (yyvsp[-3].node), (yyvsp[-1].node));  currentNode = (yyval.node); }
#line 2809 "k0gram.tab.c"
    break;

  case 134: /* valueArguments: LPAREN valueArgList COMMA RPAREN  */
#line 511 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[-2].node);  currentNode = (yyval.node); }
#line 2815 "k0gram.tab.c"
    break;

  case 135: /* valueArguments: LPAREN valueArgList RPAREN  */
#line 512 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[-1].node);  currentNode = (yyval.node); }
#line 2821 "k0gram.tab.c"
    break;

  case 136: /* valueArguments: LPAREN RPAREN  */
#line 513 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(VALARGS_EMPTY, "value_arguments_empty", 0);  currentNode = (yyval.node); }
#line 2827 "k0gram.tab.c"
    break;

  case 137: /* valueArgList: valueArgument  */
#line 517 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 2833 "k0gram.tab.c"
    break;

  case 138: /* valueArgList: valueArgList COMMA valueArgument  */
#line 518 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(VALARGS_LIST, "value_arguments_list", 2, (yyvsp[-2].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2839 "k0gram.tab.c"
    break;

  case 139: /* valueArgument: IDENTIFIER ASSIGNMENT MULT expression  */
#line 522 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(VALARG_SPREAD_ASSN, "value_argument_w_spread_and_assignment", 2, (yyvsp[-3].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2845 "k0gram.tab.c"
    break;

  case 140: /* valueArgument: IDENTIFIER ASSIGNMENT expression  */
#line 523 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(VALARG_ASSN, "value_argument_w_assignment", 2, (yyvsp[-2].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2851 "k0gram.tab.c"
    break;

  case 141: /* valueArgument: MULT expression  */
#line 524 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(VALARG_SPREAD, "value_argument_w_spread", 1, (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2857 "k0gram.tab.c"
    break;

  case 142: /* valueArgument: expression  */
#line 525 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 2863 "k0gram.tab.c"
    break;

  case 143: /* primaryExpression: LPAREN expression RPAREN  */
#line 529 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[-1].node);  currentNode = (yyval.node); }
#line 2869 "k0gram.tab.c"
    break;

  case 144: /* primaryExpression: parenIdentifier  */
#line 530 "k0gram.y"
                                                                             { (yyval.node) = (yyvsp[0].node); currentNode = (yyval.node); }
#line 2875 "k0gram.tab.c"
    break;

  case 145: /* primaryExpression: literalConstant  */
#line 531 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 2881 "k0gram.tab.c"
    break;

  case 146: /* primaryExpression: stringLiteral  */
#line 532 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 2887 "k0gram.tab.c"
    break;

  case 147: /* primaryExpression: collectionLiteral  */
#line 533 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 2893 "k0gram.tab.c"
    break;

  case 148: /* primaryExpression: THIS  */
#line 534 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 2899 "k0gram.tab.c"
    break;

  case 149: /* primaryExpression: ifExpression  */
#line 535 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 2905 "k0gram.tab.c"
    break;

  case 150: /* primaryExpression: whenExpression  */
#line 536 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 2911 "k0gram.tab.c"
    break;

  case 151: /* primaryExpression: jumpExpression  */
#line 537 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 2917 "k0gram.tab.c"
    break;

  case 152: /* collectionLiteral: LSQUARE expressionList RSQUARE  */
#line 541 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(COLLECTION, "collection", 1, (yyvsp[-1].node));  currentNode = (yyval.node); }
#line 2923 "k0gram.tab.c"
    break;

  case 153: /* collectionLiteral: LSQUARE expressionList COMMA RSQUARE  */
#line 542 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(COLLECTION, "collection", 1, (yyvsp[-2].node));  currentNode = (yyval.node); }
#line 2929 "k0gram.tab.c"
    break;

  case 154: /* collectionLiteral: LSQUARE RSQUARE  */
#line 543 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(COLLECTION_EMPTY, "collection_empty", 0);  currentNode = (yyval.node); }
#line 2935 "k0gram.tab.c"
    break;

  case 155: /* expressionList: expressionList COMMA expression  */
#line 547 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(EXPRLIST, "expression_list", 2, (yyvsp[-2].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 2941 "k0gram.tab.c"
    break;

  case 156: /* expressionList: expression  */
#line 548 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 2947 "k0gram.tab.c"
    break;

  case 157: /* literalConstant: BooleanLiteral  */
#line 552 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 2953 "k0gram.tab.c"
    break;

  case 158: /* literalConstant: IntegerLiteral  */
#line 553 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 2959 "k0gram.tab.c"
    break;

  case 159: /* literalConstant: HexLiteral  */
#line 554 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 2965 "k0gram.tab.c"
    break;

  case 160: /* literalConstant: BinLiteral  */
#line 555 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 2971 "k0gram.tab.c"
    break;

  case 161: /* literalConstant: CharacterLiteral  */
#line 556 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 2977 "k0gram.tab.c"
    break;

  case 162: /* literalConstant: RealLiteral  */
#line 557 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 2983 "k0gram.tab.c"
    break;

  case 163: /* literalConstant: NullLiteral  */
#line 558 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 2989 "k0gram.tab.c"
    break;

  case 164: /* stringLiteral: lineStringLiteral  */
#line 562 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 2995 "k0gram.tab.c"
    break;

  case 165: /* stringLiteral: multiLineStringLiteral  */
#line 563 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 3001 "k0gram.tab.c"
    break;

  case 166: /* lineStringLiteral: QUOTE_OPEN lineStringContents QUOTE_CLOSE  */
#line 567 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[-1].node);  currentNode = (yyval.node); }
#line 3007 "k0gram.tab.c"
    break;

  case 167: /* lineStringLiteral: QUOTE_OPEN QUOTE_CLOSE  */
#line 568 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(STR_EMPTY, "string_empty", 0);  currentNode = (yyval.node); }
#line 3013 "k0gram.tab.c"
    break;

  case 168: /* lineStringContents: lineStringContent  */
#line 572 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 3019 "k0gram.tab.c"
    break;

  case 169: /* lineStringContents: lineStringContents lineStringContent  */
#line 573 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(STR_LIST, "string_list", 2, (yyvsp[-1].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 3025 "k0gram.tab.c"
    break;

  case 170: /* multiLineStringLiteral: TRIPLE_QUOTE_OPEN multilineStringContents TRIPLE_QUOTE_CLOSE  */
#line 577 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[-1].node);  currentNode = (yyval.node); }
#line 3031 "k0gram.tab.c"
    break;

  case 171: /* multiLineStringLiteral: TRIPLE_QUOTE_OPEN TRIPLE_QUOTE_CLOSE  */
#line 578 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(STR_EMPTY, "string_empty", 0);  currentNode = (yyval.node); }
#line 3037 "k0gram.tab.c"
    break;

  case 172: /* multilineStringContents: MultiLineStrText  */
#line 582 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 3043 "k0gram.tab.c"
    break;

  case 173: /* multilineStringContents: multilineStringContents MultiLineStrText  */
#line 583 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(STR_LIST, "string_list", 2, (yyvsp[-1].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 3049 "k0gram.tab.c"
    break;

  case 174: /* lineStringContent: LineStrText  */
#line 587 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 3055 "k0gram.tab.c"
    break;

  case 175: /* lineStringContent: LineStrEscapedChar  */
#line 588 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 3061 "k0gram.tab.c"
    break;

  case 176: /* ifExpression: IF LPAREN expression RPAREN ifBody  */
#line 592 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(IFEXPR, "if_expression", 2, (yyvsp[-2].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 3067 "k0gram.tab.c"
    break;

  case 177: /* ifBody: controlStructureBody  */
#line 596 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(IFBODY_CSB, "if_body", 1, (yyvsp[0].node));  currentNode = (yyval.node); }
#line 3073 "k0gram.tab.c"
    break;

  case 178: /* ifBody: SEMICOLON  */
#line 597 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(IFBODY_EMPTY, "if_body_empty", 0);  currentNode = (yyval.node); }
#line 3079 "k0gram.tab.c"
    break;

  case 179: /* ifBody: controlStructureBody elseExpression  */
#line 598 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(IFBODY_CSB_ELSE, "if_body_w_else", 2, (yyvsp[-1].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 3085 "k0gram.tab.c"
    break;

  case 180: /* ifBody: controlStructureBody SEMICOLON elseExpression  */
#line 599 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(IFBODY_CSB_ELSE, "if_body_w_else", 2, (yyvsp[-2].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 3091 "k0gram.tab.c"
    break;

  case 181: /* ifBody: SEMICOLON elseExpression  */
#line 600 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 3097 "k0gram.tab.c"
    break;

  case 182: /* ifBody: elseExpression  */
#line 601 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 3103 "k0gram.tab.c"
    break;

  case 183: /* elseExpression: ELSE controlStructureBody  */
#line 605 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(ELSE_CSB, "else_w_ctrl_structure_body", 1, (yyvsp[0].node));  currentNode = (yyval.node); }
#line 3109 "k0gram.tab.c"
    break;

  case 184: /* elseExpression: ELSE SEMICOLON  */
#line 606 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(ELSE_SEMI, "else_w_semicolon", 0);  currentNode = (yyval.node); }
#line 3115 "k0gram.tab.c"
    break;

  case 185: /* whenSubject: LPAREN VAL IDENTIFIER COLON type ASSIGNMENT expression RPAREN  */
#line 610 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(WHENSUB_VAL, "when_subject_w_val", 4, (yyvsp[-6].node), (yyvsp[-5].node), (yyvsp[-3].node), (yyvsp[-1].node));  currentNode = (yyval.node); }
#line 3121 "k0gram.tab.c"
    break;

  case 186: /* whenSubject: LPAREN expression RPAREN  */
#line 611 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(WHENSUB, "when_subject", 1, (yyvsp[-1].node));  currentNode = (yyval.node); }
#line 3127 "k0gram.tab.c"
    break;

  case 187: /* whenExpression: WHEN whenSubject whenBody  */
#line 615 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(WHENEXPR_WSUB, "when_expression_w_subject", 2, (yyvsp[-1].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 3133 "k0gram.tab.c"
    break;

  case 188: /* whenExpression: WHEN whenBody  */
#line 616 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(WHENEXPR, "when_expression", 1, (yyvsp[0].node));  currentNode = (yyval.node); }
#line 3139 "k0gram.tab.c"
    break;

  case 189: /* whenBody: LCURL whenEntries RCURL  */
#line 620 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[-2].node);  currentNode = (yyval.node); }
#line 3145 "k0gram.tab.c"
    break;

  case 190: /* whenBody: LCURL RCURL  */
#line 621 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(WHENENTRIES_EMPTY, "when_entries_empty", 0);  currentNode = (yyval.node); }
#line 3151 "k0gram.tab.c"
    break;

  case 191: /* whenEntries: whenEntry  */
#line 625 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 3157 "k0gram.tab.c"
    break;

  case 192: /* whenEntries: whenEntries whenEntry  */
#line 626 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(WHENENTRIES_LIST, "when_entries_list", 2, (yyvsp[-1].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 3163 "k0gram.tab.c"
    break;

  case 193: /* whenEntry: whenConditions COMMA whenEntryResult  */
#line 630 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(WHENENTRY_CONDS, "when_entry_w_conditions", 2, (yyvsp[-2].node), (yyvsp[-1].node));  currentNode = (yyval.node); }
#line 3169 "k0gram.tab.c"
    break;

  case 194: /* whenEntry: whenConditions whenEntryResult  */
#line 631 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(WHENENTRY_CONDS, "when_entry_w_conditions", 2, (yyvsp[-1].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 3175 "k0gram.tab.c"
    break;

  case 195: /* whenEntry: ELSE whenEntryResult  */
#line 632 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(WHENENTRY_ELSE, "when_entry_else", 1, (yyvsp[0].node));  currentNode = (yyval.node); }
#line 3181 "k0gram.tab.c"
    break;

  case 196: /* whenEntryResult: ARROW controlStructureBody SEMICOLON  */
#line 636 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(WHENENTRYRES, "when_entry_result", 1, (yyvsp[-1].node));  currentNode = (yyval.node); }
#line 3187 "k0gram.tab.c"
    break;

  case 197: /* whenEntryResult: ARROW controlStructureBody  */
#line 637 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(WHENENTRYRES, "when_entry_result", 1, (yyvsp[0].node));  currentNode = (yyval.node); }
#line 3193 "k0gram.tab.c"
    break;

  case 198: /* whenConditions: whenCondition  */
#line 641 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 3199 "k0gram.tab.c"
    break;

  case 199: /* whenConditions: whenConditions COMMA whenCondition  */
#line 642 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(WHENCONDS_LIST, "when_conditions_list", 2, (yyvsp[-2].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 3205 "k0gram.tab.c"
    break;

  case 200: /* whenCondition: expression  */
#line 646 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(WHENCOND_EXPR, "when_condition_expression", 1, (yyvsp[0].node));  currentNode = (yyval.node); }
#line 3211 "k0gram.tab.c"
    break;

  case 201: /* whenCondition: IN expression  */
#line 647 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(WHENCOND_INEXPR, "when_condition_in_expression", 1, (yyvsp[0].node));  currentNode = (yyval.node); }
#line 3217 "k0gram.tab.c"
    break;

  case 202: /* jumpExpression: RETURN  */
#line 651 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 3223 "k0gram.tab.c"
    break;

  case 203: /* jumpExpression: RETURN expression  */
#line 652 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(RETURN_EXPR, "jump_return_expression", 1, (yyvsp[0].node));  currentNode = (yyval.node); }
#line 3229 "k0gram.tab.c"
    break;

  case 204: /* jumpExpression: CONTINUE  */
#line 653 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 3235 "k0gram.tab.c"
    break;

  case 205: /* jumpExpression: BREAK  */
#line 654 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 3241 "k0gram.tab.c"
    break;

  case 206: /* assignmentAndOperator: ADD_ASSIGNMENT  */
#line 658 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 3247 "k0gram.tab.c"
    break;

  case 207: /* assignmentAndOperator: SUB_ASSIGNMENT  */
#line 659 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 3253 "k0gram.tab.c"
    break;

  case 208: /* assignmentAndOperator: MULT_ASSIGNMENT  */
#line 660 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 3259 "k0gram.tab.c"
    break;

  case 209: /* assignmentAndOperator: DIV_ASSIGNMENT  */
#line 661 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 3265 "k0gram.tab.c"
    break;

  case 210: /* assignmentAndOperator: MOD_ASSIGNMENT  */
#line 662 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 3271 "k0gram.tab.c"
    break;

  case 211: /* equalityOperator: EXCL_EQ  */
#line 666 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 3277 "k0gram.tab.c"
    break;

  case 212: /* equalityOperator: EXCL_EQEQ  */
#line 667 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 3283 "k0gram.tab.c"
    break;

  case 213: /* equalityOperator: EQEQ  */
#line 668 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 3289 "k0gram.tab.c"
    break;

  case 214: /* equalityOperator: EQEQEQ  */
#line 669 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 3295 "k0gram.tab.c"
    break;

  case 215: /* comparisonOperator: LANGLE  */
#line 673 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 3301 "k0gram.tab.c"
    break;

  case 216: /* comparisonOperator: RANGLE  */
#line 674 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 3307 "k0gram.tab.c"
    break;

  case 217: /* comparisonOperator: LE  */
#line 675 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 3313 "k0gram.tab.c"
    break;

  case 218: /* comparisonOperator: GE  */
#line 676 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 3319 "k0gram.tab.c"
    break;

  case 219: /* additiveOperator: ADD  */
#line 680 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 3325 "k0gram.tab.c"
    break;

  case 220: /* additiveOperator: SUB  */
#line 681 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 3331 "k0gram.tab.c"
    break;

  case 221: /* multiplicativeOperator: MULT  */
#line 685 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 3337 "k0gram.tab.c"
    break;

  case 222: /* multiplicativeOperator: DIV  */
#line 686 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 3343 "k0gram.tab.c"
    break;

  case 223: /* multiplicativeOperator: MOD  */
#line 687 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 3349 "k0gram.tab.c"
    break;

  case 224: /* prefixUnaryOperator: SUB  */
#line 691 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(PREFIX_NEG, "prefix_neg", 1, (yyvsp[0].node));  currentNode = (yyval.node); }
#line 3355 "k0gram.tab.c"
    break;

  case 225: /* prefixUnaryOperator: ADD  */
#line 692 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(PREFIX_POS, "prefix_pos", 1, (yyvsp[0].node));  currentNode = (yyval.node); }
#line 3361 "k0gram.tab.c"
    break;

  case 226: /* prefixUnaryOperator: excl  */
#line 693 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(PREFIX_NOT, "prefix_not", 1, (yyvsp[0].node));  currentNode = (yyval.node); }
#line 3367 "k0gram.tab.c"
    break;

  case 227: /* postfixUnaryOperator: INCR  */
#line 697 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 3373 "k0gram.tab.c"
    break;

  case 228: /* postfixUnaryOperator: DECR  */
#line 698 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 3379 "k0gram.tab.c"
    break;

  case 229: /* postfixUnaryOperator: EXCL_NO_WS excl  */
#line 699 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(POSTFIX_EXCLEXCL, "postfix_exclexcl", 2, (yyvsp[-1].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 3385 "k0gram.tab.c"
    break;

  case 230: /* excl: EXCL_NO_WS  */
#line 703 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 3391 "k0gram.tab.c"
    break;

  case 231: /* excl: EXCL_WS  */
#line 704 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 3397 "k0gram.tab.c"
    break;

  case 232: /* memberAccessOperator: DOT  */
#line 708 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(ACCESS_DOT, "access_dot", 1, (yyvsp[0].node));  currentNode = (yyval.node); }
#line 3403 "k0gram.tab.c"
    break;

  case 233: /* memberAccessOperator: safeNav  */
#line 709 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 3409 "k0gram.tab.c"
    break;

  case 234: /* safeNav: QUEST_NO_WS DOT  */
#line 713 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(SAFENAV, "safenav", 2, (yyvsp[-1].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 3415 "k0gram.tab.c"
    break;

  case 235: /* identifier: IDENTIFIER  */
#line 717 "k0gram.y"
                                                                        { (yyval.node) = (yyvsp[0].node);  currentNode = (yyval.node); }
#line 3421 "k0gram.tab.c"
    break;

  case 236: /* identifier: identifier DOT IDENTIFIER  */
#line 718 "k0gram.y"
                                                                        { (yyval.node) = make_tree_node(ID_COMPOSITE, "identifier", 3, (yyvsp[-2].node), (yyvsp[-1].node), (yyvsp[0].node));  currentNode = (yyval.node); }
#line 3427 "k0gram.tab.c"
    break;


#line 3431 "k0gram.tab.c"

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

