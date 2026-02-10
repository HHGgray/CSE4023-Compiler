#ifndef k0gram_tab_h
#define k0gram_tab_h

enum yytokentype {
        VAR = 257,
        FUN,
        WHILE,
        IF,
        NULLLITERAL,
        BOOLEANLITERAL,
        RETURN,
        COLON,
        IDENT,
        LPAREN,
        RPAREN,
        LCURL,
        RCURL,
        LANGLE,
        RANGLE,
        SEMI,
        ASSIGNMENT,
        COMMA,
        DOT,
        QUEST,
        REALLITERAL,
        INTEGERLITERAL,
        STRINGLITERAL,
        CHARACTERLITERAL
};

#include <stdio.h>
#include <string.h>
#include <errno.h>
#include <stdlib.h>

struct token {
    int category;
    char *text;
    int lineno;
    char *filename;
    int ival;
    double dval;
    char *sval;
};

extern int yylex (void);

extern FILE *yyin, *yyout;

extern struct token *yytoken;

#endif