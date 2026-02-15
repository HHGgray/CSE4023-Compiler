#include <stdio.h>
#include <stdlib.h>

extern int yyparse();
extern FILE* yyin;

int main(int argc, char** argv) {
    yyin = fopen(argv[1], "r");
    if (!yyin) return EXIT_FAILURE;

    int parseResult = yyparse();
    printf("yyparse returns %d\n", parseResult);
}

int yyerror(char* s) {
    fprintf(stderr, "%s\n", s);
    exit(1);
}
