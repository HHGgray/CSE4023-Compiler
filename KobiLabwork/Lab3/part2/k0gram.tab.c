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
  YYSYMBOL_primaryConstructor = 186,       /* primaryConstructor  */
  YYSYMBOL_classBody = 187,                /* classBody  */
  YYSYMBOL_classParameters = 188,          /* classParameters  */
  YYSYMBOL_classParameterList = 189,       /* classParameterList  */
  YYSYMBOL_classParameter = 190,           /* classParameter  */
  YYSYMBOL_classMemberDeclarations = 191,  /* classMemberDeclarations  */
  YYSYMBOL_classMemberDeclaration = 192,   /* classMemberDeclaration  */
  YYSYMBOL_functionValueParameters = 193,  /* functionValueParameters  */
  YYSYMBOL_functionValueParamList = 194,   /* functionValueParamList  */
  YYSYMBOL_functionValueParameter = 195,   /* functionValueParameter  */
  YYSYMBOL_functionDeclaration = 196,      /* functionDeclaration  */
  YYSYMBOL_functionHeader = 197,           /* functionHeader  */
  YYSYMBOL_typeSpecifier = 198,            /* typeSpecifier  */
  YYSYMBOL_functionBody = 199,             /* functionBody  */
  YYSYMBOL_anyVariableDeclaration = 200,   /* anyVariableDeclaration  */
  YYSYMBOL_variableDeclaration = 201,      /* variableDeclaration  */
  YYSYMBOL_multiVariableDeclaration = 202, /* multiVariableDeclaration  */
  YYSYMBOL_varDecList = 203,               /* varDecList  */
  YYSYMBOL_propertyDeclaration = 204,      /* propertyDeclaration  */
  YYSYMBOL_propertyDeclStatement = 205,    /* propertyDeclStatement  */
  YYSYMBOL_constPropertyDeclaration = 206, /* constPropertyDeclaration  */
  YYSYMBOL_assignmentExpression = 207,     /* assignmentExpression  */
  YYSYMBOL_valOrVar = 208,                 /* valOrVar  */
  YYSYMBOL_parameter = 209,                /* parameter  */
  YYSYMBOL_type = 210,                     /* type  */
  YYSYMBOL_typeReference = 211,            /* typeReference  */
  YYSYMBOL_nullableType = 212,             /* nullableType  */
  YYSYMBOL_typeRefOrParenType = 213,       /* typeRefOrParenType  */
  YYSYMBOL_quests = 214,                   /* quests  */
  YYSYMBOL_quest = 215,                    /* quest  */
  YYSYMBOL_userType = 216,                 /* userType  */
  YYSYMBOL_simpleUserType = 217,           /* simpleUserType  */
  YYSYMBOL_statements = 218,               /* statements  */
  YYSYMBOL_statement = 219,                /* statement  */
  YYSYMBOL_controlStructureBody = 220,     /* controlStructureBody  */
  YYSYMBOL_block = 221,                    /* block  */
  YYSYMBOL_loopStatement = 222,            /* loopStatement  */
  YYSYMBOL_forStatement = 223,             /* forStatement  */
  YYSYMBOL_whileStatement = 224,           /* whileStatement  */
  YYSYMBOL_controlStructureBodyOrSemi = 225, /* controlStructureBodyOrSemi  */
  YYSYMBOL_doWhileStatement = 226,         /* doWhileStatement  */
  YYSYMBOL_assignment = 227,               /* assignment  */
  YYSYMBOL_semi = 228,                     /* semi  */
  YYSYMBOL_semis = 229,                    /* semis  */
  YYSYMBOL_expression = 230,               /* expression  */
  YYSYMBOL_prefixUnaryExpression = 231,    /* prefixUnaryExpression  */
  YYSYMBOL_postfixUnaryExpression = 232,   /* postfixUnaryExpression  */
  YYSYMBOL_rangeOperator = 233,            /* rangeOperator  */
  YYSYMBOL_unaryPrefix = 234,              /* unaryPrefix  */
  YYSYMBOL_unaryPostfix = 235,             /* unaryPostfix  */
  YYSYMBOL_directlyAssignableExpression = 236, /* directlyAssignableExpression  */
  YYSYMBOL_assignableSuffix = 237,         /* assignableSuffix  */
  YYSYMBOL_indexingSuffix = 238,           /* indexingSuffix  */
  YYSYMBOL_navigationSuffix = 239,         /* navigationSuffix  */
  YYSYMBOL_navSuffixSuffix = 240,          /* navSuffixSuffix  */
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
  YYSYMBOL_multiLineStringContent = 255,   /* multiLineStringContent  */
  YYSYMBOL_thisExpression = 256,           /* thisExpression  */
  YYSYMBOL_ifExpression = 257,             /* ifExpression  */
  YYSYMBOL_ifHeader = 258,                 /* ifHeader  */
  YYSYMBOL_ifBody = 259,                   /* ifBody  */
  YYSYMBOL_elseSetup = 260,                /* elseSetup  */
  YYSYMBOL_whenSubject = 261,              /* whenSubject  */
  YYSYMBOL_whenExpression = 262,           /* whenExpression  */
  YYSYMBOL_whenHeader = 263,               /* whenHeader  */
  YYSYMBOL_whenEntries = 264,              /* whenEntries  */
  YYSYMBOL_whenEntry = 265,                /* whenEntry  */
  YYSYMBOL_whenEntryResult = 266,          /* whenEntryResult  */
  YYSYMBOL_whenConditions = 267,           /* whenConditions  */
  YYSYMBOL_whenCondition = 268,            /* whenCondition  */
  YYSYMBOL_rangeTest = 269,                /* rangeTest  */
  YYSYMBOL_jumpExpression = 270,           /* jumpExpression  */
  YYSYMBOL_assignmentAndOperator = 271,    /* assignmentAndOperator  */
  YYSYMBOL_equalityOperator = 272,         /* equalityOperator  */
  YYSYMBOL_comparisonOperator = 273,       /* comparisonOperator  */
  YYSYMBOL_inOperator = 274,               /* inOperator  */
  YYSYMBOL_additiveOperator = 275,         /* additiveOperator  */
  YYSYMBOL_multiplicativeOperator = 276,   /* multiplicativeOperator  */
  YYSYMBOL_prefixUnaryOperator = 277,      /* prefixUnaryOperator  */
  YYSYMBOL_postfixUnaryOperator = 278,     /* postfixUnaryOperator  */
  YYSYMBOL_excl = 279,                     /* excl  */
  YYSYMBOL_memberAccessOperator = 280,     /* memberAccessOperator  */
  YYSYMBOL_safeNav = 281,                  /* safeNav  */
  YYSYMBOL_constModifier = 282,            /* constModifier  */
  YYSYMBOL_simpleIdentifier = 283,         /* simpleIdentifier  */
  YYSYMBOL_identifier = 284                /* identifier  */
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
#define YYFINAL  113
/* YYLAST -- Last index in YYTABLE.  */
#define YYLAST   1793

/* YYNTOKENS -- Number of terminals.  */
#define YYNTOKENS  172
/* YYNNTS -- Number of nonterminals.  */
#define YYNNTS  113
/* YYNRULES -- Number of rules.  */
#define YYNRULES  259
/* YYNSTATES -- Number of states.  */
#define YYNSTATES  381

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
     202,   203,   206,   207,   210,   211,   212,   215,   216,   219,
     220,   223,   226,   227,   228,   231,   232,   233,   236,   237,
     240,   241,   244,   245,   248,   251,   252,   253,   256,   257,
     260,   261,   264,   265,   268,   269,   272,   275,   276,   279,
     280,   283,   286,   287,   288,   291,   292,   295,   296,   299,
     300,   303,   304,   307,   310,   311,   314,   317,   318,   319,
     322,   325,   328,   329,   332,   333,   336,   337,   340,   341,
     344,   348,   349,   352,   353,   354,   355,   358,   359,   362,
     363,   364,   367,   368,   369,   372,   373,   376,   379,   380,
     383,   384,   387,   388,   391,   394,   395,   398,   399,   400,
     401,   402,   403,   404,   405,   406,   407,   410,   411,   414,
     415,   418,   419,   422,   425,   426,   427,   428,   431,   432,
     433,   436,   437,   440,   441,   444,   447,   448,   449,   452,
     455,   456,   457,   460,   461,   464,   465,   466,   467,   470,
     471,   472,   473,   474,   475,   476,   477,   478,   481,   482,
     483,   486,   487,   490,   491,   492,   493,   494,   495,   496,
     499,   500,   503,   504,   507,   508,   511,   512,   515,   516,
     519,   520,   523,   526,   529,   532,   535,   536,   537,   538,
     541,   542,   543,   544,   547,   548,   551,   552,   555,   556,
     559,   560,   563,   564,   565,   568,   569,   572,   573,   576,
     577,   580,   583,   584,   585,   586,   589,   590,   591,   592,
     593,   596,   597,   598,   599,   602,   603,   604,   605,   608,
     611,   612,   615,   616,   617,   620,   621,   622,   625,   626,
     627,   630,   631,   634,   635,   638,   641,   644,   647,   648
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
  "primaryConstructor", "classBody", "classParameters",
  "classParameterList", "classParameter", "classMemberDeclarations",
  "classMemberDeclaration", "functionValueParameters",
  "functionValueParamList", "functionValueParameter",
  "functionDeclaration", "functionHeader", "typeSpecifier", "functionBody",
  "anyVariableDeclaration", "variableDeclaration",
  "multiVariableDeclaration", "varDecList", "propertyDeclaration",
  "propertyDeclStatement", "constPropertyDeclaration",
  "assignmentExpression", "valOrVar", "parameter", "type", "typeReference",
  "nullableType", "typeRefOrParenType", "quests", "quest", "userType",
  "simpleUserType", "statements", "statement", "controlStructureBody",
  "block", "loopStatement", "forStatement", "whileStatement",
  "controlStructureBodyOrSemi", "doWhileStatement", "assignment", "semi",
  "semis", "expression", "prefixUnaryExpression", "postfixUnaryExpression",
  "rangeOperator", "unaryPrefix", "unaryPostfix",
  "directlyAssignableExpression", "assignableSuffix", "indexingSuffix",
  "navigationSuffix", "navSuffixSuffix", "callSuffix", "valueArguments",
  "valueArgList", "valueArgument", "primaryExpression",
  "collectionLiteral", "expressionList", "literalConstant",
  "stringLiteral", "lineStringLiteral", "lineStringContents",
  "multiLineStringLiteral", "multilineStringContents", "lineStringContent",
  "multiLineStringContent", "thisExpression", "ifExpression", "ifHeader",
  "ifBody", "elseSetup", "whenSubject", "whenExpression", "whenHeader",
  "whenEntries", "whenEntry", "whenEntryResult", "whenConditions",
  "whenCondition", "rangeTest", "jumpExpression", "assignmentAndOperator",
  "equalityOperator", "comparisonOperator", "inOperator",
  "additiveOperator", "multiplicativeOperator", "prefixUnaryOperator",
  "postfixUnaryOperator", "excl", "memberAccessOperator", "safeNav",
  "constModifier", "simpleIdentifier", "identifier", YY_NULLPTR
};

static const char *
yysymbol_name (yysymbol_kind_t yysymbol)
{
  return yytname[yysymbol];
}
#endif

#define YYPACT_NINF (-248)

#define yypact_value_is_default(Yyn) \
  ((Yyn) == YYPACT_NINF)

#define YYTABLE_NINF (-143)

#define yytable_value_is_error(Yyn) \
  0

/* YYPACT[STATE-NUM] -- Index in YYTABLE of the portion describing
   STATE-NUM.  */
static const yytype_int16 yypact[] =
{
     100,  -248,  -248,   -36,  -248,   728,    15,   -36,    36,  1419,
    -248,  -248,  -248,    54,    60,  1468,  1162,  -248,  -248,  -248,
    -248,  -248,  -248,  -248,  -248,   170,   -11,  -248,   -36,  -248,
    -248,  -248,  -248,    34,  -248,  -248,   368,  -248,    66,   422,
      63,  -248,    66,  -248,  -248,    69,  -248,   -15,  -248,    66,
    -248,     3,    66,  -248,  -248,  -248,  -248,  -248,  1509,  -248,
      30,  1419,   -35,  -248,  -248,  -248,  -248,  -248,  -248,  -248,
    -248,   549,  -248,    82,  -248,  -248,  -248,    93,    -9,   106,
     112,   781,  -248,  -248,   128,  -248,     3,   133,  1419,  1419,
    1509,    35,  -248,  1213,  -248,  1419,  1388,    35,   125,  -248,
    1509,    81,  -248,  -248,  -248,   177,  -248,  -248,  -248,   126,
    -248,  -248,   136,  -248,  -248,  -248,   476,   209,  -248,  -248,
    -248,    66,  -248,  -248,  -248,  -248,    66,   247,  -248,  1419,
    -248,  -248,  -248,     5,    43,  -248,  -248,   154,  -248,  1419,
    1419,  -248,  -248,  -248,  -248,  -248,  -248,  -248,  -248,  -248,
     162,    51,  -248,  -248,  -248,  -248,  -248,  1419,  1419,  1419,
    1419,  1419,  1419,  -248,  1009,  1266,  -248,  -248,  -248,  -248,
    -248,   183,   -90,  -248,  -248,  -248,  -248,    71,    84,  -248,
    -248,  1419,  -248,    23,  -248,  -248,  1419,  -248,    53,   221,
    -248,   602,   907,     3,   135,  -248,  -248,  1419,  -248,    44,
    -248,   212,    85,    19,   154,  1406,  -248,  -248,   -36,  1444,
    1462,  -248,  -248,  1315,  -248,  -248,  -248,  -248,  -248,   -38,
    -248,  -248,  -248,  -248,  -248,  -248,    73,  -248,  1509,  -248,
    -248,   108,  1419,  -248,     4,  -248,  1578,  1525,  1419,  -248,
    1509,  1509,  1509,  1509,  1509,  1509,  -248,  1419,  1509,   142,
    -248,   102,  -248,   157,  -248,  -248,  1509,  -248,  1419,  -248,
    -248,  1509,  -248,   239,  -248,  -248,  -248,   211,  -248,  1509,
     960,  -248,     2,  -248,  -248,  1419,    43,  -248,   168,  -248,
     -36,  1490,  -248,   655,  1419,  1419,  -248,   193,  -248,    43,
     154,  -248,  -248,   105,  -248,   602,  -248,  1509,  -248,  -248,
    -248,   190,    26,  -248,  1509,     4,  -248,   214,  -248,   -18,
     223,  -248,  -248,  1509,  1509,  1060,  -248,  1366,  1419,  -248,
    1543,  -248,   834,  -248,  -248,  -248,  1113,  -248,  1509,    66,
     138,  -248,   154,   602,  -248,  -248,  1561,  1599,    45,  -248,
    -248,  -248,  1419,  -248,  -248,  -248,  -248,  -248,  -248,  -248,
     222,  -248,  -248,   -18,  -248,   -36,  -248,  -248,  1419,  1509,
    -248,    66,  -248,  -248,  -248,  -248,  -248,    43,  -248,   834,
    -248,  -248,  1627,   219,  -248,  -248,  1509,  -248,  -248,  -248,
    -248
};

/* YYDEFACT[STATE-NUM] -- Default reduction number in state STATE-NUM.
   Performed when YYTABLE does not specify something else to do.  Zero
   means the default is an error.  */
static const yytype_int16 yydefact[] =
{
       0,     2,   225,     0,   224,     0,     0,     0,     0,   222,
     193,    74,    75,   209,     0,     0,     0,   178,   174,   175,
     176,   173,   179,   177,   257,     0,     0,   256,     0,   252,
     246,   245,   251,     0,     4,     5,     0,    10,    13,     0,
       0,    18,    21,    22,    24,    28,    25,    53,    26,    68,
      23,     0,     0,    95,   102,   103,   104,    94,    96,   126,
     128,     0,     0,   129,   163,   161,   162,   180,   181,   164,
     165,     0,   166,     0,   167,   133,   247,     0,   160,    30,
       0,     0,    93,    98,     0,    97,     0,     0,     0,     0,
     223,   128,   160,     0,   208,     0,     0,   128,     0,   170,
     171,     0,   183,   190,   191,     0,   184,   187,   192,     0,
     188,   258,    15,     1,     3,    11,     0,     0,   114,    12,
       9,     0,     7,    19,    22,   115,    20,     0,    27,     0,
      52,    57,    67,     0,    70,    59,    60,     0,    16,     0,
       0,   233,   234,   231,   232,   235,   236,   237,   238,   239,
       0,   131,   240,   241,   242,   243,   244,     0,     0,     0,
       0,     0,     0,   253,     0,     0,   228,   229,   226,   227,
     230,     0,     0,   248,   249,   130,   138,   136,   137,   135,
     149,     0,   134,     0,   254,   127,     0,   203,   196,   199,
     194,     0,     0,     0,     0,    29,    31,     0,   101,     0,
      91,     0,     0,     0,    55,     0,   136,   137,     0,     0,
       0,   159,   140,     0,   168,   182,   185,   186,   189,     0,
       8,     6,    17,   116,    34,    44,     0,    43,    58,    64,
      65,     0,     0,    69,     0,    61,   117,   118,     0,   132,
     123,   119,   120,   121,   124,   125,   152,     0,   158,     0,
     153,   160,   144,     0,   255,   250,   113,   148,     0,   145,
     146,   112,   201,     0,   202,   197,   198,     0,   207,   219,
       0,   210,     0,   217,   220,     0,     0,    37,     0,    38,
       0,     0,   100,     0,     0,     0,    47,     0,    48,    51,
       0,    54,   195,     0,   205,     0,   169,   172,    14,   259,
      32,     0,     0,    62,    73,     0,    56,    79,    78,     0,
      80,    88,    90,   122,   157,     0,   150,     0,     0,   143,
       0,   200,     0,   214,   206,   211,     0,   213,   221,    72,
       0,    36,     0,   111,    99,    92,     0,     0,     0,    45,
      50,    76,     0,   108,   107,   109,    33,    42,    63,    66,
       0,    87,    86,    81,    84,     0,   151,   154,     0,   156,
     147,   216,   212,   218,    71,    35,    39,    41,   110,   105,
      46,    49,     0,    77,    85,    89,   155,   215,    40,   106,
     204
};

/* YYPGOTO[NTERM-NUM].  */
static const yytype_int16 yypgoto[] =
{
    -248,  -248,  -248,  -248,  -248,   220,  -248,   224,   225,   -16,
    -248,    10,  -248,  -248,  -248,  -248,  -248,  -248,   -75,  -248,
     -44,  -248,  -248,   -72,  -248,  -248,  -193,  -248,   -63,  -120,
    -248,  -248,  -248,  -248,  -248,  -247,  -190,  -248,   -33,  -248,
    -248,  -248,  -248,   -80,  -248,   -81,  -248,     9,    -3,   229,
    -248,  -248,  -248,  -248,  -248,  -248,   -30,  -168,    78,   216,
       1,  -248,  -248,  -248,   264,  -248,   191,   194,  -248,  -248,
    -248,  -248,   -29,  -248,  -248,   122,  -248,  -248,  -248,  -248,
    -248,  -248,   184,   179,  -248,  -248,  -248,  -248,  -248,  -248,
    -248,  -248,  -248,    20,  -246,  -248,   -32,  -248,  -248,  -248,
    -248,  -248,  -172,  -248,  -248,  -248,  -248,   121,  -248,  -248,
    -248,     0,  -248
};

/* YYDEFGOTO[NTERM-NUM].  */
static const yytype_int16 yydefgoto[] =
{
       0,    33,    34,    35,    36,    37,    38,    39,    40,    41,
      42,    82,    44,    45,   195,   128,   196,   278,   279,   226,
     227,   204,   287,   288,    46,    47,   235,   130,   134,   135,
     136,   231,    48,    49,    50,   233,    51,   289,   306,   307,
     308,   309,   353,   354,   310,   311,   199,    83,   343,    85,
      53,    54,    55,   344,    56,    57,   125,   126,    58,    59,
      91,   157,    61,   175,    62,   176,   177,   178,   259,   179,
     180,   249,   250,    63,    64,   101,    65,    66,    67,   105,
      68,   109,   106,   110,    69,    70,    71,   190,   191,    94,
      72,    73,   270,   271,   323,   272,   273,   274,    74,   181,
     158,   159,   160,   161,   162,    75,   182,    76,   183,   184,
      77,    92,   112
};

/* YYTABLE[YYPACT[STATE-NUM]] -- What to do in state STATE-NUM.  If
   positive, shift that token.  If negative, reduce the rule whose
   number is the opposite.  If YYTABLE_NINF, syntax error.  */
static const yytype_int16 yytable[] =
{
      78,    60,    84,    79,   280,    78,    60,    87,   119,    52,
      43,   291,    24,   230,    24,    78,    97,   351,    81,   132,
     275,  -139,   138,   202,   123,    29,   327,   257,   111,   329,
     326,   283,   133,   305,   113,   229,    78,    60,   322,    78,
      60,   189,   340,   107,    86,    52,    43,   108,   121,   286,
     124,   137,   258,    24,    24,    24,   348,   163,   301,   164,
     262,   165,   163,   122,   164,    88,   165,     3,   188,    24,
     118,    78,    60,    24,     7,   370,    24,    32,   282,   118,
     362,    78,    60,    93,    11,    12,   137,    90,   293,    95,
     200,   222,   118,    96,   100,    24,   223,   341,   275,   118,
       1,   123,   127,     2,     3,     4,     5,   300,   186,   213,
       6,     7,     8,   214,   193,   192,    78,    60,     9,    10,
     378,    11,    12,    13,    14,   121,   298,   124,   129,    15,
     276,    16,    27,   137,  -139,   194,   302,   225,   303,   367,
     280,   197,   352,    17,    18,    19,    20,    21,    22,    23,
      24,    25,   201,    26,   275,   212,    11,    12,   263,    11,
      12,   266,   203,   219,   251,   277,   205,    96,   365,    27,
     315,   209,   316,   210,   166,   167,   168,   169,   170,   234,
     217,    28,   349,   260,   108,   318,   232,   238,   265,   319,
     171,    78,    60,   137,     3,   171,   330,   172,   331,   173,
     174,     7,   172,   290,   173,   174,   239,   228,   137,   221,
     254,    11,    12,     3,  -141,    29,   118,   236,   237,   299,
       7,   338,   102,   339,   346,   103,   104,  -142,   264,   215,
      11,    12,   103,   104,   312,   240,   241,   242,   243,   244,
     245,   284,   248,   100,   285,   317,   321,   322,   342,   -82,
     355,     3,   373,   223,   -83,   366,   115,   347,     7,   256,
     116,   117,    30,    31,   261,   345,   371,    32,    11,    12,
     269,   223,   350,   374,   375,   281,   131,   185,    27,    98,
     332,   224,   206,    78,    60,   207,   357,   253,   218,   216,
     325,   297,   335,   255,   363,    78,    60,     0,     0,   364,
       0,     0,   137,   345,     0,   312,     0,     0,     0,     0,
     304,   225,     0,     0,     0,   251,   313,     0,     0,   361,
       0,     0,    78,    60,     0,   314,     0,     0,     0,     0,
       0,   377,     0,    78,    60,     0,   320,     0,   290,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   269,     0,
       0,     0,     0,   328,     0,   312,     0,     0,     0,     0,
       0,     0,   336,   337,     0,     0,   379,     0,   114,    78,
      60,     2,     3,     4,     5,     0,     0,     0,     6,     7,
       8,     0,     0,     0,     0,     0,     9,    10,     0,    11,
      12,    13,    14,   248,     0,   359,   297,    15,     0,    16,
       0,     0,     0,     0,   269,     0,     0,     0,     0,     0,
       0,    17,    18,    19,    20,    21,    22,    23,    24,    25,
     372,    26,   120,     0,     0,     2,     3,     4,     5,     0,
       0,     0,     6,     7,     8,     0,   376,    27,     0,     0,
       9,    10,     0,    11,    12,    13,    14,     0,     0,    28,
       0,    15,     0,    16,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,    17,    18,    19,    20,    21,
      22,    23,    24,    25,     0,    26,   220,     0,     0,     2,
       3,     4,     5,    29,     0,     0,     6,     7,     8,     0,
       0,     0,     0,     0,     9,    10,     0,    11,    12,    13,
      14,     0,     0,     0,     0,    15,     0,    16,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,    17,
      18,    19,    20,    21,    22,    23,    24,    25,     0,    26,
      30,    31,     0,     0,     0,    32,     0,    29,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     2,     3,     4,     5,   187,     0,     0,     6,
       7,     8,     0,     0,     0,     0,     0,     9,    10,     0,
      11,    12,    13,    14,     0,   118,     0,     0,    15,     0,
      16,     0,    81,     0,    30,    31,     0,     0,     0,    32,
       0,    29,    17,    18,    19,    20,    21,    22,    23,    24,
      25,     0,    26,     0,     0,     2,     3,     4,     5,     0,
       0,     0,     6,     7,     8,     0,     0,     0,     0,     0,
       9,    10,     0,    11,    12,    13,    14,     0,   118,     0,
       0,    15,     0,    16,     0,    81,     0,     0,    30,    31,
       0,     0,     0,    32,     0,    17,    18,    19,    20,    21,
      22,    23,    24,    25,     0,    26,     0,     0,     2,     3,
       4,     5,     0,     0,    29,     6,     7,     8,     0,     0,
       0,     0,     0,     9,    10,     0,    11,    12,    13,    14,
       0,   118,     0,     0,    15,     0,    16,     0,     0,   334,
       0,     0,     0,     0,     0,     0,     0,     0,    17,    18,
      19,    20,    21,    22,    23,    24,    25,     0,    26,     0,
       0,    30,    31,     0,     0,     0,    32,    29,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     2,     3,     4,     5,     0,     0,     0,     6,     7,
       8,     0,     0,     0,     0,     0,     9,    10,     0,    11,
      12,    13,    80,     0,     0,     0,     0,    15,     0,    16,
       0,    81,     0,     0,    30,    31,     0,     0,     0,    32,
      29,    17,    18,    19,    20,    21,    22,    23,    24,    25,
       0,    26,     0,     0,     2,     3,     4,     5,     0,     0,
       0,     6,     7,     8,     0,     0,     0,     0,     0,     9,
      10,     0,    11,    12,    13,    14,     0,     0,     0,     0,
      15,     0,    16,     0,     0,   198,     0,    30,    31,     0,
       0,     0,    32,     0,    17,    18,    19,    20,    21,    22,
      23,    24,    25,     0,    26,     0,     0,     2,     3,     4,
       5,     0,     0,    29,     6,     7,     8,     0,     0,     0,
       0,     0,     9,    10,     0,    11,    12,    13,    14,     0,
       0,     0,     0,    15,     0,    16,     0,    81,     0,     0,
       0,     0,     0,     0,     0,     0,     0,    17,    18,    19,
      20,    21,    22,    23,    24,    25,     0,    26,     0,     0,
      30,    31,     0,     0,     0,    32,    29,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       2,     0,     4,     0,   267,     0,     0,     0,     0,     8,
       0,     0,     0,     0,     0,     9,    10,     0,     0,     0,
      13,     0,     0,     0,     0,     0,    89,     0,    16,     0,
       0,   268,     0,    30,    31,     0,     0,     0,    32,    29,
      17,    18,    19,    20,    21,    22,    23,    24,    25,     0,
      26,     0,     0,     2,     0,     4,     0,   267,     0,     0,
       0,     0,     8,     0,     0,     0,     0,     0,     9,    10,
       0,     0,     0,    13,     0,     0,     0,     0,     0,    89,
       0,    16,     0,     0,   324,     0,    30,    31,     0,     0,
       0,    32,     0,    17,    18,    19,    20,    21,    22,    23,
      24,    25,     2,    26,     4,     0,     0,     0,     0,     0,
       0,     8,    29,     0,     0,     0,     0,     9,    10,     0,
       0,     0,    13,     0,     0,     0,     0,     0,    89,   246,
      16,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,    17,    18,    19,    20,    21,    22,    23,    24,
      25,     0,    26,     2,     0,     4,   149,     0,     0,    30,
      31,     0,     8,     0,    32,    29,     0,     0,     9,    10,
       0,     0,     0,    13,     0,     0,     0,     0,     0,    89,
     356,    16,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,    17,    18,    19,    20,    21,    22,    23,
      24,    25,     0,    26,     0,     0,     2,     0,     4,   149,
       0,     0,    30,    31,    29,     8,     0,    32,     0,     0,
       0,     9,    10,     0,     0,     0,    13,     0,     0,     0,
       0,     0,    89,     0,    16,     0,     0,     0,     0,   322,
       0,     0,     0,     0,     0,     0,    17,    18,    19,    20,
      21,    22,    23,    24,    25,     2,    26,     4,     0,     0,
       0,    30,    31,   247,     8,    29,    32,     0,     0,     0,
       9,    10,     0,     0,     0,    13,     0,     0,     0,     0,
       0,    89,     0,    16,    99,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,    17,    18,    19,    20,    21,
      22,    23,    24,    25,     0,    26,     2,     0,     4,     0,
       0,     0,    30,    31,   247,     8,     0,    32,    29,     0,
       0,     9,    10,     0,   208,     0,    13,     0,     0,     0,
       0,     0,    89,     0,    16,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,    17,    18,    19,    20,
      21,    22,    23,    24,    25,     0,    26,     0,     0,     2,
       0,     4,   149,     0,     0,    30,    31,    29,     8,     0,
      32,     0,     0,     0,     9,    10,     0,     0,     0,    13,
       0,     0,     0,     0,     0,    89,     0,    16,   252,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,    17,
      18,    19,    20,    21,    22,    23,    24,    25,     2,    26,
       4,     0,     0,     0,    30,    31,     0,     8,    29,    32,
       0,     0,     0,     9,    10,     0,     0,     0,    13,     0,
       0,     0,     0,     0,    89,     0,    16,   296,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,    17,    18,
      19,    20,    21,    22,    23,    24,    25,     0,    26,     2,
       0,     4,     0,     0,     0,    30,    31,     0,     8,     0,
      32,    29,     0,     0,     9,    10,     0,     0,     0,    13,
       0,     0,     0,     0,     0,    89,     0,    16,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,    17,
      18,    19,    20,    21,    22,    23,    24,    25,   211,    26,
       0,     0,     2,     0,     4,     0,     0,     0,    30,    31,
      29,     8,     0,    32,     0,     0,   292,     9,    10,     0,
       0,     0,    13,     0,     0,     0,     0,     0,    89,     0,
      16,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,    17,    18,    19,    20,    21,    22,    23,    24,
      25,     2,    26,     4,   294,     0,     0,    30,    31,     0,
       8,    29,    32,     0,     0,     0,     9,    10,     0,     0,
       0,    13,   295,     0,     0,     0,     0,    15,     0,    16,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,    17,    18,    19,    20,    21,    22,    23,    24,    25,
     333,    26,     0,     0,     0,     0,     0,     0,    30,    31,
     358,     0,     0,    32,    29,     0,     0,   139,   140,   141,
     142,   143,   144,   145,   146,   147,   148,   149,   150,   151,
     152,   153,   154,   155,   156,   139,   140,   141,   142,   143,
     144,   145,   146,   147,   148,   149,   150,   151,   152,   153,
     154,   155,   156,   360,     0,     0,     0,     0,     0,     0,
       0,    30,    31,    29,     0,     0,    32,     0,     0,     0,
       0,   368,     0,   139,   140,   141,   142,   143,   144,   145,
     146,   147,   148,   149,   150,   151,   152,   153,   154,   155,
     156,   139,   140,   141,   142,   143,   144,   145,   146,   147,
     148,   149,   150,   151,   152,   153,   154,   155,   156,   369,
      30,    31,     0,     0,     0,    32,     0,     0,     0,   139,
     140,   141,   142,   143,   144,   145,   146,   147,   148,   149,
     150,   151,   152,   153,   154,   155,   156,   380,   139,   140,
     141,   142,   143,   144,   145,   146,   147,   148,   149,   150,
     151,   152,   153,   154,   155,   156,   141,   142,   143,   144,
     145,   146,   147,   148,   149,   150,   151,   152,   153,   154,
     155,   156,   139,   140,   141,   142,   143,   144,   145,   146,
     147,   148,   149,   150,   151,   152,   153,   154,   155,   156,
     139,   140,   141,   142,   143,   144,   145,   146,   147,   148,
     149,   150,   151,   152,   153,   154,   155,   156,   140,   141,
     142,   143,   144,   145,   146,   147,   148,   149,   150,   151,
     152,   153,   154,   155,   156,     0,     0,     0,   139,   140,
     141,   142,   143,   144,   145,   146,   147,   148,   149,   150,
     151,   152,   153,   154,   155,   156,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   139,   140,   141,   142,
     143,   144,   145,   146,   147,   148,   149,   150,   151,   152,
     153,   154,   155,   156
};

static const yytype_int16 yycheck[] =
{
       0,     0,     5,     3,   194,     5,     5,     7,    38,     0,
       0,   204,    50,   133,    50,    15,    15,    35,    33,    49,
     192,    30,    52,    86,    40,   115,   272,     4,    28,   276,
      28,   199,    29,    29,     0,    30,    36,    36,    36,    39,
      39,    71,   289,    54,    29,    36,    36,    58,    39,    30,
      40,    51,    29,    50,    50,    50,    30,    27,   226,    29,
       7,    31,    27,     0,    29,    29,    31,     4,    71,    50,
      26,    71,    71,    50,    11,    30,    50,   167,    34,    26,
     326,    81,    81,    29,    21,    22,    86,     9,   208,    29,
      81,   121,    26,    15,    16,    50,   126,   290,   270,    26,
       0,   117,    33,     3,     4,     5,     6,    34,   143,    28,
      10,    11,    12,    32,    21,    33,   116,   116,    18,    19,
     367,    21,    22,    23,    24,   116,   164,   117,   143,    29,
     193,    31,    69,   133,   143,    29,    28,   127,    30,   332,
     330,    29,   160,    43,    44,    45,    46,    47,    48,    49,
      50,    51,    24,    53,   326,    30,    21,    22,   188,    21,
      22,   191,    29,    27,   164,    30,    88,    89,    30,    69,
      28,    93,    30,    95,   144,   145,   146,   147,   148,    25,
      54,    81,   302,   183,    58,    28,   143,    25,   191,    32,
     160,   191,   191,   193,     4,   160,    28,   167,    30,   169,
     170,    11,   167,   203,   169,   170,   155,   129,   208,     0,
      27,    21,    22,     4,   143,   115,    26,   139,   140,   219,
      11,    28,    52,    30,    34,    55,    56,   143,     7,    52,
      21,    22,    55,    56,   234,   157,   158,   159,   160,   161,
     162,    29,   164,   165,   159,   143,     7,    36,   143,    35,
      27,     4,    30,   283,    35,   330,    36,   301,    11,   181,
      36,    36,   162,   163,   186,   295,   338,   167,    21,    22,
     192,   301,   305,   353,   355,   197,    47,    61,    69,    15,
     280,    34,    91,   283,   283,    91,   315,   165,   109,   105,
     270,   213,   283,   172,   326,   295,   295,    -1,    -1,   329,
      -1,    -1,   302,   333,    -1,   305,    -1,    -1,    -1,    -1,
     232,   301,    -1,    -1,    -1,   315,   238,    -1,    -1,   322,
      -1,    -1,   322,   322,    -1,   247,    -1,    -1,    -1,    -1,
      -1,   361,    -1,   333,   333,    -1,   258,    -1,   338,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   270,    -1,
      -1,    -1,    -1,   275,    -1,   355,    -1,    -1,    -1,    -1,
      -1,    -1,   284,   285,    -1,    -1,   369,    -1,     0,   369,
     369,     3,     4,     5,     6,    -1,    -1,    -1,    10,    11,
      12,    -1,    -1,    -1,    -1,    -1,    18,    19,    -1,    21,
      22,    23,    24,   315,    -1,   317,   318,    29,    -1,    31,
      -1,    -1,    -1,    -1,   326,    -1,    -1,    -1,    -1,    -1,
      -1,    43,    44,    45,    46,    47,    48,    49,    50,    51,
     342,    53,     0,    -1,    -1,     3,     4,     5,     6,    -1,
      -1,    -1,    10,    11,    12,    -1,   358,    69,    -1,    -1,
      18,    19,    -1,    21,    22,    23,    24,    -1,    -1,    81,
      -1,    29,    -1,    31,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    43,    44,    45,    46,    47,
      48,    49,    50,    51,    -1,    53,     0,    -1,    -1,     3,
       4,     5,     6,   115,    -1,    -1,    10,    11,    12,    -1,
      -1,    -1,    -1,    -1,    18,    19,    -1,    21,    22,    23,
      24,    -1,    -1,    -1,    -1,    29,    -1,    31,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    43,
      44,    45,    46,    47,    48,    49,    50,    51,    -1,    53,
     162,   163,    -1,    -1,    -1,   167,    -1,   115,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,     3,     4,     5,     6,     7,    -1,    -1,    10,
      11,    12,    -1,    -1,    -1,    -1,    -1,    18,    19,    -1,
      21,    22,    23,    24,    -1,    26,    -1,    -1,    29,    -1,
      31,    -1,    33,    -1,   162,   163,    -1,    -1,    -1,   167,
      -1,   115,    43,    44,    45,    46,    47,    48,    49,    50,
      51,    -1,    53,    -1,    -1,     3,     4,     5,     6,    -1,
      -1,    -1,    10,    11,    12,    -1,    -1,    -1,    -1,    -1,
      18,    19,    -1,    21,    22,    23,    24,    -1,    26,    -1,
      -1,    29,    -1,    31,    -1,    33,    -1,    -1,   162,   163,
      -1,    -1,    -1,   167,    -1,    43,    44,    45,    46,    47,
      48,    49,    50,    51,    -1,    53,    -1,    -1,     3,     4,
       5,     6,    -1,    -1,   115,    10,    11,    12,    -1,    -1,
      -1,    -1,    -1,    18,    19,    -1,    21,    22,    23,    24,
      -1,    26,    -1,    -1,    29,    -1,    31,    -1,    -1,    34,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    43,    44,
      45,    46,    47,    48,    49,    50,    51,    -1,    53,    -1,
      -1,   162,   163,    -1,    -1,    -1,   167,   115,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,     3,     4,     5,     6,    -1,    -1,    -1,    10,    11,
      12,    -1,    -1,    -1,    -1,    -1,    18,    19,    -1,    21,
      22,    23,    24,    -1,    -1,    -1,    -1,    29,    -1,    31,
      -1,    33,    -1,    -1,   162,   163,    -1,    -1,    -1,   167,
     115,    43,    44,    45,    46,    47,    48,    49,    50,    51,
      -1,    53,    -1,    -1,     3,     4,     5,     6,    -1,    -1,
      -1,    10,    11,    12,    -1,    -1,    -1,    -1,    -1,    18,
      19,    -1,    21,    22,    23,    24,    -1,    -1,    -1,    -1,
      29,    -1,    31,    -1,    -1,    34,    -1,   162,   163,    -1,
      -1,    -1,   167,    -1,    43,    44,    45,    46,    47,    48,
      49,    50,    51,    -1,    53,    -1,    -1,     3,     4,     5,
       6,    -1,    -1,   115,    10,    11,    12,    -1,    -1,    -1,
      -1,    -1,    18,    19,    -1,    21,    22,    23,    24,    -1,
      -1,    -1,    -1,    29,    -1,    31,    -1,    33,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    43,    44,    45,
      46,    47,    48,    49,    50,    51,    -1,    53,    -1,    -1,
     162,   163,    -1,    -1,    -1,   167,   115,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
       3,    -1,     5,    -1,     7,    -1,    -1,    -1,    -1,    12,
      -1,    -1,    -1,    -1,    -1,    18,    19,    -1,    -1,    -1,
      23,    -1,    -1,    -1,    -1,    -1,    29,    -1,    31,    -1,
      -1,    34,    -1,   162,   163,    -1,    -1,    -1,   167,   115,
      43,    44,    45,    46,    47,    48,    49,    50,    51,    -1,
      53,    -1,    -1,     3,    -1,     5,    -1,     7,    -1,    -1,
      -1,    -1,    12,    -1,    -1,    -1,    -1,    -1,    18,    19,
      -1,    -1,    -1,    23,    -1,    -1,    -1,    -1,    -1,    29,
      -1,    31,    -1,    -1,    34,    -1,   162,   163,    -1,    -1,
      -1,   167,    -1,    43,    44,    45,    46,    47,    48,    49,
      50,    51,     3,    53,     5,    -1,    -1,    -1,    -1,    -1,
      -1,    12,   115,    -1,    -1,    -1,    -1,    18,    19,    -1,
      -1,    -1,    23,    -1,    -1,    -1,    -1,    -1,    29,    30,
      31,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    43,    44,    45,    46,    47,    48,    49,    50,
      51,    -1,    53,     3,    -1,     5,   159,    -1,    -1,   162,
     163,    -1,    12,    -1,   167,   115,    -1,    -1,    18,    19,
      -1,    -1,    -1,    23,    -1,    -1,    -1,    -1,    -1,    29,
      30,    31,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    43,    44,    45,    46,    47,    48,    49,
      50,    51,    -1,    53,    -1,    -1,     3,    -1,     5,   159,
      -1,    -1,   162,   163,   115,    12,    -1,   167,    -1,    -1,
      -1,    18,    19,    -1,    -1,    -1,    23,    -1,    -1,    -1,
      -1,    -1,    29,    -1,    31,    -1,    -1,    -1,    -1,    36,
      -1,    -1,    -1,    -1,    -1,    -1,    43,    44,    45,    46,
      47,    48,    49,    50,    51,     3,    53,     5,    -1,    -1,
      -1,   162,   163,   164,    12,   115,   167,    -1,    -1,    -1,
      18,    19,    -1,    -1,    -1,    23,    -1,    -1,    -1,    -1,
      -1,    29,    -1,    31,    32,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    43,    44,    45,    46,    47,
      48,    49,    50,    51,    -1,    53,     3,    -1,     5,    -1,
      -1,    -1,   162,   163,   164,    12,    -1,   167,   115,    -1,
      -1,    18,    19,    -1,    21,    -1,    23,    -1,    -1,    -1,
      -1,    -1,    29,    -1,    31,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    43,    44,    45,    46,
      47,    48,    49,    50,    51,    -1,    53,    -1,    -1,     3,
      -1,     5,   159,    -1,    -1,   162,   163,   115,    12,    -1,
     167,    -1,    -1,    -1,    18,    19,    -1,    -1,    -1,    23,
      -1,    -1,    -1,    -1,    -1,    29,    -1,    31,    32,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    43,
      44,    45,    46,    47,    48,    49,    50,    51,     3,    53,
       5,    -1,    -1,    -1,   162,   163,    -1,    12,   115,   167,
      -1,    -1,    -1,    18,    19,    -1,    -1,    -1,    23,    -1,
      -1,    -1,    -1,    -1,    29,    -1,    31,    32,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    43,    44,
      45,    46,    47,    48,    49,    50,    51,    -1,    53,     3,
      -1,     5,    -1,    -1,    -1,   162,   163,    -1,    12,    -1,
     167,   115,    -1,    -1,    18,    19,    -1,    -1,    -1,    23,
      -1,    -1,    -1,    -1,    -1,    29,    -1,    31,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    43,
      44,    45,    46,    47,    48,    49,    50,    51,    30,    53,
      -1,    -1,     3,    -1,     5,    -1,    -1,    -1,   162,   163,
     115,    12,    -1,   167,    -1,    -1,    30,    18,    19,    -1,
      -1,    -1,    23,    -1,    -1,    -1,    -1,    -1,    29,    -1,
      31,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    43,    44,    45,    46,    47,    48,    49,    50,
      51,     3,    53,     5,    30,    -1,    -1,   162,   163,    -1,
      12,   115,   167,    -1,    -1,    -1,    18,    19,    -1,    -1,
      -1,    23,    30,    -1,    -1,    -1,    -1,    29,    -1,    31,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    43,    44,    45,    46,    47,    48,    49,    50,    51,
      30,    53,    -1,    -1,    -1,    -1,    -1,    -1,   162,   163,
     164,    -1,    -1,   167,   115,    -1,    -1,   149,   150,   151,
     152,   153,   154,   155,   156,   157,   158,   159,   160,   161,
     162,   163,   164,   165,   166,   149,   150,   151,   152,   153,
     154,   155,   156,   157,   158,   159,   160,   161,   162,   163,
     164,   165,   166,    30,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   162,   163,   115,    -1,    -1,   167,    -1,    -1,    -1,
      -1,    30,    -1,   149,   150,   151,   152,   153,   154,   155,
     156,   157,   158,   159,   160,   161,   162,   163,   164,   165,
     166,   149,   150,   151,   152,   153,   154,   155,   156,   157,
     158,   159,   160,   161,   162,   163,   164,   165,   166,    30,
     162,   163,    -1,    -1,    -1,   167,    -1,    -1,    -1,   149,
     150,   151,   152,   153,   154,   155,   156,   157,   158,   159,
     160,   161,   162,   163,   164,   165,   166,    30,   149,   150,
     151,   152,   153,   154,   155,   156,   157,   158,   159,   160,
     161,   162,   163,   164,   165,   166,   151,   152,   153,   154,
     155,   156,   157,   158,   159,   160,   161,   162,   163,   164,
     165,   166,   149,   150,   151,   152,   153,   154,   155,   156,
     157,   158,   159,   160,   161,   162,   163,   164,   165,   166,
     149,   150,   151,   152,   153,   154,   155,   156,   157,   158,
     159,   160,   161,   162,   163,   164,   165,   166,   150,   151,
     152,   153,   154,   155,   156,   157,   158,   159,   160,   161,
     162,   163,   164,   165,   166,    -1,    -1,    -1,   149,   150,
     151,   152,   153,   154,   155,   156,   157,   158,   159,   160,
     161,   162,   163,   164,   165,   166,    -1,    -1,    -1,    -1,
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
     180,   181,   182,   183,   184,   185,   196,   197,   204,   205,
     206,   208,   219,   222,   223,   224,   226,   227,   230,   231,
     232,   234,   236,   245,   246,   248,   249,   250,   252,   256,
     257,   258,   262,   263,   270,   277,   279,   282,   283,   283,
      24,    33,   183,   219,   220,   221,    29,   283,    29,    29,
     230,   232,   283,    29,   261,    29,   230,   232,   236,    32,
     230,   247,    52,    55,    56,   251,   254,    54,    58,   253,
     255,   283,   284,     0,     0,   177,   179,   180,    26,   228,
       0,   219,     0,   181,   183,   228,   229,    33,   187,   143,
     199,   221,   228,    29,   200,   201,   202,   283,   228,   149,
     150,   151,   152,   153,   154,   155,   156,   157,   158,   159,
     160,   161,   162,   163,   164,   165,   166,   233,   272,   273,
     274,   275,   276,    27,    29,    31,   144,   145,   146,   147,
     148,   160,   167,   169,   170,   235,   237,   238,   239,   241,
     242,   271,   278,   280,   281,   231,   143,     7,   220,   228,
     259,   260,    33,    21,    29,   186,   188,    29,    34,   218,
     219,    24,   200,    29,   193,   230,   238,   239,    21,   230,
     230,    30,    30,    28,    32,    52,   254,    54,   255,    27,
       0,     0,   228,   228,    34,   183,   191,   192,   230,    30,
     201,   203,   143,   207,    25,   198,   230,   230,    25,   155,
     230,   230,   230,   230,   230,   230,    30,   164,   230,   243,
     244,   283,    32,   247,    27,   279,   230,     4,    29,   240,
     283,   230,     7,   228,     7,   220,   228,     7,    34,   230,
     264,   265,   267,   268,   269,   274,   200,    30,   189,   190,
     208,   230,    34,   229,    29,   159,    30,   194,   195,   209,
     283,   198,    30,   201,    30,    30,    32,   230,   164,   283,
      34,   229,    28,    30,   230,    29,   210,   211,   212,   213,
     216,   217,   283,   230,   230,    28,    30,   143,    28,    32,
     230,     7,    36,   266,    34,   265,    28,   266,   230,   207,
      28,    30,   283,    30,    34,   219,   230,   230,    28,    30,
     207,   198,   143,   220,   225,   228,    34,   192,    30,   201,
     210,    35,   160,   214,   215,    27,    30,   244,   164,   230,
      30,   220,   266,   268,   228,    30,   190,   198,    30,    30,
      30,   195,   230,    30,   215,   217,   230,   228,   207,   220,
      30
};

/* YYR1[RULE-NUM] -- Symbol kind of the left-hand side of rule RULE-NUM.  */
static const yytype_int16 yyr1[] =
{
       0,   172,   173,   173,   173,   173,   174,   174,   175,   175,
     176,   176,   177,   177,   178,   178,   179,   179,   180,   180,
     181,   181,   182,   182,   183,   183,   183,   184,   184,   185,
     185,   186,   187,   187,   187,   188,   188,   188,   189,   189,
     190,   190,   191,   191,   192,   193,   193,   193,   194,   194,
     195,   195,   196,   196,   197,   197,   198,   199,   199,   200,
     200,   201,   202,   202,   202,   203,   203,   204,   204,   205,
     205,   206,   206,   207,   208,   208,   209,   210,   210,   210,
     211,   212,   213,   213,   214,   214,   215,   215,   216,   216,
     217,   218,   218,   219,   219,   219,   219,   220,   220,   221,
     221,   221,   222,   222,   222,   223,   223,   224,   225,   225,
     226,   226,   227,   227,   228,   229,   229,   230,   230,   230,
     230,   230,   230,   230,   230,   230,   230,   231,   231,   232,
     232,   233,   233,   234,   235,   235,   235,   235,   236,   236,
     236,   237,   237,   238,   238,   239,   240,   240,   240,   241,
     242,   242,   242,   243,   243,   244,   244,   244,   244,   245,
     245,   245,   245,   245,   245,   245,   245,   245,   246,   246,
     246,   247,   247,   248,   248,   248,   248,   248,   248,   248,
     249,   249,   250,   250,   251,   251,   252,   252,   253,   253,
     254,   254,   255,   256,   257,   258,   259,   259,   259,   259,
     260,   260,   260,   260,   261,   261,   262,   262,   263,   263,
     264,   264,   265,   265,   265,   266,   266,   267,   267,   268,
     268,   269,   270,   270,   270,   270,   271,   271,   271,   271,
     271,   272,   272,   272,   272,   273,   273,   273,   273,   274,
     275,   275,   276,   276,   276,   277,   277,   277,   278,   278,
     278,   279,   279,   280,   280,   281,   282,   283,   284,   284
};

/* YYR2[RULE-NUM] -- Number of symbols on the right-hand side of rule RULE-NUM.  */
static const yytype_int8 yyr2[] =
{
       0,     2,     1,     2,     1,     1,     3,     2,     3,     2,
       1,     2,     2,     1,     4,     2,     2,     3,     1,     2,
       2,     1,     1,     1,     1,     1,     1,     2,     1,     3,
       2,     1,     3,     4,     2,     4,     3,     2,     1,     3,
       4,     3,     3,     1,     1,     3,     4,     2,     1,     3,
       2,     1,     2,     1,     4,     3,     2,     1,     2,     1,
       1,     2,     3,     4,     2,     1,     3,     2,     1,     3,
       2,     5,     4,     2,     1,     1,     2,     3,     1,     1,
       1,     2,     1,     3,     1,     2,     1,     1,     1,     3,
       1,     1,     3,     1,     1,     1,     1,     1,     1,     4,
       3,     2,     1,     1,     1,     6,     7,     5,     1,     1,
       6,     5,     3,     3,     1,     1,     2,     3,     3,     3,
       3,     3,     4,     3,     3,     3,     1,     2,     1,     1,
       2,     1,     2,     1,     1,     1,     1,     1,     2,     1,
       3,     1,     1,     3,     2,     2,     1,     3,     1,     1,
       3,     4,     2,     1,     3,     4,     3,     2,     1,     3,
       1,     1,     1,     1,     1,     1,     1,     1,     3,     4,
       2,     1,     3,     1,     1,     1,     1,     1,     1,     1,
       1,     1,     3,     2,     1,     2,     3,     2,     1,     2,
       1,     1,     1,     1,     2,     4,     1,     2,     2,     1,
       3,     2,     2,     1,     6,     3,     4,     3,     2,     1,
       1,     2,     3,     2,     2,     3,     2,     1,     3,     1,
       1,     2,     1,     2,     1,     1,     1,     1,     1,     1,
       1,     1,     1,     1,     1,     1,     1,     1,     1,     1,
       1,     1,     1,     1,     1,     1,     1,     1,     1,     1,
       2,     1,     1,     1,     1,     2,     1,     1,     1,     3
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

#line 2184 "k0gram.tab.c"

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

