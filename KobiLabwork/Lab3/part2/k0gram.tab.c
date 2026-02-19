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
#line 162 "k0gram.y"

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
    BREAK = 258,                   /* BREAK  */
    CLASS = 259,                   /* CLASS  */
    CONTINUE = 260,                /* CONTINUE  */
    DO = 261,                      /* DO  */
    ELSE = 262,                    /* ELSE  */
    ENUM = 263,                    /* ENUM  */
    FILE_KEYWORD = 264,            /* FILE_KEYWORD  */
    FOR = 265,                     /* FOR  */
    FUN = 266,                     /* FUN  */
    IF = 267,                      /* IF  */
    IS = 268,                      /* IS  */
    NOT_IN = 269,                  /* NOT_IN  */
    NOT_IS = 270,                  /* NOT_IS  */
    PRIVATE = 271,                 /* PRIVATE  */
    PUBLIC = 272,                  /* PUBLIC  */
    RETURN = 273,                  /* RETURN  */
    THIS = 274,                    /* THIS  */
    TYPEOF = 275,                  /* TYPEOF  */
    VAL = 276,                     /* VAL  */
    VAR = 277,                     /* VAR  */
    WHEN = 278,                    /* WHEN  */
    WHILE = 279,                   /* WHILE  */
    COLON = 280,                   /* COLON  */
    SEMICOLON = 281,               /* SEMICOLON  */
    DOT = 282,                     /* DOT  */
    COMMA = 283,                   /* COMMA  */
    LPAREN = 284,                  /* LPAREN  */
    RPAREN = 285,                  /* RPAREN  */
    LSQUARE = 286,                 /* LSQUARE  */
    RSQUARE = 287,                 /* RSQUARE  */
    LCURL = 288,                   /* LCURL  */
    RCURL = 289,                   /* RCURL  */
    QUEST_WS = 290,                /* QUEST_WS  */
    ARROW = 291,                   /* ARROW  */
    ShebangLine = 292,             /* ShebangLine  */
    DelimitedComment = 293,        /* DelimitedComment  */
    DelimitedCommentInProgress = 294, /* DelimitedCommentInProgress  */
    LineComment = 295,             /* LineComment  */
    WS = 296,                      /* WS  */
    NL = 297,                      /* NL  */
    RealLiteral = 298,             /* RealLiteral  */
    IntegerLiteral = 299,          /* IntegerLiteral  */
    HexLiteral = 300,              /* HexLiteral  */
    BinLiteral = 301,              /* BinLiteral  */
    BooleanLiteral = 302,          /* BooleanLiteral  */
    NullLiteral = 303,             /* NullLiteral  */
    CharacterLiteral = 304,        /* CharacterLiteral  */
    IDENTIFIER = 305,              /* IDENTIFIER  */
    QUOTE_OPEN = 306,              /* QUOTE_OPEN  */
    QUOTE_CLOSE = 307,             /* QUOTE_CLOSE  */
    TRIPLE_QUOTE_OPEN = 308,       /* TRIPLE_QUOTE_OPEN  */
    TRIPLE_QUOTE_CLOSE = 309,      /* TRIPLE_QUOTE_CLOSE  */
    LineStrText = 310,             /* LineStrText  */
    LineStrEscapedChar = 311,      /* LineStrEscapedChar  */
    MultiLineStrQuote = 312,       /* MultiLineStrQuote  */
    MultiLineStrText = 313,        /* MultiLineStrText  */
    KO_THRESHOLD = 314,            /* KO_THRESHOLD  */
    ABSTRACT = 315,                /* ABSTRACT  */
    ACTUAL = 316,                  /* ACTUAL  */
    ANNOTATION = 317,              /* ANNOTATION  */
    AS = 318,                      /* AS  */
    AS_SAFE = 319,                 /* AS_SAFE  */
    BREAK_AT = 320,                /* BREAK_AT  */
    BY = 321,                      /* BY  */
    CATCH = 322,                   /* CATCH  */
    COMPANION = 323,               /* COMPANION  */
    CONST = 324,                   /* CONST  */
    CONTINUE_AT = 325,             /* CONTINUE_AT  */
    CROSSINLINE = 326,             /* CROSSINLINE  */
    DATA = 327,                    /* DATA  */
    DELEGATE = 328,                /* DELEGATE  */
    DYNAMIC = 329,                 /* DYNAMIC  */
    EXPECT = 330,                  /* EXPECT  */
    EXTERNAL = 331,                /* EXTERNAL  */
    FIELD = 332,                   /* FIELD  */
    FINAL = 333,                   /* FINAL  */
    FINALLY = 334,                 /* FINALLY  */
    GET = 335,                     /* GET  */
    IMPORT = 336,                  /* IMPORT  */
    INIT = 337,                    /* INIT  */
    INLINE = 338,                  /* INLINE  */
    INFIX = 339,                   /* INFIX  */
    INNER = 340,                   /* INNER  */
    INTERFACE = 341,               /* INTERFACE  */
    INTERNAL = 342,                /* INTERNAL  */
    LATEINIT = 343,                /* LATEINIT  */
    OBJECT = 344,                  /* OBJECT  */
    OPEN = 345,                    /* OPEN  */
    OPERATOR = 346,                /* OPERATOR  */
    OUT = 347,                     /* OUT  */
    OVERRIDE = 348,                /* OVERRIDE  */
    NOINLINE = 349,                /* NOINLINE  */
    PARAM = 350,                   /* PARAM  */
    PROTECTED = 351,               /* PROTECTED  */
    RECEIVER = 352,                /* RECEIVER  */
    REIFIED = 353,                 /* REIFIED  */
    RETURN_AT = 354,               /* RETURN_AT  */
    PROPERTY = 355,                /* PROPERTY  */
    SEALED = 356,                  /* SEALED  */
    SET = 357,                     /* SET  */
    SETPARAM = 358,                /* SETPARAM  */
    SUPER = 359,                   /* SUPER  */
    SUPER_AT = 360,                /* SUPER_AT  */
    SUSPEND = 361,                 /* SUSPEND  */
    TAILREC = 362,                 /* TAILREC  */
    THIS_AT = 363,                 /* THIS_AT  */
    THROW = 364,                   /* THROW  */
    TRY = 365,                     /* TRY  */
    TYPE_ALIAS = 366,              /* TYPE_ALIAS  */
    VALUE = 367,                   /* VALUE  */
    VARARG = 368,                  /* VARARG  */
    WHERE = 369,                   /* WHERE  */
    EXCL_WS = 370,                 /* EXCL_WS  */
    COLONCOLON = 371,              /* COLONCOLON  */
    DOUBLE_SEMICOLON = 372,        /* DOUBLE_SEMICOLON  */
    DOUBLE_ARROW = 373,            /* DOUBLE_ARROW  */
    HASH = 374,                    /* HASH  */
    AT_NO_WS = 375,                /* AT_NO_WS  */
    AT_POST_WS = 376,              /* AT_POST_WS  */
    AT_PRE_WS = 377,               /* AT_PRE_WS  */
    AT_BOTH_WS = 378,              /* AT_BOTH_WS  */
    SINGLE_QUOTE = 379,            /* SINGLE_QUOTE  */
    RESERVED = 380,                /* RESERVED  */
    UnsignedLiteral = 381,         /* UnsignedLiteral  */
    LongLiteral = 382,             /* LongLiteral  */
    UnicodeChar = 383,             /* UnicodeChar  */
    LineStrRef = 384,              /* LineStrRef  */
    LineStrExprStart = 385,        /* LineStrExprStart  */
    MultiLineStrRef = 386,         /* MultiLineStrRef  */
    MultiLineStrExprStart = 387,   /* MultiLineStrExprStart  */
    ERROR_THRESHOLD = 388,         /* ERROR_THRESHOLD  */
    BAD_NUMBER_ERROR = 389,        /* BAD_NUMBER_ERROR  */
    BAD_CHAR_ERROR = 390,          /* BAD_CHAR_ERROR  */
    BAD_ESCAPE_ERROR = 391,        /* BAD_ESCAPE_ERROR  */
    UNFINISHED_STRING_ERROR = 392, /* UNFINISHED_STRING_ERROR  */
    UNFINISHED_MULTILINE_STRING_ERROR = 393, /* UNFINISHED_MULTILINE_STRING_ERROR  */
    UNFINISHED_COMMENT_ERROR = 394, /* UNFINISHED_COMMENT_ERROR  */
    MULTILINE_COMMENT_ERROR = 395, /* MULTILINE_COMMENT_ERROR  */
    MEMORY_ERROR = 396,            /* MEMORY_ERROR  */
    LEXICAL_ERROR = 397,           /* LEXICAL_ERROR  */
    ASSIGNMENT = 398,              /* ASSIGNMENT  */
    MULT_ASSIGNMENT = 399,         /* MULT_ASSIGNMENT  */
    DIV_ASSIGNMENT = 400,          /* DIV_ASSIGNMENT  */
    ADD_ASSIGNMENT = 401,          /* ADD_ASSIGNMENT  */
    SUB_ASSIGNMENT = 402,          /* SUB_ASSIGNMENT  */
    MOD_ASSIGNMENT = 403,          /* MOD_ASSIGNMENT  */
    DISJ = 404,                    /* DISJ  */
    CONJ = 405,                    /* CONJ  */
    EQEQ = 406,                    /* EQEQ  */
    EQEQEQ = 407,                  /* EQEQEQ  */
    EXCL_EQ = 408,                 /* EXCL_EQ  */
    EXCL_EQEQ = 409,               /* EXCL_EQEQ  */
    LANGLE = 410,                  /* LANGLE  */
    RANGLE = 411,                  /* RANGLE  */
    LE = 412,                      /* LE  */
    GE = 413,                      /* GE  */
    IN = 414,                      /* IN  */
    QUEST_NO_WS = 415,             /* QUEST_NO_WS  */
    RANGE = 416,                   /* RANGE  */
    ADD = 417,                     /* ADD  */
    SUB = 418,                     /* SUB  */
    MULT = 419,                    /* MULT  */
    DIV = 420,                     /* DIV  */
    MOD = 421,                     /* MOD  */
    EXCL_NO_WS = 422,              /* EXCL_NO_WS  */
    PREFIX = 423,                  /* PREFIX  */
    INCR = 424,                    /* INCR  */
    DECR = 425,                    /* DECR  */
    POSTFIX = 426                  /* POSTFIX  */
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
  YYSYMBOL_BREAK = 3,                      /* BREAK  */
  YYSYMBOL_CLASS = 4,                      /* CLASS  */
  YYSYMBOL_CONTINUE = 5,                   /* CONTINUE  */
  YYSYMBOL_DO = 6,                         /* DO  */
  YYSYMBOL_ELSE = 7,                       /* ELSE  */
  YYSYMBOL_ENUM = 8,                       /* ENUM  */
  YYSYMBOL_FILE_KEYWORD = 9,               /* FILE_KEYWORD  */
  YYSYMBOL_FOR = 10,                       /* FOR  */
  YYSYMBOL_FUN = 11,                       /* FUN  */
  YYSYMBOL_IF = 12,                        /* IF  */
  YYSYMBOL_IS = 13,                        /* IS  */
  YYSYMBOL_NOT_IN = 14,                    /* NOT_IN  */
  YYSYMBOL_NOT_IS = 15,                    /* NOT_IS  */
  YYSYMBOL_PRIVATE = 16,                   /* PRIVATE  */
  YYSYMBOL_PUBLIC = 17,                    /* PUBLIC  */
  YYSYMBOL_RETURN = 18,                    /* RETURN  */
  YYSYMBOL_THIS = 19,                      /* THIS  */
  YYSYMBOL_TYPEOF = 20,                    /* TYPEOF  */
  YYSYMBOL_VAL = 21,                       /* VAL  */
  YYSYMBOL_VAR = 22,                       /* VAR  */
  YYSYMBOL_WHEN = 23,                      /* WHEN  */
  YYSYMBOL_WHILE = 24,                     /* WHILE  */
  YYSYMBOL_COLON = 25,                     /* COLON  */
  YYSYMBOL_SEMICOLON = 26,                 /* SEMICOLON  */
  YYSYMBOL_DOT = 27,                       /* DOT  */
  YYSYMBOL_COMMA = 28,                     /* COMMA  */
  YYSYMBOL_LPAREN = 29,                    /* LPAREN  */
  YYSYMBOL_RPAREN = 30,                    /* RPAREN  */
  YYSYMBOL_LSQUARE = 31,                   /* LSQUARE  */
  YYSYMBOL_RSQUARE = 32,                   /* RSQUARE  */
  YYSYMBOL_LCURL = 33,                     /* LCURL  */
  YYSYMBOL_RCURL = 34,                     /* RCURL  */
  YYSYMBOL_QUEST_WS = 35,                  /* QUEST_WS  */
  YYSYMBOL_ARROW = 36,                     /* ARROW  */
  YYSYMBOL_ShebangLine = 37,               /* ShebangLine  */
  YYSYMBOL_DelimitedComment = 38,          /* DelimitedComment  */
  YYSYMBOL_DelimitedCommentInProgress = 39, /* DelimitedCommentInProgress  */
  YYSYMBOL_LineComment = 40,               /* LineComment  */
  YYSYMBOL_WS = 41,                        /* WS  */
  YYSYMBOL_NL = 42,                        /* NL  */
  YYSYMBOL_RealLiteral = 43,               /* RealLiteral  */
  YYSYMBOL_IntegerLiteral = 44,            /* IntegerLiteral  */
  YYSYMBOL_HexLiteral = 45,                /* HexLiteral  */
  YYSYMBOL_BinLiteral = 46,                /* BinLiteral  */
  YYSYMBOL_BooleanLiteral = 47,            /* BooleanLiteral  */
  YYSYMBOL_NullLiteral = 48,               /* NullLiteral  */
  YYSYMBOL_CharacterLiteral = 49,          /* CharacterLiteral  */
  YYSYMBOL_IDENTIFIER = 50,                /* IDENTIFIER  */
  YYSYMBOL_QUOTE_OPEN = 51,                /* QUOTE_OPEN  */
  YYSYMBOL_QUOTE_CLOSE = 52,               /* QUOTE_CLOSE  */
  YYSYMBOL_TRIPLE_QUOTE_OPEN = 53,         /* TRIPLE_QUOTE_OPEN  */
  YYSYMBOL_TRIPLE_QUOTE_CLOSE = 54,        /* TRIPLE_QUOTE_CLOSE  */
  YYSYMBOL_LineStrText = 55,               /* LineStrText  */
  YYSYMBOL_LineStrEscapedChar = 56,        /* LineStrEscapedChar  */
  YYSYMBOL_MultiLineStrQuote = 57,         /* MultiLineStrQuote  */
  YYSYMBOL_MultiLineStrText = 58,          /* MultiLineStrText  */
  YYSYMBOL_KO_THRESHOLD = 59,              /* KO_THRESHOLD  */
  YYSYMBOL_ABSTRACT = 60,                  /* ABSTRACT  */
  YYSYMBOL_ACTUAL = 61,                    /* ACTUAL  */
  YYSYMBOL_ANNOTATION = 62,                /* ANNOTATION  */
  YYSYMBOL_AS = 63,                        /* AS  */
  YYSYMBOL_AS_SAFE = 64,                   /* AS_SAFE  */
  YYSYMBOL_BREAK_AT = 65,                  /* BREAK_AT  */
  YYSYMBOL_BY = 66,                        /* BY  */
  YYSYMBOL_CATCH = 67,                     /* CATCH  */
  YYSYMBOL_COMPANION = 68,                 /* COMPANION  */
  YYSYMBOL_CONST = 69,                     /* CONST  */
  YYSYMBOL_CONTINUE_AT = 70,               /* CONTINUE_AT  */
  YYSYMBOL_CROSSINLINE = 71,               /* CROSSINLINE  */
  YYSYMBOL_DATA = 72,                      /* DATA  */
  YYSYMBOL_DELEGATE = 73,                  /* DELEGATE  */
  YYSYMBOL_DYNAMIC = 74,                   /* DYNAMIC  */
  YYSYMBOL_EXPECT = 75,                    /* EXPECT  */
  YYSYMBOL_EXTERNAL = 76,                  /* EXTERNAL  */
  YYSYMBOL_FIELD = 77,                     /* FIELD  */
  YYSYMBOL_FINAL = 78,                     /* FINAL  */
  YYSYMBOL_FINALLY = 79,                   /* FINALLY  */
  YYSYMBOL_GET = 80,                       /* GET  */
  YYSYMBOL_IMPORT = 81,                    /* IMPORT  */
  YYSYMBOL_INIT = 82,                      /* INIT  */
  YYSYMBOL_INLINE = 83,                    /* INLINE  */
  YYSYMBOL_INFIX = 84,                     /* INFIX  */
  YYSYMBOL_INNER = 85,                     /* INNER  */
  YYSYMBOL_INTERFACE = 86,                 /* INTERFACE  */
  YYSYMBOL_INTERNAL = 87,                  /* INTERNAL  */
  YYSYMBOL_LATEINIT = 88,                  /* LATEINIT  */
  YYSYMBOL_OBJECT = 89,                    /* OBJECT  */
  YYSYMBOL_OPEN = 90,                      /* OPEN  */
  YYSYMBOL_OPERATOR = 91,                  /* OPERATOR  */
  YYSYMBOL_OUT = 92,                       /* OUT  */
  YYSYMBOL_OVERRIDE = 93,                  /* OVERRIDE  */
  YYSYMBOL_NOINLINE = 94,                  /* NOINLINE  */
  YYSYMBOL_PARAM = 95,                     /* PARAM  */
  YYSYMBOL_PROTECTED = 96,                 /* PROTECTED  */
  YYSYMBOL_RECEIVER = 97,                  /* RECEIVER  */
  YYSYMBOL_REIFIED = 98,                   /* REIFIED  */
  YYSYMBOL_RETURN_AT = 99,                 /* RETURN_AT  */
  YYSYMBOL_PROPERTY = 100,                 /* PROPERTY  */
  YYSYMBOL_SEALED = 101,                   /* SEALED  */
  YYSYMBOL_SET = 102,                      /* SET  */
  YYSYMBOL_SETPARAM = 103,                 /* SETPARAM  */
  YYSYMBOL_SUPER = 104,                    /* SUPER  */
  YYSYMBOL_SUPER_AT = 105,                 /* SUPER_AT  */
  YYSYMBOL_SUSPEND = 106,                  /* SUSPEND  */
  YYSYMBOL_TAILREC = 107,                  /* TAILREC  */
  YYSYMBOL_THIS_AT = 108,                  /* THIS_AT  */
  YYSYMBOL_THROW = 109,                    /* THROW  */
  YYSYMBOL_TRY = 110,                      /* TRY  */
  YYSYMBOL_TYPE_ALIAS = 111,               /* TYPE_ALIAS  */
  YYSYMBOL_VALUE = 112,                    /* VALUE  */
  YYSYMBOL_VARARG = 113,                   /* VARARG  */
  YYSYMBOL_WHERE = 114,                    /* WHERE  */
  YYSYMBOL_EXCL_WS = 115,                  /* EXCL_WS  */
  YYSYMBOL_COLONCOLON = 116,               /* COLONCOLON  */
  YYSYMBOL_DOUBLE_SEMICOLON = 117,         /* DOUBLE_SEMICOLON  */
  YYSYMBOL_DOUBLE_ARROW = 118,             /* DOUBLE_ARROW  */
  YYSYMBOL_HASH = 119,                     /* HASH  */
  YYSYMBOL_AT_NO_WS = 120,                 /* AT_NO_WS  */
  YYSYMBOL_AT_POST_WS = 121,               /* AT_POST_WS  */
  YYSYMBOL_AT_PRE_WS = 122,                /* AT_PRE_WS  */
  YYSYMBOL_AT_BOTH_WS = 123,               /* AT_BOTH_WS  */
  YYSYMBOL_SINGLE_QUOTE = 124,             /* SINGLE_QUOTE  */
  YYSYMBOL_RESERVED = 125,                 /* RESERVED  */
  YYSYMBOL_UnsignedLiteral = 126,          /* UnsignedLiteral  */
  YYSYMBOL_LongLiteral = 127,              /* LongLiteral  */
  YYSYMBOL_UnicodeChar = 128,              /* UnicodeChar  */
  YYSYMBOL_LineStrRef = 129,               /* LineStrRef  */
  YYSYMBOL_LineStrExprStart = 130,         /* LineStrExprStart  */
  YYSYMBOL_MultiLineStrRef = 131,          /* MultiLineStrRef  */
  YYSYMBOL_MultiLineStrExprStart = 132,    /* MultiLineStrExprStart  */
  YYSYMBOL_ERROR_THRESHOLD = 133,          /* ERROR_THRESHOLD  */
  YYSYMBOL_BAD_NUMBER_ERROR = 134,         /* BAD_NUMBER_ERROR  */
  YYSYMBOL_BAD_CHAR_ERROR = 135,           /* BAD_CHAR_ERROR  */
  YYSYMBOL_BAD_ESCAPE_ERROR = 136,         /* BAD_ESCAPE_ERROR  */
  YYSYMBOL_UNFINISHED_STRING_ERROR = 137,  /* UNFINISHED_STRING_ERROR  */
  YYSYMBOL_UNFINISHED_MULTILINE_STRING_ERROR = 138, /* UNFINISHED_MULTILINE_STRING_ERROR  */
  YYSYMBOL_UNFINISHED_COMMENT_ERROR = 139, /* UNFINISHED_COMMENT_ERROR  */
  YYSYMBOL_MULTILINE_COMMENT_ERROR = 140,  /* MULTILINE_COMMENT_ERROR  */
  YYSYMBOL_MEMORY_ERROR = 141,             /* MEMORY_ERROR  */
  YYSYMBOL_LEXICAL_ERROR = 142,            /* LEXICAL_ERROR  */
  YYSYMBOL_ASSIGNMENT = 143,               /* ASSIGNMENT  */
  YYSYMBOL_MULT_ASSIGNMENT = 144,          /* MULT_ASSIGNMENT  */
  YYSYMBOL_DIV_ASSIGNMENT = 145,           /* DIV_ASSIGNMENT  */
  YYSYMBOL_ADD_ASSIGNMENT = 146,           /* ADD_ASSIGNMENT  */
  YYSYMBOL_SUB_ASSIGNMENT = 147,           /* SUB_ASSIGNMENT  */
  YYSYMBOL_MOD_ASSIGNMENT = 148,           /* MOD_ASSIGNMENT  */
  YYSYMBOL_DISJ = 149,                     /* DISJ  */
  YYSYMBOL_CONJ = 150,                     /* CONJ  */
  YYSYMBOL_EQEQ = 151,                     /* EQEQ  */
  YYSYMBOL_EQEQEQ = 152,                   /* EQEQEQ  */
  YYSYMBOL_EXCL_EQ = 153,                  /* EXCL_EQ  */
  YYSYMBOL_EXCL_EQEQ = 154,                /* EXCL_EQEQ  */
  YYSYMBOL_LANGLE = 155,                   /* LANGLE  */
  YYSYMBOL_RANGLE = 156,                   /* RANGLE  */
  YYSYMBOL_LE = 157,                       /* LE  */
  YYSYMBOL_GE = 158,                       /* GE  */
  YYSYMBOL_IN = 159,                       /* IN  */
  YYSYMBOL_QUEST_NO_WS = 160,              /* QUEST_NO_WS  */
  YYSYMBOL_RANGE = 161,                    /* RANGE  */
  YYSYMBOL_ADD = 162,                      /* ADD  */
  YYSYMBOL_SUB = 163,                      /* SUB  */
  YYSYMBOL_MULT = 164,                     /* MULT  */
  YYSYMBOL_DIV = 165,                      /* DIV  */
  YYSYMBOL_MOD = 166,                      /* MOD  */
  YYSYMBOL_EXCL_NO_WS = 167,               /* EXCL_NO_WS  */
  YYSYMBOL_PREFIX = 168,                   /* PREFIX  */
  YYSYMBOL_INCR = 169,                     /* INCR  */
  YYSYMBOL_DECR = 170,                     /* DECR  */
  YYSYMBOL_POSTFIX = 171,                  /* POSTFIX  */
  YYSYMBOL_YYACCEPT = 172,                 /* $accept  */
  YYSYMBOL_start = 173,                    /* start  */
  YYSYMBOL_kotlinFile = 174,               /* kotlinFile  */
  YYSYMBOL_script = 175,                   /* script  */
  YYSYMBOL_importHeaders = 176,            /* importHeaders  */
  YYSYMBOL_importHeader = 177,             /* importHeader  */
  YYSYMBOL_importStatement = 178,          /* importStatement  */
  YYSYMBOL_scriptStatements = 179,         /* scriptStatements  */
  YYSYMBOL_topLevelObjects = 180,          /* topLevelObjects  */
  YYSYMBOL_topLevelObject = 181,           /* topLevelObject  */
  YYSYMBOL_topLevelDeclaration = 182,      /* topLevelDeclaration  */
  YYSYMBOL_declaration = 183,              /* declaration  */
  YYSYMBOL_classDeclaration = 184,         /* classDeclaration  */
  YYSYMBOL_classDeclarationHeader = 185,   /* classDeclarationHeader  */
  YYSYMBOL_classDeclarationName = 186,     /* classDeclarationName  */
  YYSYMBOL_newLines = 187,                 /* newLines  */
  YYSYMBOL_primaryConstructor = 188,       /* primaryConstructor  */
  YYSYMBOL_classBody = 189,                /* classBody  */
  YYSYMBOL_classParameters = 190,          /* classParameters  */
  YYSYMBOL_classParametersInner = 191,     /* classParametersInner  */
  YYSYMBOL_classParameterList = 192,       /* classParameterList  */
  YYSYMBOL_classParameter = 193,           /* classParameter  */
  YYSYMBOL_varDeclOrDef = 194,             /* varDeclOrDef  */
  YYSYMBOL_classMemberDeclarations = 195,  /* classMemberDeclarations  */
  YYSYMBOL_classMemberDeclaration = 196,   /* classMemberDeclaration  */
  YYSYMBOL_functionValueParameters = 197,  /* functionValueParameters  */
  YYSYMBOL_functionValueParametersInner = 198, /* functionValueParametersInner  */
  YYSYMBOL_functionValueParamList = 199,   /* functionValueParamList  */
  YYSYMBOL_functionValueParameter = 200,   /* functionValueParameter  */
  YYSYMBOL_functionDeclaration = 201,      /* functionDeclaration  */
  YYSYMBOL_functionHeader = 202,           /* functionHeader  */
  YYSYMBOL_functionHeaderNoReturn = 203,   /* functionHeaderNoReturn  */
  YYSYMBOL_typeSpecifier = 204,            /* typeSpecifier  */
  YYSYMBOL_functionBody = 205,             /* functionBody  */
  YYSYMBOL_anyVariableDeclaration = 206,   /* anyVariableDeclaration  */
  YYSYMBOL_variableDeclaration = 207,      /* variableDeclaration  */
  YYSYMBOL_multiVariableDeclaration = 208, /* multiVariableDeclaration  */
  YYSYMBOL_multiVarDecInner = 209,         /* multiVarDecInner  */
  YYSYMBOL_varDecList = 210,               /* varDecList  */
  YYSYMBOL_propertyDeclaration = 211,      /* propertyDeclaration  */
  YYSYMBOL_propertyDeclarationNoSemi = 212, /* propertyDeclarationNoSemi  */
  YYSYMBOL_propertyVarDec = 213,           /* propertyVarDec  */
  YYSYMBOL_constPropertyDeclaration = 214, /* constPropertyDeclaration  */
  YYSYMBOL_constPropertyDecNoSemi = 215,   /* constPropertyDecNoSemi  */
  YYSYMBOL_assignmentExpression = 216,     /* assignmentExpression  */
  YYSYMBOL_valOrVar = 217,                 /* valOrVar  */
  YYSYMBOL_parameter = 218,                /* parameter  */
  YYSYMBOL_type = 219,                     /* type  */
  YYSYMBOL_typeReference = 220,            /* typeReference  */
  YYSYMBOL_nullableType = 221,             /* nullableType  */
  YYSYMBOL_typeRefOrParenType = 222,       /* typeRefOrParenType  */
  YYSYMBOL_quests = 223,                   /* quests  */
  YYSYMBOL_quest = 224,                    /* quest  */
  YYSYMBOL_userType = 225,                 /* userType  */
  YYSYMBOL_statements = 226,               /* statements  */
  YYSYMBOL_statementList = 227,            /* statementList  */
  YYSYMBOL_statement = 228,                /* statement  */
  YYSYMBOL_controlStructureBody = 229,     /* controlStructureBody  */
  YYSYMBOL_block = 230,                    /* block  */
  YYSYMBOL_loopStatement = 231,            /* loopStatement  */
  YYSYMBOL_forStatement = 232,             /* forStatement  */
  YYSYMBOL_forHeader = 233,                /* forHeader  */
  YYSYMBOL_whileStatement = 234,           /* whileStatement  */
  YYSYMBOL_whileHeader = 235,              /* whileHeader  */
  YYSYMBOL_controlStructureBodyOrSemi = 236, /* controlStructureBodyOrSemi  */
  YYSYMBOL_doWhileStatement = 237,         /* doWhileStatement  */
  YYSYMBOL_assignment = 238,               /* assignment  */
  YYSYMBOL_semi = 239,                     /* semi  */
  YYSYMBOL_semis = 240,                    /* semis  */
  YYSYMBOL_expression = 241,               /* expression  */
  YYSYMBOL_anyNLOperator = 242,            /* anyNLOperator  */
  YYSYMBOL_oneNLOperator = 243,            /* oneNLOperator  */
  YYSYMBOL_prefixUnaryExpression = 244,    /* prefixUnaryExpression  */
  YYSYMBOL_postfixUnaryExpression = 245,   /* postfixUnaryExpression  */
  YYSYMBOL_rangeOperator = 246,            /* rangeOperator  */
  YYSYMBOL_unaryPrefix = 247,              /* unaryPrefix  */
  YYSYMBOL_unaryPostfix = 248,             /* unaryPostfix  */
  YYSYMBOL_directlyAssignableExpression = 249, /* directlyAssignableExpression  */
  YYSYMBOL_parenthesizedDirectlyAssignableExpression = 250, /* parenthesizedDirectlyAssignableExpression  */
  YYSYMBOL_assignableSuffix = 251,         /* assignableSuffix  */
  YYSYMBOL_indexingSuffix = 252,           /* indexingSuffix  */
  YYSYMBOL_navigationSuffix = 253,         /* navigationSuffix  */
  YYSYMBOL_navSuffixSuffix = 254,          /* navSuffixSuffix  */
  YYSYMBOL_callSuffix = 255,               /* callSuffix  */
  YYSYMBOL_valueArguments = 256,           /* valueArguments  */
  YYSYMBOL_valueArgumentsInner = 257,      /* valueArgumentsInner  */
  YYSYMBOL_valueArgList = 258,             /* valueArgList  */
  YYSYMBOL_valueArgument = 259,            /* valueArgument  */
  YYSYMBOL_valueArgumentInner = 260,       /* valueArgumentInner  */
  YYSYMBOL_assignmentVar = 261,            /* assignmentVar  */
  YYSYMBOL_primaryExpression = 262,        /* primaryExpression  */
  YYSYMBOL_parenthesizedExpression = 263,  /* parenthesizedExpression  */
  YYSYMBOL_collectionLiteral = 264,        /* collectionLiteral  */
  YYSYMBOL_literalConstant = 265,          /* literalConstant  */
  YYSYMBOL_stringLiteral = 266,            /* stringLiteral  */
  YYSYMBOL_lineStringLiteral = 267,        /* lineStringLiteral  */
  YYSYMBOL_lineStringContents = 268,       /* lineStringContents  */
  YYSYMBOL_multiLineStringLiteral = 269,   /* multiLineStringLiteral  */
  YYSYMBOL_multilineStringContents = 270,  /* multilineStringContents  */
  YYSYMBOL_lineStringContent = 271,        /* lineStringContent  */
  YYSYMBOL_multiLineStringContent = 272,   /* multiLineStringContent  */
  YYSYMBOL_ifExpression = 273,             /* ifExpression  */
  YYSYMBOL_ifHeader = 274,                 /* ifHeader  */
  YYSYMBOL_ifBody = 275,                   /* ifBody  */
  YYSYMBOL_elseSetup = 276,                /* elseSetup  */
  YYSYMBOL_preElseSetup = 277,             /* preElseSetup  */
  YYSYMBOL_whenSubject = 278,              /* whenSubject  */
  YYSYMBOL_whenSubjectDec = 279,           /* whenSubjectDec  */
  YYSYMBOL_whenExpression = 280,           /* whenExpression  */
  YYSYMBOL_whenBody = 281,                 /* whenBody  */
  YYSYMBOL_whenHeader = 282,               /* whenHeader  */
  YYSYMBOL_whenEntries = 283,              /* whenEntries  */
  YYSYMBOL_whenEntry = 284,                /* whenEntry  */
  YYSYMBOL_whenEntryResult = 285,          /* whenEntryResult  */
  YYSYMBOL_whenConditions = 286,           /* whenConditions  */
  YYSYMBOL_whenCondition = 287,            /* whenCondition  */
  YYSYMBOL_rangeTest = 288,                /* rangeTest  */
  YYSYMBOL_jumpExpression = 289,           /* jumpExpression  */
  YYSYMBOL_assignmentAndOperator = 290,    /* assignmentAndOperator  */
  YYSYMBOL_equalityOperator = 291,         /* equalityOperator  */
  YYSYMBOL_comparisonOperator = 292,       /* comparisonOperator  */
  YYSYMBOL_additiveOperator = 293,         /* additiveOperator  */
  YYSYMBOL_multiplicativeOperator = 294,   /* multiplicativeOperator  */
  YYSYMBOL_prefixUnaryOperator = 295,      /* prefixUnaryOperator  */
  YYSYMBOL_postfixUnaryOperator = 296,     /* postfixUnaryOperator  */
  YYSYMBOL_excl = 297,                     /* excl  */
  YYSYMBOL_memberAccessOperator = 298,     /* memberAccessOperator  */
  YYSYMBOL_safeNav = 299,                  /* safeNav  */
  YYSYMBOL_constModifier = 300,            /* constModifier  */
  YYSYMBOL_simpleIdentifier = 301,         /* simpleIdentifier  */
  YYSYMBOL_identifier = 302                /* identifier  */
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
#define YYFINAL  127
/* YYLAST -- Last index in YYTABLE.  */
#define YYLAST   3233

/* YYNTOKENS -- Number of terminals.  */
#define YYNTOKENS  172
/* YYNNTS -- Number of nonterminals.  */
#define YYNNTS  131
/* YYNRULES -- Number of rules.  */
#define YYNRULES  399
/* YYNSTATES -- Number of states.  */
#define YYNSTATES  622

/* YYMAXUTOK -- Last valid token kind.  */
#define YYMAXUTOK   426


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
     165,   166,   167,   168,   169,   170,   171
};

#if YYDEBUG
/* YYRLINE[YYN] -- Source line where rule number YYN was defined.  */
static const yytype_int16 yyrline[] =
{
       0,   168,   168,   169,   170,   171,   174,   175,   178,   179,
     182,   183,   186,   187,   190,   191,   194,   195,   198,   199,
     202,   203,   206,   207,   210,   211,   212,   215,   216,   217,
     220,   221,   222,   225,   226,   229,   230,   233,   236,   237,
     238,   241,   242,   243,   244,   245,   246,   249,   250,   251,
     254,   255,   256,   257,   258,   261,   262,   263,   264,   267,
     268,   269,   272,   273,   276,   279,   280,   281,   282,   283,
     284,   287,   288,   289,   292,   293,   296,   297,   298,   301,
     302,   303,   306,   307,   308,   311,   312,   313,   314,   317,
     318,   321,   322,   325,   326,   329,   330,   333,   334,   335,
     336,   337,   338,   341,   342,   343,   346,   347,   350,   351,
     352,   353,   354,   355,   358,   359,   362,   363,   364,   367,
     368,   369,   370,   371,   372,   375,   376,   377,   378,   381,
     382,   385,   386,   389,   390,   393,   394,   397,   400,   401,
     404,   405,   408,   409,   412,   413,   416,   417,   418,   419,
     420,   423,   424,   427,   428,   431,   432,   433,   434,   437,
     438,   441,   442,   443,   444,   445,   446,   449,   450,   451,
     454,   455,   456,   457,   460,   461,   464,   465,   468,   469,
     472,   473,   476,   477,   478,   479,   480,   481,   484,   485,
     486,   487,   490,   491,   492,   495,   496,   497,   498,   501,
     502,   503,   504,   505,   506,   509,   510,   513,   514,   515,
     516,   517,   518,   519,   522,   523,   526,   527,   530,   531,
     534,   535,   538,   539,   540,   543,   544,   545,   548,   549,
     550,   551,   554,   555,   560,   561,   564,   565,   568,   569,
     570,   573,   576,   577,   578,   579,   580,   581,   584,   585,
     586,   589,   590,   593,   594,   595,   596,   597,   598,   601,
     602,   603,   606,   607,   608,   609,   612,   613,   614,   615,
     616,   617,   618,   619,   620,   623,   624,   625,   626,   631,
     632,   648,   649,   650,   651,   652,   653,   654,   657,   658,
     661,   662,   665,   666,   669,   670,   673,   674,   677,   678,
     681,   684,   685,   688,   689,   692,   693,   694,   697,   698,
     699,   700,   703,   704,   705,   706,   707,   711,   712,   713,
     714,   715,   718,   719,   720,   721,   724,   725,   728,   729,
     730,   731,   732,   733,   736,   737,   738,   741,   742,   743,
     746,   747,   748,   749,   750,   751,   754,   755,   756,   757,
     760,   761,   762,   763,   764,   767,   768,   771,   772,   775,
     776,   777,   778,   781,   782,   783,   784,   785,   788,   789,
     790,   791,   794,   795,   796,   797,   800,   801,   804,   805,
     806,   809,   810,   811,   814,   815,   816,   819,   820,   823,
     824,   825,   826,   829,   832,   833,   836,   839,   840,   841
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
  "\"end of file\"", "error", "\"invalid token\"", "BREAK", "CLASS",
  "CONTINUE", "DO", "ELSE", "ENUM", "FILE_KEYWORD", "FOR", "FUN", "IF",
  "IS", "NOT_IN", "NOT_IS", "PRIVATE", "PUBLIC", "RETURN", "THIS",
  "TYPEOF", "VAL", "VAR", "WHEN", "WHILE", "COLON", "SEMICOLON", "DOT",
  "COMMA", "LPAREN", "RPAREN", "LSQUARE", "RSQUARE", "LCURL", "RCURL",
  "QUEST_WS", "ARROW", "ShebangLine", "DelimitedComment",
  "DelimitedCommentInProgress", "LineComment", "WS", "NL", "RealLiteral",
  "IntegerLiteral", "HexLiteral", "BinLiteral", "BooleanLiteral",
  "NullLiteral", "CharacterLiteral", "IDENTIFIER", "QUOTE_OPEN",
  "QUOTE_CLOSE", "TRIPLE_QUOTE_OPEN", "TRIPLE_QUOTE_CLOSE", "LineStrText",
  "LineStrEscapedChar", "MultiLineStrQuote", "MultiLineStrText",
  "KO_THRESHOLD", "ABSTRACT", "ACTUAL", "ANNOTATION", "AS", "AS_SAFE",
  "BREAK_AT", "BY", "CATCH", "COMPANION", "CONST", "CONTINUE_AT",
  "CROSSINLINE", "DATA", "DELEGATE", "DYNAMIC", "EXPECT", "EXTERNAL",
  "FIELD", "FINAL", "FINALLY", "GET", "IMPORT", "INIT", "INLINE", "INFIX",
  "INNER", "INTERFACE", "INTERNAL", "LATEINIT", "OBJECT", "OPEN",
  "OPERATOR", "OUT", "OVERRIDE", "NOINLINE", "PARAM", "PROTECTED",
  "RECEIVER", "REIFIED", "RETURN_AT", "PROPERTY", "SEALED", "SET",
  "SETPARAM", "SUPER", "SUPER_AT", "SUSPEND", "TAILREC", "THIS_AT",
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
  "classDeclarationName", "newLines", "primaryConstructor", "classBody",
  "classParameters", "classParametersInner", "classParameterList",
  "classParameter", "varDeclOrDef", "classMemberDeclarations",
  "classMemberDeclaration", "functionValueParameters",
  "functionValueParametersInner", "functionValueParamList",
  "functionValueParameter", "functionDeclaration", "functionHeader",
  "functionHeaderNoReturn", "typeSpecifier", "functionBody",
  "anyVariableDeclaration", "variableDeclaration",
  "multiVariableDeclaration", "multiVarDecInner", "varDecList",
  "propertyDeclaration", "propertyDeclarationNoSemi", "propertyVarDec",
  "constPropertyDeclaration", "constPropertyDecNoSemi",
  "assignmentExpression", "valOrVar", "parameter", "type", "typeReference",
  "nullableType", "typeRefOrParenType", "quests", "quest", "userType",
  "statements", "statementList", "statement", "controlStructureBody",
  "block", "loopStatement", "forStatement", "forHeader", "whileStatement",
  "whileHeader", "controlStructureBodyOrSemi", "doWhileStatement",
  "assignment", "semi", "semis", "expression", "anyNLOperator",
  "oneNLOperator", "prefixUnaryExpression", "postfixUnaryExpression",
  "rangeOperator", "unaryPrefix", "unaryPostfix",
  "directlyAssignableExpression",
  "parenthesizedDirectlyAssignableExpression", "assignableSuffix",
  "indexingSuffix", "navigationSuffix", "navSuffixSuffix", "callSuffix",
  "valueArguments", "valueArgumentsInner", "valueArgList", "valueArgument",
  "valueArgumentInner", "assignmentVar", "primaryExpression",
  "parenthesizedExpression", "collectionLiteral", "literalConstant",
  "stringLiteral", "lineStringLiteral", "lineStringContents",
  "multiLineStringLiteral", "multilineStringContents", "lineStringContent",
  "multiLineStringContent", "ifExpression", "ifHeader", "ifBody",
  "elseSetup", "preElseSetup", "whenSubject", "whenSubjectDec",
  "whenExpression", "whenBody", "whenHeader", "whenEntries", "whenEntry",
  "whenEntryResult", "whenConditions", "whenCondition", "rangeTest",
  "jumpExpression", "assignmentAndOperator", "equalityOperator",
  "comparisonOperator", "additiveOperator", "multiplicativeOperator",
  "prefixUnaryOperator", "postfixUnaryOperator", "excl",
  "memberAccessOperator", "safeNav", "constModifier", "simpleIdentifier",
  "identifier", YY_NULLPTR
};

static const char *
yysymbol_name (yysymbol_kind_t yysymbol)
{
  return yytname[yysymbol];
}
#endif

#define YYPACT_NINF (-412)

#define yypact_value_is_default(Yyn) \
  ((Yyn) == YYPACT_NINF)

#define YYTABLE_NINF (-227)

#define yytable_value_is_error(Yyn) \
  0

/* YYPACT[STATE-NUM] -- Index in YYTABLE of the portion describing
   STATE-NUM.  */
static const yytype_int16 yypact[] =
{
     798,  -412,  -412,    16,  -412,  1559,   425,    16,   471,  2864,
    -412,  -412,  -412,   472,   471,  2662,   169,  -412,  -412,  -412,
    -412,  -412,  -412,  -412,  -412,   572,   560,  -412,    14,  -412,
    -412,  -412,  -412,    28,  -412,  -412,  1144,  -412,   182,  1200,
     238,  -412,   214,  -412,  -412,   203,   474,  -412,    12,    78,
    -412,   241,  -412,   243,   173,   182,  -412,  -412,  1559,  -412,
    1453,  -412,  -412,   791,  -412,   348,  2864,   -68,  -412,  -412,
    -412,  -412,  -412,  -412,  -412,  -412,  -412,  1326,  -412,   564,
    -412,    65,  -412,    46,    19,  -412,   343,  -412,  1633,  -412,
    1686,  -412,    23,  -412,  1739,   173,   478,   343,   482,  2711,
     492,  -412,   791,   274,  -412,  2372,   493,  -412,   492,  -412,
    2766,   870,   274,   422,  -412,   545,  -412,  -412,  -412,   584,
    -412,  -412,  -412,   576,  -412,  -412,   260,  -412,  -412,  -412,
    1273,   313,  -412,  -412,    68,  -412,   182,  -412,  -412,  -412,
     280,   283,   339,  -412,   315,   567,  -412,    76,   494,  -412,
    -412,  2711,    13,  -412,  -412,  -412,   201,   192,  -412,    65,
     354,    65,   368,   162,   345,    -8,  -412,  -412,  -412,  -412,
      78,    68,  1686,  -412,  -412,  1506,  -412,  -412,  -412,  -412,
    -412,  -412,  -412,  -412,  -412,  -412,  -412,  -412,  -412,   112,
     -15,  -412,  -412,  -412,  -412,  -412,   -28,  2711,  2711,  -412,
    -412,  -412,  -412,  -412,  -412,  2219,   553,  -412,  -412,  -412,
    -412,  -412,   151,   -82,  -412,  -412,   -12,  -412,    66,  -412,
    -412,  -412,  -412,  2711,  -412,   176,  -412,  -412,  2711,  -412,
    -412,  1379,   373,  -412,  -412,  1453,    45,  1913,   568,  -412,
     205,   173,  -412,  -412,  -412,  -412,  1813,   394,   214,  -412,
      23,  1739,    36,  -412,   343,   109,   173,   482,   298,   498,
    -412,  2815,  -412,  -412,    16,    88,  2447,  2711,  -412,  -412,
    2793,   440,  -412,   -22,  -412,   500,  -412,  -412,  -412,  -412,
    -412,   -13,   318,  -412,  -412,  -412,    68,  -412,   374,  -412,
    -412,   317,  -412,  -412,  -412,   254,    65,   435,  -412,  -412,
      -8,    16,  -412,  2815,   791,  -412,   191,   355,  -412,  -412,
    -412,     1,   380,  -412,  -412,   205,    65,   205,    65,  -412,
     302,  -412,   501,   108,   436,  -412,  -412,     6,  -412,   192,
    -412,  -412,  -412,  -412,  -412,    65,  2815,   791,  2815,   791,
    -412,  -412,  2272,   791,   503,   250,  -412,  2711,   127,    30,
    -412,   562,  -412,  -412,  -412,  -412,  2815,   791,  -412,   270,
    -412,  -412,  -412,  2815,   791,  -412,  -412,   187,  -412,  -412,
     378,  1506,  -412,  -412,    50,    27,  -412,  2711,  1966,   791,
    2017,  -412,   444,  -412,  -412,  -412,   345,    -8,  -412,   437,
    -412,   513,  1864,    36,  -412,  -412,  -412,  2864,   196,   498,
    -412,  -412,   320,   507,   391,  -412,    -8,  -412,   565,    34,
    2711,  -412,  2815,  2842,  -412,    49,  -412,   509,  -412,  -412,
    -412,  -412,    14,  -412,   342,  -412,   565,   516,   396,  -412,
     522,   258,  -412,   409,     6,  -412,   565,  -412,   791,   291,
    -412,  -412,  -412,     9,    -3,  -412,    16,   403,   205,   205,
    -412,   524,  -412,   526,    16,   447,  -412,  -412,  2815,   791,
     791,  -412,  2425,   791,   531,  2711,  -412,   540,  2476,   463,
    2815,   791,  -412,    65,    40,  -412,   791,  -412,   791,  -412,
    -412,  -412,  -412,  -412,  1559,   375,  -412,  2815,   791,  -412,
    2066,  -412,  2119,  -412,  2533,   448,  -412,    -8,     6,  -412,
    -412,   574,  -412,  -412,  -412,  2889,  2864,  -412,  -412,   541,
    -412,   542,    14,   470,     6,  -412,    42,  -412,    44,  2815,
    2930,  2979,  -412,  -412,  -412,  -412,  -412,  -412,  -412,  -412,
     544,  -412,   268,  -412,   258,  -412,  -412,  -412,    -3,  -412,
     343,  -412,    16,  -412,   546,  -412,  -412,  -412,   791,   791,
    2711,  -412,   549,  2815,   791,  -412,  -412,  -412,   791,   205,
      65,  1686,   182,  -412,   791,  -412,  2170,  -412,  -412,  2613,
    -412,   614,  -412,     6,  -412,  -412,  -412,  -412,  3026,  -412,
     550,  -412,  -412,  -412,  -412,  -412,    47,  -412,  3067,  -412,
    -412,  -412,  -412,   268,  -412,  -412,   343,  -412,  -412,  2815,
     791,  -412,   791,   205,   182,    68,  -412,  -412,  2323,  -412,
    -412,  -412,  -412,  -412,  -412,  -412,  -412,  -412,   791,    68,
    -412,  -412
};

/* YYDEFACT[STATE-NUM] -- Default reduction number in state STATE-NUM.
   Performed when YYTABLE does not specify something else to do.  Zero
   means the default is an error.  */
static const yytype_int16 yydefact[] =
{
       0,     2,   362,     0,   361,     0,     0,     0,     0,   359,
     271,   131,   132,   336,     0,     0,     0,   286,   282,   283,
     284,   281,   287,   285,   396,     0,     0,   395,     0,   388,
     382,   381,   387,     0,     4,     5,     0,    10,    13,     0,
       0,    18,    21,    22,    24,    29,    32,    25,    81,    84,
      26,   113,    23,   124,     0,     0,   157,   167,   173,   168,
       0,   169,   156,   158,   204,   215,     0,     0,   227,   216,
     266,   270,   268,   269,   288,   289,   272,     0,   273,     0,
     274,   221,   383,     0,   267,    35,     0,    34,     0,   155,
       0,   160,     0,   159,   187,     0,     0,     0,     0,     0,
       0,   304,   360,   215,   267,     0,     0,   335,     0,   179,
       0,     0,   215,     0,   280,     0,   291,   298,   299,     0,
     292,   295,   300,     0,   296,   397,    15,     1,     3,    11,
       0,     0,   192,   193,    12,     9,     0,     7,    19,    22,
     195,   196,     0,    20,     0,     0,    28,     0,     0,    31,
      37,     0,     0,    80,    92,    91,     0,     0,    83,   111,
     112,   122,   123,     0,     0,   118,    93,    94,   115,    96,
       0,    16,   172,   171,   181,     0,   180,   177,   205,   206,
     370,   371,   368,   369,   372,   373,   374,   375,   209,     0,
     218,   376,   377,   378,   379,   380,     0,     0,     0,   211,
     207,   208,   212,   213,   390,     0,     0,   365,   366,   363,
     364,   367,     0,     0,   384,   385,     0,   217,   224,   232,
     233,   223,   241,     0,   222,     0,   392,   214,     0,   311,
     181,     0,   180,   305,   302,     0,     0,     0,     0,   327,
     220,     0,   394,    36,    33,   166,     0,     0,   152,   153,
       0,   186,     0,   185,     0,     0,     0,     0,     0,     0,
      88,     0,   303,   224,     0,     0,     0,     0,   334,   178,
       0,     0,   278,     0,   231,     0,   279,   290,   293,   294,
     297,     0,     0,     8,     6,   194,    17,   198,   197,    40,
      64,     0,    63,    27,    46,     0,     0,     0,    50,    58,
      59,     0,    30,     0,   129,    79,     0,     0,    89,   140,
     136,   135,   137,   150,    82,   110,   109,   121,   120,   102,
       0,   106,     0,   105,    35,   114,    95,     0,   117,     0,
     134,   170,   176,   210,   219,     0,     0,   201,     0,   203,
     247,   261,     0,   258,     0,   250,   251,     0,   260,   267,
     235,     0,   393,   386,   389,   391,     0,   190,   240,     0,
     237,   239,   238,     0,   189,   310,   181,     0,   301,   313,
       0,     0,   307,   309,     0,     0,   333,     0,     0,   355,
       0,   337,     0,   350,   356,   326,     0,     0,   165,     0,
     164,     0,   151,     0,   183,   184,    95,     0,     0,     0,
      86,    70,     0,     0,    71,    74,    78,    87,     0,     0,
       0,   321,     0,     0,   276,     0,   229,     0,   277,   230,
      14,   398,     0,    38,     0,    45,     0,     0,    49,    57,
       0,    47,    44,     0,     0,    60,     0,    56,   130,     0,
      90,   145,   144,     0,   139,   142,     0,     0,   108,   119,
     101,     0,   100,     0,   104,     0,   116,   133,     0,   200,
     202,   246,     0,   255,     0,     0,   245,     0,   249,     0,
       0,   257,   259,   265,     0,   234,   191,   236,   188,   310,
     315,   312,   306,   308,     0,     0,   345,     0,   358,   332,
       0,   331,     0,   339,     0,     0,   343,     0,     0,   128,
     162,     0,   163,   154,   182,     0,     0,    85,    69,     0,
      68,     0,    72,     0,     0,    76,     0,   325,     0,     0,
       0,     0,   320,   275,   228,   399,    39,    62,    57,    42,
       0,    43,     0,    51,    48,    61,    55,   141,   138,   143,
       0,   149,     0,    98,     0,    99,   107,   103,   199,   255,
       0,   243,     0,     0,   254,   244,   252,   248,   256,   264,
     263,     0,   349,   344,   357,   329,     0,   330,   338,     0,
     351,     0,   342,     0,   126,   127,   161,   175,     0,    66,
       0,    67,    75,    73,    77,   323,     0,   324,     0,   318,
     319,    41,    53,     0,    52,   148,     0,   147,    97,     0,
     254,   242,   253,   262,   347,   348,   328,   353,     0,   341,
     352,   125,   174,    65,   322,   317,    54,   146,   253,   346,
     340,   354
};

/* YYPGOTO[NTERM-NUM].  */
static const yytype_int16 yypgoto[] =
{
    -412,  -412,  -412,  -412,  -412,   305,  -412,   330,   350,    33,
    -412,     2,  -412,  -412,  -412,   667,   264,   290,  -412,   160,
     204,  -400,  -282,  -412,    80,  -218,   100,  -412,    -6,  -412,
    -412,  -412,  -145,   398,   -88,   -25,  -412,   212,  -412,  -412,
    -412,   384,  -412,  -412,  -141,  -143,  -154,   222,  -412,  -412,
    -412,   120,  -367,  -412,   332,  -412,    17,     4,   -21,  -412,
    -412,  -412,  -412,    21,   -56,  -412,  -412,   -37,  -189,    -9,
    -193,  -412,   515,    35,  -412,  -412,  -412,    53,  -412,   499,
    -412,  -412,   246,  -412,  -412,   269,  -412,   144,  -319,  -412,
    -412,     8,  -412,  -412,  -412,  -412,  -412,  -412,  -412,   504,
     497,  -412,  -412,   400,  -412,  -412,   519,   357,  -412,   404,
    -412,   263,  -375,  -371,  -412,  -411,  -412,  -412,  -412,  -412,
    -412,  -412,  -412,  -412,  -412,   431,  -412,   430,  -412,   167,
    -412
};

/* YYDEFGOTO[NTERM-NUM].  */
static const yytype_int16 yydefgoto[] =
{
       0,    33,    34,    35,    36,    37,    38,    39,    40,    41,
      42,    89,    44,    45,    46,   196,   149,   146,   150,   296,
     297,   298,   299,   291,   292,   260,   403,   404,   405,    47,
      48,    49,   158,   153,   165,   300,   167,   322,   323,    50,
      51,   168,    52,    53,   154,    54,   169,   308,   309,   310,
     311,   444,   445,   312,   247,   248,    91,   176,    93,    56,
      57,    58,    59,    60,   177,    61,    62,   142,   143,    63,
     197,   198,    64,   103,   199,    66,   217,    67,    68,   218,
     219,   220,   360,   221,   222,   344,   345,   346,   347,   348,
      69,    70,    71,    72,    73,    74,   119,    75,   123,   120,
     124,    76,    77,   234,   235,   236,   107,   267,    78,   239,
      79,   380,   381,   486,   382,   383,   384,    80,   223,   200,
     201,   202,   203,    81,   224,    82,   225,   226,    83,   104,
     126
};

/* YYTABLE[YYPACT[STATE-NUM]] -- What to do in state STATE-NUM.  If
   positive, shift that token.  If negative, reduce the rule whose
   number is the opposite.  If YYTABLE_NINF, syntax error.  */
static const yytype_int16 yytable[] =
{
     102,   134,    43,   335,   301,   493,   111,   255,   418,    92,
     326,   496,   314,   429,   243,   354,   101,    55,   171,   437,
     243,   233,   109,   465,   328,   330,    94,   155,   127,   166,
     243,   533,   441,    29,    85,    65,   441,    24,    43,   400,
      65,   407,   139,    85,   441,    88,    88,    14,   243,  -226,
     112,   243,   373,    55,    85,   243,   136,   483,    85,   392,
      14,  -226,   173,   484,    24,    85,    24,   241,   113,    85,
     166,    65,    85,   138,    65,   228,    85,   539,   243,   523,
     335,   232,   243,   570,    85,    32,   243,    85,   242,   243,
     111,   243,   243,    65,   250,    65,   266,    11,    12,   286,
     396,   270,   424,   156,   406,   249,   294,    85,   262,   264,
     285,   251,    65,   253,   563,   493,   269,   568,    85,   332,
      85,   178,   179,    65,   572,    65,    24,   178,   179,    65,
     243,   155,   592,   139,   594,   151,   454,   333,   321,   166,
     334,   326,   304,   550,   528,   112,   290,   136,   212,   151,
      85,   420,   301,   387,   536,   151,   151,   442,   607,   435,
     610,   442,  -226,   271,   138,    65,   326,    84,   398,   442,
      87,   539,    84,   473,    98,   233,   331,   517,   352,   372,
     358,   507,    84,   560,   457,   585,   456,   587,   337,   339,
     614,   568,   319,   616,   479,   125,   343,   621,   178,   179,
     609,   114,   163,    84,    85,    99,    84,    65,   132,  -225,
      65,    85,    24,   480,   357,    85,   166,   156,    85,   364,
     306,   170,   335,    24,   133,    84,    24,    84,   379,   243,
     306,   166,   326,   361,   243,   232,   144,   620,   137,   409,
     140,    24,     3,    85,    84,    85,   499,   243,   406,     7,
     429,    24,   270,   244,   326,    84,   141,    84,   413,    11,
      12,    84,   170,   249,   257,   515,    65,   159,   397,   161,
      65,   394,   326,   395,   358,    11,    12,    84,   468,    11,
      12,    65,   326,    85,   425,    85,    65,   281,   301,    11,
      12,   472,    85,   535,   438,   321,   324,    84,   497,    99,
      85,   204,    85,   205,    24,   206,  -192,    27,    24,  -193,
     324,   429,   243,   284,   170,   482,    85,     3,    24,     3,
      24,   537,  -192,   313,     7,  -193,     7,   459,   401,   460,
     170,   170,   450,   463,    11,    12,    11,    12,   471,    84,
      85,   129,    84,   140,   324,   422,     3,   476,    24,   289,
     508,   423,    24,     7,   478,   506,   574,   575,   406,   141,
     243,   166,   243,    11,    12,   287,   130,   361,   488,   379,
      24,   379,   349,   584,   163,   204,   526,   205,   326,   206,
     316,   288,    27,   516,   306,   243,   131,   324,   505,   301,
      85,   301,   362,    24,   318,    24,   243,   243,    84,   369,
    -194,   520,    84,   521,   481,    24,    65,   446,   170,   503,
     243,   484,   302,    84,   504,    85,  -194,   243,    84,   512,
     243,   170,    85,   170,   431,   170,   290,    65,   390,   546,
     542,   170,   611,    85,   212,   293,    85,   534,    85,   326,
     -36,   213,   -36,   214,   215,   243,   -36,   -36,   421,   548,
     301,   243,   274,   549,    95,   427,   554,   -36,   -36,   343,
     -36,   558,   170,   431,    85,   432,   -36,    85,   170,   -36,
     416,   500,   494,   313,   313,   547,   571,    85,   564,    85,
     484,   379,    85,   379,   484,   379,    85,   170,   562,   243,
     243,   557,   207,   208,   209,   210,   211,   578,   583,   428,
      99,   105,   509,   147,   527,   243,   582,   256,   212,   349,
     588,   258,   243,    85,    85,   213,    85,   214,   215,    65,
     243,    99,   105,   147,    85,   605,   362,   258,   439,   440,
     419,   452,   451,   466,   243,   243,   243,   510,    84,   524,
     243,   600,   243,    85,   602,    85,   529,   502,   325,    85,
     305,   243,   531,   170,   543,   243,   545,   379,    85,    84,
     379,   551,   379,   538,   243,   604,    85,   619,   243,   170,
     555,   579,   581,    85,   591,   170,   598,   276,   389,   601,
     613,   227,   243,    85,   243,   350,   243,   243,   243,   525,
     618,   243,   243,   170,   475,    85,    65,   237,   170,   379,
     144,   237,   263,   170,   243,   477,    85,   324,   576,   243,
     243,   464,   556,   541,   121,    24,   243,     2,   122,     4,
     280,   170,   410,   278,   116,   268,     8,   117,   118,   349,
     279,   368,     9,    10,   122,   349,   277,    13,     0,   117,
     118,   490,   385,    99,   353,    16,   355,     0,     0,     0,
     484,    84,     0,     0,     0,     0,    85,    17,    18,    19,
      20,    21,    22,    23,    24,    25,     0,    26,     0,     0,
      86,     0,    90,    96,    97,   100,     0,     0,     0,   170,
     106,   108,   110,   115,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   170,
       0,   170,     0,     0,     0,     0,     0,   595,     0,   597,
       0,     0,   145,   148,     0,   152,   157,     0,   160,     0,
     162,   164,     0,     0,     0,   172,     0,   175,    84,    29,
       0,     0,   216,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   231,     0,   238,     0,   240,     0,
       0,     0,     0,     0,     0,   246,     0,     0,     0,   252,
     170,   175,   254,   617,     0,   259,   261,     0,     0,     0,
     216,     0,   265,   377,     0,     0,    30,    31,   273,   216,
     275,    32,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   282,     0,     0,     0,     0,     1,     0,
       0,     2,     3,     4,     5,     0,     0,     0,     6,     7,
       8,     0,     0,     0,   295,     0,     9,    10,   303,    11,
      12,    13,    14,   307,     0,     0,   315,    15,   317,    16,
     320,   254,   327,    85,     0,     0,     0,   329,     0,     0,
       0,    17,    18,    19,    20,    21,    22,    23,    24,    25,
       0,    26,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   336,   338,     0,    27,     0,     0,
       0,     0,   342,   351,     0,     0,     0,     0,     0,    28,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     356,     0,   359,     0,     0,   363,     0,     0,   367,   370,
     272,     0,   371,   374,   378,     0,     0,     0,   386,     0,
       0,     0,    85,    29,   391,     0,     0,   393,   175,     0,
       0,     0,     0,   254,   399,   402,     0,     0,     0,     0,
       0,   408,     0,     0,   412,     0,     0,   415,   417,     0,
     178,   179,   180,   181,   182,   183,   184,   185,   186,   187,
     188,   189,   190,   191,   192,   193,   194,   195,     0,     0,
      30,    31,   426,   430,   433,    32,     0,   434,   436,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   443,   447,
       0,     0,     0,   448,     0,   449,     0,   254,     0,   453,
     455,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   458,     0,     0,     0,     0,     0,     0,   462,
       0,   467,   469,     0,   470,     0,   474,     0,     0,   178,
     179,   180,   181,   182,   183,   184,   185,   186,   187,   188,
     189,   190,   191,   192,   193,   194,   195,     0,     0,     0,
       0,     0,   485,     0,   487,     0,     0,   492,     0,   495,
       0,     0,     0,   254,   498,     0,   501,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     511,   513,     0,   514,     0,   254,   518,   519,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   254,   530,   433,     0,     0,   532,     0,
       0,     0,     0,   254,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   540,     0,     0,     0,     0,   544,     0,
       0,   254,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   552,   553,     0,     0,   462,     0,     0,     0,     0,
     559,     0,     0,     0,   128,     0,     0,     2,     3,     4,
       5,   561,     0,     0,     6,     7,     8,   566,     0,     0,
       0,   569,     9,    10,   573,    11,    12,    13,    14,     0,
       0,     0,     0,    15,     0,    16,   580,     0,     0,     0,
       0,     0,     0,   586,     0,     0,     0,    17,    18,    19,
      20,    21,    22,    23,    24,    25,     0,    26,     0,   426,
     135,   593,     0,     2,     3,     4,     5,     0,     0,   596,
       6,     7,     8,    27,     0,     0,     0,   599,     9,    10,
       0,    11,    12,    13,    14,    28,     0,   603,     0,    15,
       0,    16,     0,     0,     0,     0,     0,     0,   608,     0,
       0,     0,     0,    17,    18,    19,    20,    21,    22,    23,
      24,    25,     0,    26,     0,     0,     0,     0,     0,    29,
     426,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   283,     0,     0,     2,     3,     4,     5,
       0,     0,     0,     6,     7,     8,     0,     0,     0,     0,
       0,     9,    10,     0,    11,    12,    13,    14,     0,     0,
       0,     0,    15,     0,    16,     0,    30,    31,     0,     0,
       0,    32,     0,     0,     0,    29,    17,    18,    19,    20,
      21,    22,    23,    24,    25,     0,    26,     0,     0,     2,
       3,     4,     5,   229,     0,     0,     6,     7,     8,     0,
       0,     0,     0,     0,     9,    10,     0,    11,    12,    13,
      14,     0,   230,     0,     0,    15,     0,    16,     0,    88,
       0,     0,    30,    31,     0,     0,     0,    32,    85,    17,
      18,    19,    20,    21,    22,    23,    24,    25,     0,    26,
       0,     0,     2,     3,     4,     5,   365,     0,    29,     6,
       7,     8,     0,     0,     0,     0,     0,     9,    10,     0,
      11,    12,    13,    14,     0,   366,     0,     0,    15,     0,
      16,     0,    88,     0,     0,     0,     0,     0,     0,     0,
       0,   324,    17,    18,    19,    20,    21,    22,    23,    24,
      25,     0,    26,     0,     0,    30,    31,     0,     0,     0,
      32,    29,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     2,     3,     4,     5,
       0,     0,     0,     6,     7,     8,     0,     0,     0,     0,
       0,     9,    10,     0,    11,    12,    13,    14,     0,   174,
       0,     0,    15,     0,    16,     0,    88,     0,    30,    31,
       0,     0,     0,    32,    29,    85,    17,    18,    19,    20,
      21,    22,    23,    24,    25,     0,    26,     0,     0,     2,
       3,     4,     5,     0,     0,     0,     6,     7,     8,     0,
       0,     0,     0,     0,     9,    10,     0,    11,    12,    13,
      14,     0,   174,     0,     0,    15,     0,    16,     0,    88,
       0,    30,    31,     0,     0,     0,    32,     0,   243,    17,
      18,    19,    20,    21,    22,    23,    24,    25,     0,    26,
       0,     0,     2,     3,     4,     5,     0,     0,    29,     6,
       7,     8,     0,     0,     0,     0,     0,     9,    10,     0,
      11,    12,    13,    14,     0,     0,     0,     0,    15,     0,
      16,     0,    88,     0,     0,     0,     0,     0,     0,     0,
       0,    85,    17,    18,    19,    20,    21,    22,    23,    24,
      25,     0,    26,     0,     0,    30,    31,     0,     0,     0,
      32,    29,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     2,     3,     4,     5,
       0,     0,     0,     6,     7,     8,     0,     0,     0,     0,
       0,     9,    10,     0,    11,    12,    13,    14,     0,     0,
       0,     0,    15,     0,    16,     0,     0,   245,    30,    31,
       0,     0,     0,    32,    29,    85,    17,    18,    19,    20,
      21,    22,    23,    24,    25,     0,    26,     0,     0,     2,
       3,     4,     5,     0,     0,     0,     6,     7,     8,     0,
       0,     0,     0,     0,     9,    10,     0,    11,    12,    13,
      14,     0,     0,     0,     0,    15,     0,    16,     0,    88,
       0,    30,    31,     0,     0,     0,    32,     0,   243,    17,
      18,    19,    20,    21,    22,    23,    24,    25,     0,    26,
       0,     0,     2,     3,     4,     5,     0,     0,    29,     6,
       7,     8,     0,     0,     0,     0,     0,     9,    10,     0,
      11,    12,    13,     0,     0,   174,     0,     0,    15,     0,
      16,     0,    88,     0,     0,     0,     0,     0,     0,     0,
       0,    85,    17,    18,    19,    20,    21,    22,    23,    24,
      25,     0,    26,     0,     0,    30,    31,     0,     0,     0,
      32,    29,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     2,     3,     4,     5,
       0,     0,     0,     6,     7,     8,     0,     0,     0,     0,
       0,     9,    10,     0,    11,    12,    13,    14,     0,     0,
       0,     0,    15,     0,    16,     0,     0,   388,    30,    31,
       0,     0,     0,    32,    29,   243,    17,    18,    19,    20,
      21,    22,    23,    24,    25,     0,    26,     2,     3,     4,
       5,     0,     0,     0,     6,     7,     8,     0,     0,     0,
       0,     0,     9,    10,     0,    11,    12,    13,    14,     0,
       0,     0,     0,    15,     0,    16,     0,     0,     0,     0,
       0,    30,    31,     0,     0,     0,    32,    17,    18,    19,
      20,    21,    22,    23,    24,    25,     2,    26,     4,     0,
     375,     0,     0,     0,     0,     8,     0,     0,    29,     0,
       0,     9,    10,     0,     0,     0,    13,     0,     0,     0,
       0,     0,    99,     0,    16,     0,     0,   376,     0,     0,
       0,     0,     0,     0,     0,    85,    17,    18,    19,    20,
      21,    22,    23,    24,    25,     0,    26,     0,     0,     2,
       0,     4,     0,   375,     0,    30,    31,     0,     8,    29,
      32,     0,     0,     0,     9,    10,     0,     0,     0,    13,
       0,     0,     0,     0,     0,    99,     0,    16,     0,     0,
     489,     0,     0,     0,     0,     0,     0,     0,   243,    17,
      18,    19,    20,    21,    22,    23,    24,    25,     0,    26,
       2,     0,     4,     0,   375,     0,    30,    31,    29,     8,
       0,    32,     0,     0,     0,     9,    10,     0,     0,     0,
      13,     0,     0,     0,     0,     0,    99,     0,    16,     0,
       0,   491,     0,     0,     0,     0,     0,     0,     0,    85,
      17,    18,    19,    20,    21,    22,    23,    24,    25,     2,
      26,     4,   377,   375,     0,    30,    31,     0,     8,     0,
      32,    29,     0,     0,     9,    10,     0,     0,     0,    13,
       0,     0,     0,     0,     0,    99,     0,    16,     0,     0,
     565,     0,     0,     0,     0,     0,     0,     0,    85,    17,
      18,    19,    20,    21,    22,    23,    24,    25,     0,    26,
       0,     0,     2,     0,     4,   377,   375,     0,    30,    31,
       0,     8,    29,    32,     0,     0,     0,     9,    10,     0,
       0,     0,    13,     0,     0,     0,     0,     0,    99,     0,
      16,     0,     0,   567,     0,     0,     0,     0,     0,     0,
       0,   243,    17,    18,    19,    20,    21,    22,    23,    24,
      25,     0,    26,     2,     0,     4,   377,   375,     0,    30,
      31,    29,     8,     0,    32,     0,     0,     0,     9,    10,
       0,     0,     0,    13,     0,     0,     0,     0,     0,    99,
       0,    16,     0,     0,   606,     0,     0,     0,     0,     0,
       0,     0,   243,    17,    18,    19,    20,    21,    22,    23,
      24,    25,     2,    26,     4,   377,     0,     0,    30,    31,
       0,     8,     0,    32,    29,     0,     0,     9,    10,     0,
       0,     0,    13,     0,     0,     0,     0,     0,    99,   340,
      16,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,    85,    17,    18,    19,    20,    21,    22,    23,    24,
      25,     0,    26,     0,     0,     2,     0,     4,   377,     0,
       0,    30,    31,     0,     8,    29,    32,     0,     0,     0,
       9,    10,     0,     0,     0,    13,     0,     0,     0,     0,
       0,    99,   461,    16,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   324,    17,    18,    19,    20,    21,
      22,    23,    24,    25,     0,    26,     2,     0,     4,   377,
       0,     0,    30,    31,    29,     8,     0,    32,     0,     0,
       0,     9,    10,     0,     0,     0,    13,     0,     0,     0,
       0,     0,    99,     0,    16,     0,     0,     0,     0,   484,
       0,     0,     0,     0,     0,   243,    17,    18,    19,    20,
      21,    22,    23,    24,    25,     2,    26,     4,     0,     0,
       0,    30,    31,   341,     8,     0,    32,    29,     0,     0,
       9,    10,     0,   264,     0,    13,     0,     0,     0,     0,
       0,    99,     0,    16,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,    85,    17,    18,    19,    20,    21,
      22,    23,    24,    25,     0,    26,     0,     0,     2,     0,
       4,     0,     0,     0,    30,    31,   341,     8,    29,    32,
       0,     0,     0,     9,    10,     0,     0,     0,    13,     0,
       0,     0,     0,     0,    99,     0,    16,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   243,    17,    18,
      19,    20,    21,    22,    23,    24,    25,   411,    26,     2,
       0,     4,   377,     0,     0,    30,    31,    29,     8,    85,
      32,     0,     0,     0,     9,    10,     0,     0,     0,    13,
       0,     0,     0,     0,     0,    99,     0,    16,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,    85,    17,
      18,    19,    20,    21,    22,    23,    24,    25,     0,    26,
       0,     0,     0,     0,    30,    31,     2,     0,     4,    32,
      29,     0,     0,     0,     0,     8,     0,     0,     0,     0,
       0,     9,    10,     0,     0,     0,    13,     0,     0,     0,
       0,     0,    99,     0,    16,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,    85,    17,    18,    19,    20,
      21,    22,    23,    24,    25,     0,    26,    30,    31,   341,
       0,    29,    32,     0,     0,     0,   178,   179,   180,   181,
     182,   183,   184,   185,   186,   187,   188,   189,   190,   191,
     192,   193,   194,   195,     0,     0,     2,     0,     4,     0,
       0,     0,     0,     0,     0,     8,     0,     0,     0,     0,
       0,     9,    10,     0,     0,     0,    13,     0,    30,    31,
     341,     0,    99,    32,    16,     0,     0,     0,    29,     0,
       0,     0,     0,     0,     0,   243,    17,    18,    19,    20,
      21,    22,    23,    24,    25,     2,    26,     4,     0,     0,
       0,     0,     0,     0,     8,     0,     0,     0,     0,     0,
       9,    10,     0,     0,     0,    13,     0,     0,     0,     0,
       0,    15,   377,    16,     0,    30,    31,     0,     0,     0,
      32,     0,     0,     0,    85,    17,    18,    19,    20,    21,
      22,    23,    24,    25,     2,    26,     4,     0,     0,     0,
       0,     0,     0,     8,     0,     0,     0,     0,    29,     9,
      10,     0,     0,     0,    13,     0,     0,     0,     0,     0,
      99,     0,    16,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,    85,    17,    18,    19,    20,    21,    22,
      23,    24,    25,     0,    26,     0,     0,     0,     0,     2,
       0,     4,   377,     0,     0,    30,    31,    29,     8,     0,
      32,     0,     0,     0,     9,    10,     0,     0,     0,    13,
       0,     0,     0,     0,     0,    15,     0,    16,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   243,    17,
      18,    19,    20,    21,    22,    23,    24,    25,     2,    26,
       4,     0,     0,   414,    30,    31,    29,     8,     0,    32,
       0,     0,     0,     9,    10,    85,     0,     0,    13,     0,
       0,     0,     0,     0,    99,     0,    16,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   243,    17,    18,
      19,    20,    21,    22,    23,    24,    25,     2,    26,     4,
       0,     0,   522,    30,    31,     0,     8,     0,    32,     0,
       0,    29,     9,    10,    85,     0,     0,    13,     0,     0,
       0,     0,     0,    99,     0,    16,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,    17,    18,    19,
      20,    21,    22,    23,    24,    25,     0,    26,     0,   577,
       0,     0,     0,     0,     0,     0,     0,     0,    30,    31,
      29,    85,     0,    32,     0,     0,     0,     0,     0,     0,
       0,     0,   178,   179,   180,   181,   182,   183,   184,   185,
     186,   187,   188,   189,   190,   191,   192,   193,   194,   195,
     589,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,    85,     0,     0,     0,     0,    30,    31,    29,
       0,     0,    32,     0,     0,     0,     0,     0,     0,     0,
       0,   178,   179,   180,   181,   182,   183,   184,   185,   186,
     187,   188,   189,   190,   191,   192,   193,   194,   195,   590,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,    85,     0,     0,     0,     0,    30,    31,     0,     0,
       0,    32,     0,     0,     0,     0,     0,     0,   178,   179,
     180,   181,   182,   183,   184,   185,   186,   187,   188,   189,
     190,   191,   192,   193,   194,   195,   612,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,    85,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   178,
     179,   180,   181,   182,   183,   184,   185,   186,   187,   188,
     189,   190,   191,   192,   193,   194,   195,   615,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,    85,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   178,   179,
     180,   181,   182,   183,   184,   185,   186,   187,   188,   189,
     190,   191,   192,   193,   194,   195,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   178,   179,   180,   181,   182,
     183,   184,   185,   186,   187,   188,   189,   190,   191,   192,
     193,   194,   195,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   178,   179,   180,   181,
     182,   183,   184,   185,   186,   187,   188,   189,   190,   191,
     192,   193,   194,   195
};

static const yytype_int16 yycheck[] =
{
       9,    38,     0,   196,   147,   380,    15,    95,    30,     5,
     164,   382,   157,   295,    42,    27,     8,     0,    55,   301,
      42,    77,    14,   342,   165,   170,     5,    48,     0,    54,
      42,   431,    35,   115,    42,     0,    35,    50,    36,   257,
       5,   259,    40,    42,    35,    33,    33,    24,    42,    30,
      15,    42,     7,    36,    42,    42,    39,     7,    42,   248,
      24,    42,    58,    36,    50,    42,    50,    21,    15,    42,
      95,    36,    42,    40,    39,   143,    42,   444,    42,    30,
     273,    77,    42,   494,    42,   167,    42,    42,    42,    42,
      99,    42,    42,    58,    90,    60,   105,    21,    22,   136,
     254,   110,   291,    25,   258,    88,    30,    42,   100,    21,
      42,    90,    77,    92,   485,   490,   108,   492,    42,   175,
      42,   149,   150,    88,   495,    90,    50,   149,   150,    94,
      42,   152,   532,   131,   534,   143,    28,    25,   163,   164,
     155,   295,   151,   462,   426,   110,   144,   130,   160,   143,
      42,   164,   295,   241,   436,   143,   143,   160,   569,   300,
     571,   160,   143,   110,   131,   130,   320,     0,   256,   160,
       3,   538,     5,   143,     7,   231,   172,   143,    27,   235,
       4,   399,    15,   143,   329,   143,   327,   143,   197,   198,
     143,   566,    30,   593,     7,    28,   205,   608,   149,   150,
     571,    32,    29,    36,    42,    29,    39,   172,    26,   143,
     175,    42,    50,    26,   223,    42,   241,    25,    42,   228,
      29,    54,   415,    50,    42,    58,    50,    60,   237,    42,
      29,   256,   386,   225,    42,   231,    33,   608,     0,   264,
      26,    50,     4,    42,    77,    42,   387,    42,   402,    11,
     532,    50,   261,    86,   408,    88,    42,    90,   267,    21,
      22,    94,    95,   246,    97,   406,   231,    26,   159,    26,
     235,   250,   426,   252,     4,    21,    22,   110,    28,    21,
      22,   246,   436,    42,    30,    42,   251,    27,   431,    21,
      22,   164,    42,   434,   303,   320,    42,   130,   386,    29,
      42,    27,    42,    29,    50,    31,    26,    69,    50,    26,
      42,   593,    42,     0,   147,   371,    42,     4,    50,     4,
      50,    30,    42,   156,    11,    42,    11,   336,    30,   338,
     163,   164,    30,   342,    21,    22,    21,    22,   347,   172,
      42,    36,   175,    26,    42,    27,     4,   356,    50,    34,
      30,    34,    50,    11,   363,   159,   497,   498,   512,    42,
      42,   386,    42,    21,    22,    26,    36,   359,   377,   378,
      50,   380,   205,   514,    29,    27,    34,    29,   532,    31,
      26,    42,    69,   408,    29,    42,    36,    42,   397,   532,
      42,   534,   225,    50,    26,    50,    42,    42,   231,    26,
      26,   410,   235,   412,    26,    50,   371,    27,   241,   392,
      42,    36,   148,   246,   393,    42,    42,    42,   251,    28,
      42,   254,    42,   256,    28,   258,   424,   392,    34,   454,
      27,   264,   573,    42,   160,   145,    42,    28,    42,   593,
       4,   167,     6,   169,   170,    42,    10,    11,   281,   458,
     593,    42,    30,   462,    29,   295,   465,    21,    22,   468,
      24,   470,   295,    28,    42,    30,    30,    42,   301,    33,
      30,    34,    28,   306,   307,    28,    28,    42,   487,    42,
      36,   490,    42,   492,    36,   494,    42,   320,   484,    42,
      42,    28,   144,   145,   146,   147,   148,   506,    28,   295,
      29,    29,   402,    29,   424,    42,   512,    29,   160,   342,
     519,    29,    42,    42,    42,   167,    42,   169,   170,   484,
      42,    29,    29,    29,    42,   562,   359,    29,   306,   307,
      30,    30,   320,    30,    42,    42,    42,    30,   371,    30,
      42,   550,    42,    42,   553,    42,    30,    34,   164,    42,
     152,    42,    30,   386,    30,    42,    30,   566,    42,   392,
     569,    30,   571,   443,    42,   561,    42,   604,    42,   402,
      30,    30,    30,    42,    30,   408,    30,    32,   246,    30,
      30,    66,    42,    42,    42,    32,    42,    42,    42,   422,
     599,    42,    42,   426,    32,    42,   561,    33,   431,   608,
      33,    33,   103,   436,    42,   359,    42,    42,    34,    42,
      42,   342,   468,   446,    54,    50,    42,     3,    58,     5,
     123,   454,   265,   119,    52,   106,    12,    55,    56,   462,
      54,   231,    18,    19,    58,   468,    52,    23,    -1,    55,
      56,   378,   238,    29,   213,    31,   216,    -1,    -1,    -1,
      36,   484,    -1,    -1,    -1,    -1,    42,    43,    44,    45,
      46,    47,    48,    49,    50,    51,    -1,    53,    -1,    -1,
       3,    -1,     5,     6,     7,     8,    -1,    -1,    -1,   512,
      13,    14,    15,    16,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   532,
      -1,   534,    -1,    -1,    -1,    -1,    -1,   540,    -1,   542,
      -1,    -1,    45,    46,    -1,    48,    49,    -1,    51,    -1,
      53,    54,    -1,    -1,    -1,    58,    -1,    60,   561,   115,
      -1,    -1,    65,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    77,    -1,    79,    -1,    81,    -1,
      -1,    -1,    -1,    -1,    -1,    88,    -1,    -1,    -1,    92,
     593,    94,    95,   596,    -1,    98,    99,    -1,    -1,    -1,
     103,    -1,   105,   159,    -1,    -1,   162,   163,   111,   112,
     113,   167,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,   126,    -1,    -1,    -1,    -1,     0,    -1,
      -1,     3,     4,     5,     6,    -1,    -1,    -1,    10,    11,
      12,    -1,    -1,    -1,   147,    -1,    18,    19,   151,    21,
      22,    23,    24,   156,    -1,    -1,   159,    29,   161,    31,
     163,   164,   165,    42,    -1,    -1,    -1,   170,    -1,    -1,
      -1,    43,    44,    45,    46,    47,    48,    49,    50,    51,
      -1,    53,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   197,   198,    -1,    69,    -1,    -1,
      -1,    -1,   205,   206,    -1,    -1,    -1,    -1,    -1,    81,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
     223,    -1,   225,    -1,    -1,   228,    -1,    -1,   231,   232,
      30,    -1,   235,   236,   237,    -1,    -1,    -1,   241,    -1,
      -1,    -1,    42,   115,   247,    -1,    -1,   250,   251,    -1,
      -1,    -1,    -1,   256,   257,   258,    -1,    -1,    -1,    -1,
      -1,   264,    -1,    -1,   267,    -1,    -1,   270,   271,    -1,
     149,   150,   151,   152,   153,   154,   155,   156,   157,   158,
     159,   160,   161,   162,   163,   164,   165,   166,    -1,    -1,
     162,   163,   295,   296,   297,   167,    -1,   300,   301,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   311,   312,
      -1,    -1,    -1,   316,    -1,   318,    -1,   320,    -1,   322,
     323,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,   335,    -1,    -1,    -1,    -1,    -1,    -1,   342,
      -1,   344,   345,    -1,   347,    -1,   349,    -1,    -1,   149,
     150,   151,   152,   153,   154,   155,   156,   157,   158,   159,
     160,   161,   162,   163,   164,   165,   166,    -1,    -1,    -1,
      -1,    -1,   375,    -1,   377,    -1,    -1,   380,    -1,   382,
      -1,    -1,    -1,   386,   387,    -1,   389,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
     403,   404,    -1,   406,    -1,   408,   409,   410,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,   426,   427,   428,    -1,    -1,   431,    -1,
      -1,    -1,    -1,   436,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,   446,    -1,    -1,    -1,    -1,   451,    -1,
      -1,   454,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   464,   465,    -1,    -1,   468,    -1,    -1,    -1,    -1,
     473,    -1,    -1,    -1,     0,    -1,    -1,     3,     4,     5,
       6,   484,    -1,    -1,    10,    11,    12,   490,    -1,    -1,
      -1,   494,    18,    19,   497,    21,    22,    23,    24,    -1,
      -1,    -1,    -1,    29,    -1,    31,   509,    -1,    -1,    -1,
      -1,    -1,    -1,   516,    -1,    -1,    -1,    43,    44,    45,
      46,    47,    48,    49,    50,    51,    -1,    53,    -1,   532,
       0,   534,    -1,     3,     4,     5,     6,    -1,    -1,   542,
      10,    11,    12,    69,    -1,    -1,    -1,   550,    18,    19,
      -1,    21,    22,    23,    24,    81,    -1,   560,    -1,    29,
      -1,    31,    -1,    -1,    -1,    -1,    -1,    -1,   571,    -1,
      -1,    -1,    -1,    43,    44,    45,    46,    47,    48,    49,
      50,    51,    -1,    53,    -1,    -1,    -1,    -1,    -1,   115,
     593,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,     0,    -1,    -1,     3,     4,     5,     6,
      -1,    -1,    -1,    10,    11,    12,    -1,    -1,    -1,    -1,
      -1,    18,    19,    -1,    21,    22,    23,    24,    -1,    -1,
      -1,    -1,    29,    -1,    31,    -1,   162,   163,    -1,    -1,
      -1,   167,    -1,    -1,    -1,   115,    43,    44,    45,    46,
      47,    48,    49,    50,    51,    -1,    53,    -1,    -1,     3,
       4,     5,     6,     7,    -1,    -1,    10,    11,    12,    -1,
      -1,    -1,    -1,    -1,    18,    19,    -1,    21,    22,    23,
      24,    -1,    26,    -1,    -1,    29,    -1,    31,    -1,    33,
      -1,    -1,   162,   163,    -1,    -1,    -1,   167,    42,    43,
      44,    45,    46,    47,    48,    49,    50,    51,    -1,    53,
      -1,    -1,     3,     4,     5,     6,     7,    -1,   115,    10,
      11,    12,    -1,    -1,    -1,    -1,    -1,    18,    19,    -1,
      21,    22,    23,    24,    -1,    26,    -1,    -1,    29,    -1,
      31,    -1,    33,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    42,    43,    44,    45,    46,    47,    48,    49,    50,
      51,    -1,    53,    -1,    -1,   162,   163,    -1,    -1,    -1,
     167,   115,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,     3,     4,     5,     6,
      -1,    -1,    -1,    10,    11,    12,    -1,    -1,    -1,    -1,
      -1,    18,    19,    -1,    21,    22,    23,    24,    -1,    26,
      -1,    -1,    29,    -1,    31,    -1,    33,    -1,   162,   163,
      -1,    -1,    -1,   167,   115,    42,    43,    44,    45,    46,
      47,    48,    49,    50,    51,    -1,    53,    -1,    -1,     3,
       4,     5,     6,    -1,    -1,    -1,    10,    11,    12,    -1,
      -1,    -1,    -1,    -1,    18,    19,    -1,    21,    22,    23,
      24,    -1,    26,    -1,    -1,    29,    -1,    31,    -1,    33,
      -1,   162,   163,    -1,    -1,    -1,   167,    -1,    42,    43,
      44,    45,    46,    47,    48,    49,    50,    51,    -1,    53,
      -1,    -1,     3,     4,     5,     6,    -1,    -1,   115,    10,
      11,    12,    -1,    -1,    -1,    -1,    -1,    18,    19,    -1,
      21,    22,    23,    24,    -1,    -1,    -1,    -1,    29,    -1,
      31,    -1,    33,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    42,    43,    44,    45,    46,    47,    48,    49,    50,
      51,    -1,    53,    -1,    -1,   162,   163,    -1,    -1,    -1,
     167,   115,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,     3,     4,     5,     6,
      -1,    -1,    -1,    10,    11,    12,    -1,    -1,    -1,    -1,
      -1,    18,    19,    -1,    21,    22,    23,    24,    -1,    -1,
      -1,    -1,    29,    -1,    31,    -1,    -1,    34,   162,   163,
      -1,    -1,    -1,   167,   115,    42,    43,    44,    45,    46,
      47,    48,    49,    50,    51,    -1,    53,    -1,    -1,     3,
       4,     5,     6,    -1,    -1,    -1,    10,    11,    12,    -1,
      -1,    -1,    -1,    -1,    18,    19,    -1,    21,    22,    23,
      24,    -1,    -1,    -1,    -1,    29,    -1,    31,    -1,    33,
      -1,   162,   163,    -1,    -1,    -1,   167,    -1,    42,    43,
      44,    45,    46,    47,    48,    49,    50,    51,    -1,    53,
      -1,    -1,     3,     4,     5,     6,    -1,    -1,   115,    10,
      11,    12,    -1,    -1,    -1,    -1,    -1,    18,    19,    -1,
      21,    22,    23,    -1,    -1,    26,    -1,    -1,    29,    -1,
      31,    -1,    33,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    42,    43,    44,    45,    46,    47,    48,    49,    50,
      51,    -1,    53,    -1,    -1,   162,   163,    -1,    -1,    -1,
     167,   115,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,     3,     4,     5,     6,
      -1,    -1,    -1,    10,    11,    12,    -1,    -1,    -1,    -1,
      -1,    18,    19,    -1,    21,    22,    23,    24,    -1,    -1,
      -1,    -1,    29,    -1,    31,    -1,    -1,    34,   162,   163,
      -1,    -1,    -1,   167,   115,    42,    43,    44,    45,    46,
      47,    48,    49,    50,    51,    -1,    53,     3,     4,     5,
       6,    -1,    -1,    -1,    10,    11,    12,    -1,    -1,    -1,
      -1,    -1,    18,    19,    -1,    21,    22,    23,    24,    -1,
      -1,    -1,    -1,    29,    -1,    31,    -1,    -1,    -1,    -1,
      -1,   162,   163,    -1,    -1,    -1,   167,    43,    44,    45,
      46,    47,    48,    49,    50,    51,     3,    53,     5,    -1,
       7,    -1,    -1,    -1,    -1,    12,    -1,    -1,   115,    -1,
      -1,    18,    19,    -1,    -1,    -1,    23,    -1,    -1,    -1,
      -1,    -1,    29,    -1,    31,    -1,    -1,    34,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    42,    43,    44,    45,    46,
      47,    48,    49,    50,    51,    -1,    53,    -1,    -1,     3,
      -1,     5,    -1,     7,    -1,   162,   163,    -1,    12,   115,
     167,    -1,    -1,    -1,    18,    19,    -1,    -1,    -1,    23,
      -1,    -1,    -1,    -1,    -1,    29,    -1,    31,    -1,    -1,
      34,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    42,    43,
      44,    45,    46,    47,    48,    49,    50,    51,    -1,    53,
       3,    -1,     5,    -1,     7,    -1,   162,   163,   115,    12,
      -1,   167,    -1,    -1,    -1,    18,    19,    -1,    -1,    -1,
      23,    -1,    -1,    -1,    -1,    -1,    29,    -1,    31,    -1,
      -1,    34,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    42,
      43,    44,    45,    46,    47,    48,    49,    50,    51,     3,
      53,     5,   159,     7,    -1,   162,   163,    -1,    12,    -1,
     167,   115,    -1,    -1,    18,    19,    -1,    -1,    -1,    23,
      -1,    -1,    -1,    -1,    -1,    29,    -1,    31,    -1,    -1,
      34,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    42,    43,
      44,    45,    46,    47,    48,    49,    50,    51,    -1,    53,
      -1,    -1,     3,    -1,     5,   159,     7,    -1,   162,   163,
      -1,    12,   115,   167,    -1,    -1,    -1,    18,    19,    -1,
      -1,    -1,    23,    -1,    -1,    -1,    -1,    -1,    29,    -1,
      31,    -1,    -1,    34,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    42,    43,    44,    45,    46,    47,    48,    49,    50,
      51,    -1,    53,     3,    -1,     5,   159,     7,    -1,   162,
     163,   115,    12,    -1,   167,    -1,    -1,    -1,    18,    19,
      -1,    -1,    -1,    23,    -1,    -1,    -1,    -1,    -1,    29,
      -1,    31,    -1,    -1,    34,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    42,    43,    44,    45,    46,    47,    48,    49,
      50,    51,     3,    53,     5,   159,    -1,    -1,   162,   163,
      -1,    12,    -1,   167,   115,    -1,    -1,    18,    19,    -1,
      -1,    -1,    23,    -1,    -1,    -1,    -1,    -1,    29,    30,
      31,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    42,    43,    44,    45,    46,    47,    48,    49,    50,
      51,    -1,    53,    -1,    -1,     3,    -1,     5,   159,    -1,
      -1,   162,   163,    -1,    12,   115,   167,    -1,    -1,    -1,
      18,    19,    -1,    -1,    -1,    23,    -1,    -1,    -1,    -1,
      -1,    29,    30,    31,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    42,    43,    44,    45,    46,    47,
      48,    49,    50,    51,    -1,    53,     3,    -1,     5,   159,
      -1,    -1,   162,   163,   115,    12,    -1,   167,    -1,    -1,
      -1,    18,    19,    -1,    -1,    -1,    23,    -1,    -1,    -1,
      -1,    -1,    29,    -1,    31,    -1,    -1,    -1,    -1,    36,
      -1,    -1,    -1,    -1,    -1,    42,    43,    44,    45,    46,
      47,    48,    49,    50,    51,     3,    53,     5,    -1,    -1,
      -1,   162,   163,   164,    12,    -1,   167,   115,    -1,    -1,
      18,    19,    -1,    21,    -1,    23,    -1,    -1,    -1,    -1,
      -1,    29,    -1,    31,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    42,    43,    44,    45,    46,    47,
      48,    49,    50,    51,    -1,    53,    -1,    -1,     3,    -1,
       5,    -1,    -1,    -1,   162,   163,   164,    12,   115,   167,
      -1,    -1,    -1,    18,    19,    -1,    -1,    -1,    23,    -1,
      -1,    -1,    -1,    -1,    29,    -1,    31,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    42,    43,    44,
      45,    46,    47,    48,    49,    50,    51,    30,    53,     3,
      -1,     5,   159,    -1,    -1,   162,   163,   115,    12,    42,
     167,    -1,    -1,    -1,    18,    19,    -1,    -1,    -1,    23,
      -1,    -1,    -1,    -1,    -1,    29,    -1,    31,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    42,    43,
      44,    45,    46,    47,    48,    49,    50,    51,    -1,    53,
      -1,    -1,    -1,    -1,   162,   163,     3,    -1,     5,   167,
     115,    -1,    -1,    -1,    -1,    12,    -1,    -1,    -1,    -1,
      -1,    18,    19,    -1,    -1,    -1,    23,    -1,    -1,    -1,
      -1,    -1,    29,    -1,    31,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    42,    43,    44,    45,    46,
      47,    48,    49,    50,    51,    -1,    53,   162,   163,   164,
      -1,   115,   167,    -1,    -1,    -1,   149,   150,   151,   152,
     153,   154,   155,   156,   157,   158,   159,   160,   161,   162,
     163,   164,   165,   166,    -1,    -1,     3,    -1,     5,    -1,
      -1,    -1,    -1,    -1,    -1,    12,    -1,    -1,    -1,    -1,
      -1,    18,    19,    -1,    -1,    -1,    23,    -1,   162,   163,
     164,    -1,    29,   167,    31,    -1,    -1,    -1,   115,    -1,
      -1,    -1,    -1,    -1,    -1,    42,    43,    44,    45,    46,
      47,    48,    49,    50,    51,     3,    53,     5,    -1,    -1,
      -1,    -1,    -1,    -1,    12,    -1,    -1,    -1,    -1,    -1,
      18,    19,    -1,    -1,    -1,    23,    -1,    -1,    -1,    -1,
      -1,    29,   159,    31,    -1,   162,   163,    -1,    -1,    -1,
     167,    -1,    -1,    -1,    42,    43,    44,    45,    46,    47,
      48,    49,    50,    51,     3,    53,     5,    -1,    -1,    -1,
      -1,    -1,    -1,    12,    -1,    -1,    -1,    -1,   115,    18,
      19,    -1,    -1,    -1,    23,    -1,    -1,    -1,    -1,    -1,
      29,    -1,    31,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    42,    43,    44,    45,    46,    47,    48,
      49,    50,    51,    -1,    53,    -1,    -1,    -1,    -1,     3,
      -1,     5,   159,    -1,    -1,   162,   163,   115,    12,    -1,
     167,    -1,    -1,    -1,    18,    19,    -1,    -1,    -1,    23,
      -1,    -1,    -1,    -1,    -1,    29,    -1,    31,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    42,    43,
      44,    45,    46,    47,    48,    49,    50,    51,     3,    53,
       5,    -1,    -1,    30,   162,   163,   115,    12,    -1,   167,
      -1,    -1,    -1,    18,    19,    42,    -1,    -1,    23,    -1,
      -1,    -1,    -1,    -1,    29,    -1,    31,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    42,    43,    44,
      45,    46,    47,    48,    49,    50,    51,     3,    53,     5,
      -1,    -1,    30,   162,   163,    -1,    12,    -1,   167,    -1,
      -1,   115,    18,    19,    42,    -1,    -1,    23,    -1,    -1,
      -1,    -1,    -1,    29,    -1,    31,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    43,    44,    45,
      46,    47,    48,    49,    50,    51,    -1,    53,    -1,    30,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   162,   163,
     115,    42,    -1,   167,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,   149,   150,   151,   152,   153,   154,   155,   156,
     157,   158,   159,   160,   161,   162,   163,   164,   165,   166,
      30,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    42,    -1,    -1,    -1,    -1,   162,   163,   115,
      -1,    -1,   167,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   149,   150,   151,   152,   153,   154,   155,   156,   157,
     158,   159,   160,   161,   162,   163,   164,   165,   166,    30,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    42,    -1,    -1,    -1,    -1,   162,   163,    -1,    -1,
      -1,   167,    -1,    -1,    -1,    -1,    -1,    -1,   149,   150,
     151,   152,   153,   154,   155,   156,   157,   158,   159,   160,
     161,   162,   163,   164,   165,   166,    30,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    42,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   149,
     150,   151,   152,   153,   154,   155,   156,   157,   158,   159,
     160,   161,   162,   163,   164,   165,   166,    30,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    42,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   149,   150,
     151,   152,   153,   154,   155,   156,   157,   158,   159,   160,
     161,   162,   163,   164,   165,   166,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,   149,   150,   151,   152,   153,
     154,   155,   156,   157,   158,   159,   160,   161,   162,   163,
     164,   165,   166,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   149,   150,   151,   152,
     153,   154,   155,   156,   157,   158,   159,   160,   161,   162,
     163,   164,   165,   166
};

/* YYSTOS[STATE-NUM] -- The symbol kind of the accessing symbol of
   state STATE-NUM.  */
static const yytype_int16 yystos[] =
{
       0,     0,     3,     4,     5,     6,    10,    11,    12,    18,
      19,    21,    22,    23,    24,    29,    31,    43,    44,    45,
      46,    47,    48,    49,    50,    51,    53,    69,    81,   115,
     162,   163,   167,   173,   174,   175,   176,   177,   178,   179,
     180,   181,   182,   183,   184,   185,   186,   201,   202,   203,
     211,   212,   214,   215,   217,   228,   231,   232,   233,   234,
     235,   237,   238,   241,   244,   245,   247,   249,   250,   262,
     263,   264,   265,   266,   267,   269,   273,   274,   280,   282,
     289,   295,   297,   300,   301,    42,   187,   301,    33,   183,
     187,   228,   229,   230,   235,    29,   187,   187,   301,    29,
     187,   263,   241,   245,   301,    29,   187,   278,   187,   263,
     187,   241,   245,   249,    32,   187,    52,    55,    56,   268,
     271,    54,    58,   270,   272,   301,   302,     0,     0,   177,
     179,   180,    26,    42,   239,     0,   228,     0,   181,   183,
      26,    42,   239,   240,    33,   187,   189,    29,   187,   188,
     190,   143,   187,   205,   216,   230,    25,   187,   204,    26,
     187,    26,   187,    29,   187,   206,   207,   208,   213,   218,
     301,   239,   187,   229,    26,   187,   229,   236,   149,   150,
     151,   152,   153,   154,   155,   156,   157,   158,   159,   160,
     161,   162,   163,   164,   165,   166,   187,   242,   243,   246,
     291,   292,   293,   294,    27,    29,    31,   144,   145,   146,
     147,   148,   160,   167,   169,   170,   187,   248,   251,   252,
     253,   255,   256,   290,   296,   298,   299,   244,   143,     7,
      26,   187,   229,   236,   275,   276,   277,    33,   187,   281,
     187,    21,    42,    42,   301,    34,   187,   226,   227,   228,
     229,   235,   187,   235,   187,   206,    29,   301,    29,   187,
     197,   187,   263,   251,    21,   187,   241,   279,   278,   263,
     241,   249,    30,   187,    30,   187,    32,    52,   271,    54,
     272,    27,   187,     0,     0,    42,   239,    26,    42,    34,
     183,   195,   196,   189,    30,   187,   191,   192,   193,   194,
     207,   217,   188,   187,   241,   205,    29,   187,   219,   220,
     221,   222,   225,   301,   204,   187,    26,   187,    26,    30,
     187,   207,   209,   210,    42,   213,   218,   187,   216,   187,
     204,   229,   236,    25,   155,   242,   187,   241,   187,   241,
      30,   164,   187,   241,   257,   258,   259,   260,   261,   301,
      32,   187,    27,   297,    27,   299,   187,   241,     4,   187,
     254,   263,   301,   187,   241,     7,    26,   187,   275,    26,
     187,   187,   236,     7,   187,     7,    34,   159,   187,   241,
     283,   284,   286,   287,   288,   281,   187,   206,    34,   226,
      34,   187,   240,   187,   235,   235,   218,   159,   206,   187,
     197,    30,   187,   198,   199,   200,   218,   197,   187,   207,
     279,    30,   187,   241,    30,   187,    30,   187,    30,    30,
     164,   301,    27,    34,   240,    30,   187,   191,   192,   194,
     187,    28,    30,   187,   187,   216,   187,   194,   241,   219,
     219,    35,   160,   187,   223,   224,    27,   187,   187,   187,
      30,   209,    30,   187,    28,   187,   216,   204,   187,   241,
     241,    30,   187,   241,   257,   260,    30,   187,    28,   187,
     187,   241,   164,   143,   187,    32,   241,   254,   241,     7,
      26,    26,   236,     7,    36,   187,   285,   187,   241,    34,
     283,    34,   187,   284,    28,   187,   285,   206,   187,   216,
      34,   187,    34,   228,   235,   241,   159,   197,    30,   198,
      30,   187,    28,   187,   187,   216,   207,   143,   187,   187,
     241,   241,    30,    30,    30,   301,    34,   196,   194,    30,
     187,    30,   187,   193,    28,   216,   194,    30,   223,   224,
     187,   301,    27,    30,   187,    30,   207,    28,   241,   241,
     260,    30,   187,   187,   241,    30,   259,    28,   241,   187,
     143,   187,   229,   285,   241,    34,   187,    34,   284,   187,
     287,    28,   285,   187,   216,   216,    34,    30,   241,    30,
     187,    30,   200,    28,   216,   143,   187,   143,   241,    30,
      30,    30,   193,   187,   193,   301,   187,   301,    30,   187,
     241,    30,   241,   187,   229,   239,    34,   287,   187,   285,
     287,   216,    30,    30,   143,    30,   193,   301,   241,   239,
     285,   287
};

/* YYR1[RULE-NUM] -- Symbol kind of the left-hand side of rule RULE-NUM.  */
static const yytype_int16 yyr1[] =
{
       0,   172,   173,   173,   173,   173,   174,   174,   175,   175,
     176,   176,   177,   177,   178,   178,   179,   179,   180,   180,
     181,   181,   182,   182,   183,   183,   183,   184,   184,   184,
     185,   185,   185,   186,   186,   187,   187,   188,   189,   189,
     189,   190,   190,   190,   190,   190,   190,   191,   191,   191,
     192,   192,   192,   192,   192,   193,   193,   193,   193,   194,
     194,   194,   195,   195,   196,   197,   197,   197,   197,   197,
     197,   198,   198,   198,   199,   199,   200,   200,   200,   201,
     201,   201,   202,   202,   202,   203,   203,   203,   203,   204,
     204,   205,   205,   206,   206,   207,   207,   208,   208,   208,
     208,   208,   208,   209,   209,   209,   210,   210,   211,   211,
     211,   211,   211,   211,   212,   212,   213,   213,   213,   214,
     214,   214,   214,   214,   214,   215,   215,   215,   215,   216,
     216,   217,   217,   218,   218,   219,   219,   220,   221,   221,
     222,   222,   223,   223,   224,   224,   225,   225,   225,   225,
     225,   226,   226,   227,   227,   228,   228,   228,   228,   229,
     229,   230,   230,   230,   230,   230,   230,   231,   231,   231,
     232,   232,   232,   232,   233,   233,   234,   234,   235,   235,
     236,   236,   237,   237,   237,   237,   237,   237,   238,   238,
     238,   238,   239,   239,   239,   240,   240,   240,   240,   241,
     241,   241,   241,   241,   241,   242,   242,   243,   243,   243,
     243,   243,   243,   243,   244,   244,   245,   245,   246,   246,
     247,   247,   248,   248,   248,   249,   249,   249,   250,   250,
     250,   250,   251,   251,   252,   252,   253,   253,   254,   254,
     254,   255,   256,   256,   256,   256,   256,   256,   257,   257,
     257,   258,   258,   259,   259,   259,   259,   259,   259,   260,
     260,   260,   261,   261,   261,   261,   262,   262,   262,   262,
     262,   262,   262,   262,   262,   263,   263,   263,   263,   264,
     264,   265,   265,   265,   265,   265,   265,   265,   266,   266,
     267,   267,   268,   268,   269,   269,   270,   270,   271,   271,
     272,   273,   273,   274,   274,   275,   275,   275,   276,   276,
     276,   276,   277,   277,   277,   277,   277,   278,   278,   278,
     278,   278,   279,   279,   279,   279,   280,   280,   281,   281,
     281,   281,   281,   281,   282,   282,   282,   283,   283,   283,
     284,   284,   284,   284,   284,   284,   285,   285,   285,   285,
     286,   286,   286,   286,   286,   287,   287,   288,   288,   289,
     289,   289,   289,   290,   290,   290,   290,   290,   291,   291,
     291,   291,   292,   292,   292,   292,   293,   293,   294,   294,
     294,   295,   295,   295,   296,   296,   296,   297,   297,   298,
     298,   298,   298,   299,   300,   300,   301,   302,   302,   302
};

/* YYR2[RULE-NUM] -- Number of symbols on the right-hand side of rule RULE-NUM.  */
static const yytype_int8 yyr2[] =
{
       0,     2,     1,     2,     1,     1,     3,     2,     3,     2,
       1,     2,     2,     1,     4,     2,     2,     3,     1,     2,
       2,     1,     1,     1,     1,     1,     1,     3,     2,     1,
       3,     2,     1,     3,     2,     1,     2,     1,     3,     4,
       2,     5,     4,     4,     3,     3,     2,     2,     3,     1,
       1,     3,     4,     4,     5,     3,     2,     2,     1,     1,
       2,     3,     3,     1,     1,     5,     4,     4,     3,     3,
       2,     1,     2,     3,     1,     3,     2,     3,     1,     3,
       2,     1,     3,     2,     1,     5,     4,     4,     3,     2,
       3,     1,     1,     1,     1,     2,     1,     5,     4,     4,
       3,     3,     2,     3,     2,     1,     1,     3,     4,     3,
       3,     2,     2,     1,     3,     2,     3,     2,     1,     4,
       3,     3,     2,     2,     1,     6,     5,     5,     4,     2,
       3,     1,     1,     3,     2,     1,     1,     1,     3,     2,
       1,     3,     1,     2,     1,     1,     5,     4,     4,     3,
       1,     2,     1,     1,     3,     1,     1,     1,     1,     1,
       1,     5,     4,     4,     3,     3,     2,     1,     1,     1,
       3,     2,     2,     1,     7,     6,     3,     2,     3,     2,
       1,     1,     5,     4,     4,     3,     3,     2,     4,     3,
       3,     4,     1,     1,     2,     1,     1,     2,     2,     5,
       4,     3,     4,     3,     1,     1,     1,     1,     1,     1,
       2,     1,     1,     1,     2,     1,     1,     2,     1,     2,
       2,     1,     1,     1,     1,     2,     1,     1,     5,     4,
       4,     3,     1,     1,     3,     2,     3,     2,     1,     1,
       1,     1,     5,     4,     4,     3,     3,     2,     3,     2,
       1,     1,     3,     4,     3,     2,     3,     2,     1,     2,
       1,     1,     4,     3,     3,     2,     1,     1,     1,     1,
       1,     1,     1,     1,     1,     5,     4,     4,     3,     3,
       2,     1,     1,     1,     1,     1,     1,     1,     1,     1,
       3,     2,     1,     2,     3,     2,     1,     2,     1,     1,
       1,     3,     2,     3,     2,     1,     3,     2,     3,     2,
       2,     1,     3,     2,     1,     2,     1,     6,     5,     5,
       4,     3,     5,     4,     4,     3,     3,     2,     5,     4,
       4,     3,     3,     2,     3,     2,     1,     1,     3,     2,
       5,     4,     3,     2,     3,     2,     4,     3,     3,     2,
       1,     3,     4,     4,     5,     1,     1,     3,     2,     1,
       2,     1,     1,     1,     1,     1,     1,     1,     1,     1,
       1,     1,     1,     1,     1,     1,     1,     1,     1,     1,
       1,     1,     1,     1,     1,     1,     2,     1,     1,     2,
       1,     2,     1,     2,     2,     1,     1,     1,     3,     4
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

#line 2615 "k0gram.tab.c"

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

