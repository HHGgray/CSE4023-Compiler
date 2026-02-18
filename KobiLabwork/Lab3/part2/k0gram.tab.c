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
#line 168 "k0gram.y"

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
    IN = 268,                      /* IN  */
    IS = 269,                      /* IS  */
    NOT_IN = 270,                  /* NOT_IN  */
    NOT_IS = 271,                  /* NOT_IS  */
    PRIVATE = 272,                 /* PRIVATE  */
    PUBLIC = 273,                  /* PUBLIC  */
    RETURN = 274,                  /* RETURN  */
    THIS = 275,                    /* THIS  */
    TYPEOF = 276,                  /* TYPEOF  */
    VAL = 277,                     /* VAL  */
    VAR = 278,                     /* VAR  */
    WHEN = 279,                    /* WHEN  */
    WHILE = 280,                   /* WHILE  */
    ADD = 281,                     /* ADD  */
    SUB = 282,                     /* SUB  */
    INCR = 283,                    /* INCR  */
    DECR = 284,                    /* DECR  */
    DIV = 285,                     /* DIV  */
    MULT = 286,                    /* MULT  */
    MOD = 287,                     /* MOD  */
    CONJ = 288,                    /* CONJ  */
    DISJ = 289,                    /* DISJ  */
    EXCL_NO_WS = 290,              /* EXCL_NO_WS  */
    COLON = 291,                   /* COLON  */
    SEMICOLON = 292,               /* SEMICOLON  */
    ASSIGNMENT = 293,              /* ASSIGNMENT  */
    ADD_ASSIGNMENT = 294,          /* ADD_ASSIGNMENT  */
    SUB_ASSIGNMENT = 295,          /* SUB_ASSIGNMENT  */
    MULT_ASSIGNMENT = 296,         /* MULT_ASSIGNMENT  */
    DIV_ASSIGNMENT = 297,          /* DIV_ASSIGNMENT  */
    MOD_ASSIGNMENT = 298,          /* MOD_ASSIGNMENT  */
    LANGLE = 299,                  /* LANGLE  */
    RANGLE = 300,                  /* RANGLE  */
    LE = 301,                      /* LE  */
    GE = 302,                      /* GE  */
    DOT = 303,                     /* DOT  */
    COMMA = 304,                   /* COMMA  */
    LPAREN = 305,                  /* LPAREN  */
    RPAREN = 306,                  /* RPAREN  */
    LSQUARE = 307,                 /* LSQUARE  */
    RSQUARE = 308,                 /* RSQUARE  */
    LCURL = 309,                   /* LCURL  */
    RCURL = 310,                   /* RCURL  */
    EXCL_EQ = 311,                 /* EXCL_EQ  */
    EXCL_EQEQ = 312,               /* EXCL_EQEQ  */
    EQEQ = 313,                    /* EQEQ  */
    EQEQEQ = 314,                  /* EQEQEQ  */
    RANGE = 315,                   /* RANGE  */
    QUEST_WS = 316,                /* QUEST_WS  */
    QUEST_NO_WS = 317,             /* QUEST_NO_WS  */
    ARROW = 318,                   /* ARROW  */
    ShebangLine = 319,             /* ShebangLine  */
    DelimitedComment = 320,        /* DelimitedComment  */
    DelimitedCommentInProgress = 321, /* DelimitedCommentInProgress  */
    LineComment = 322,             /* LineComment  */
    WS = 323,                      /* WS  */
    NL = 324,                      /* NL  */
    RealLiteral = 325,             /* RealLiteral  */
    IntegerLiteral = 326,          /* IntegerLiteral  */
    HexLiteral = 327,              /* HexLiteral  */
    BinLiteral = 328,              /* BinLiteral  */
    BooleanLiteral = 329,          /* BooleanLiteral  */
    NullLiteral = 330,             /* NullLiteral  */
    CharacterLiteral = 331,        /* CharacterLiteral  */
    IDENTIFIER = 332,              /* IDENTIFIER  */
    QUOTE_OPEN = 333,              /* QUOTE_OPEN  */
    QUOTE_CLOSE = 334,             /* QUOTE_CLOSE  */
    TRIPLE_QUOTE_OPEN = 335,       /* TRIPLE_QUOTE_OPEN  */
    TRIPLE_QUOTE_CLOSE = 336,      /* TRIPLE_QUOTE_CLOSE  */
    LineStrText = 337,             /* LineStrText  */
    LineStrEscapedChar = 338,      /* LineStrEscapedChar  */
    MultiLineStrQuote = 339,       /* MultiLineStrQuote  */
    MultiLineStrText = 340,        /* MultiLineStrText  */
    KO_THRESHOLD = 341,            /* KO_THRESHOLD  */
    ABSTRACT = 342,                /* ABSTRACT  */
    ACTUAL = 343,                  /* ACTUAL  */
    ANNOTATION = 344,              /* ANNOTATION  */
    AS = 345,                      /* AS  */
    AS_SAFE = 346,                 /* AS_SAFE  */
    BREAK_AT = 347,                /* BREAK_AT  */
    BY = 348,                      /* BY  */
    CATCH = 349,                   /* CATCH  */
    COMPANION = 350,               /* COMPANION  */
    CONST = 351,                   /* CONST  */
    CONTINUE_AT = 352,             /* CONTINUE_AT  */
    CROSSINLINE = 353,             /* CROSSINLINE  */
    DATA = 354,                    /* DATA  */
    DELEGATE = 355,                /* DELEGATE  */
    DYNAMIC = 356,                 /* DYNAMIC  */
    EXPECT = 357,                  /* EXPECT  */
    EXTERNAL = 358,                /* EXTERNAL  */
    FIELD = 359,                   /* FIELD  */
    FINAL = 360,                   /* FINAL  */
    FINALLY = 361,                 /* FINALLY  */
    GET = 362,                     /* GET  */
    IMPORT = 363,                  /* IMPORT  */
    INIT = 364,                    /* INIT  */
    INLINE = 365,                  /* INLINE  */
    INFIX = 366,                   /* INFIX  */
    INNER = 367,                   /* INNER  */
    INTERFACE = 368,               /* INTERFACE  */
    INTERNAL = 369,                /* INTERNAL  */
    LATEINIT = 370,                /* LATEINIT  */
    OBJECT = 371,                  /* OBJECT  */
    OPEN = 372,                    /* OPEN  */
    OPERATOR = 373,                /* OPERATOR  */
    OUT = 374,                     /* OUT  */
    OVERRIDE = 375,                /* OVERRIDE  */
    NOINLINE = 376,                /* NOINLINE  */
    PARAM = 377,                   /* PARAM  */
    PROTECTED = 378,               /* PROTECTED  */
    RECEIVER = 379,                /* RECEIVER  */
    REIFIED = 380,                 /* REIFIED  */
    RETURN_AT = 381,               /* RETURN_AT  */
    PROPERTY = 382,                /* PROPERTY  */
    SEALED = 383,                  /* SEALED  */
    SET = 384,                     /* SET  */
    SETPARAM = 385,                /* SETPARAM  */
    SUPER = 386,                   /* SUPER  */
    SUPER_AT = 387,                /* SUPER_AT  */
    SUSPEND = 388,                 /* SUSPEND  */
    TAILREC = 389,                 /* TAILREC  */
    THIS_AT = 390,                 /* THIS_AT  */
    THROW = 391,                   /* THROW  */
    TRY = 392,                     /* TRY  */
    TYPE_ALIAS = 393,              /* TYPE_ALIAS  */
    VALUE = 394,                   /* VALUE  */
    VARARG = 395,                  /* VARARG  */
    WHERE = 396,                   /* WHERE  */
    EXCL_WS = 397,                 /* EXCL_WS  */
    COLONCOLON = 398,              /* COLONCOLON  */
    DOUBLE_SEMICOLON = 399,        /* DOUBLE_SEMICOLON  */
    DOUBLE_ARROW = 400,            /* DOUBLE_ARROW  */
    HASH = 401,                    /* HASH  */
    AT_NO_WS = 402,                /* AT_NO_WS  */
    AT_POST_WS = 403,              /* AT_POST_WS  */
    AT_PRE_WS = 404,               /* AT_PRE_WS  */
    AT_BOTH_WS = 405,              /* AT_BOTH_WS  */
    SINGLE_QUOTE = 406,            /* SINGLE_QUOTE  */
    RESERVED = 407,                /* RESERVED  */
    UnsignedLiteral = 408,         /* UnsignedLiteral  */
    LongLiteral = 409,             /* LongLiteral  */
    UnicodeChar = 410,             /* UnicodeChar  */
    LineStrRef = 411,              /* LineStrRef  */
    LineStrExprStart = 412,        /* LineStrExprStart  */
    MultiLineStrRef = 413,         /* MultiLineStrRef  */
    MultiLineStrExprStart = 414,   /* MultiLineStrExprStart  */
    ERROR_THRESHOLD = 415,         /* ERROR_THRESHOLD  */
    BAD_NUMBER_ERROR = 416,        /* BAD_NUMBER_ERROR  */
    BAD_CHAR_ERROR = 417,          /* BAD_CHAR_ERROR  */
    BAD_ESCAPE_ERROR = 418,        /* BAD_ESCAPE_ERROR  */
    UNFINISHED_STRING_ERROR = 419, /* UNFINISHED_STRING_ERROR  */
    UNFINISHED_MULTILINE_STRING_ERROR = 420, /* UNFINISHED_MULTILINE_STRING_ERROR  */
    UNFINISHED_COMMENT_ERROR = 421, /* UNFINISHED_COMMENT_ERROR  */
    MULTILINE_COMMENT_ERROR = 422, /* MULTILINE_COMMENT_ERROR  */
    MEMORY_ERROR = 423,            /* MEMORY_ERROR  */
    LEXICAL_ERROR = 424            /* LEXICAL_ERROR  */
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
  YYSYMBOL_IN = 13,                        /* IN  */
  YYSYMBOL_IS = 14,                        /* IS  */
  YYSYMBOL_NOT_IN = 15,                    /* NOT_IN  */
  YYSYMBOL_NOT_IS = 16,                    /* NOT_IS  */
  YYSYMBOL_PRIVATE = 17,                   /* PRIVATE  */
  YYSYMBOL_PUBLIC = 18,                    /* PUBLIC  */
  YYSYMBOL_RETURN = 19,                    /* RETURN  */
  YYSYMBOL_THIS = 20,                      /* THIS  */
  YYSYMBOL_TYPEOF = 21,                    /* TYPEOF  */
  YYSYMBOL_VAL = 22,                       /* VAL  */
  YYSYMBOL_VAR = 23,                       /* VAR  */
  YYSYMBOL_WHEN = 24,                      /* WHEN  */
  YYSYMBOL_WHILE = 25,                     /* WHILE  */
  YYSYMBOL_ADD = 26,                       /* ADD  */
  YYSYMBOL_SUB = 27,                       /* SUB  */
  YYSYMBOL_INCR = 28,                      /* INCR  */
  YYSYMBOL_DECR = 29,                      /* DECR  */
  YYSYMBOL_DIV = 30,                       /* DIV  */
  YYSYMBOL_MULT = 31,                      /* MULT  */
  YYSYMBOL_MOD = 32,                       /* MOD  */
  YYSYMBOL_CONJ = 33,                      /* CONJ  */
  YYSYMBOL_DISJ = 34,                      /* DISJ  */
  YYSYMBOL_EXCL_NO_WS = 35,                /* EXCL_NO_WS  */
  YYSYMBOL_COLON = 36,                     /* COLON  */
  YYSYMBOL_SEMICOLON = 37,                 /* SEMICOLON  */
  YYSYMBOL_ASSIGNMENT = 38,                /* ASSIGNMENT  */
  YYSYMBOL_ADD_ASSIGNMENT = 39,            /* ADD_ASSIGNMENT  */
  YYSYMBOL_SUB_ASSIGNMENT = 40,            /* SUB_ASSIGNMENT  */
  YYSYMBOL_MULT_ASSIGNMENT = 41,           /* MULT_ASSIGNMENT  */
  YYSYMBOL_DIV_ASSIGNMENT = 42,            /* DIV_ASSIGNMENT  */
  YYSYMBOL_MOD_ASSIGNMENT = 43,            /* MOD_ASSIGNMENT  */
  YYSYMBOL_LANGLE = 44,                    /* LANGLE  */
  YYSYMBOL_RANGLE = 45,                    /* RANGLE  */
  YYSYMBOL_LE = 46,                        /* LE  */
  YYSYMBOL_GE = 47,                        /* GE  */
  YYSYMBOL_DOT = 48,                       /* DOT  */
  YYSYMBOL_COMMA = 49,                     /* COMMA  */
  YYSYMBOL_LPAREN = 50,                    /* LPAREN  */
  YYSYMBOL_RPAREN = 51,                    /* RPAREN  */
  YYSYMBOL_LSQUARE = 52,                   /* LSQUARE  */
  YYSYMBOL_RSQUARE = 53,                   /* RSQUARE  */
  YYSYMBOL_LCURL = 54,                     /* LCURL  */
  YYSYMBOL_RCURL = 55,                     /* RCURL  */
  YYSYMBOL_EXCL_EQ = 56,                   /* EXCL_EQ  */
  YYSYMBOL_EXCL_EQEQ = 57,                 /* EXCL_EQEQ  */
  YYSYMBOL_EQEQ = 58,                      /* EQEQ  */
  YYSYMBOL_EQEQEQ = 59,                    /* EQEQEQ  */
  YYSYMBOL_RANGE = 60,                     /* RANGE  */
  YYSYMBOL_QUEST_WS = 61,                  /* QUEST_WS  */
  YYSYMBOL_QUEST_NO_WS = 62,               /* QUEST_NO_WS  */
  YYSYMBOL_ARROW = 63,                     /* ARROW  */
  YYSYMBOL_ShebangLine = 64,               /* ShebangLine  */
  YYSYMBOL_DelimitedComment = 65,          /* DelimitedComment  */
  YYSYMBOL_DelimitedCommentInProgress = 66, /* DelimitedCommentInProgress  */
  YYSYMBOL_LineComment = 67,               /* LineComment  */
  YYSYMBOL_WS = 68,                        /* WS  */
  YYSYMBOL_NL = 69,                        /* NL  */
  YYSYMBOL_RealLiteral = 70,               /* RealLiteral  */
  YYSYMBOL_IntegerLiteral = 71,            /* IntegerLiteral  */
  YYSYMBOL_HexLiteral = 72,                /* HexLiteral  */
  YYSYMBOL_BinLiteral = 73,                /* BinLiteral  */
  YYSYMBOL_BooleanLiteral = 74,            /* BooleanLiteral  */
  YYSYMBOL_NullLiteral = 75,               /* NullLiteral  */
  YYSYMBOL_CharacterLiteral = 76,          /* CharacterLiteral  */
  YYSYMBOL_IDENTIFIER = 77,                /* IDENTIFIER  */
  YYSYMBOL_QUOTE_OPEN = 78,                /* QUOTE_OPEN  */
  YYSYMBOL_QUOTE_CLOSE = 79,               /* QUOTE_CLOSE  */
  YYSYMBOL_TRIPLE_QUOTE_OPEN = 80,         /* TRIPLE_QUOTE_OPEN  */
  YYSYMBOL_TRIPLE_QUOTE_CLOSE = 81,        /* TRIPLE_QUOTE_CLOSE  */
  YYSYMBOL_LineStrText = 82,               /* LineStrText  */
  YYSYMBOL_LineStrEscapedChar = 83,        /* LineStrEscapedChar  */
  YYSYMBOL_MultiLineStrQuote = 84,         /* MultiLineStrQuote  */
  YYSYMBOL_MultiLineStrText = 85,          /* MultiLineStrText  */
  YYSYMBOL_KO_THRESHOLD = 86,              /* KO_THRESHOLD  */
  YYSYMBOL_ABSTRACT = 87,                  /* ABSTRACT  */
  YYSYMBOL_ACTUAL = 88,                    /* ACTUAL  */
  YYSYMBOL_ANNOTATION = 89,                /* ANNOTATION  */
  YYSYMBOL_AS = 90,                        /* AS  */
  YYSYMBOL_AS_SAFE = 91,                   /* AS_SAFE  */
  YYSYMBOL_BREAK_AT = 92,                  /* BREAK_AT  */
  YYSYMBOL_BY = 93,                        /* BY  */
  YYSYMBOL_CATCH = 94,                     /* CATCH  */
  YYSYMBOL_COMPANION = 95,                 /* COMPANION  */
  YYSYMBOL_CONST = 96,                     /* CONST  */
  YYSYMBOL_CONTINUE_AT = 97,               /* CONTINUE_AT  */
  YYSYMBOL_CROSSINLINE = 98,               /* CROSSINLINE  */
  YYSYMBOL_DATA = 99,                      /* DATA  */
  YYSYMBOL_DELEGATE = 100,                 /* DELEGATE  */
  YYSYMBOL_DYNAMIC = 101,                  /* DYNAMIC  */
  YYSYMBOL_EXPECT = 102,                   /* EXPECT  */
  YYSYMBOL_EXTERNAL = 103,                 /* EXTERNAL  */
  YYSYMBOL_FIELD = 104,                    /* FIELD  */
  YYSYMBOL_FINAL = 105,                    /* FINAL  */
  YYSYMBOL_FINALLY = 106,                  /* FINALLY  */
  YYSYMBOL_GET = 107,                      /* GET  */
  YYSYMBOL_IMPORT = 108,                   /* IMPORT  */
  YYSYMBOL_INIT = 109,                     /* INIT  */
  YYSYMBOL_INLINE = 110,                   /* INLINE  */
  YYSYMBOL_INFIX = 111,                    /* INFIX  */
  YYSYMBOL_INNER = 112,                    /* INNER  */
  YYSYMBOL_INTERFACE = 113,                /* INTERFACE  */
  YYSYMBOL_INTERNAL = 114,                 /* INTERNAL  */
  YYSYMBOL_LATEINIT = 115,                 /* LATEINIT  */
  YYSYMBOL_OBJECT = 116,                   /* OBJECT  */
  YYSYMBOL_OPEN = 117,                     /* OPEN  */
  YYSYMBOL_OPERATOR = 118,                 /* OPERATOR  */
  YYSYMBOL_OUT = 119,                      /* OUT  */
  YYSYMBOL_OVERRIDE = 120,                 /* OVERRIDE  */
  YYSYMBOL_NOINLINE = 121,                 /* NOINLINE  */
  YYSYMBOL_PARAM = 122,                    /* PARAM  */
  YYSYMBOL_PROTECTED = 123,                /* PROTECTED  */
  YYSYMBOL_RECEIVER = 124,                 /* RECEIVER  */
  YYSYMBOL_REIFIED = 125,                  /* REIFIED  */
  YYSYMBOL_RETURN_AT = 126,                /* RETURN_AT  */
  YYSYMBOL_PROPERTY = 127,                 /* PROPERTY  */
  YYSYMBOL_SEALED = 128,                   /* SEALED  */
  YYSYMBOL_SET = 129,                      /* SET  */
  YYSYMBOL_SETPARAM = 130,                 /* SETPARAM  */
  YYSYMBOL_SUPER = 131,                    /* SUPER  */
  YYSYMBOL_SUPER_AT = 132,                 /* SUPER_AT  */
  YYSYMBOL_SUSPEND = 133,                  /* SUSPEND  */
  YYSYMBOL_TAILREC = 134,                  /* TAILREC  */
  YYSYMBOL_THIS_AT = 135,                  /* THIS_AT  */
  YYSYMBOL_THROW = 136,                    /* THROW  */
  YYSYMBOL_TRY = 137,                      /* TRY  */
  YYSYMBOL_TYPE_ALIAS = 138,               /* TYPE_ALIAS  */
  YYSYMBOL_VALUE = 139,                    /* VALUE  */
  YYSYMBOL_VARARG = 140,                   /* VARARG  */
  YYSYMBOL_WHERE = 141,                    /* WHERE  */
  YYSYMBOL_EXCL_WS = 142,                  /* EXCL_WS  */
  YYSYMBOL_COLONCOLON = 143,               /* COLONCOLON  */
  YYSYMBOL_DOUBLE_SEMICOLON = 144,         /* DOUBLE_SEMICOLON  */
  YYSYMBOL_DOUBLE_ARROW = 145,             /* DOUBLE_ARROW  */
  YYSYMBOL_HASH = 146,                     /* HASH  */
  YYSYMBOL_AT_NO_WS = 147,                 /* AT_NO_WS  */
  YYSYMBOL_AT_POST_WS = 148,               /* AT_POST_WS  */
  YYSYMBOL_AT_PRE_WS = 149,                /* AT_PRE_WS  */
  YYSYMBOL_AT_BOTH_WS = 150,               /* AT_BOTH_WS  */
  YYSYMBOL_SINGLE_QUOTE = 151,             /* SINGLE_QUOTE  */
  YYSYMBOL_RESERVED = 152,                 /* RESERVED  */
  YYSYMBOL_UnsignedLiteral = 153,          /* UnsignedLiteral  */
  YYSYMBOL_LongLiteral = 154,              /* LongLiteral  */
  YYSYMBOL_UnicodeChar = 155,              /* UnicodeChar  */
  YYSYMBOL_LineStrRef = 156,               /* LineStrRef  */
  YYSYMBOL_LineStrExprStart = 157,         /* LineStrExprStart  */
  YYSYMBOL_MultiLineStrRef = 158,          /* MultiLineStrRef  */
  YYSYMBOL_MultiLineStrExprStart = 159,    /* MultiLineStrExprStart  */
  YYSYMBOL_ERROR_THRESHOLD = 160,          /* ERROR_THRESHOLD  */
  YYSYMBOL_BAD_NUMBER_ERROR = 161,         /* BAD_NUMBER_ERROR  */
  YYSYMBOL_BAD_CHAR_ERROR = 162,           /* BAD_CHAR_ERROR  */
  YYSYMBOL_BAD_ESCAPE_ERROR = 163,         /* BAD_ESCAPE_ERROR  */
  YYSYMBOL_UNFINISHED_STRING_ERROR = 164,  /* UNFINISHED_STRING_ERROR  */
  YYSYMBOL_UNFINISHED_MULTILINE_STRING_ERROR = 165, /* UNFINISHED_MULTILINE_STRING_ERROR  */
  YYSYMBOL_UNFINISHED_COMMENT_ERROR = 166, /* UNFINISHED_COMMENT_ERROR  */
  YYSYMBOL_MULTILINE_COMMENT_ERROR = 167,  /* MULTILINE_COMMENT_ERROR  */
  YYSYMBOL_MEMORY_ERROR = 168,             /* MEMORY_ERROR  */
  YYSYMBOL_LEXICAL_ERROR = 169,            /* LEXICAL_ERROR  */
  YYSYMBOL_YYACCEPT = 170,                 /* $accept  */
  YYSYMBOL_start = 171,                    /* start  */
  YYSYMBOL_kotlinFile = 172,               /* kotlinFile  */
  YYSYMBOL_script = 173,                   /* script  */
  YYSYMBOL_importList = 174,               /* importList  */
  YYSYMBOL_importHeadersOrEmpty = 175,     /* importHeadersOrEmpty  */
  YYSYMBOL_importHeaders = 176,            /* importHeaders  */
  YYSYMBOL_importHeader = 177,             /* importHeader  */
  YYSYMBOL_dotStarOrEmpty = 178,           /* dotStarOrEmpty  */
  YYSYMBOL_scriptStatements = 179,         /* scriptStatements  */
  YYSYMBOL_topLevelObjects = 180,          /* topLevelObjects  */
  YYSYMBOL_topLevelObject = 181,           /* topLevelObject  */
  YYSYMBOL_topLevelDeclaration = 182,      /* topLevelDeclaration  */
  YYSYMBOL_declaration = 183,              /* declaration  */
  YYSYMBOL_classDeclaration = 184,         /* classDeclaration  */
  YYSYMBOL_primaryConstructorOrEmpty = 185, /* primaryConstructorOrEmpty  */
  YYSYMBOL_primaryConstructor = 186,       /* primaryConstructor  */
  YYSYMBOL_classBodyOrEmpty = 187,         /* classBodyOrEmpty  */
  YYSYMBOL_classBody = 188,                /* classBody  */
  YYSYMBOL_classParameters = 189,          /* classParameters  */
  YYSYMBOL_classParameterListOrEmpty = 190, /* classParameterListOrEmpty  */
  YYSYMBOL_classParameterList = 191,       /* classParameterList  */
  YYSYMBOL_classParameter = 192,           /* classParameter  */
  YYSYMBOL_classMemberDeclarationsOrEmpty = 193, /* classMemberDeclarationsOrEmpty  */
  YYSYMBOL_classMemberDeclarations = 194,  /* classMemberDeclarations  */
  YYSYMBOL_classMemberDeclaration = 195,   /* classMemberDeclaration  */
  YYSYMBOL_functionValueParameters = 196,  /* functionValueParameters  */
  YYSYMBOL_functionValueParamListOrEmpty = 197, /* functionValueParamListOrEmpty  */
  YYSYMBOL_functionValueParamList = 198,   /* functionValueParamList  */
  YYSYMBOL_functionValueParameter = 199,   /* functionValueParameter  */
  YYSYMBOL_functionDeclaration = 200,      /* functionDeclaration  */
  YYSYMBOL_typeSpecifierOrEmpty = 201,     /* typeSpecifierOrEmpty  */
  YYSYMBOL_typeSpecifier = 202,            /* typeSpecifier  */
  YYSYMBOL_functionBodyOrEmpty = 203,      /* functionBodyOrEmpty  */
  YYSYMBOL_functionBody = 204,             /* functionBody  */
  YYSYMBOL_anyVariableDeclaration = 205,   /* anyVariableDeclaration  */
  YYSYMBOL_variableDeclaration = 206,      /* variableDeclaration  */
  YYSYMBOL_multiVariableDeclaration = 207, /* multiVariableDeclaration  */
  YYSYMBOL_varDecListOrEmpty = 208,        /* varDecListOrEmpty  */
  YYSYMBOL_varDecList = 209,               /* varDecList  */
  YYSYMBOL_propertyDeclaration = 210,      /* propertyDeclaration  */
  YYSYMBOL_constPropertyDeclaration = 211, /* constPropertyDeclaration  */
  YYSYMBOL_assignmentExpressionOrEmpty = 212, /* assignmentExpressionOrEmpty  */
  YYSYMBOL_assignmentExpression = 213,     /* assignmentExpression  */
  YYSYMBOL_valOrVar = 214,                 /* valOrVar  */
  YYSYMBOL_parameter = 215,                /* parameter  */
  YYSYMBOL_type = 216,                     /* type  */
  YYSYMBOL_typeReference = 217,            /* typeReference  */
  YYSYMBOL_nullableType = 218,             /* nullableType  */
  YYSYMBOL_typeRefOrParenType = 219,       /* typeRefOrParenType  */
  YYSYMBOL_quests = 220,                   /* quests  */
  YYSYMBOL_quest = 221,                    /* quest  */
  YYSYMBOL_userType = 222,                 /* userType  */
  YYSYMBOL_simpleUserType = 223,           /* simpleUserType  */
  YYSYMBOL_parenthesizedType = 224,        /* parenthesizedType  */
  YYSYMBOL_statements = 225,               /* statements  */
  YYSYMBOL_statement = 226,                /* statement  */
  YYSYMBOL_controlStructureBody = 227,     /* controlStructureBody  */
  YYSYMBOL_block = 228,                    /* block  */
  YYSYMBOL_loopStatement = 229,            /* loopStatement  */
  YYSYMBOL_forStatement = 230,             /* forStatement  */
  YYSYMBOL_whileStatement = 231,           /* whileStatement  */
  YYSYMBOL_controlStructureBodyOrSemi = 232, /* controlStructureBodyOrSemi  */
  YYSYMBOL_doWhileStatement = 233,         /* doWhileStatement  */
  YYSYMBOL_assignment = 234,               /* assignment  */
  YYSYMBOL_semiOrEmpty = 235,              /* semiOrEmpty  */
  YYSYMBOL_semi = 236,                     /* semi  */
  YYSYMBOL_semisOrEmpty = 237,             /* semisOrEmpty  */
  YYSYMBOL_semis = 238,                    /* semis  */
  YYSYMBOL_expression = 239,               /* expression  */
  YYSYMBOL_disjunction = 240,              /* disjunction  */
  YYSYMBOL_conjunction = 241,              /* conjunction  */
  YYSYMBOL_equality = 242,                 /* equality  */
  YYSYMBOL_comparison = 243,               /* comparison  */
  YYSYMBOL_genericCallLikeComparison = 244, /* genericCallLikeComparison  */
  YYSYMBOL_infixOperation = 245,           /* infixOperation  */
  YYSYMBOL_infixSuffix = 246,              /* infixSuffix  */
  YYSYMBOL_elvisExpression = 247,          /* elvisExpression  */
  YYSYMBOL_elvis = 248,                    /* elvis  */
  YYSYMBOL_infixFunctionCall = 249,        /* infixFunctionCall  */
  YYSYMBOL_rangeExpression = 250,          /* rangeExpression  */
  YYSYMBOL_rangeOperator = 251,            /* rangeOperator  */
  YYSYMBOL_additiveExpression = 252,       /* additiveExpression  */
  YYSYMBOL_multiplicativeExpression = 253, /* multiplicativeExpression  */
  YYSYMBOL_prefixUnaryExpression = 254,    /* prefixUnaryExpression  */
  YYSYMBOL_unaryPrefix = 255,              /* unaryPrefix  */
  YYSYMBOL_postfixUnaryExpression = 256,   /* postfixUnaryExpression  */
  YYSYMBOL_postfixUnarySuffix = 257,       /* postfixUnarySuffix  */
  YYSYMBOL_directlyAssignableExpression = 258, /* directlyAssignableExpression  */
  YYSYMBOL_parenthesizedDirectlyAssignableExpression = 259, /* parenthesizedDirectlyAssignableExpression  */
  YYSYMBOL_assignableExpression = 260,     /* assignableExpression  */
  YYSYMBOL_parenthesizedAssignableExpression = 261, /* parenthesizedAssignableExpression  */
  YYSYMBOL_assignableSuffix = 262,         /* assignableSuffix  */
  YYSYMBOL_indexingSuffix = 263,           /* indexingSuffix  */
  YYSYMBOL_navigationSuffix = 264,         /* navigationSuffix  */
  YYSYMBOL_navSuffixSuffix = 265,          /* navSuffixSuffix  */
  YYSYMBOL_callSuffix = 266,               /* callSuffix  */
  YYSYMBOL_valueArguments = 267,           /* valueArguments  */
  YYSYMBOL_valueArgListOrEmpty = 268,      /* valueArgListOrEmpty  */
  YYSYMBOL_valueArgList = 269,             /* valueArgList  */
  YYSYMBOL_valueArgument = 270,            /* valueArgument  */
  YYSYMBOL_multOrEmpty = 271,              /* multOrEmpty  */
  YYSYMBOL_identAssignOrEmpty = 272,       /* identAssignOrEmpty  */
  YYSYMBOL_primaryExpression = 273,        /* primaryExpression  */
  YYSYMBOL_parenthesizedExpression = 274,  /* parenthesizedExpression  */
  YYSYMBOL_collectionLiteral = 275,        /* collectionLiteral  */
  YYSYMBOL_expressionListOrEmpty = 276,    /* expressionListOrEmpty  */
  YYSYMBOL_expressionList = 277,           /* expressionList  */
  YYSYMBOL_literalConstant = 278,          /* literalConstant  */
  YYSYMBOL_stringLiteral = 279,            /* stringLiteral  */
  YYSYMBOL_lineStringLiteral = 280,        /* lineStringLiteral  */
  YYSYMBOL_lineStringContentsOrEmpty = 281, /* lineStringContentsOrEmpty  */
  YYSYMBOL_lineStringContents = 282,       /* lineStringContents  */
  YYSYMBOL_multiLineStringLiteral = 283,   /* multiLineStringLiteral  */
  YYSYMBOL_multilineStringContentsOrEmpty = 284, /* multilineStringContentsOrEmpty  */
  YYSYMBOL_multilineStringContents = 285,  /* multilineStringContents  */
  YYSYMBOL_lineStringContent = 286,        /* lineStringContent  */
  YYSYMBOL_multiLineStringContent = 287,   /* multiLineStringContent  */
  YYSYMBOL_thisExpression = 288,           /* thisExpression  */
  YYSYMBOL_ifExpression = 289,             /* ifExpression  */
  YYSYMBOL_ifBody = 290,                   /* ifBody  */
  YYSYMBOL_controlStructureBodyOrEmpty = 291, /* controlStructureBodyOrEmpty  */
  YYSYMBOL_elseBody = 292,                 /* elseBody  */
  YYSYMBOL_ifBlock = 293,                  /* ifBlock  */
  YYSYMBOL_whenSubjectOrEmpty = 294,       /* whenSubjectOrEmpty  */
  YYSYMBOL_whenDeclarationOrEmpty = 295,   /* whenDeclarationOrEmpty  */
  YYSYMBOL_whenExpression = 296,           /* whenExpression  */
  YYSYMBOL_whenEntriesOrEmpty = 297,       /* whenEntriesOrEmpty  */
  YYSYMBOL_whenEntries = 298,              /* whenEntries  */
  YYSYMBOL_whenEntry = 299,                /* whenEntry  */
  YYSYMBOL_whenConditions = 300,           /* whenConditions  */
  YYSYMBOL_commaOrEmpty = 301,             /* commaOrEmpty  */
  YYSYMBOL_whenCondition = 302,            /* whenCondition  */
  YYSYMBOL_rangeTest = 303,                /* rangeTest  */
  YYSYMBOL_typeTest = 304,                 /* typeTest  */
  YYSYMBOL_jumpExpression = 305,           /* jumpExpression  */
  YYSYMBOL_assignmentAndOperator = 306,    /* assignmentAndOperator  */
  YYSYMBOL_equalityOperator = 307,         /* equalityOperator  */
  YYSYMBOL_comparisonOperator = 308,       /* comparisonOperator  */
  YYSYMBOL_inOperator = 309,               /* inOperator  */
  YYSYMBOL_isOperator = 310,               /* isOperator  */
  YYSYMBOL_additiveOperator = 311,         /* additiveOperator  */
  YYSYMBOL_multiplicativeOperator = 312,   /* multiplicativeOperator  */
  YYSYMBOL_prefixUnaryOperator = 313,      /* prefixUnaryOperator  */
  YYSYMBOL_postfixUnaryOperator = 314,     /* postfixUnaryOperator  */
  YYSYMBOL_excl = 315,                     /* excl  */
  YYSYMBOL_memberAccessOperator = 316,     /* memberAccessOperator  */
  YYSYMBOL_safeNav = 317,                  /* safeNav  */
  YYSYMBOL_constModifier = 318,            /* constModifier  */
  YYSYMBOL_simpleIdentifier = 319,         /* simpleIdentifier  */
  YYSYMBOL_identifier = 320                /* identifier  */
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
#define YYFINAL  12
/* YYLAST -- Last index in YYTABLE.  */
#define YYLAST   1174

/* YYNTOKENS -- Number of terminals.  */
#define YYNTOKENS  170
/* YYNNTS -- Number of nonterminals.  */
#define YYNNTS  151
/* YYNRULES -- Number of rules.  */
#define YYNRULES  283
/* YYNSTATES -- Number of states.  */
#define YYNSTATES  403

/* YYMAXUTOK -- Last valid token kind.  */
#define YYMAXUTOK   424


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
     165,   166,   167,   168,   169
};

#if YYDEBUG
/* YYRLINE[YYN] -- Source line where rule number YYN was defined.  */
static const yytype_int16 yyrline[] =
{
       0,   174,   174,   175,   176,   179,   182,   185,   188,   189,
     192,   193,   196,   199,   200,   203,   204,   207,   208,   211,
     214,   215,   218,   219,   220,   223,   226,   227,   230,   233,
     234,   237,   240,   243,   244,   247,   248,   251,   254,   255,
     258,   258,   261,   264,   267,   268,   271,   272,   275,   278,
     281,   282,   285,   288,   289,   292,   293,   296,   297,   300,
     303,   306,   307,   310,   311,   314,   317,   320,   321,   324,
     327,   328,   331,   334,   335,   336,   339,   342,   345,   346,
     349,   350,   353,   354,   357,   358,   361,   365,   368,   369,
     372,   372,   372,   372,   375,   376,   379,   382,   383,   384,
     387,   388,   392,   395,   396,   399,   402,   403,   406,   407,
     410,   413,   414,   417,   418,   421,   424,   425,   428,   429,
     432,   433,   436,   437,   440,   441,   444,   445,   448,   449,
     452,   453,   456,   459,   460,   463,   464,   467,   468,   471,
     472,   475,   476,   479,   480,   483,   486,   487,   490,   491,
     492,   493,   496,   497,   498,   501,   504,   505,   508,   511,
     512,   515,   518,   521,   522,   523,   526,   529,   532,   533,
     536,   537,   540,   543,   544,   547,   548,   551,   552,   553,
     554,   555,   556,   557,   558,   559,   562,   565,   568,   569,
     572,   573,   576,   577,   578,   579,   580,   581,   582,   585,
     586,   589,   592,   593,   596,   597,   600,   603,   604,   607,
     608,   611,   612,   615,   618,   621,   624,   625,   628,   629,
     632,   635,   636,   639,   640,   643,   644,   647,   650,   651,
     654,   655,   658,   659,   662,   663,   666,   667,   670,   671,
     672,   675,   678,   681,   682,   683,   684,   687,   688,   689,
     690,   691,   694,   695,   696,   697,   700,   701,   702,   703,
     706,   707,   710,   711,   714,   715,   718,   719,   720,   723,
     724,   725,   728,   729,   730,   733,   734,   737,   738,   741,
     744,   747,   750,   751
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
  "IN", "IS", "NOT_IN", "NOT_IS", "PRIVATE", "PUBLIC", "RETURN", "THIS",
  "TYPEOF", "VAL", "VAR", "WHEN", "WHILE", "ADD", "SUB", "INCR", "DECR",
  "DIV", "MULT", "MOD", "CONJ", "DISJ", "EXCL_NO_WS", "COLON", "SEMICOLON",
  "ASSIGNMENT", "ADD_ASSIGNMENT", "SUB_ASSIGNMENT", "MULT_ASSIGNMENT",
  "DIV_ASSIGNMENT", "MOD_ASSIGNMENT", "LANGLE", "RANGLE", "LE", "GE",
  "DOT", "COMMA", "LPAREN", "RPAREN", "LSQUARE", "RSQUARE", "LCURL",
  "RCURL", "EXCL_EQ", "EXCL_EQEQ", "EQEQ", "EQEQEQ", "RANGE", "QUEST_WS",
  "QUEST_NO_WS", "ARROW", "ShebangLine", "DelimitedComment",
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
  "MULTILINE_COMMENT_ERROR", "MEMORY_ERROR", "LEXICAL_ERROR", "$accept",
  "start", "kotlinFile", "script", "importList", "importHeadersOrEmpty",
  "importHeaders", "importHeader", "dotStarOrEmpty", "scriptStatements",
  "topLevelObjects", "topLevelObject", "topLevelDeclaration",
  "declaration", "classDeclaration", "primaryConstructorOrEmpty",
  "primaryConstructor", "classBodyOrEmpty", "classBody", "classParameters",
  "classParameterListOrEmpty", "classParameterList", "classParameter",
  "classMemberDeclarationsOrEmpty", "classMemberDeclarations",
  "classMemberDeclaration", "functionValueParameters",
  "functionValueParamListOrEmpty", "functionValueParamList",
  "functionValueParameter", "functionDeclaration", "typeSpecifierOrEmpty",
  "typeSpecifier", "functionBodyOrEmpty", "functionBody",
  "anyVariableDeclaration", "variableDeclaration",
  "multiVariableDeclaration", "varDecListOrEmpty", "varDecList",
  "propertyDeclaration", "constPropertyDeclaration",
  "assignmentExpressionOrEmpty", "assignmentExpression", "valOrVar",
  "parameter", "type", "typeReference", "nullableType",
  "typeRefOrParenType", "quests", "quest", "userType", "simpleUserType",
  "parenthesizedType", "statements", "statement", "controlStructureBody",
  "block", "loopStatement", "forStatement", "whileStatement",
  "controlStructureBodyOrSemi", "doWhileStatement", "assignment",
  "semiOrEmpty", "semi", "semisOrEmpty", "semis", "expression",
  "disjunction", "conjunction", "equality", "comparison",
  "genericCallLikeComparison", "infixOperation", "infixSuffix",
  "elvisExpression", "elvis", "infixFunctionCall", "rangeExpression",
  "rangeOperator", "additiveExpression", "multiplicativeExpression",
  "prefixUnaryExpression", "unaryPrefix", "postfixUnaryExpression",
  "postfixUnarySuffix", "directlyAssignableExpression",
  "parenthesizedDirectlyAssignableExpression", "assignableExpression",
  "parenthesizedAssignableExpression", "assignableSuffix",
  "indexingSuffix", "navigationSuffix", "navSuffixSuffix", "callSuffix",
  "valueArguments", "valueArgListOrEmpty", "valueArgList", "valueArgument",
  "multOrEmpty", "identAssignOrEmpty", "primaryExpression",
  "parenthesizedExpression", "collectionLiteral", "expressionListOrEmpty",
  "expressionList", "literalConstant", "stringLiteral",
  "lineStringLiteral", "lineStringContentsOrEmpty", "lineStringContents",
  "multiLineStringLiteral", "multilineStringContentsOrEmpty",
  "multilineStringContents", "lineStringContent", "multiLineStringContent",
  "thisExpression", "ifExpression", "ifBody",
  "controlStructureBodyOrEmpty", "elseBody", "ifBlock",
  "whenSubjectOrEmpty", "whenDeclarationOrEmpty", "whenExpression",
  "whenEntriesOrEmpty", "whenEntries", "whenEntry", "whenConditions",
  "commaOrEmpty", "whenCondition", "rangeTest", "typeTest",
  "jumpExpression", "assignmentAndOperator", "equalityOperator",
  "comparisonOperator", "inOperator", "isOperator", "additiveOperator",
  "multiplicativeOperator", "prefixUnaryOperator", "postfixUnaryOperator",
  "excl", "memberAccessOperator", "safeNav", "constModifier",
  "simpleIdentifier", "identifier", YY_NULLPTR
};

static const char *
yysymbol_name (yysymbol_kind_t yysymbol)
{
  return yytname[yysymbol];
}
#endif

#define YYPACT_NINF (-289)

#define yypact_value_is_default(Yyn) \
  ((Yyn) == YYPACT_NINF)

#define YYTABLE_NINF (-237)

#define yytable_value_is_error(Yyn) \
  0

/* YYPACT[STATE-NUM] -- Index in YYTABLE of the portion describing
   STATE-NUM.  */
static const yytype_int16 yypact[] =
{
     -77,   -21,    77,  -289,  -289,   398,  -289,   -77,  -289,  -289,
    -289,    19,  -289,  -289,  -289,   -21,  -289,   666,    23,   -21,
      29,  1003,  -289,  -289,  -289,    44,    50,  -289,  -289,  -289,
    1032,  1003,  -289,  -289,  -289,  -289,  -289,  -289,  -289,   -55,
      21,  -289,  -289,   432,    46,  -289,    89,  -289,  -289,  -289,
    -289,  -289,   -13,    89,  -289,  -289,  -289,  -289,  -289,  -289,
      70,    94,    87,   103,    79,   138,    68,   -21,    71,    60,
      51,  -289,  1003,    26,   100,  -289,    73,  -289,  -289,  -289,
    -289,  -289,  -289,  -289,  -289,  -289,  -289,  -289,  -289,  -289,
    -289,   117,    33,  -289,    -7,    89,    91,   822,  -289,  -289,
    -289,  -289,   131,   -13,   107,  1003,  1003,  -289,  -289,    26,
    -289,   136,   105,  1003,   110,   111,   112,  -289,   114,   116,
    -289,  -289,    90,   -55,  -289,  -289,    85,    21,  -289,  -289,
      89,  -289,  -289,  -289,  -289,  -289,  -289,    89,   -21,   132,
    -289,  -289,   135,  -289,  1003,  1003,  -289,  -289,  -289,  -289,
    1003,  -289,  -289,  -289,  -289,  1003,   -17,  -289,  -289,  -289,
    -289,  -289,  -289,  -289,  1003,     3,   137,  1003,  1003,   128,
    1003,  -289,  -289,  1003,  -289,  -289,  -289,  1003,  -289,  -289,
    -289,   -22,  -289,  1003,   126,  -289,  -289,   140,   141,  -289,
    -289,     8,  -289,  1003,  -289,  -289,  -289,  -289,  -289,  1003,
     -13,  -289,  -289,  -289,  -289,    67,   121,  -289,  -289,   125,
      89,   133,   163,   168,   -21,   135,   134,  -289,  -289,   -21,
    1003,   898,   142,  -289,  -289,  -289,  -289,  1003,  -289,  -289,
    -289,  -289,  -289,  -289,  -289,   143,   144,  -289,  1003,    89,
    -289,     3,  -289,  -289,    87,   103,    79,   145,   148,  -289,
     151,   146,    68,     3,  -289,   130,  -289,    61,   139,  -289,
     147,  -289,  -289,   -21,    71,  -289,    60,    51,  -289,  -289,
     149,  -289,  -289,  -289,  -289,  -289,  -289,  -289,   132,   150,
    -289,   154,   -21,   113,  -289,  -289,  -289,  -289,   744,  1003,
    1003,  1003,   155,  -289,   158,   132,   135,     9,  -289,   510,
     156,   159,   123,  -289,   157,   898,  -289,   160,  -289,  -289,
    -289,  1003,     3,   588,  -289,   -21,  -289,  -289,  -289,  -289,
    -289,  -289,   -12,  -289,  -289,  1003,  -289,   165,  -289,  -289,
      61,  -289,   -21,  -289,    89,  -289,    67,  -289,   135,  -289,
     162,  -289,    89,  -289,   169,   170,   171,  -289,   -21,  -289,
    -289,  -289,  1003,  -289,  -289,  -289,  -289,    15,  -289,    89,
    -289,  -289,  -289,   666,  -289,  -289,   927,   161,  -289,  -289,
    -289,  -289,  -289,  -289,  -289,  -289,  -289,  -289,  -289,  -289,
    -289,   132,  -289,   113,  -289,  -289,   666,  -289,  -289,   182,
    -289,    89,  -289,   666,  -289,  -289,  -289,   510,  -289,    89,
    -289,  -289,  -289
};

/* YYDEFACT[STATE-NUM] -- Default reduction number in state STATE-NUM.
   Performed when YYTABLE does not specify something else to do.  Zero
   means the default is an error.  */
static const yytype_int16 yydefact[] =
{
       9,     0,     0,     3,     4,     0,     7,     8,    10,   281,
     282,    14,     1,     2,   246,     0,   245,     0,     0,     0,
       0,   243,   214,    70,    71,   224,     0,   270,   269,   275,
       0,   189,   197,   193,   194,   195,   192,   198,   196,   203,
     208,   280,   276,     0,     0,    17,   112,    20,    22,    23,
      24,    21,     0,     0,    92,    97,    98,    99,    91,    93,
     115,   116,   118,   120,   122,   124,   126,   130,   133,   135,
     139,   141,     0,   143,     0,   154,     0,   157,   146,   177,
     181,   179,   180,   199,   200,   182,   183,   184,   185,   145,
     271,     0,   178,    11,     0,   109,    27,     0,    90,    95,
     218,    94,     0,     0,     0,     0,     0,   244,   141,   143,
     178,   226,     0,     0,     0,     0,     0,   190,     0,   237,
     211,   212,     0,   202,   204,   213,     0,   207,   209,     6,
       0,     5,    18,    20,   110,   113,    19,   111,    62,    68,
      57,    58,     0,    15,     0,     0,   252,   253,   254,   255,
       0,   256,   257,   258,   259,     0,   176,   125,   166,   260,
     262,   261,   263,   127,     0,     0,     0,     0,     0,   137,
       0,   264,   265,     0,   267,   266,   268,     0,   144,   272,
     273,     0,   277,   189,     0,   147,   152,   150,   151,   149,
     148,     0,   278,     0,   247,   248,   249,   250,   251,     0,
       0,    13,   283,    12,   108,    34,    30,    26,    28,     0,
     112,     0,     0,     0,    45,    51,     0,   150,   151,     0,
       0,   229,     0,   186,   155,   158,   187,   236,   188,   201,
     205,   206,   210,    16,   114,   237,     0,    61,     0,   109,
      67,     0,    59,   117,   119,   121,   123,     0,   237,   170,
     174,     0,   128,     0,   129,    75,    74,     0,    76,    84,
      73,    86,   132,   131,   134,   138,   136,   140,   142,   274,
       0,   279,   165,   162,   164,   163,   106,   107,     0,     0,
      33,   237,     0,    39,    25,    29,    96,    88,   111,     0,
       0,     0,     0,    44,   237,    68,     0,    54,    50,   219,
       0,     0,     0,   238,     0,   228,   230,   237,   234,   239,
     240,     0,     0,     0,   191,   236,    63,    60,    69,    65,
      52,   167,   176,   168,   173,     0,   175,     0,    83,    82,
      77,    80,     0,   161,   109,    32,   236,    35,     0,    42,
       0,    38,   112,    89,     0,     0,     0,    43,   236,    46,
      48,    72,     0,    49,    53,    55,   222,   221,   215,   109,
     216,   225,   223,     0,   227,   231,   236,     0,   241,   242,
     103,   102,   104,    64,   171,   172,    87,    81,    85,    66,
      36,    68,    31,    40,   105,   100,   219,    47,    56,     0,
     217,   109,   235,     0,    37,    41,   101,     0,   233,   109,
     221,   220,   232
};

/* YYPGOTO[NTERM-NUM].  */
static const yytype_int16 yypgoto[] =
{
    -289,  -289,  -289,  -289,  -289,  -289,  -289,   193,  -289,  -289,
    -289,   167,  -289,    -4,  -289,  -289,  -289,  -289,  -289,  -289,
    -289,  -122,  -289,  -289,  -164,  -289,  -289,  -289,  -125,  -289,
    -289,  -289,  -205,  -289,  -289,    27,  -100,   127,  -289,   -87,
    -289,  -289,  -280,   -49,  -196,  -289,  -220,  -289,  -289,  -289,
    -289,   -99,  -289,   -98,  -289,   -53,     1,  -288,   -64,  -289,
    -289,  -289,  -289,  -289,  -289,  -231,    -5,  -208,    28,     5,
    -289,    92,    96,    95,    82,  -289,  -289,    75,  -289,    80,
      74,  -289,    76,    78,     0,  -289,     2,  -289,   214,  -289,
     218,  -289,  -289,   152,   164,  -289,   -50,  -289,  -289,  -289,
     -73,  -289,  -289,  -289,    59,  -289,    72,  -289,  -289,  -289,
    -289,  -289,  -289,  -289,  -289,  -289,   153,   129,  -289,  -289,
    -289,  -279,  -289,  -144,  -289,  -289,  -289,  -289,  -289,   -51,
    -289,  -186,  -109,  -289,  -289,  -289,  -289,  -289,  -289,   194,
     195,  -289,  -289,  -289,  -289,    83,  -289,  -289,  -289,    -1,
    -289
};

/* YYDEFGOTO[NTERM-NUM].  */
static const yytype_int16 yydefgoto[] =
{
       0,     2,     3,     4,     5,     6,     7,     8,    95,    43,
      44,    45,    46,    98,    48,   206,   207,   284,   285,   208,
     279,   280,   281,   340,   341,   342,   215,   292,   293,   294,
      49,   297,   242,   353,   354,   139,   140,   141,   236,   237,
      50,    51,   239,   240,    52,   295,   254,   255,   256,   257,
     330,   331,   258,   259,   260,   209,    99,   100,   101,    54,
      55,    56,   371,    57,    58,   203,   204,   136,   137,    59,
      60,    61,    62,    63,    64,    65,   163,    66,   167,    67,
      68,   170,    69,    70,   108,    72,   109,   185,    74,    75,
      76,    77,   186,   187,   188,   273,   157,   158,   247,   248,
     249,   325,   250,    78,    79,    80,   118,   119,    81,    82,
      83,   122,   123,    84,   126,   127,   124,   128,    85,    86,
     358,   102,   390,   360,   112,   220,    87,   304,   305,   306,
     307,   228,   308,   309,   310,    88,   199,   150,   155,   311,
     312,   173,   177,    89,   190,    90,   191,   192,    91,   110,
      11
};

/* YYTABLE[YYPACT[STATE-NUM]] -- What to do in state STATE-NUM.  If
   positive, shift that token.  If negative, reduce the rule whose
   number is the opposite.  If YYTABLE_NINF, syntax error.  */
static const yytype_int16 yytable[] =
{
      10,    47,   287,   212,    92,    71,    53,    73,   319,   282,
     298,   357,   272,    29,    96,   350,    92,    71,   104,    73,
     359,   320,  -218,   189,   201,   370,   107,   120,   121,    92,
      71,     1,    73,   327,  -169,   114,   117,   138,   235,  -236,
     133,   135,    92,    71,   130,    73,   131,   352,   143,   316,
      15,   142,  -218,   253,   179,   180,     9,    19,   106,   189,
       9,   181,   323,    97,     9,     9,   168,    94,    23,    24,
       9,  -153,   178,   103,   182,   391,   156,    12,   183,   105,
       9,   174,   175,   176,  -153,     9,   171,   172,   184,    23,
      24,   351,   369,   202,   111,   337,    92,    71,   210,    73,
     113,   394,   142,   379,   144,   399,   125,   396,   349,   400,
     216,   114,   194,   195,   196,   197,   198,    15,   222,   300,
      42,   367,   328,   329,    19,   233,   134,   145,   389,   156,
     166,   169,   234,   381,   383,    23,    24,   142,   193,   200,
     282,   205,    41,   146,   147,   148,   149,   151,   152,   153,
     154,   159,   160,   161,   162,   251,   211,   214,   219,   221,
     398,   223,   224,   225,   261,   227,   231,   226,   402,   229,
     238,   241,   265,   262,   271,   283,   290,   268,  -159,  -160,
     286,   291,   324,   289,   326,   299,   363,   332,   117,   397,
     275,   -78,   315,   313,   361,   317,   321,   322,   276,   142,
      93,   335,   333,   336,   277,   135,   347,   348,   -79,   366,
     362,   132,   364,   296,   380,   235,   376,   382,   142,   395,
     384,   385,   386,   387,   393,   301,   303,   278,   373,   334,
     213,   377,   314,   355,   378,   343,   243,   246,   288,   252,
     261,   244,   264,   318,   115,   245,   266,   263,   116,   374,
     274,   267,   261,   401,   365,   270,   232,   392,     0,   164,
     165,   217,   168,     0,   269,     0,     0,     0,     0,     0,
       0,     0,     0,   218,     0,     0,   230,     0,     0,   339,
       0,   338,     0,   234,     0,     0,     0,    92,    71,   210,
      73,     0,     0,     0,   344,   345,   346,     0,    92,    71,
       0,    73,     0,     0,     0,     0,     0,     0,   372,     0,
     303,   261,    92,    71,   142,    73,   368,     0,     0,     0,
       0,   251,     0,     0,     0,     0,     0,     0,     0,     0,
     375,   261,     0,     0,     0,     0,     0,   135,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   296,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   388,     0,     0,
       0,     0,    92,    71,     0,    73,     0,     0,     0,     0,
       0,   303,     0,     0,     0,     0,     0,     0,     0,   339,
       0,     0,     0,     0,     0,    92,    71,     0,    73,     0,
       0,     0,    92,    71,     0,    73,    92,    71,    13,    73,
       0,    14,    15,    16,    17,     0,     0,     0,    18,    19,
      20,     0,     0,     0,     0,     0,     0,    21,    22,     0,
      23,    24,    25,    26,    27,    28,     0,     0,     0,     0,
       0,     0,   129,    29,     0,    14,    15,    16,    17,     0,
       0,     0,    18,    19,    20,     0,     0,     0,    30,     0,
      31,    21,    22,     0,    23,    24,    25,    26,    27,    28,
       0,     0,     0,     0,     0,     0,     0,    29,    32,    33,
      34,    35,    36,    37,    38,     9,    39,     0,    40,     0,
       0,     0,    30,     0,    31,     0,     0,     0,     0,     0,
       0,     0,     0,     0,    41,     0,     0,     0,     0,     0,
       0,     0,    32,    33,    34,    35,    36,    37,    38,     9,
      39,     0,    40,    14,    15,    16,    17,     0,     0,     0,
      18,    19,    20,     0,     0,     0,     0,     0,     0,    21,
      22,     0,    23,    24,    25,    26,    27,    28,     0,     0,
      42,     0,     0,     0,     0,    29,     0,   356,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
      30,     0,    31,     0,    97,     0,     0,     0,     0,     0,
       0,     0,     0,     0,    42,     0,     0,     0,     0,     0,
      32,    33,    34,    35,    36,    37,    38,     9,    39,     0,
      40,    14,    15,    16,    17,     0,     0,     0,    18,    19,
      20,     0,     0,     0,     0,     0,     0,    21,    22,     0,
      23,    24,    25,    26,    27,    28,     0,     0,     0,     0,
       0,     0,     0,    29,     0,   134,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,    30,     0,
      31,     0,    97,     0,     0,     0,     0,     0,     0,     0,
       0,     0,    42,     0,     0,     0,     0,     0,    32,    33,
      34,    35,    36,    37,    38,     9,    39,     0,    40,    14,
      15,    16,    17,     0,     0,     0,    18,    19,    20,     0,
       0,     0,     0,     0,     0,    21,    22,     0,    23,    24,
      25,    26,    27,    28,     0,     0,     0,     0,     0,     0,
       0,    29,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,    30,     0,    31,     0,
      97,     0,     0,     0,     0,     0,     0,     0,     0,     0,
      42,     0,     0,     0,     0,     0,    32,    33,    34,    35,
      36,    37,    38,     9,    39,     0,    40,    14,    15,    16,
      17,     0,     0,     0,    18,    19,    20,     0,     0,     0,
       0,     0,     0,    21,    22,     0,    23,    24,    25,    26,
      27,    28,     0,     0,     0,     0,     0,     0,     0,    29,
       0,   134,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,    30,     0,    31,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,    42,     0,
       0,     0,     0,     0,    32,    33,    34,    35,    36,    37,
      38,     9,    39,     0,    40,    14,    15,    16,    17,     0,
       0,     0,    18,    19,    20,     0,     0,     0,     0,     0,
       0,    21,    22,     0,    23,    24,    25,    26,    27,    28,
       0,     0,     0,     0,     0,     0,     0,    29,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,    30,     0,    31,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,    42,     0,     0,     0,
       0,     0,    32,    33,    34,    35,    36,    37,    38,     9,
      39,    14,    40,    16,     0,   302,     0,     0,     0,     0,
      20,   159,   160,   161,   162,     0,     0,    21,    22,     0,
       0,     0,    25,     0,    27,    28,     0,     0,     0,     0,
      14,     0,    16,    29,     0,     0,     0,     0,     0,    20,
     159,   160,   161,   162,     0,     0,    21,    22,   106,     0,
      31,    25,     0,    27,    28,     0,     0,     0,     0,     0,
       0,     0,    29,     0,    42,     0,     0,     0,    32,    33,
      34,    35,    36,    37,    38,     9,    39,   106,    40,    31,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,    32,    33,    34,
      35,    36,    37,    38,     9,    39,    14,    40,    16,     0,
       0,     0,     0,     0,     0,    20,     0,     0,     0,     0,
       0,     0,    21,    22,     0,     0,     0,    25,     0,    27,
      28,     0,     0,     0,     0,    14,     0,    16,    29,     0,
      42,     0,     0,     0,    20,     0,     0,     0,     0,     0,
       0,    21,    22,   106,     0,    31,    25,     0,    27,    28,
       0,     0,     0,     0,     0,     0,     0,    29,     0,    42,
       0,     0,     0,    32,    33,    34,    35,    36,    37,    38,
       9,    39,    30,    40,    31,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,    32,    33,    34,    35,    36,    37,    38,     9,
      39,     0,    40,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,    42,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,    42
};

static const yytype_int16 yycheck[] =
{
       1,     5,   210,   103,     5,     5,     5,     5,   239,   205,
     215,   299,     4,    35,    15,   295,    17,    17,    19,    17,
     299,   241,     7,    73,    31,   313,    21,    82,    83,    30,
      30,   108,    30,   253,    51,    30,    31,    50,   138,    51,
      44,    46,    43,    43,    43,    43,     0,    38,    53,   235,
       4,    52,    37,    50,    28,    29,    77,    11,    50,   109,
      77,    35,   248,    54,    77,    77,    67,    48,    22,    23,
      77,    38,    72,    50,    48,   363,    50,     0,    52,    50,
      77,    30,    31,    32,    51,    77,    26,    27,    62,    22,
      23,   296,   312,    94,    50,   281,    97,    97,    97,    97,
      50,   381,   103,   334,    34,   393,    85,   386,   294,   397,
     105,   106,    39,    40,    41,    42,    43,     4,   113,   219,
     142,   307,    61,    62,    11,   130,    37,    33,   359,    50,
      62,    60,   137,   338,   342,    22,    23,   138,    38,    22,
     336,    50,    96,    56,    57,    58,    59,    44,    45,    46,
      47,    13,    14,    15,    16,   156,    25,    50,    22,    54,
     391,    51,    51,    51,   165,    49,    81,    53,   399,    79,
      38,    36,    44,    36,    48,    54,    13,   177,    38,    38,
      55,    13,    31,    50,    38,    51,    63,    48,   183,     7,
     191,    61,    49,    51,    38,    51,    51,    49,   193,   200,
       7,    51,    53,    49,   199,   210,    51,    49,    61,    49,
      51,    44,    55,   214,   336,   315,    51,    55,   219,   383,
      51,    51,    51,   348,    63,   220,   221,   200,   315,   278,
     103,   330,   227,   297,   332,   288,   144,   155,   210,   164,
     241,   145,   168,   238,    30,   150,   170,   167,    30,   322,
     191,   173,   253,   397,   305,   183,   127,   366,    -1,    65,
      65,   109,   263,    -1,   181,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,   109,    -1,    -1,   123,    -1,    -1,   283,
      -1,   282,    -1,   288,    -1,    -1,    -1,   288,   288,   288,
     288,    -1,    -1,    -1,   289,   290,   291,    -1,   299,   299,
      -1,   299,    -1,    -1,    -1,    -1,    -1,    -1,   313,    -1,
     305,   312,   313,   313,   315,   313,   311,    -1,    -1,    -1,
      -1,   322,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
     325,   332,    -1,    -1,    -1,    -1,    -1,   342,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,   348,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,   352,    -1,    -1,
      -1,    -1,   363,   363,    -1,   363,    -1,    -1,    -1,    -1,
      -1,   366,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   383,
      -1,    -1,    -1,    -1,    -1,   386,   386,    -1,   386,    -1,
      -1,    -1,   393,   393,    -1,   393,   397,   397,     0,   397,
      -1,     3,     4,     5,     6,    -1,    -1,    -1,    10,    11,
      12,    -1,    -1,    -1,    -1,    -1,    -1,    19,    20,    -1,
      22,    23,    24,    25,    26,    27,    -1,    -1,    -1,    -1,
      -1,    -1,     0,    35,    -1,     3,     4,     5,     6,    -1,
      -1,    -1,    10,    11,    12,    -1,    -1,    -1,    50,    -1,
      52,    19,    20,    -1,    22,    23,    24,    25,    26,    27,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    35,    70,    71,
      72,    73,    74,    75,    76,    77,    78,    -1,    80,    -1,
      -1,    -1,    50,    -1,    52,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    96,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    70,    71,    72,    73,    74,    75,    76,    77,
      78,    -1,    80,     3,     4,     5,     6,    -1,    -1,    -1,
      10,    11,    12,    -1,    -1,    -1,    -1,    -1,    -1,    19,
      20,    -1,    22,    23,    24,    25,    26,    27,    -1,    -1,
     142,    -1,    -1,    -1,    -1,    35,    -1,    37,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      50,    -1,    52,    -1,    54,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   142,    -1,    -1,    -1,    -1,    -1,
      70,    71,    72,    73,    74,    75,    76,    77,    78,    -1,
      80,     3,     4,     5,     6,    -1,    -1,    -1,    10,    11,
      12,    -1,    -1,    -1,    -1,    -1,    -1,    19,    20,    -1,
      22,    23,    24,    25,    26,    27,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    35,    -1,    37,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    50,    -1,
      52,    -1,    54,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,   142,    -1,    -1,    -1,    -1,    -1,    70,    71,
      72,    73,    74,    75,    76,    77,    78,    -1,    80,     3,
       4,     5,     6,    -1,    -1,    -1,    10,    11,    12,    -1,
      -1,    -1,    -1,    -1,    -1,    19,    20,    -1,    22,    23,
      24,    25,    26,    27,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    35,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    50,    -1,    52,    -1,
      54,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
     142,    -1,    -1,    -1,    -1,    -1,    70,    71,    72,    73,
      74,    75,    76,    77,    78,    -1,    80,     3,     4,     5,
       6,    -1,    -1,    -1,    10,    11,    12,    -1,    -1,    -1,
      -1,    -1,    -1,    19,    20,    -1,    22,    23,    24,    25,
      26,    27,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    35,
      -1,    37,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    50,    -1,    52,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   142,    -1,
      -1,    -1,    -1,    -1,    70,    71,    72,    73,    74,    75,
      76,    77,    78,    -1,    80,     3,     4,     5,     6,    -1,
      -1,    -1,    10,    11,    12,    -1,    -1,    -1,    -1,    -1,
      -1,    19,    20,    -1,    22,    23,    24,    25,    26,    27,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    35,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    50,    -1,    52,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   142,    -1,    -1,    -1,
      -1,    -1,    70,    71,    72,    73,    74,    75,    76,    77,
      78,     3,    80,     5,    -1,     7,    -1,    -1,    -1,    -1,
      12,    13,    14,    15,    16,    -1,    -1,    19,    20,    -1,
      -1,    -1,    24,    -1,    26,    27,    -1,    -1,    -1,    -1,
       3,    -1,     5,    35,    -1,    -1,    -1,    -1,    -1,    12,
      13,    14,    15,    16,    -1,    -1,    19,    20,    50,    -1,
      52,    24,    -1,    26,    27,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    35,    -1,   142,    -1,    -1,    -1,    70,    71,
      72,    73,    74,    75,    76,    77,    78,    50,    80,    52,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    70,    71,    72,
      73,    74,    75,    76,    77,    78,     3,    80,     5,    -1,
      -1,    -1,    -1,    -1,    -1,    12,    -1,    -1,    -1,    -1,
      -1,    -1,    19,    20,    -1,    -1,    -1,    24,    -1,    26,
      27,    -1,    -1,    -1,    -1,     3,    -1,     5,    35,    -1,
     142,    -1,    -1,    -1,    12,    -1,    -1,    -1,    -1,    -1,
      -1,    19,    20,    50,    -1,    52,    24,    -1,    26,    27,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    35,    -1,   142,
      -1,    -1,    -1,    70,    71,    72,    73,    74,    75,    76,
      77,    78,    50,    80,    52,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    70,    71,    72,    73,    74,    75,    76,    77,
      78,    -1,    80,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,   142,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   142
};

/* YYSTOS[STATE-NUM] -- The symbol kind of the accessing symbol of
   state STATE-NUM.  */
static const yytype_int16 yystos[] =
{
       0,   108,   171,   172,   173,   174,   175,   176,   177,    77,
     319,   320,     0,     0,     3,     4,     5,     6,    10,    11,
      12,    19,    20,    22,    23,    24,    25,    26,    27,    35,
      50,    52,    70,    71,    72,    73,    74,    75,    76,    78,
      80,    96,   142,   179,   180,   181,   182,   183,   184,   200,
     210,   211,   214,   226,   229,   230,   231,   233,   234,   239,
     240,   241,   242,   243,   244,   245,   247,   249,   250,   252,
     253,   254,   255,   256,   258,   259,   260,   261,   273,   274,
     275,   278,   279,   280,   283,   288,   289,   296,   305,   313,
     315,   318,   319,   177,    48,   178,   319,    54,   183,   226,
     227,   228,   291,    50,   319,    50,    50,   239,   254,   256,
     319,    50,   294,    50,   239,   258,   260,   239,   276,   277,
      82,    83,   281,   282,   286,    85,   284,   285,   287,     0,
     226,     0,   181,   183,    37,   236,   237,   238,    50,   205,
     206,   207,   319,   236,    34,    33,    56,    57,    58,    59,
     307,    44,    45,    46,    47,   308,    50,   266,   267,    13,
      14,    15,    16,   246,   309,   310,    62,   248,   319,    60,
     251,    26,    27,   311,    30,    31,    32,   312,   254,    28,
      29,    35,    48,    52,    62,   257,   262,   263,   264,   266,
     314,   316,   317,    38,    39,    40,    41,    42,    43,   306,
      22,    31,   319,   235,   236,    50,   185,   186,   189,   225,
     226,    25,   206,   207,    50,   196,   239,   263,   264,    22,
     295,    54,   239,    51,    51,    51,    53,    49,   301,    79,
     286,    81,   287,   236,   236,   206,   208,   209,    38,   212,
     213,    36,   202,   241,   242,   243,   244,   268,   269,   270,
     272,   319,   247,    50,   216,   217,   218,   219,   222,   223,
     224,   319,    36,   249,   250,    44,   252,   253,   254,   315,
     276,    48,     4,   265,   274,   319,   239,   239,   205,   190,
     191,   192,   214,    54,   187,   188,    55,   237,   238,    50,
      13,    13,   197,   198,   199,   215,   319,   201,   202,    51,
     206,   239,     7,   239,   297,   298,   299,   300,   302,   303,
     304,   309,   310,    51,   239,    49,   301,    51,   239,   235,
     216,    51,    49,   301,    31,   271,    38,   216,    61,    62,
     220,   221,    48,    53,   213,    51,    49,   301,   319,   183,
     193,   194,   195,   225,   239,   239,   239,    51,    49,   301,
     212,   202,    38,   203,   204,   228,    37,   227,   290,   291,
     293,    38,    51,    63,    55,   299,    49,   301,   239,   216,
     227,   232,   236,   209,   270,   239,    51,   221,   223,   235,
     191,   202,    55,   237,    51,    51,    51,   198,   239,   235,
     292,   227,   302,    63,   212,   194,   291,     7,   235,   227,
     227,   293,   235
};

/* YYR1[RULE-NUM] -- Symbol kind of the left-hand side of rule RULE-NUM.  */
static const yytype_int16 yyr1[] =
{
       0,   170,   171,   171,   171,   172,   173,   174,   175,   175,
     176,   176,   177,   178,   178,   179,   179,   180,   180,   181,
     182,   182,   183,   183,   183,   184,   185,   185,   186,   187,
     187,   188,   189,   190,   190,   191,   191,   192,   193,   193,
     194,   194,   195,   196,   197,   197,   198,   198,   199,   200,
     201,   201,   202,   203,   203,   204,   204,   205,   205,   206,
     207,   208,   208,   209,   209,   210,   211,   212,   212,   213,
     214,   214,   215,   216,   216,   216,   217,   218,   219,   219,
     220,   220,   221,   221,   222,   222,   223,   224,   225,   225,
     226,   226,   226,   226,   227,   227,   228,   229,   229,   229,
     230,   230,   231,   232,   232,   233,   234,   234,   235,   235,
     236,   237,   237,   238,   238,   239,   240,   240,   241,   241,
     242,   242,   243,   243,   244,   244,   245,   245,   246,   246,
     247,   247,   248,   249,   249,   250,   250,   251,   251,   252,
     252,   253,   253,   254,   254,   255,   256,   256,   257,   257,
     257,   257,   258,   258,   258,   259,   260,   260,   261,   262,
     262,   263,   264,   265,   265,   265,   266,   267,   268,   268,
     269,   269,   270,   271,   271,   272,   272,   273,   273,   273,
     273,   273,   273,   273,   273,   273,   274,   275,   276,   276,
     277,   277,   278,   278,   278,   278,   278,   278,   278,   279,
     279,   280,   281,   281,   282,   282,   283,   284,   284,   285,
     285,   286,   286,   287,   288,   289,   290,   290,   291,   291,
     292,   293,   293,   294,   294,   295,   295,   296,   297,   297,
     298,   298,   299,   299,   300,   300,   301,   301,   302,   302,
     302,   303,   304,   305,   305,   305,   305,   306,   306,   306,
     306,   306,   307,   307,   307,   307,   308,   308,   308,   308,
     309,   309,   310,   310,   311,   311,   312,   312,   312,   313,
     313,   313,   314,   314,   314,   315,   315,   316,   316,   317,
     318,   319,   320,   320
};

/* YYR2[RULE-NUM] -- Number of symbols on the right-hand side of rule RULE-NUM.  */
static const yytype_int8 yyr2[] =
{
       0,     2,     2,     1,     1,     3,     3,     1,     1,     0,
       1,     2,     4,     2,     0,     2,     3,     1,     2,     2,
       1,     1,     1,     1,     1,     4,     1,     0,     1,     1,
       0,     3,     3,     1,     0,     2,     3,     4,     1,     0,
       2,     3,     1,     3,     1,     0,     2,     3,     2,     5,
       1,     0,     2,     1,     0,     1,     2,     1,     1,     2,
       3,     1,     0,     2,     3,     4,     5,     1,     0,     2,
       1,     1,     2,     1,     1,     1,     1,     2,     1,     1,
       1,     2,     1,     1,     1,     3,     1,     3,     2,     3,
       1,     1,     1,     1,     1,     1,     3,     1,     1,     1,
       6,     7,     5,     1,     1,     6,     3,     3,     1,     0,
       1,     1,     0,     1,     2,     1,     1,     3,     1,     3,
       1,     3,     1,     3,     1,     2,     1,     2,     2,     2,
       1,     3,     2,     1,     3,     1,     3,     1,     2,     1,
       3,     1,     3,     1,     2,     1,     1,     2,     1,     1,
       1,     1,     2,     1,     1,     3,     1,     1,     3,     1,
       1,     3,     2,     1,     1,     1,     1,     3,     2,     0,
       1,     3,     3,     1,     0,     2,     0,     1,     1,     1,
       1,     1,     1,     1,     1,     1,     3,     3,     2,     0,
       1,     3,     1,     1,     1,     1,     1,     1,     1,     1,
       1,     3,     1,     0,     1,     2,     3,     1,     0,     1,
       2,     1,     1,     1,     1,     5,     1,     2,     1,     0,
       3,     1,     1,     4,     0,     3,     0,     5,     1,     0,
       1,     2,     5,     4,     1,     3,     1,     0,     1,     1,
       1,     2,     2,     1,     2,     1,     1,     1,     1,     1,
       1,     1,     1,     1,     1,     1,     1,     1,     1,     1,
       1,     1,     1,     1,     1,     1,     1,     1,     1,     1,
       1,     1,     1,     1,     2,     1,     1,     1,     1,     2,
       1,     1,     1,     3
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

#line 2131 "k0gram.tab.c"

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

