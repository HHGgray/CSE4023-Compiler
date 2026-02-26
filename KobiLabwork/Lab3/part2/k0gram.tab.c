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




/* First part of user prologue.  */
#line 165 "k0gram.y"

    // C code

#line 75 "k0gram.tab.c"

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


/* Debug traces.  */
#ifndef YYDEBUG
# define YYDEBUG 0
#endif
#if YYDEBUG
extern int yydebug;
#endif

/* Token kinds.  */
#ifndef YYTOKENTYPE
# define YYTOKENTYPE
  enum yytokentype
  {
    YYEMPTY = -2,
    YYEOF = 0,                     /* "end of file"  */
    YYerror = 256,                 /* error  */
    YYUNDEF = 257,                 /* "invalid token"  */
    START_KFILE = 258,             /* START_KFILE  */
    START_SCRIPT = 259,            /* START_SCRIPT  */
    BREAK = 260,                   /* BREAK  */
    CLASS = 261,                   /* CLASS  */
    CONTINUE = 262,                /* CONTINUE  */
    DO = 263,                      /* DO  */
    ELSE = 264,                    /* ELSE  */
    ENUM = 265,                    /* ENUM  */
    FILE_KEYWORD = 266,            /* FILE_KEYWORD  */
    FOR = 267,                     /* FOR  */
    FUN = 268,                     /* FUN  */
    IF = 269,                      /* IF  */
    IS = 270,                      /* IS  */
    NOT_IN = 271,                  /* NOT_IN  */
    NOT_IS = 272,                  /* NOT_IS  */
    PRIVATE = 273,                 /* PRIVATE  */
    PUBLIC = 274,                  /* PUBLIC  */
    RETURN = 275,                  /* RETURN  */
    THIS = 276,                    /* THIS  */
    TYPEOF = 277,                  /* TYPEOF  */
    VAL = 278,                     /* VAL  */
    VAR = 279,                     /* VAR  */
    WHEN = 280,                    /* WHEN  */
    WHILE = 281,                   /* WHILE  */
    COLON = 282,                   /* COLON  */
    SEMICOLON = 283,               /* SEMICOLON  */
    DOT = 284,                     /* DOT  */
    COMMA = 285,                   /* COMMA  */
    LPAREN = 286,                  /* LPAREN  */
    RPAREN = 287,                  /* RPAREN  */
    LSQUARE = 288,                 /* LSQUARE  */
    RSQUARE = 289,                 /* RSQUARE  */
    LCURL = 290,                   /* LCURL  */
    RCURL = 291,                   /* RCURL  */
    QUEST_WS = 292,                /* QUEST_WS  */
    ARROW = 293,                   /* ARROW  */
    ShebangLine = 294,             /* ShebangLine  */
    DelimitedComment = 295,        /* DelimitedComment  */
    DelimitedCommentInProgress = 296, /* DelimitedCommentInProgress  */
    LineComment = 297,             /* LineComment  */
    WS = 298,                      /* WS  */
    NL = 299,                      /* NL  */
    RealLiteral = 300,             /* RealLiteral  */
    IntegerLiteral = 301,          /* IntegerLiteral  */
    HexLiteral = 302,              /* HexLiteral  */
    BinLiteral = 303,              /* BinLiteral  */
    BooleanLiteral = 304,          /* BooleanLiteral  */
    NullLiteral = 305,             /* NullLiteral  */
    CharacterLiteral = 306,        /* CharacterLiteral  */
    IDENTIFIER = 307,              /* IDENTIFIER  */
    QUOTE_OPEN = 308,              /* QUOTE_OPEN  */
    QUOTE_CLOSE = 309,             /* QUOTE_CLOSE  */
    TRIPLE_QUOTE_OPEN = 310,       /* TRIPLE_QUOTE_OPEN  */
    TRIPLE_QUOTE_CLOSE = 311,      /* TRIPLE_QUOTE_CLOSE  */
    LineStrText = 312,             /* LineStrText  */
    LineStrEscapedChar = 313,      /* LineStrEscapedChar  */
    MultiLineStrQuote = 314,       /* MultiLineStrQuote  */
    MultiLineStrText = 315,        /* MultiLineStrText  */
    KO_THRESHOLD = 316,            /* KO_THRESHOLD  */
    ABSTRACT = 317,                /* ABSTRACT  */
    ACTUAL = 318,                  /* ACTUAL  */
    ANNOTATION = 319,              /* ANNOTATION  */
    AS = 320,                      /* AS  */
    AS_SAFE = 321,                 /* AS_SAFE  */
    BREAK_AT = 322,                /* BREAK_AT  */
    BY = 323,                      /* BY  */
    CATCH = 324,                   /* CATCH  */
    COMPANION = 325,               /* COMPANION  */
    CONST = 326,                   /* CONST  */
    CONTINUE_AT = 327,             /* CONTINUE_AT  */
    CROSSINLINE = 328,             /* CROSSINLINE  */
    DATA = 329,                    /* DATA  */
    DELEGATE = 330,                /* DELEGATE  */
    DYNAMIC = 331,                 /* DYNAMIC  */
    EXPECT = 332,                  /* EXPECT  */
    EXTERNAL = 333,                /* EXTERNAL  */
    FIELD = 334,                   /* FIELD  */
    FINAL = 335,                   /* FINAL  */
    FINALLY = 336,                 /* FINALLY  */
    GET = 337,                     /* GET  */
    IMPORT = 338,                  /* IMPORT  */
    INIT = 339,                    /* INIT  */
    INLINE = 340,                  /* INLINE  */
    INFIX = 341,                   /* INFIX  */
    INNER = 342,                   /* INNER  */
    INTERFACE = 343,               /* INTERFACE  */
    INTERNAL = 344,                /* INTERNAL  */
    LATEINIT = 345,                /* LATEINIT  */
    OBJECT = 346,                  /* OBJECT  */
    OPEN = 347,                    /* OPEN  */
    OPERATOR = 348,                /* OPERATOR  */
    OUT = 349,                     /* OUT  */
    OVERRIDE = 350,                /* OVERRIDE  */
    NOINLINE = 351,                /* NOINLINE  */
    PARAM = 352,                   /* PARAM  */
    PROTECTED = 353,               /* PROTECTED  */
    RECEIVER = 354,                /* RECEIVER  */
    REIFIED = 355,                 /* REIFIED  */
    RETURN_AT = 356,               /* RETURN_AT  */
    PROPERTY = 357,                /* PROPERTY  */
    SEALED = 358,                  /* SEALED  */
    SET = 359,                     /* SET  */
    SETPARAM = 360,                /* SETPARAM  */
    SUPER = 361,                   /* SUPER  */
    SUPER_AT = 362,                /* SUPER_AT  */
    SUSPEND = 363,                 /* SUSPEND  */
    TAILREC = 364,                 /* TAILREC  */
    THIS_AT = 365,                 /* THIS_AT  */
    THROW = 366,                   /* THROW  */
    TRY = 367,                     /* TRY  */
    TYPE_ALIAS = 368,              /* TYPE_ALIAS  */
    VALUE = 369,                   /* VALUE  */
    VARARG = 370,                  /* VARARG  */
    WHERE = 371,                   /* WHERE  */
    EXCL_WS = 372,                 /* EXCL_WS  */
    COLONCOLON = 373,              /* COLONCOLON  */
    DOUBLE_SEMICOLON = 374,        /* DOUBLE_SEMICOLON  */
    DOUBLE_ARROW = 375,            /* DOUBLE_ARROW  */
    HASH = 376,                    /* HASH  */
    AT_NO_WS = 377,                /* AT_NO_WS  */
    AT_POST_WS = 378,              /* AT_POST_WS  */
    AT_PRE_WS = 379,               /* AT_PRE_WS  */
    AT_BOTH_WS = 380,              /* AT_BOTH_WS  */
    SINGLE_QUOTE = 381,            /* SINGLE_QUOTE  */
    RESERVED = 382,                /* RESERVED  */
    UnsignedLiteral = 383,         /* UnsignedLiteral  */
    LongLiteral = 384,             /* LongLiteral  */
    UnicodeChar = 385,             /* UnicodeChar  */
    LineStrRef = 386,              /* LineStrRef  */
    LineStrExprStart = 387,        /* LineStrExprStart  */
    MultiLineStrRef = 388,         /* MultiLineStrRef  */
    MultiLineStrExprStart = 389,   /* MultiLineStrExprStart  */
    ERROR_THRESHOLD = 390,         /* ERROR_THRESHOLD  */
    BAD_NUMBER_ERROR = 391,        /* BAD_NUMBER_ERROR  */
    BAD_CHAR_ERROR = 392,          /* BAD_CHAR_ERROR  */
    BAD_ESCAPE_ERROR = 393,        /* BAD_ESCAPE_ERROR  */
    UNFINISHED_STRING_ERROR = 394, /* UNFINISHED_STRING_ERROR  */
    UNFINISHED_MULTILINE_STRING_ERROR = 395, /* UNFINISHED_MULTILINE_STRING_ERROR  */
    UNFINISHED_COMMENT_ERROR = 396, /* UNFINISHED_COMMENT_ERROR  */
    MULTILINE_COMMENT_ERROR = 397, /* MULTILINE_COMMENT_ERROR  */
    MEMORY_ERROR = 398,            /* MEMORY_ERROR  */
    LEXICAL_ERROR = 399,           /* LEXICAL_ERROR  */
    ASSIGNMENT = 400,              /* ASSIGNMENT  */
    MULT_ASSIGNMENT = 401,         /* MULT_ASSIGNMENT  */
    DIV_ASSIGNMENT = 402,          /* DIV_ASSIGNMENT  */
    ADD_ASSIGNMENT = 403,          /* ADD_ASSIGNMENT  */
    SUB_ASSIGNMENT = 404,          /* SUB_ASSIGNMENT  */
    MOD_ASSIGNMENT = 405,          /* MOD_ASSIGNMENT  */
    DISJ = 406,                    /* DISJ  */
    CONJ = 407,                    /* CONJ  */
    EQEQ = 408,                    /* EQEQ  */
    EQEQEQ = 409,                  /* EQEQEQ  */
    EXCL_EQ = 410,                 /* EXCL_EQ  */
    EXCL_EQEQ = 411,               /* EXCL_EQEQ  */
    LANGLE = 412,                  /* LANGLE  */
    RANGLE = 413,                  /* RANGLE  */
    LE = 414,                      /* LE  */
    GE = 415,                      /* GE  */
    IN = 416,                      /* IN  */
    QUEST_NO_WS = 417,             /* QUEST_NO_WS  */
    RANGE = 418,                   /* RANGE  */
    ADD = 419,                     /* ADD  */
    SUB = 420,                     /* SUB  */
    MULT = 421,                    /* MULT  */
    DIV = 422,                     /* DIV  */
    MOD = 423,                     /* MOD  */
    EXCL_NO_WS = 424,              /* EXCL_NO_WS  */
    PREFIX = 425,                  /* PREFIX  */
    INCR = 426,                    /* INCR  */
    DECR = 427,                    /* DECR  */
    POSTFIX = 428                  /* POSTFIX  */
  };
  typedef enum yytokentype yytoken_kind_t;
#endif

/* Value type.  */
#if ! defined YYSTYPE && ! defined YYSTYPE_IS_DECLARED
typedef int YYSTYPE;
# define YYSTYPE_IS_TRIVIAL 1
# define YYSTYPE_IS_DECLARED 1
#endif


extern YYSTYPE yylval;


int yyparse (void);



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
  YYSYMBOL_CONTINUE = 7,                   /* CONTINUE  */
  YYSYMBOL_DO = 8,                         /* DO  */
  YYSYMBOL_ELSE = 9,                       /* ELSE  */
  YYSYMBOL_ENUM = 10,                      /* ENUM  */
  YYSYMBOL_FILE_KEYWORD = 11,              /* FILE_KEYWORD  */
  YYSYMBOL_FOR = 12,                       /* FOR  */
  YYSYMBOL_FUN = 13,                       /* FUN  */
  YYSYMBOL_IF = 14,                        /* IF  */
  YYSYMBOL_IS = 15,                        /* IS  */
  YYSYMBOL_NOT_IN = 16,                    /* NOT_IN  */
  YYSYMBOL_NOT_IS = 17,                    /* NOT_IS  */
  YYSYMBOL_PRIVATE = 18,                   /* PRIVATE  */
  YYSYMBOL_PUBLIC = 19,                    /* PUBLIC  */
  YYSYMBOL_RETURN = 20,                    /* RETURN  */
  YYSYMBOL_THIS = 21,                      /* THIS  */
  YYSYMBOL_TYPEOF = 22,                    /* TYPEOF  */
  YYSYMBOL_VAL = 23,                       /* VAL  */
  YYSYMBOL_VAR = 24,                       /* VAR  */
  YYSYMBOL_WHEN = 25,                      /* WHEN  */
  YYSYMBOL_WHILE = 26,                     /* WHILE  */
  YYSYMBOL_COLON = 27,                     /* COLON  */
  YYSYMBOL_SEMICOLON = 28,                 /* SEMICOLON  */
  YYSYMBOL_DOT = 29,                       /* DOT  */
  YYSYMBOL_COMMA = 30,                     /* COMMA  */
  YYSYMBOL_LPAREN = 31,                    /* LPAREN  */
  YYSYMBOL_RPAREN = 32,                    /* RPAREN  */
  YYSYMBOL_LSQUARE = 33,                   /* LSQUARE  */
  YYSYMBOL_RSQUARE = 34,                   /* RSQUARE  */
  YYSYMBOL_LCURL = 35,                     /* LCURL  */
  YYSYMBOL_RCURL = 36,                     /* RCURL  */
  YYSYMBOL_QUEST_WS = 37,                  /* QUEST_WS  */
  YYSYMBOL_ARROW = 38,                     /* ARROW  */
  YYSYMBOL_ShebangLine = 39,               /* ShebangLine  */
  YYSYMBOL_DelimitedComment = 40,          /* DelimitedComment  */
  YYSYMBOL_DelimitedCommentInProgress = 41, /* DelimitedCommentInProgress  */
  YYSYMBOL_LineComment = 42,               /* LineComment  */
  YYSYMBOL_WS = 43,                        /* WS  */
  YYSYMBOL_NL = 44,                        /* NL  */
  YYSYMBOL_RealLiteral = 45,               /* RealLiteral  */
  YYSYMBOL_IntegerLiteral = 46,            /* IntegerLiteral  */
  YYSYMBOL_HexLiteral = 47,                /* HexLiteral  */
  YYSYMBOL_BinLiteral = 48,                /* BinLiteral  */
  YYSYMBOL_BooleanLiteral = 49,            /* BooleanLiteral  */
  YYSYMBOL_NullLiteral = 50,               /* NullLiteral  */
  YYSYMBOL_CharacterLiteral = 51,          /* CharacterLiteral  */
  YYSYMBOL_IDENTIFIER = 52,                /* IDENTIFIER  */
  YYSYMBOL_QUOTE_OPEN = 53,                /* QUOTE_OPEN  */
  YYSYMBOL_QUOTE_CLOSE = 54,               /* QUOTE_CLOSE  */
  YYSYMBOL_TRIPLE_QUOTE_OPEN = 55,         /* TRIPLE_QUOTE_OPEN  */
  YYSYMBOL_TRIPLE_QUOTE_CLOSE = 56,        /* TRIPLE_QUOTE_CLOSE  */
  YYSYMBOL_LineStrText = 57,               /* LineStrText  */
  YYSYMBOL_LineStrEscapedChar = 58,        /* LineStrEscapedChar  */
  YYSYMBOL_MultiLineStrQuote = 59,         /* MultiLineStrQuote  */
  YYSYMBOL_MultiLineStrText = 60,          /* MultiLineStrText  */
  YYSYMBOL_KO_THRESHOLD = 61,              /* KO_THRESHOLD  */
  YYSYMBOL_ABSTRACT = 62,                  /* ABSTRACT  */
  YYSYMBOL_ACTUAL = 63,                    /* ACTUAL  */
  YYSYMBOL_ANNOTATION = 64,                /* ANNOTATION  */
  YYSYMBOL_AS = 65,                        /* AS  */
  YYSYMBOL_AS_SAFE = 66,                   /* AS_SAFE  */
  YYSYMBOL_BREAK_AT = 67,                  /* BREAK_AT  */
  YYSYMBOL_BY = 68,                        /* BY  */
  YYSYMBOL_CATCH = 69,                     /* CATCH  */
  YYSYMBOL_COMPANION = 70,                 /* COMPANION  */
  YYSYMBOL_CONST = 71,                     /* CONST  */
  YYSYMBOL_CONTINUE_AT = 72,               /* CONTINUE_AT  */
  YYSYMBOL_CROSSINLINE = 73,               /* CROSSINLINE  */
  YYSYMBOL_DATA = 74,                      /* DATA  */
  YYSYMBOL_DELEGATE = 75,                  /* DELEGATE  */
  YYSYMBOL_DYNAMIC = 76,                   /* DYNAMIC  */
  YYSYMBOL_EXPECT = 77,                    /* EXPECT  */
  YYSYMBOL_EXTERNAL = 78,                  /* EXTERNAL  */
  YYSYMBOL_FIELD = 79,                     /* FIELD  */
  YYSYMBOL_FINAL = 80,                     /* FINAL  */
  YYSYMBOL_FINALLY = 81,                   /* FINALLY  */
  YYSYMBOL_GET = 82,                       /* GET  */
  YYSYMBOL_IMPORT = 83,                    /* IMPORT  */
  YYSYMBOL_INIT = 84,                      /* INIT  */
  YYSYMBOL_INLINE = 85,                    /* INLINE  */
  YYSYMBOL_INFIX = 86,                     /* INFIX  */
  YYSYMBOL_INNER = 87,                     /* INNER  */
  YYSYMBOL_INTERFACE = 88,                 /* INTERFACE  */
  YYSYMBOL_INTERNAL = 89,                  /* INTERNAL  */
  YYSYMBOL_LATEINIT = 90,                  /* LATEINIT  */
  YYSYMBOL_OBJECT = 91,                    /* OBJECT  */
  YYSYMBOL_OPEN = 92,                      /* OPEN  */
  YYSYMBOL_OPERATOR = 93,                  /* OPERATOR  */
  YYSYMBOL_OUT = 94,                       /* OUT  */
  YYSYMBOL_OVERRIDE = 95,                  /* OVERRIDE  */
  YYSYMBOL_NOINLINE = 96,                  /* NOINLINE  */
  YYSYMBOL_PARAM = 97,                     /* PARAM  */
  YYSYMBOL_PROTECTED = 98,                 /* PROTECTED  */
  YYSYMBOL_RECEIVER = 99,                  /* RECEIVER  */
  YYSYMBOL_REIFIED = 100,                  /* REIFIED  */
  YYSYMBOL_RETURN_AT = 101,                /* RETURN_AT  */
  YYSYMBOL_PROPERTY = 102,                 /* PROPERTY  */
  YYSYMBOL_SEALED = 103,                   /* SEALED  */
  YYSYMBOL_SET = 104,                      /* SET  */
  YYSYMBOL_SETPARAM = 105,                 /* SETPARAM  */
  YYSYMBOL_SUPER = 106,                    /* SUPER  */
  YYSYMBOL_SUPER_AT = 107,                 /* SUPER_AT  */
  YYSYMBOL_SUSPEND = 108,                  /* SUSPEND  */
  YYSYMBOL_TAILREC = 109,                  /* TAILREC  */
  YYSYMBOL_THIS_AT = 110,                  /* THIS_AT  */
  YYSYMBOL_THROW = 111,                    /* THROW  */
  YYSYMBOL_TRY = 112,                      /* TRY  */
  YYSYMBOL_TYPE_ALIAS = 113,               /* TYPE_ALIAS  */
  YYSYMBOL_VALUE = 114,                    /* VALUE  */
  YYSYMBOL_VARARG = 115,                   /* VARARG  */
  YYSYMBOL_WHERE = 116,                    /* WHERE  */
  YYSYMBOL_EXCL_WS = 117,                  /* EXCL_WS  */
  YYSYMBOL_COLONCOLON = 118,               /* COLONCOLON  */
  YYSYMBOL_DOUBLE_SEMICOLON = 119,         /* DOUBLE_SEMICOLON  */
  YYSYMBOL_DOUBLE_ARROW = 120,             /* DOUBLE_ARROW  */
  YYSYMBOL_HASH = 121,                     /* HASH  */
  YYSYMBOL_AT_NO_WS = 122,                 /* AT_NO_WS  */
  YYSYMBOL_AT_POST_WS = 123,               /* AT_POST_WS  */
  YYSYMBOL_AT_PRE_WS = 124,                /* AT_PRE_WS  */
  YYSYMBOL_AT_BOTH_WS = 125,               /* AT_BOTH_WS  */
  YYSYMBOL_SINGLE_QUOTE = 126,             /* SINGLE_QUOTE  */
  YYSYMBOL_RESERVED = 127,                 /* RESERVED  */
  YYSYMBOL_UnsignedLiteral = 128,          /* UnsignedLiteral  */
  YYSYMBOL_LongLiteral = 129,              /* LongLiteral  */
  YYSYMBOL_UnicodeChar = 130,              /* UnicodeChar  */
  YYSYMBOL_LineStrRef = 131,               /* LineStrRef  */
  YYSYMBOL_LineStrExprStart = 132,         /* LineStrExprStart  */
  YYSYMBOL_MultiLineStrRef = 133,          /* MultiLineStrRef  */
  YYSYMBOL_MultiLineStrExprStart = 134,    /* MultiLineStrExprStart  */
  YYSYMBOL_ERROR_THRESHOLD = 135,          /* ERROR_THRESHOLD  */
  YYSYMBOL_BAD_NUMBER_ERROR = 136,         /* BAD_NUMBER_ERROR  */
  YYSYMBOL_BAD_CHAR_ERROR = 137,           /* BAD_CHAR_ERROR  */
  YYSYMBOL_BAD_ESCAPE_ERROR = 138,         /* BAD_ESCAPE_ERROR  */
  YYSYMBOL_UNFINISHED_STRING_ERROR = 139,  /* UNFINISHED_STRING_ERROR  */
  YYSYMBOL_UNFINISHED_MULTILINE_STRING_ERROR = 140, /* UNFINISHED_MULTILINE_STRING_ERROR  */
  YYSYMBOL_UNFINISHED_COMMENT_ERROR = 141, /* UNFINISHED_COMMENT_ERROR  */
  YYSYMBOL_MULTILINE_COMMENT_ERROR = 142,  /* MULTILINE_COMMENT_ERROR  */
  YYSYMBOL_MEMORY_ERROR = 143,             /* MEMORY_ERROR  */
  YYSYMBOL_LEXICAL_ERROR = 144,            /* LEXICAL_ERROR  */
  YYSYMBOL_ASSIGNMENT = 145,               /* ASSIGNMENT  */
  YYSYMBOL_MULT_ASSIGNMENT = 146,          /* MULT_ASSIGNMENT  */
  YYSYMBOL_DIV_ASSIGNMENT = 147,           /* DIV_ASSIGNMENT  */
  YYSYMBOL_ADD_ASSIGNMENT = 148,           /* ADD_ASSIGNMENT  */
  YYSYMBOL_SUB_ASSIGNMENT = 149,           /* SUB_ASSIGNMENT  */
  YYSYMBOL_MOD_ASSIGNMENT = 150,           /* MOD_ASSIGNMENT  */
  YYSYMBOL_DISJ = 151,                     /* DISJ  */
  YYSYMBOL_CONJ = 152,                     /* CONJ  */
  YYSYMBOL_EQEQ = 153,                     /* EQEQ  */
  YYSYMBOL_EQEQEQ = 154,                   /* EQEQEQ  */
  YYSYMBOL_EXCL_EQ = 155,                  /* EXCL_EQ  */
  YYSYMBOL_EXCL_EQEQ = 156,                /* EXCL_EQEQ  */
  YYSYMBOL_LANGLE = 157,                   /* LANGLE  */
  YYSYMBOL_RANGLE = 158,                   /* RANGLE  */
  YYSYMBOL_LE = 159,                       /* LE  */
  YYSYMBOL_GE = 160,                       /* GE  */
  YYSYMBOL_IN = 161,                       /* IN  */
  YYSYMBOL_QUEST_NO_WS = 162,              /* QUEST_NO_WS  */
  YYSYMBOL_RANGE = 163,                    /* RANGE  */
  YYSYMBOL_ADD = 164,                      /* ADD  */
  YYSYMBOL_SUB = 165,                      /* SUB  */
  YYSYMBOL_MULT = 166,                     /* MULT  */
  YYSYMBOL_DIV = 167,                      /* DIV  */
  YYSYMBOL_MOD = 168,                      /* MOD  */
  YYSYMBOL_EXCL_NO_WS = 169,               /* EXCL_NO_WS  */
  YYSYMBOL_PREFIX = 170,                   /* PREFIX  */
  YYSYMBOL_INCR = 171,                     /* INCR  */
  YYSYMBOL_DECR = 172,                     /* DECR  */
  YYSYMBOL_POSTFIX = 173,                  /* POSTFIX  */
  YYSYMBOL_YYACCEPT = 174,                 /* $accept  */
  YYSYMBOL_start = 175,                    /* start  */
  YYSYMBOL_kotlinFile = 176,               /* kotlinFile  */
  YYSYMBOL_script = 177,                   /* script  */
  YYSYMBOL_importHeaders = 178,            /* importHeaders  */
  YYSYMBOL_importHeader = 179,             /* importHeader  */
  YYSYMBOL_importStatement = 180,          /* importStatement  */
  YYSYMBOL_scriptStatements = 181,         /* scriptStatements  */
  YYSYMBOL_topLevelObjects = 182,          /* topLevelObjects  */
  YYSYMBOL_topLevelObject = 183,           /* topLevelObject  */
  YYSYMBOL_topLevelDeclaration = 184,      /* topLevelDeclaration  */
  YYSYMBOL_declaration = 185,              /* declaration  */
  YYSYMBOL_classDeclaration = 186,         /* classDeclaration  */
  YYSYMBOL_classDeclarationHeader = 187,   /* classDeclarationHeader  */
  YYSYMBOL_classDeclarationName = 188,     /* classDeclarationName  */
  YYSYMBOL_primaryConstructor = 189,       /* primaryConstructor  */
  YYSYMBOL_classBody = 190,                /* classBody  */
  YYSYMBOL_classParameters = 191,          /* classParameters  */
  YYSYMBOL_classParameterList = 192,       /* classParameterList  */
  YYSYMBOL_classParameter = 193,           /* classParameter  */
  YYSYMBOL_varDeclOrDef = 194,             /* varDeclOrDef  */
  YYSYMBOL_classMemberDeclarations = 195,  /* classMemberDeclarations  */
  YYSYMBOL_functionValueParameters = 196,  /* functionValueParameters  */
  YYSYMBOL_functionValueParamList = 197,   /* functionValueParamList  */
  YYSYMBOL_functionValueParameter = 198,   /* functionValueParameter  */
  YYSYMBOL_functionDeclaration = 199,      /* functionDeclaration  */
  YYSYMBOL_functionHeader = 200,           /* functionHeader  */
  YYSYMBOL_functionBody = 201,             /* functionBody  */
  YYSYMBOL_anyVariableDeclaration = 202,   /* anyVariableDeclaration  */
  YYSYMBOL_multiVariableDeclaration = 203, /* multiVariableDeclaration  */
  YYSYMBOL_varDecList = 204,               /* varDecList  */
  YYSYMBOL_propertyDeclaration = 205,      /* propertyDeclaration  */
  YYSYMBOL_propertyVarDec = 206,           /* propertyVarDec  */
  YYSYMBOL_constPropertyDeclaration = 207, /* constPropertyDeclaration  */
  YYSYMBOL_assignmentExpression = 208,     /* assignmentExpression  */
  YYSYMBOL_valOrVar = 209,                 /* valOrVar  */
  YYSYMBOL_typedIdentifier = 210,          /* typedIdentifier  */
  YYSYMBOL_type = 211,                     /* type  */
  YYSYMBOL_typeReference = 212,            /* typeReference  */
  YYSYMBOL_nullableType = 213,             /* nullableType  */
  YYSYMBOL_typeRefOrParenType = 214,       /* typeRefOrParenType  */
  YYSYMBOL_quests = 215,                   /* quests  */
  YYSYMBOL_quest = 216,                    /* quest  */
  YYSYMBOL_userType = 217,                 /* userType  */
  YYSYMBOL_statements = 218,               /* statements  */
  YYSYMBOL_statement = 219,                /* statement  */
  YYSYMBOL_controlStructureBody = 220,     /* controlStructureBody  */
  YYSYMBOL_block = 221,                    /* block  */
  YYSYMBOL_loopStatement = 222,            /* loopStatement  */
  YYSYMBOL_forStatement = 223,             /* forStatement  */
  YYSYMBOL_forHeader = 224,                /* forHeader  */
  YYSYMBOL_whileStatement = 225,           /* whileStatement  */
  YYSYMBOL_doWhileStatement = 226,         /* doWhileStatement  */
  YYSYMBOL_assignment = 227,               /* assignment  */
  YYSYMBOL_semis = 228,                    /* semis  */
  YYSYMBOL_expression = 229,               /* expression  */
  YYSYMBOL_operator = 230,                 /* operator  */
  YYSYMBOL_prefixUnaryExpression = 231,    /* prefixUnaryExpression  */
  YYSYMBOL_postfixUnaryExpression = 232,   /* postfixUnaryExpression  */
  YYSYMBOL_rangeOperator = 233,            /* rangeOperator  */
  YYSYMBOL_assignablePostfixExpression = 234, /* assignablePostfixExpression  */
  YYSYMBOL_parenAssignablePostfixExpression = 235, /* parenAssignablePostfixExpression  */
  YYSYMBOL_unaryPostfix = 236,             /* unaryPostfix  */
  YYSYMBOL_parenIdentifier = 237,          /* parenIdentifier  */
  YYSYMBOL_assignableSuffix = 238,         /* assignableSuffix  */
  YYSYMBOL_indexingSuffix = 239,           /* indexingSuffix  */
  YYSYMBOL_navigationSuffix = 240,         /* navigationSuffix  */
  YYSYMBOL_callSuffix = 241,               /* callSuffix  */
  YYSYMBOL_valueArguments = 242,           /* valueArguments  */
  YYSYMBOL_valueArgList = 243,             /* valueArgList  */
  YYSYMBOL_valueArgument = 244,            /* valueArgument  */
  YYSYMBOL_primaryExpression = 245,        /* primaryExpression  */
  YYSYMBOL_collectionLiteral = 246,        /* collectionLiteral  */
  YYSYMBOL_expressionList = 247,           /* expressionList  */
  YYSYMBOL_literalConstant = 248,          /* literalConstant  */
  YYSYMBOL_stringLiteral = 249,            /* stringLiteral  */
  YYSYMBOL_lineStringLiteral = 250,        /* lineStringLiteral  */
  YYSYMBOL_lineStringContents = 251,       /* lineStringContents  */
  YYSYMBOL_multiLineStringLiteral = 252,   /* multiLineStringLiteral  */
  YYSYMBOL_multilineStringContents = 253,  /* multilineStringContents  */
  YYSYMBOL_lineStringContent = 254,        /* lineStringContent  */
  YYSYMBOL_ifExpression = 255,             /* ifExpression  */
  YYSYMBOL_ifBody = 256,                   /* ifBody  */
  YYSYMBOL_elseExpression = 257,           /* elseExpression  */
  YYSYMBOL_whenSubject = 258,              /* whenSubject  */
  YYSYMBOL_whenExpression = 259,           /* whenExpression  */
  YYSYMBOL_whenBody = 260,                 /* whenBody  */
  YYSYMBOL_whenEntries = 261,              /* whenEntries  */
  YYSYMBOL_whenEntry = 262,                /* whenEntry  */
  YYSYMBOL_whenEntryResult = 263,          /* whenEntryResult  */
  YYSYMBOL_whenConditions = 264,           /* whenConditions  */
  YYSYMBOL_whenCondition = 265,            /* whenCondition  */
  YYSYMBOL_jumpExpression = 266,           /* jumpExpression  */
  YYSYMBOL_assignmentAndOperator = 267,    /* assignmentAndOperator  */
  YYSYMBOL_equalityOperator = 268,         /* equalityOperator  */
  YYSYMBOL_comparisonOperator = 269,       /* comparisonOperator  */
  YYSYMBOL_additiveOperator = 270,         /* additiveOperator  */
  YYSYMBOL_multiplicativeOperator = 271,   /* multiplicativeOperator  */
  YYSYMBOL_prefixUnaryOperator = 272,      /* prefixUnaryOperator  */
  YYSYMBOL_postfixUnaryOperator = 273,     /* postfixUnaryOperator  */
  YYSYMBOL_excl = 274,                     /* excl  */
  YYSYMBOL_memberAccessOperator = 275,     /* memberAccessOperator  */
  YYSYMBOL_safeNav = 276,                  /* safeNav  */
  YYSYMBOL_identifier = 277                /* identifier  */
};
typedef enum yysymbol_kind_t yysymbol_kind_t;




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
#define YYFINAL  81
/* YYLAST -- Last index in YYTABLE.  */
#define YYLAST   1835

/* YYNTOKENS -- Number of terminals.  */
#define YYNTOKENS  174
/* YYNNTS -- Number of nonterminals.  */
#define YYNNTS  104
/* YYNRULES -- Number of rules.  */
#define YYNRULES  247
/* YYNSTATES -- Number of states.  */
#define YYNSTATES  371

/* YYMAXUTOK -- Last valid token kind.  */
#define YYMAXUTOK   428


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
     165,   166,   167,   168,   169,   170,   171,   172,   173
};

#if YYDEBUG
/* YYRLINE[YYN] -- Source line where rule number YYN was defined.  */
static const yytype_int16 yyrline[] =
{
       0,   171,   171,   172,   175,   176,   177,   178,   181,   182,
     183,   184,   187,   188,   191,   194,   195,   198,   199,   202,
     203,   206,   209,   210,   213,   214,   215,   218,   219,   222,
     223,   226,   229,   232,   233,   234,   237,   238,   239,   242,
     243,   246,   247,   250,   251,   254,   255,   258,   259,   260,
     263,   264,   267,   268,   271,   272,   275,   276,   279,   280,
     283,   284,   287,   288,   289,   292,   293,   296,   299,   300,
     303,   306,   309,   310,   313,   316,   317,   320,   323,   326,
     327,   330,   331,   334,   335,   338,   339,   342,   343,   346,
     347,   348,   349,   352,   353,   356,   357,   358,   361,   362,
     363,   366,   367,   370,   373,   374,   377,   378,   381,   382,
     383,   384,   387,   388,   391,   392,   395,   396,   397,   398,
     399,   400,   401,   402,   403,   406,   407,   410,   411,   412,
     415,   416,   419,   422,   423,   426,   427,   430,   431,   434,
     435,   438,   439,   442,   443,   446,   449,   450,   451,   454,
     455,   458,   459,   460,   461,   466,   467,   468,   469,   470,
     471,   472,   473,   476,   477,   478,   481,   482,   485,   486,
     487,   488,   489,   490,   491,   494,   495,   498,   499,   502,
     503,   506,   507,   510,   511,   514,   515,   518,   521,   522,
     523,   524,   525,   526,   529,   530,   533,   534,   537,   538,
     541,   542,   545,   546,   549,   550,   551,   554,   555,   558,
     559,   562,   563,   566,   567,   568,   569,   572,   573,   574,
     575,   576,   579,   580,   581,   582,   585,   586,   587,   588,
     591,   592,   595,   596,   597,   600,   601,   602,   605,   606,
     607,   610,   611,   614,   615,   618,   621,   622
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
  "START_SCRIPT", "BREAK", "CLASS", "CONTINUE", "DO", "ELSE", "ENUM",
  "FILE_KEYWORD", "FOR", "FUN", "IF", "IS", "NOT_IN", "NOT_IS", "PRIVATE",
  "PUBLIC", "RETURN", "THIS", "TYPEOF", "VAL", "VAR", "WHEN", "WHILE",
  "COLON", "SEMICOLON", "DOT", "COMMA", "LPAREN", "RPAREN", "LSQUARE",
  "RSQUARE", "LCURL", "RCURL", "QUEST_WS", "ARROW", "ShebangLine",
  "DelimitedComment", "DelimitedCommentInProgress", "LineComment", "WS",
  "NL", "RealLiteral", "IntegerLiteral", "HexLiteral", "BinLiteral",
  "BooleanLiteral", "NullLiteral", "CharacterLiteral", "IDENTIFIER",
  "QUOTE_OPEN", "QUOTE_CLOSE", "TRIPLE_QUOTE_OPEN", "TRIPLE_QUOTE_CLOSE",
  "LineStrText", "LineStrEscapedChar", "MultiLineStrQuote",
  "MultiLineStrText", "KO_THRESHOLD", "ABSTRACT", "ACTUAL", "ANNOTATION",
  "AS", "AS_SAFE", "BREAK_AT", "BY", "CATCH", "COMPANION", "CONST",
  "CONTINUE_AT", "CROSSINLINE", "DATA", "DELEGATE", "DYNAMIC", "EXPECT",
  "EXTERNAL", "FIELD", "FINAL", "FINALLY", "GET", "IMPORT", "INIT",
  "INLINE", "INFIX", "INNER", "INTERFACE", "INTERNAL", "LATEINIT",
  "OBJECT", "OPEN", "OPERATOR", "OUT", "OVERRIDE", "NOINLINE", "PARAM",
  "PROTECTED", "RECEIVER", "REIFIED", "RETURN_AT", "PROPERTY", "SEALED",
  "SET", "SETPARAM", "SUPER", "SUPER_AT", "SUSPEND", "TAILREC", "THIS_AT",
  "THROW", "TRY", "TYPE_ALIAS", "VALUE", "VARARG", "WHERE", "EXCL_WS",
  "COLONCOLON", "DOUBLE_SEMICOLON", "DOUBLE_ARROW", "HASH", "AT_NO_WS",
  "AT_POST_WS", "AT_PRE_WS", "AT_BOTH_WS", "SINGLE_QUOTE", "RESERVED",
  "UnsignedLiteral", "LongLiteral", "UnicodeChar", "LineStrRef",
  "LineStrExprStart", "MultiLineStrRef", "MultiLineStrExprStart",
  "ERROR_THRESHOLD", "BAD_NUMBER_ERROR", "BAD_CHAR_ERROR",
  "BAD_ESCAPE_ERROR", "UNFINISHED_STRING_ERROR",
  "UNFINISHED_MULTILINE_STRING_ERROR", "UNFINISHED_COMMENT_ERROR",
  "MULTILINE_COMMENT_ERROR", "MEMORY_ERROR", "LEXICAL_ERROR", "ASSIGNMENT",
  "MULT_ASSIGNMENT", "DIV_ASSIGNMENT", "ADD_ASSIGNMENT", "SUB_ASSIGNMENT",
  "MOD_ASSIGNMENT", "DISJ", "CONJ", "EQEQ", "EQEQEQ", "EXCL_EQ",
  "EXCL_EQEQ", "LANGLE", "RANGLE", "LE", "GE", "IN", "QUEST_NO_WS",
  "RANGE", "ADD", "SUB", "MULT", "DIV", "MOD", "EXCL_NO_WS", "PREFIX",
  "INCR", "DECR", "POSTFIX", "$accept", "start", "kotlinFile", "script",
  "importHeaders", "importHeader", "importStatement", "scriptStatements",
  "topLevelObjects", "topLevelObject", "topLevelDeclaration",
  "declaration", "classDeclaration", "classDeclarationHeader",
  "classDeclarationName", "primaryConstructor", "classBody",
  "classParameters", "classParameterList", "classParameter",
  "varDeclOrDef", "classMemberDeclarations", "functionValueParameters",
  "functionValueParamList", "functionValueParameter",
  "functionDeclaration", "functionHeader", "functionBody",
  "anyVariableDeclaration", "multiVariableDeclaration", "varDecList",
  "propertyDeclaration", "propertyVarDec", "constPropertyDeclaration",
  "assignmentExpression", "valOrVar", "typedIdentifier", "type",
  "typeReference", "nullableType", "typeRefOrParenType", "quests", "quest",
  "userType", "statements", "statement", "controlStructureBody", "block",
  "loopStatement", "forStatement", "forHeader", "whileStatement",
  "doWhileStatement", "assignment", "semis", "expression", "operator",
  "prefixUnaryExpression", "postfixUnaryExpression", "rangeOperator",
  "assignablePostfixExpression", "parenAssignablePostfixExpression",
  "unaryPostfix", "parenIdentifier", "assignableSuffix", "indexingSuffix",
  "navigationSuffix", "callSuffix", "valueArguments", "valueArgList",
  "valueArgument", "primaryExpression", "collectionLiteral",
  "expressionList", "literalConstant", "stringLiteral",
  "lineStringLiteral", "lineStringContents", "multiLineStringLiteral",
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

#define YYPACT_NINF (-296)

#define yypact_value_is_default(Yyn) \
  ((Yyn) == YYPACT_NINF)

#define YYTABLE_NINF (-1)

#define yytable_value_is_error(Yyn) \
  0

/* YYPACT[STATE-NUM] -- Index in YYTABLE of the portion describing
   STATE-NUM.  */
static const yytype_int16 yypact[] =
{
      34,    43,   334,    32,  -296,    -4,    25,  -296,  -296,    90,
      64,  -296,   167,  -296,    93,    51,  -296,   123,  -296,  -296,
      89,   132,  -296,   -28,  -296,  -296,     9,  -296,  -296,  -296,
     800,   138,   145,  1510,  -296,    45,   166,  1204,  1253,  -296,
    -296,  -296,  -296,  -296,  -296,  -296,  -296,   100,    26,  -296,
    -296,  -296,  -296,  -296,   388,   442,  -296,   170,  -296,  -296,
     873,  -296,  -296,  -296,  1601,  -296,   -16,    54,    57,    59,
    -296,  -296,  -296,  -296,  -296,  -296,  -296,  -296,  -296,  1510,
    -296,  -296,  -296,   174,     9,  -296,   179,  -296,  -296,    78,
    -296,  -296,  -296,  -296,   181,    23,  -296,    18,  -296,  -296,
     926,  1510,  -296,  -296,  -296,    71,   185,    65,  -296,  -296,
    -296,   184,   123,   191,  -296,     9,  1510,  1510,  1601,   -10,
    -296,  1308,   209,   186,  -296,  1510,  1426,   188,   190,   192,
    -296,  1601,   144,  -296,  -296,  -296,   114,  -296,  -296,  -296,
     119,  -296,   515,  -296,   197,  -296,  -296,  -296,  -296,  -296,
    -296,  -296,  -296,  -296,  -296,  -296,  -296,  -296,   200,    74,
    -296,  -296,  -296,  -296,  -296,  1510,  -296,  -296,  -296,  -296,
    -296,  -296,   975,  1357,  -296,  -296,  -296,  -296,  -296,   199,
     -90,  -296,  -296,  -296,  -296,  -296,  -296,  -296,  -296,  1510,
    -296,    42,  -296,  1510,  1510,  1510,  -296,    86,   206,    65,
     -46,  -296,  -296,  -296,  -296,     3,  -296,   152,  -296,  -296,
     187,    65,  -296,    53,  -296,  1601,  -296,   155,  -296,    52,
    -296,  1510,   181,   205,    76,  1446,   187,  1477,   203,  -296,
    1510,  1601,  1026,  -296,   107,  -296,  -296,  1495,  -296,  -296,
    -296,  -296,  1406,  -296,  -296,  -296,  -296,  -296,  -296,  -296,
    -296,  -296,  1601,  -296,    98,  1510,  1601,   156,  -296,  -296,
     147,  -296,  -296,  1601,  1510,  -296,  1601,  1601,  1601,  -296,
     163,  -296,    65,    52,  -296,  -296,  -296,  -296,   183,    83,
    -296,  -296,  -296,  -296,   621,    95,  -296,    52,  -296,  -296,
    -296,  -296,   -23,   215,  1530,  1510,  1510,   568,   102,  -296,
     873,  -296,  1601,  -296,  -296,  1155,  -296,   694,  -296,  1601,
    1455,  1601,  1079,  -296,  1510,  -296,  1563,    96,  -296,  -296,
    -296,  -296,  -296,  -296,  -296,  -296,  -296,  -296,  -296,   214,
    -296,  -296,   -23,  -296,   196,   694,  1583,  1632,   747,   240,
     101,  -296,  -296,  1510,   223,  -296,  -296,  -296,  -296,  1510,
    1601,  -296,  -296,  -296,  -296,  -296,  -296,  -296,  -296,  -296,
    -296,  -296,  -296,  -296,   240,  -296,  1667,  -296,  1601,  -296,
    -296
};

/* YYDEFACT[STATE-NUM] -- Default reduction number in state STATE-NUM.
   Performed when YYTABLE does not specify something else to do.  Zero
   means the default is an error.  */
static const yytype_uint8 yydefact[] =
{
       0,     0,     0,     0,     7,     0,     0,    72,    73,     0,
       0,     2,     0,    12,     0,     0,    19,     0,    22,    24,
      28,    30,    25,    55,    26,    23,     0,    11,   216,   215,
       0,     0,     0,   213,   159,     0,     0,     0,     0,   173,
     169,   170,   171,   168,   174,   172,   137,     0,     0,   242,
     236,   235,   241,     3,     0,     0,    89,     0,    91,    98,
     102,    99,   100,    90,    92,   115,   126,   129,     0,     0,
     127,   158,   156,   157,   175,   176,   160,   161,   162,     0,
     237,     1,    31,     0,     0,   246,    16,     5,    13,     0,
      14,     6,    20,   112,    21,     0,    27,     0,    29,    32,
       0,     0,    54,    59,    58,     0,     0,    69,    61,    67,
      60,     0,     0,     0,    93,     0,     0,     0,   214,   126,
     129,     0,     0,     0,   199,     0,     0,   129,     0,     0,
     165,   167,     0,   178,   185,   186,     0,   179,   182,   183,
       0,     9,     0,    10,     0,    17,   101,   116,   117,   224,
     225,   222,   223,   226,   227,   228,   229,   120,     0,   130,
     230,   231,   232,   233,   234,     0,   122,   118,   119,   123,
     124,   243,     0,     0,   219,   220,   217,   218,   221,     0,
       0,   238,   239,   128,   132,   139,   140,   136,   145,     0,
     135,     0,   244,     0,     0,     0,   125,     0,    57,     0,
       0,     4,   113,    35,    46,     0,    38,     0,    39,    42,
       0,    43,    97,     0,    88,    71,    64,     0,    65,     0,
      68,     0,    94,     0,     0,     0,     0,     0,     0,   201,
       0,   211,     0,   202,     0,   209,   198,     0,   155,   133,
     134,   138,     0,   163,   177,   180,   181,   184,     8,    18,
     121,   131,   114,   148,     0,     0,   154,     0,   149,   142,
       0,   245,   240,   111,     0,   143,   108,   109,   110,    49,
       0,    50,    53,     0,    70,   247,    15,    34,     0,     0,
      37,    41,    44,    96,     0,     0,    63,     0,    86,    74,
      79,    76,    75,    77,     0,     0,     0,     0,     0,   197,
       0,   206,   212,   200,   203,     0,   205,     0,   164,   166,
       0,   153,     0,   147,     0,   141,     0,     0,    48,    52,
      56,    33,    45,    36,    40,    95,    87,    62,    66,     0,
      84,    83,    78,    81,     0,   107,     0,     0,     0,   189,
     188,   187,   193,     0,   208,   204,   210,   105,   104,     0,
     152,   146,   150,   144,    47,    51,    80,    82,    85,   106,
     103,   195,   194,   192,     0,   190,     0,   207,   151,   191,
     196
};

/* YYPGOTO[NTERM-NUM].  */
static const yytype_int16 yypgoto[] =
{
    -296,  -296,  -296,  -296,   250,    14,  -296,   207,   241,     1,
    -296,    10,  -296,  -296,  -296,  -296,  -296,  -296,  -296,   -14,
      58,  -296,  -296,  -296,   -54,  -296,  -296,  -296,   -50,  -296,
    -296,  -296,  -296,  -296,  -102,   -96,   -85,  -202,  -296,  -296,
    -296,  -296,   -63,  -296,  -296,     8,   -27,   248,  -296,  -296,
    -296,  -296,  -296,  -296,   -94,   -29,  -296,   193,     0,  -296,
      -2,   237,  -296,   238,  -296,  -296,  -296,  -296,  -296,  -296,
     -35,  -296,  -296,   105,  -296,  -296,  -296,  -296,  -296,  -296,
     143,  -296,  -296,  -295,  -296,  -296,   157,  -296,    55,  -210,
    -296,   -19,  -296,  -296,  -296,  -296,  -296,  -296,  -296,  -296,
     109,  -296,  -296,  -296
};

/* YYDEFGOTO[NTERM-NUM].  */
static const yytype_int16 yydefgoto[] =
{
       0,     3,    11,    53,    12,    13,    14,    55,    15,    16,
      17,    56,    19,    20,    21,    98,    96,    99,   207,   208,
     209,   205,   198,   270,   271,    22,    23,   102,   107,   108,
     217,    24,   109,    25,   103,    26,   110,   289,   290,   291,
     292,   332,   333,   293,   213,   112,   348,   114,    58,    59,
      60,    61,    62,    63,    94,    64,   165,    65,   119,   166,
     120,    68,   183,    69,   184,   185,   186,   187,   188,   257,
     258,    70,    71,   132,    72,    73,    74,   136,    75,   140,
     137,    76,   341,   342,   123,    77,   124,   232,   233,   301,
     234,   235,    78,   189,   167,   168,   169,   170,    79,   190,
      80,   191,   192,    86
};

/* YYTABLE[YYPACT[STATE-NUM]] -- What to do in state STATE-NUM.  If
   positive, shift that token.  If negative, reduce the rule whose
   number is the opposite.  If YYTABLE_NINF, syntax error.  */
static const yytype_int16 yytable[] =
{
      67,   210,    66,   113,   118,   220,   275,   100,   126,   131,
      57,    18,   211,   171,   330,   172,    92,   173,   222,   171,
     218,   172,    18,   173,   306,    18,    88,    49,    67,     5,
      66,    93,    81,   146,   199,   127,     6,     1,     2,   277,
     105,     7,     8,     4,   363,   365,     7,     8,    82,     5,
     206,    91,    67,    67,    66,    66,     6,     5,    67,   203,
      66,   106,    57,   144,     6,   224,     7,     8,    88,   369,
     106,   320,   215,   264,     7,     8,   121,    83,   201,    52,
     122,    93,   138,   287,     5,   329,   139,   225,   126,   283,
      92,     6,   227,   231,   265,   345,   237,   274,    67,    18,
      66,     7,     8,   216,   288,   204,     7,     8,   214,   282,
     338,   278,   272,    84,     9,   323,    85,   101,   269,   284,
     276,    90,     9,   106,    95,   211,    10,   327,   354,   364,
     174,   175,   176,   177,   178,   106,   252,   305,   106,   331,
      67,   298,    66,   256,   131,   300,   179,   106,   106,     9,
     144,    93,   179,   180,   133,   181,   182,   134,   135,   180,
     263,   181,   182,    97,   266,   267,   268,    87,   244,   115,
     319,   134,   135,     5,   242,   246,   116,   314,   243,   247,
       6,   315,   279,   210,   280,   285,   312,   286,   313,     5,
       7,     8,   294,   317,   211,   318,     6,   125,   145,   193,
     328,   302,   194,   231,   195,   197,     7,     8,   200,   202,
     101,   202,   219,   309,    28,   221,    29,   223,   228,   321,
     239,   122,   240,    32,   241,   249,   311,   250,   261,    33,
      34,   251,   272,   273,    35,   316,   295,   296,     9,   106,
     117,   300,    38,   310,   334,   229,   356,   343,   358,   338,
      10,   367,    54,    89,    39,    40,    41,    42,    43,    44,
      45,   142,    47,   355,    48,   324,   336,   337,   281,   357,
     340,   104,   196,   344,   128,   129,   231,   352,   260,   245,
     236,   350,    67,   256,    66,   309,   346,   304,   322,   262,
       0,     0,   326,     0,     0,    67,     0,    66,    67,     0,
      66,     0,     0,     0,     0,    67,     0,    66,     0,     0,
       0,   362,     0,     0,   366,     0,     0,     0,     0,     0,
     368,     0,     0,     0,     0,     0,    49,     0,     0,     0,
       0,     0,     0,    67,    27,    66,    67,     0,    66,    28,
       5,    29,    30,     0,     0,     0,    31,     6,    32,     0,
       0,     0,     0,     0,    33,    34,     0,     7,     8,    35,
      36,     0,     0,     0,     0,    37,     0,    38,     0,     0,
     230,     0,     0,    50,    51,     0,     0,     0,    52,    39,
      40,    41,    42,    43,    44,    45,    46,    47,   141,    48,
       0,     0,     0,    28,     5,    29,    30,     0,     0,     0,
      31,     6,    32,     0,     0,     0,     0,     0,    33,    34,
       0,     7,     8,    35,    36,     0,     0,    10,     0,    37,
       0,    38,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,    39,    40,    41,    42,    43,    44,    45,
      46,    47,   143,    48,     0,     0,     0,    28,     5,    29,
      30,    49,     0,     0,    31,     6,    32,     0,     0,     0,
       0,     0,    33,    34,     0,     7,     8,    35,    36,     0,
       0,    10,     0,    37,     0,    38,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,    39,    40,    41,
      42,    43,    44,    45,    46,    47,     0,    48,    50,    51,
       0,     0,     0,    52,     0,    49,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   248,     0,     0,     0,     0,
      28,     5,    29,    30,     0,     0,     0,    31,     6,    32,
       0,     0,     0,     0,     0,    33,    34,     0,     7,     8,
      35,    36,     0,     0,     0,     0,    37,     0,    38,     0,
       0,     0,    50,    51,     0,     0,     0,    52,     0,    49,
      39,    40,    41,    42,    43,    44,    45,    46,    47,     0,
      48,     0,     0,    28,     5,    29,    30,   338,     0,     0,
      31,     6,    32,     0,     0,     0,     0,     0,    33,    34,
       0,     7,     8,    35,    36,     0,   339,     0,     0,    37,
       0,    38,     0,   100,     0,     0,    50,    51,     0,     0,
       0,    52,     0,    39,    40,    41,    42,    43,    44,    45,
      46,    47,     0,    48,     0,     0,    28,     5,    29,    30,
       0,     0,    49,    31,     6,    32,     0,     0,     0,     0,
       0,    33,    34,     0,     7,     8,    35,    36,     0,   202,
       0,     0,    37,     0,    38,     0,     0,   325,     0,     0,
       0,     0,     0,     0,     0,     0,    39,    40,    41,    42,
      43,    44,    45,    46,    47,     0,    48,     0,     0,    50,
      51,     0,     0,     0,    52,    49,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,    28,
       5,    29,    30,     0,     0,     0,    31,     6,    32,     0,
       0,     0,     0,     0,    33,    34,     0,     7,     8,    35,
      36,     0,   347,     0,     0,    37,     0,    38,     0,   100,
       0,     0,    50,    51,     0,     0,     0,    52,    49,    39,
      40,    41,    42,    43,    44,    45,    46,    47,     0,    48,
       0,     0,    28,     5,    29,    30,     0,     0,     0,    31,
       6,    32,     0,     0,     0,     0,     0,    33,    34,     0,
       7,     8,    35,    36,     0,   361,     0,     0,    37,     0,
      38,     0,   100,     0,     0,    50,    51,     0,     0,     0,
      52,     0,    39,    40,    41,    42,    43,    44,    45,    46,
      47,     0,    48,     0,     0,    28,     5,    29,    30,     0,
       0,    49,    31,     6,    32,     0,     0,     0,     0,     0,
      33,    34,     0,     7,     8,    35,   111,     0,     0,     0,
       0,    37,     0,    38,     0,   100,     0,     0,     0,     0,
       0,     0,     0,     0,     0,    39,    40,    41,    42,    43,
      44,    45,    46,    47,     0,    48,     0,     0,    50,    51,
       0,     0,     0,    52,    49,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,    28,     5,
      29,    30,     0,     0,     0,    31,     6,    32,     0,     0,
       0,     0,     0,    33,    34,     0,     7,     8,    35,    36,
       0,     0,     0,     0,    37,     0,    38,     0,   100,     0,
       0,    50,    51,     0,     0,     0,    52,    49,    39,    40,
      41,    42,    43,    44,    45,    46,    47,     0,    48,     0,
       0,    28,     5,    29,    30,     0,     0,     0,    31,     6,
      32,     0,     0,     0,     0,     0,    33,    34,     0,     7,
       8,    35,    36,     0,     0,     0,     0,    37,     0,    38,
       0,     0,   212,     0,    50,    51,     0,     0,     0,    52,
       0,    39,    40,    41,    42,    43,    44,    45,    46,    47,
      28,    48,    29,     0,     0,     0,     0,     0,     0,    32,
      49,     0,     0,     0,     0,    33,    34,     0,     0,     0,
      35,     0,     0,     0,     0,     0,   117,   253,    38,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
      39,    40,    41,    42,    43,    44,    45,   254,    47,     0,
      48,    28,     0,    29,     0,   228,     0,    50,    51,     0,
      32,     0,    52,    49,     0,     0,    33,    34,     0,     0,
       0,    35,     0,     0,     0,     0,     0,   117,     0,    38,
       0,     0,   303,     0,     0,     0,     0,     0,     0,     0,
       0,    39,    40,    41,    42,    43,    44,    45,     0,    47,
       0,    48,     0,     0,    28,     0,    29,     0,     0,     0,
      50,    51,    49,    32,     0,    52,     0,     0,     0,    33,
      34,     0,     0,     0,    35,     0,     0,     0,     0,     0,
     117,   351,    38,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,    39,    40,    41,    42,    43,    44,
      45,   254,    47,     0,    48,     0,     0,     0,     0,    50,
      51,   255,     0,    49,    52,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
      28,     0,    29,     0,     0,     0,     0,     0,     0,    32,
       0,     0,     0,     0,     0,    33,    34,     0,     0,     0,
      35,     0,     0,     0,     0,     0,   117,   230,    38,     0,
      50,    51,     0,   300,     0,    52,    49,     0,     0,     0,
      39,    40,    41,    42,    43,    44,    45,     0,    47,    28,
      48,    29,     0,     0,     0,     0,     0,     0,    32,     0,
       0,     0,     0,     0,    33,    34,     0,     0,     0,    35,
       0,     0,     0,     0,     0,    37,     0,    38,     0,     0,
       0,     0,     0,    50,    51,   255,     0,     0,    52,    39,
      40,    41,    42,    43,    44,    45,    46,    47,    28,    48,
      29,     0,     0,     0,     0,     0,     0,    32,     0,     0,
       0,     0,    49,    33,    34,     0,     0,     0,    35,     0,
       0,     0,     0,     0,   117,     0,    38,   130,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,    39,    40,
      41,    42,    43,    44,    45,     0,    47,     0,    48,     0,
       0,     0,     0,    28,     0,    29,   230,     0,     0,    50,
      51,    49,    32,     0,    52,     0,     0,     0,    33,    34,
       0,   226,     0,    35,     0,     0,     0,     0,     0,   117,
       0,    38,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,    39,    40,    41,    42,    43,    44,    45,
       0,    47,    28,    48,    29,     0,     0,     0,    50,    51,
      49,    32,     0,    52,     0,     0,     0,    33,    34,     0,
       0,     0,    35,     0,     0,     0,     0,     0,   117,     0,
      38,   259,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,    39,    40,    41,    42,    43,    44,    45,     0,
      47,    28,    48,    29,     0,     0,     0,    50,    51,     0,
      32,     0,    52,     0,     0,    49,    33,    34,     0,     0,
       0,    35,     0,     0,     0,     0,     0,   117,     0,    38,
     308,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,    39,    40,    41,    42,    43,    44,    45,   238,    47,
      28,    48,    29,     0,     0,     0,     0,     0,     0,    32,
       0,     0,    50,    51,    49,    33,    34,    52,   297,     0,
      35,     0,     0,     0,     0,     0,   117,     0,    38,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
      39,    40,    41,    42,    43,    44,    45,     0,    47,   299,
      48,     0,     0,     0,     0,    28,     0,    29,     0,     0,
       0,    50,    51,    49,    32,     0,    52,   307,     0,     0,
      33,    34,     0,     0,     0,    35,     0,     0,     0,     0,
       0,   117,     0,    38,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,    39,    40,    41,    42,    43,
      44,    45,   335,    47,     0,    48,     0,     0,     0,     0,
      50,    51,    49,     0,     0,    52,     0,   147,   148,   149,
     150,   151,   152,   153,   154,   155,   156,   157,   158,   159,
     160,   161,   162,   163,   164,   353,     0,   147,   148,   149,
     150,   151,   152,   153,   154,   155,   156,   157,   158,   159,
     160,   161,   162,   163,   164,   359,     0,     0,     0,    50,
      51,   349,     0,     0,    52,     0,     0,    49,   147,   148,
     149,   150,   151,   152,   153,   154,   155,   156,   157,   158,
     159,   160,   161,   162,   163,   164,   147,   148,   149,   150,
     151,   152,   153,   154,   155,   156,   157,   158,   159,   160,
     161,   162,   163,   164,   360,     0,     0,     0,     0,     0,
       0,     0,     0,     0,    50,    51,     0,     0,     0,    52,
       0,   147,   148,   149,   150,   151,   152,   153,   154,   155,
     156,   157,   158,   159,   160,   161,   162,   163,   164,   370,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   147,   148,   149,   150,   151,   152,
     153,   154,   155,   156,   157,   158,   159,   160,   161,   162,
     163,   164,     0,     0,   147,   148,   149,   150,   151,   152,
     153,   154,   155,   156,   157,   158,   159,   160,   161,   162,
     163,   164,   147,   148,   149,   150,   151,   152,   153,   154,
     155,   156,   157,   158,   159,   160,   161,   162,   163,   164,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   147,   148,   149,   150,   151,   152,   153,
     154,   155,   156,   157,   158,   159,   160,   161,   162,   163,
     164,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   147,   148,
     149,   150,   151,   152,   153,   154,   155,   156,   157,   158,
     159,   160,   161,   162,   163,   164
};

static const yytype_int16 yycheck[] =
{
       2,    97,     2,    30,    33,   107,    52,    35,    37,    38,
       2,     1,    97,    29,    37,    31,    15,    33,   112,    29,
     105,    31,    12,    33,   234,    15,    12,   117,    30,     6,
      30,    28,     0,    60,    84,    37,    13,     3,     4,    36,
      31,    23,    24,     0,   339,   340,    23,    24,    52,     6,
      32,     0,    54,    55,    54,    55,    13,     6,    60,    36,
      60,    52,    54,    55,    13,   115,    23,    24,    54,   364,
      52,   273,   101,    31,    23,    24,    31,    52,     0,   169,
      35,    28,    56,    31,     6,   287,    60,   116,   117,    36,
      89,    13,   121,   122,    52,   305,   125,   199,   100,    89,
     100,    23,    24,    32,    52,    95,    23,    24,   100,   211,
       9,   205,   197,    23,    71,    32,    52,   145,    32,   213,
     166,    28,    71,    52,    35,   210,    83,    32,    32,    28,
     146,   147,   148,   149,   150,    52,   165,    30,    52,   162,
     142,   226,   142,   172,   173,    38,   162,    52,    52,    71,
     142,    28,   162,   169,    54,   171,   172,    57,    58,   169,
     189,   171,   172,    31,   193,   194,   195,     0,    54,    31,
     272,    57,    58,     6,    30,    56,    31,    30,    34,    60,
      13,    34,    30,   279,    32,    30,    30,    32,    32,     6,
      23,    24,   221,    30,   279,    32,    13,    31,    28,   145,
     285,   230,   145,   232,   145,    31,    23,    24,    29,    28,
     145,    28,    27,   242,     5,    31,     7,    26,     9,    36,
      32,    35,    32,    14,    32,    28,   255,    27,    29,    20,
      21,   157,   317,    27,    25,   264,    31,   161,    71,    52,
      31,    38,    33,   145,    29,    36,    32,   145,    52,     9,
      83,    28,     2,    12,    45,    46,    47,    48,    49,    50,
      51,    54,    53,   317,    55,   279,   295,   296,   210,   332,
     297,    23,    79,   300,    37,    37,   305,   312,   173,   136,
     123,   310,   284,   312,   284,   314,   305,   232,   278,   180,
      -1,    -1,   284,    -1,    -1,   297,    -1,   297,   300,    -1,
     300,    -1,    -1,    -1,    -1,   307,    -1,   307,    -1,    -1,
      -1,   338,    -1,    -1,   343,    -1,    -1,    -1,    -1,    -1,
     349,    -1,    -1,    -1,    -1,    -1,   117,    -1,    -1,    -1,
      -1,    -1,    -1,   335,     0,   335,   338,    -1,   338,     5,
       6,     7,     8,    -1,    -1,    -1,    12,    13,    14,    -1,
      -1,    -1,    -1,    -1,    20,    21,    -1,    23,    24,    25,
      26,    -1,    -1,    -1,    -1,    31,    -1,    33,    -1,    -1,
     161,    -1,    -1,   164,   165,    -1,    -1,    -1,   169,    45,
      46,    47,    48,    49,    50,    51,    52,    53,     0,    55,
      -1,    -1,    -1,     5,     6,     7,     8,    -1,    -1,    -1,
      12,    13,    14,    -1,    -1,    -1,    -1,    -1,    20,    21,
      -1,    23,    24,    25,    26,    -1,    -1,    83,    -1,    31,
      -1,    33,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    45,    46,    47,    48,    49,    50,    51,
      52,    53,     0,    55,    -1,    -1,    -1,     5,     6,     7,
       8,   117,    -1,    -1,    12,    13,    14,    -1,    -1,    -1,
      -1,    -1,    20,    21,    -1,    23,    24,    25,    26,    -1,
      -1,    83,    -1,    31,    -1,    33,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    45,    46,    47,
      48,    49,    50,    51,    52,    53,    -1,    55,   164,   165,
      -1,    -1,    -1,   169,    -1,   117,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,     0,    -1,    -1,    -1,    -1,
       5,     6,     7,     8,    -1,    -1,    -1,    12,    13,    14,
      -1,    -1,    -1,    -1,    -1,    20,    21,    -1,    23,    24,
      25,    26,    -1,    -1,    -1,    -1,    31,    -1,    33,    -1,
      -1,    -1,   164,   165,    -1,    -1,    -1,   169,    -1,   117,
      45,    46,    47,    48,    49,    50,    51,    52,    53,    -1,
      55,    -1,    -1,     5,     6,     7,     8,     9,    -1,    -1,
      12,    13,    14,    -1,    -1,    -1,    -1,    -1,    20,    21,
      -1,    23,    24,    25,    26,    -1,    28,    -1,    -1,    31,
      -1,    33,    -1,    35,    -1,    -1,   164,   165,    -1,    -1,
      -1,   169,    -1,    45,    46,    47,    48,    49,    50,    51,
      52,    53,    -1,    55,    -1,    -1,     5,     6,     7,     8,
      -1,    -1,   117,    12,    13,    14,    -1,    -1,    -1,    -1,
      -1,    20,    21,    -1,    23,    24,    25,    26,    -1,    28,
      -1,    -1,    31,    -1,    33,    -1,    -1,    36,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    45,    46,    47,    48,
      49,    50,    51,    52,    53,    -1,    55,    -1,    -1,   164,
     165,    -1,    -1,    -1,   169,   117,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,     5,
       6,     7,     8,    -1,    -1,    -1,    12,    13,    14,    -1,
      -1,    -1,    -1,    -1,    20,    21,    -1,    23,    24,    25,
      26,    -1,    28,    -1,    -1,    31,    -1,    33,    -1,    35,
      -1,    -1,   164,   165,    -1,    -1,    -1,   169,   117,    45,
      46,    47,    48,    49,    50,    51,    52,    53,    -1,    55,
      -1,    -1,     5,     6,     7,     8,    -1,    -1,    -1,    12,
      13,    14,    -1,    -1,    -1,    -1,    -1,    20,    21,    -1,
      23,    24,    25,    26,    -1,    28,    -1,    -1,    31,    -1,
      33,    -1,    35,    -1,    -1,   164,   165,    -1,    -1,    -1,
     169,    -1,    45,    46,    47,    48,    49,    50,    51,    52,
      53,    -1,    55,    -1,    -1,     5,     6,     7,     8,    -1,
      -1,   117,    12,    13,    14,    -1,    -1,    -1,    -1,    -1,
      20,    21,    -1,    23,    24,    25,    26,    -1,    -1,    -1,
      -1,    31,    -1,    33,    -1,    35,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    45,    46,    47,    48,    49,
      50,    51,    52,    53,    -1,    55,    -1,    -1,   164,   165,
      -1,    -1,    -1,   169,   117,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,     5,     6,
       7,     8,    -1,    -1,    -1,    12,    13,    14,    -1,    -1,
      -1,    -1,    -1,    20,    21,    -1,    23,    24,    25,    26,
      -1,    -1,    -1,    -1,    31,    -1,    33,    -1,    35,    -1,
      -1,   164,   165,    -1,    -1,    -1,   169,   117,    45,    46,
      47,    48,    49,    50,    51,    52,    53,    -1,    55,    -1,
      -1,     5,     6,     7,     8,    -1,    -1,    -1,    12,    13,
      14,    -1,    -1,    -1,    -1,    -1,    20,    21,    -1,    23,
      24,    25,    26,    -1,    -1,    -1,    -1,    31,    -1,    33,
      -1,    -1,    36,    -1,   164,   165,    -1,    -1,    -1,   169,
      -1,    45,    46,    47,    48,    49,    50,    51,    52,    53,
       5,    55,     7,    -1,    -1,    -1,    -1,    -1,    -1,    14,
     117,    -1,    -1,    -1,    -1,    20,    21,    -1,    -1,    -1,
      25,    -1,    -1,    -1,    -1,    -1,    31,    32,    33,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      45,    46,    47,    48,    49,    50,    51,    52,    53,    -1,
      55,     5,    -1,     7,    -1,     9,    -1,   164,   165,    -1,
      14,    -1,   169,   117,    -1,    -1,    20,    21,    -1,    -1,
      -1,    25,    -1,    -1,    -1,    -1,    -1,    31,    -1,    33,
      -1,    -1,    36,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    45,    46,    47,    48,    49,    50,    51,    -1,    53,
      -1,    55,    -1,    -1,     5,    -1,     7,    -1,    -1,    -1,
     164,   165,   117,    14,    -1,   169,    -1,    -1,    -1,    20,
      21,    -1,    -1,    -1,    25,    -1,    -1,    -1,    -1,    -1,
      31,    32,    33,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    45,    46,    47,    48,    49,    50,
      51,    52,    53,    -1,    55,    -1,    -1,    -1,    -1,   164,
     165,   166,    -1,   117,   169,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
       5,    -1,     7,    -1,    -1,    -1,    -1,    -1,    -1,    14,
      -1,    -1,    -1,    -1,    -1,    20,    21,    -1,    -1,    -1,
      25,    -1,    -1,    -1,    -1,    -1,    31,   161,    33,    -1,
     164,   165,    -1,    38,    -1,   169,   117,    -1,    -1,    -1,
      45,    46,    47,    48,    49,    50,    51,    -1,    53,     5,
      55,     7,    -1,    -1,    -1,    -1,    -1,    -1,    14,    -1,
      -1,    -1,    -1,    -1,    20,    21,    -1,    -1,    -1,    25,
      -1,    -1,    -1,    -1,    -1,    31,    -1,    33,    -1,    -1,
      -1,    -1,    -1,   164,   165,   166,    -1,    -1,   169,    45,
      46,    47,    48,    49,    50,    51,    52,    53,     5,    55,
       7,    -1,    -1,    -1,    -1,    -1,    -1,    14,    -1,    -1,
      -1,    -1,   117,    20,    21,    -1,    -1,    -1,    25,    -1,
      -1,    -1,    -1,    -1,    31,    -1,    33,    34,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    45,    46,
      47,    48,    49,    50,    51,    -1,    53,    -1,    55,    -1,
      -1,    -1,    -1,     5,    -1,     7,   161,    -1,    -1,   164,
     165,   117,    14,    -1,   169,    -1,    -1,    -1,    20,    21,
      -1,    23,    -1,    25,    -1,    -1,    -1,    -1,    -1,    31,
      -1,    33,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    45,    46,    47,    48,    49,    50,    51,
      -1,    53,     5,    55,     7,    -1,    -1,    -1,   164,   165,
     117,    14,    -1,   169,    -1,    -1,    -1,    20,    21,    -1,
      -1,    -1,    25,    -1,    -1,    -1,    -1,    -1,    31,    -1,
      33,    34,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    45,    46,    47,    48,    49,    50,    51,    -1,
      53,     5,    55,     7,    -1,    -1,    -1,   164,   165,    -1,
      14,    -1,   169,    -1,    -1,   117,    20,    21,    -1,    -1,
      -1,    25,    -1,    -1,    -1,    -1,    -1,    31,    -1,    33,
      34,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    45,    46,    47,    48,    49,    50,    51,    32,    53,
       5,    55,     7,    -1,    -1,    -1,    -1,    -1,    -1,    14,
      -1,    -1,   164,   165,   117,    20,    21,   169,    32,    -1,
      25,    -1,    -1,    -1,    -1,    -1,    31,    -1,    33,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      45,    46,    47,    48,    49,    50,    51,    -1,    53,    32,
      55,    -1,    -1,    -1,    -1,     5,    -1,     7,    -1,    -1,
      -1,   164,   165,   117,    14,    -1,   169,    32,    -1,    -1,
      20,    21,    -1,    -1,    -1,    25,    -1,    -1,    -1,    -1,
      -1,    31,    -1,    33,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    45,    46,    47,    48,    49,
      50,    51,    32,    53,    -1,    55,    -1,    -1,    -1,    -1,
     164,   165,   117,    -1,    -1,   169,    -1,   151,   152,   153,
     154,   155,   156,   157,   158,   159,   160,   161,   162,   163,
     164,   165,   166,   167,   168,    32,    -1,   151,   152,   153,
     154,   155,   156,   157,   158,   159,   160,   161,   162,   163,
     164,   165,   166,   167,   168,    32,    -1,    -1,    -1,   164,
     165,   166,    -1,    -1,   169,    -1,    -1,   117,   151,   152,
     153,   154,   155,   156,   157,   158,   159,   160,   161,   162,
     163,   164,   165,   166,   167,   168,   151,   152,   153,   154,
     155,   156,   157,   158,   159,   160,   161,   162,   163,   164,
     165,   166,   167,   168,    32,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   164,   165,    -1,    -1,    -1,   169,
      -1,   151,   152,   153,   154,   155,   156,   157,   158,   159,
     160,   161,   162,   163,   164,   165,   166,   167,   168,    32,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   151,   152,   153,   154,   155,   156,
     157,   158,   159,   160,   161,   162,   163,   164,   165,   166,
     167,   168,    -1,    -1,   151,   152,   153,   154,   155,   156,
     157,   158,   159,   160,   161,   162,   163,   164,   165,   166,
     167,   168,   151,   152,   153,   154,   155,   156,   157,   158,
     159,   160,   161,   162,   163,   164,   165,   166,   167,   168,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,   151,   152,   153,   154,   155,   156,   157,
     158,   159,   160,   161,   162,   163,   164,   165,   166,   167,
     168,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   151,   152,
     153,   154,   155,   156,   157,   158,   159,   160,   161,   162,
     163,   164,   165,   166,   167,   168
};

/* YYSTOS[STATE-NUM] -- The symbol kind of the accessing symbol of
   state STATE-NUM.  */
static const yytype_int16 yystos[] =
{
       0,     3,     4,   175,     0,     6,    13,    23,    24,    71,
      83,   176,   178,   179,   180,   182,   183,   184,   185,   186,
     187,   188,   199,   200,   205,   207,   209,     0,     5,     7,
       8,    12,    14,    20,    21,    25,    26,    31,    33,    45,
      46,    47,    48,    49,    50,    51,    52,    53,    55,   117,
     164,   165,   169,   177,   178,   181,   185,   219,   222,   223,
     224,   225,   226,   227,   229,   231,   232,   234,   235,   237,
     245,   246,   248,   249,   250,   252,   255,   259,   266,   272,
     274,     0,    52,    52,    23,    52,   277,     0,   179,   182,
      28,     0,   183,    28,   228,    35,   190,    31,   189,   191,
      35,   145,   201,   208,   221,    31,    52,   202,   203,   206,
     210,    26,   219,   220,   221,    31,    31,    31,   229,   232,
     234,    31,    35,   258,   260,    31,   229,   234,   235,   237,
      34,   229,   247,    54,    57,    58,   251,   254,    56,    60,
     253,     0,   181,     0,   219,    28,   220,   151,   152,   153,
     154,   155,   156,   157,   158,   159,   160,   161,   162,   163,
     164,   165,   166,   167,   168,   230,   233,   268,   269,   270,
     271,    29,    31,    33,   146,   147,   148,   149,   150,   162,
     169,   171,   172,   236,   238,   239,   240,   241,   242,   267,
     273,   275,   276,   145,   145,   145,   231,    31,   196,   202,
      29,     0,    28,    36,   185,   195,    32,   192,   193,   194,
     209,   210,    36,   218,   219,   229,    32,   204,   210,    27,
     208,    31,   228,    26,   202,   229,    23,   229,     9,    36,
     161,   229,   261,   262,   264,   265,   260,   229,    32,    32,
      32,    32,    30,    34,    54,   254,    56,    60,     0,    28,
      27,   157,   229,    32,    52,   166,   229,   243,   244,    34,
     247,    29,   274,   229,    31,    52,   229,   229,   229,    32,
     197,   198,   210,    27,   208,    52,   166,    36,   228,    30,
      32,   194,   208,    36,   228,    30,    32,    31,    52,   211,
     212,   213,   214,   217,   229,    31,   161,    32,   210,    32,
      38,   263,   229,    36,   262,    30,   263,    32,    34,   229,
     145,   229,    30,    32,    30,    34,   229,    30,    32,   208,
     211,    36,   185,    32,   193,    36,   219,    32,   210,   211,
      37,   162,   215,   216,    29,    32,   229,   229,     9,    28,
     220,   256,   257,   145,   220,   263,   265,    28,   220,   166,
     229,    32,   244,    32,    32,   198,    32,   216,    52,    32,
      32,    28,   220,   257,    28,   257,   229,    28,   229,   257,
      32
};

/* YYR1[RULE-NUM] -- Symbol kind of the left-hand side of rule RULE-NUM.  */
static const yytype_int16 yyr1[] =
{
       0,   174,   175,   175,   176,   176,   176,   176,   177,   177,
     177,   177,   178,   178,   179,   180,   180,   181,   181,   182,
     182,   183,   184,   184,   185,   185,   185,   186,   186,   187,
     187,   188,   189,   190,   190,   190,   191,   191,   191,   192,
     192,   193,   193,   194,   194,   195,   195,   196,   196,   196,
     197,   197,   198,   198,   199,   199,   200,   200,   201,   201,
     202,   202,   203,   203,   203,   204,   204,   205,   206,   206,
     207,   208,   209,   209,   210,   211,   211,   212,   213,   214,
     214,   215,   215,   216,   216,   217,   217,   218,   218,   219,
     219,   219,   219,   220,   220,   221,   221,   221,   222,   222,
     222,   223,   223,   224,   225,   225,   226,   226,   227,   227,
     227,   227,   228,   228,   229,   229,   230,   230,   230,   230,
     230,   230,   230,   230,   230,   231,   231,   232,   232,   232,
     233,   233,   234,   235,   235,   236,   236,   237,   237,   238,
     238,   239,   239,   240,   240,   241,   242,   242,   242,   243,
     243,   244,   244,   244,   244,   245,   245,   245,   245,   245,
     245,   245,   245,   246,   246,   246,   247,   247,   248,   248,
     248,   248,   248,   248,   248,   249,   249,   250,   250,   251,
     251,   252,   252,   253,   253,   254,   254,   255,   256,   256,
     256,   256,   256,   256,   257,   257,   258,   258,   259,   259,
     260,   260,   261,   261,   262,   262,   262,   263,   263,   264,
     264,   265,   265,   266,   266,   266,   266,   267,   267,   267,
     267,   267,   268,   268,   268,   268,   269,   269,   269,   269,
     270,   270,   271,   271,   271,   272,   272,   272,   273,   273,
     273,   274,   274,   275,   275,   276,   277,   277
};

/* YYR2[RULE-NUM] -- Number of symbols on the right-hand side of rule RULE-NUM.  */
static const yytype_int8 yyr2[] =
{
       0,     2,     2,     2,     3,     2,     2,     1,     3,     2,
       2,     1,     1,     2,     2,     4,     2,     2,     3,     1,
       2,     2,     1,     1,     1,     1,     1,     2,     1,     2,
       1,     2,     1,     4,     3,     2,     4,     3,     2,     1,
       3,     2,     1,     1,     2,     3,     1,     4,     3,     2,
       1,     3,     2,     1,     2,     1,     5,     3,     1,     1,
       1,     1,     4,     3,     2,     1,     3,     2,     2,     1,
       4,     2,     1,     1,     3,     1,     1,     1,     2,     1,
       3,     1,     2,     1,     1,     3,     1,     3,     1,     1,
       1,     1,     1,     1,     2,     4,     3,     2,     1,     1,
       1,     2,     1,     6,     5,     5,     6,     5,     3,     3,
       3,     3,     1,     2,     3,     1,     1,     1,     1,     1,
       1,     2,     1,     1,     1,     2,     1,     1,     2,     1,
       1,     2,     2,     3,     3,     1,     1,     1,     3,     1,
       1,     3,     2,     2,     4,     1,     4,     3,     2,     1,
       3,     4,     3,     2,     1,     3,     1,     1,     1,     1,
       1,     1,     1,     3,     4,     2,     3,     1,     1,     1,
       1,     1,     1,     1,     1,     1,     1,     3,     2,     1,
       2,     3,     2,     1,     2,     1,     1,     5,     1,     1,
       2,     3,     2,     1,     2,     2,     6,     3,     3,     2,
       3,     2,     1,     2,     3,     2,     2,     3,     2,     1,
       3,     1,     2,     1,     2,     1,     1,     1,     1,     1,
       1,     1,     1,     1,     1,     1,     1,     1,     1,     1,
       1,     1,     1,     1,     1,     1,     1,     1,     1,     1,
       2,     1,     1,     1,     1,     2,     1,     3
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

#line 2176 "k0gram.tab.c"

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

