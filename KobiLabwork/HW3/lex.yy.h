#ifndef LEX_YY_H
#define LEX_YY_H

#define INITIAL 0
#define STRING_MODE 1
#define MULTILINE_STRING_MODE 2
#define MULTILINE_COMMENT_MODE 3

struct Token {
    int category;
    char* text;
    int lineno;
    char* filename;
    int ival;
    double dval;
    char* sval;
};

void yyerror(const char* s);

#endif
