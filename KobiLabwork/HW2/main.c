#include "lex.yy.h"
#include "y.tab.h"
#include <stdio.h>
#include <stdbool.h>

extern int rows, words, chars;

int main(int argc, char** argv) {
    yyin = fopen(argv[1], "r");
    int code = yylex();
    while(code) {
        printf("Code: %d, Token: %s\n", code, yytext);
        code = yylex();
    }
    if (inword) words++;
    fclose(yyin);
    printf("Rows: %d, Words: %d, Chars: %d\n", rows, words, chars);
}
