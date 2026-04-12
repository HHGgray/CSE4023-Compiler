/* A Bison parser, made by GNU Bison 3.8.2.  */

/* Bison interface for Yacc-like parsers in C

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

/* DO NOT RELY ON FEATURES THAT ARE NOT DOCUMENTED in the manual,
   especially those whose name start with YY_ or yy_.  They are
   private implementation details that can be changed or removed.  */

#ifndef YY_YY_K0GRAM_TAB_H_INCLUDED
# define YY_YY_K0GRAM_TAB_H_INCLUDED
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
    CONST = 262,                   /* CONST  */
    CONTINUE = 263,                /* CONTINUE  */
    FOR = 264,                     /* FOR  */
    FUN = 265,                     /* FUN  */
    IMPORT = 266,                  /* IMPORT  */
    RETURN = 267,                  /* RETURN  */
    THIS = 268,                    /* THIS  */
    TYPEOF = 269,                  /* TYPEOF  */
    VAL = 270,                     /* VAL  */
    VAR = 271,                     /* VAR  */
    WHEN = 272,                    /* WHEN  */
    COLON = 273,                   /* COLON  */
    SEMICOLON = 274,               /* SEMICOLON  */
    COMMA = 275,                   /* COMMA  */
    LPAREN = 276,                  /* LPAREN  */
    RPAREN = 277,                  /* RPAREN  */
    LSQUARE = 278,                 /* LSQUARE  */
    RSQUARE = 279,                 /* RSQUARE  */
    LCURL = 280,                   /* LCURL  */
    RCURL = 281,                   /* RCURL  */
    QUEST_WS = 282,                /* QUEST_WS  */
    ARROW = 283,                   /* ARROW  */
    ShebangLine = 284,             /* ShebangLine  */
    DelimitedComment = 285,        /* DelimitedComment  */
    DelimitedCommentInProgress = 286, /* DelimitedCommentInProgress  */
    LineComment = 287,             /* LineComment  */
    WS = 288,                      /* WS  */
    NL = 289,                      /* NL  */
    RealLiteral = 290,             /* RealLiteral  */
    IntegerLiteral = 291,          /* IntegerLiteral  */
    HexLiteral = 292,              /* HexLiteral  */
    BinLiteral = 293,              /* BinLiteral  */
    BooleanLiteral = 294,          /* BooleanLiteral  */
    NullLiteral = 295,             /* NullLiteral  */
    CharacterLiteral = 296,        /* CharacterLiteral  */
    IDENTIFIER = 297,              /* IDENTIFIER  */
    QUOTE_OPEN = 298,              /* QUOTE_OPEN  */
    QUOTE_CLOSE = 299,             /* QUOTE_CLOSE  */
    TRIPLE_QUOTE_OPEN = 300,       /* TRIPLE_QUOTE_OPEN  */
    TRIPLE_QUOTE_CLOSE = 301,      /* TRIPLE_QUOTE_CLOSE  */
    LineStrText = 302,             /* LineStrText  */
    LineStrEscapedChar = 303,      /* LineStrEscapedChar  */
    MultiLineStrQuote = 304,       /* MultiLineStrQuote  */
    MultiLineStrText = 305,        /* MultiLineStrText  */
    WHILE = 306,                   /* WHILE  */
    DO = 307,                      /* DO  */
    IF = 308,                      /* IF  */
    ELSE = 309,                    /* ELSE  */
    ASSIGNMENT = 310,              /* ASSIGNMENT  */
    MULT_ASSIGNMENT = 311,         /* MULT_ASSIGNMENT  */
    DIV_ASSIGNMENT = 312,          /* DIV_ASSIGNMENT  */
    ADD_ASSIGNMENT = 313,          /* ADD_ASSIGNMENT  */
    SUB_ASSIGNMENT = 314,          /* SUB_ASSIGNMENT  */
    MOD_ASSIGNMENT = 315,          /* MOD_ASSIGNMENT  */
    DISJ = 316,                    /* DISJ  */
    CONJ = 317,                    /* CONJ  */
    EQEQ = 318,                    /* EQEQ  */
    EQEQEQ = 319,                  /* EQEQEQ  */
    EXCL_EQ = 320,                 /* EXCL_EQ  */
    EXCL_EQEQ = 321,               /* EXCL_EQEQ  */
    LANGLE = 322,                  /* LANGLE  */
    RANGLE = 323,                  /* RANGLE  */
    LE = 324,                      /* LE  */
    GE = 325,                      /* GE  */
    IN = 326,                      /* IN  */
    QUEST_NO_WS = 327,             /* QUEST_NO_WS  */
    RANGE = 328,                   /* RANGE  */
    ADD = 329,                     /* ADD  */
    SUB = 330,                     /* SUB  */
    MULT = 331,                    /* MULT  */
    DIV = 332,                     /* DIV  */
    MOD = 333,                     /* MOD  */
    EXCL_NO_WS = 334,              /* EXCL_NO_WS  */
    PREFIX = 335,                  /* PREFIX  */
    INCR = 336,                    /* INCR  */
    DECR = 337,                    /* DECR  */
    DOT = 338,                     /* DOT  */
    POSTFIX = 339,                 /* POSTFIX  */
    K0_THRESHOLD = 340,            /* K0_THRESHOLD  */
    ABSTRACT = 341,                /* ABSTRACT  */
    ACTUAL = 342,                  /* ACTUAL  */
    ANNOTATION = 343,              /* ANNOTATION  */
    AS = 344,                      /* AS  */
    AS_SAFE = 345,                 /* AS_SAFE  */
    BREAK_AT = 346,                /* BREAK_AT  */
    BY = 347,                      /* BY  */
    CATCH = 348,                   /* CATCH  */
    COMPANION = 349,               /* COMPANION  */
    CONTINUE_AT = 350,             /* CONTINUE_AT  */
    CROSSINLINE = 351,             /* CROSSINLINE  */
    DATA = 352,                    /* DATA  */
    DELEGATE = 353,                /* DELEGATE  */
    DYNAMIC = 354,                 /* DYNAMIC  */
    ENUM = 355,                    /* ENUM  */
    EXPECT = 356,                  /* EXPECT  */
    EXTERNAL = 357,                /* EXTERNAL  */
    FIELD = 358,                   /* FIELD  */
    FILE_KEYWORD = 359,            /* FILE_KEYWORD  */
    FINAL = 360,                   /* FINAL  */
    FINALLY = 361,                 /* FINALLY  */
    GET = 362,                     /* GET  */
    INIT = 363,                    /* INIT  */
    INLINE = 364,                  /* INLINE  */
    INFIX = 365,                   /* INFIX  */
    INNER = 366,                   /* INNER  */
    INTERFACE = 367,               /* INTERFACE  */
    INTERNAL = 368,                /* INTERNAL  */
    IS = 369,                      /* IS  */
    NOT_IN = 370,                  /* NOT_IN  */
    NOT_IS = 371,                  /* NOT_IS  */
    LATEINIT = 372,                /* LATEINIT  */
    OBJECT = 373,                  /* OBJECT  */
    OPEN = 374,                    /* OPEN  */
    OPERATOR = 375,                /* OPERATOR  */
    OUT = 376,                     /* OUT  */
    OVERRIDE = 377,                /* OVERRIDE  */
    NOINLINE = 378,                /* NOINLINE  */
    PARAM = 379,                   /* PARAM  */
    PRIVATE = 380,                 /* PRIVATE  */
    PUBLIC = 381,                  /* PUBLIC  */
    PROTECTED = 382,               /* PROTECTED  */
    RECEIVER = 383,                /* RECEIVER  */
    REIFIED = 384,                 /* REIFIED  */
    RETURN_AT = 385,               /* RETURN_AT  */
    PROPERTY = 386,                /* PROPERTY  */
    SEALED = 387,                  /* SEALED  */
    SET = 388,                     /* SET  */
    SETPARAM = 389,                /* SETPARAM  */
    SUPER = 390,                   /* SUPER  */
    SUPER_AT = 391,                /* SUPER_AT  */
    SUSPEND = 392,                 /* SUSPEND  */
    TAILREC = 393,                 /* TAILREC  */
    THIS_AT = 394,                 /* THIS_AT  */
    THROW = 395,                   /* THROW  */
    TRY = 396,                     /* TRY  */
    TYPE_ALIAS = 397,              /* TYPE_ALIAS  */
    VALUE = 398,                   /* VALUE  */
    VARARG = 399,                  /* VARARG  */
    WHERE = 400,                   /* WHERE  */
    EXCL_WS = 401,                 /* EXCL_WS  */
    COLONCOLON = 402,              /* COLONCOLON  */
    DOUBLE_SEMICOLON = 403,        /* DOUBLE_SEMICOLON  */
    DOUBLE_ARROW = 404,            /* DOUBLE_ARROW  */
    HASH = 405,                    /* HASH  */
    AT_NO_WS = 406,                /* AT_NO_WS  */
    AT_POST_WS = 407,              /* AT_POST_WS  */
    AT_PRE_WS = 408,               /* AT_PRE_WS  */
    AT_BOTH_WS = 409,              /* AT_BOTH_WS  */
    SINGLE_QUOTE = 410,            /* SINGLE_QUOTE  */
    RESERVED = 411,                /* RESERVED  */
    UnsignedLiteral = 412,         /* UnsignedLiteral  */
    LongLiteral = 413,             /* LongLiteral  */
    UnicodeChar = 414,             /* UnicodeChar  */
    LineStrRef = 415,              /* LineStrRef  */
    LineStrExprStart = 416,        /* LineStrExprStart  */
    MultiLineStrRef = 417,         /* MultiLineStrRef  */
    MultiLineStrExprStart = 418,   /* MultiLineStrExprStart  */
    ERROR_THRESHOLD = 419,         /* ERROR_THRESHOLD  */
    BAD_NUMBER_ERROR = 420,        /* BAD_NUMBER_ERROR  */
    EMPTY_CHAR_ERROR = 421,        /* EMPTY_CHAR_ERROR  */
    LONG_CHAR_ERROR = 422,         /* LONG_CHAR_ERROR  */
    BAD_CHAR_ERROR = 423,          /* BAD_CHAR_ERROR  */
    BAD_ESCAPE_ERROR = 424,        /* BAD_ESCAPE_ERROR  */
    UNFINISHED_STRING_ERROR = 425, /* UNFINISHED_STRING_ERROR  */
    UNFINISHED_MULTILINE_STRING_ERROR = 426, /* UNFINISHED_MULTILINE_STRING_ERROR  */
    UNFINISHED_COMMENT_ERROR = 427, /* UNFINISHED_COMMENT_ERROR  */
    MULTILINE_COMMENT_ERROR = 428, /* MULTILINE_COMMENT_ERROR  */
    MEMORY_ERROR = 429,            /* MEMORY_ERROR  */
    LEXICAL_ERROR = 430            /* LEXICAL_ERROR  */
  };
  typedef enum yytokentype yytoken_kind_t;
#endif

/* Value type.  */
#if ! defined YYSTYPE && ! defined YYSTYPE_IS_DECLARED
union YYSTYPE
{
#line 165 "k0gram.y"

  struct TreeNode* node;

#line 243 "k0gram.tab.h"

};
typedef union YYSTYPE YYSTYPE;
# define YYSTYPE_IS_TRIVIAL 1
# define YYSTYPE_IS_DECLARED 1
#endif


extern YYSTYPE yylval;


int yyparse (void);


#endif /* !YY_YY_K0GRAM_TAB_H_INCLUDED  */
