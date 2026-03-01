#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include "k0gram.tab.h"
#include "lex.h"

int main(int argc, char** argv) {
    if (argc != 2) {
        printf("Error: Compiler takes exactly one argument, the filename to compile.");
        return EXIT_FAILURE;
    }
    if (!setup(argv[1])) return EXIT_FAILURE;

    print_header();

    int code = yyparse();
    if (!check_ending_mode()) return EXIT_FAILURE;
    printf("yyparse returned = %d\n", code);
    if (code == 1) return EXIT_FAILURE;

    printf("Lexing & parsing completed!\n");

    teardown();

    return EXIT_SUCCESS;
}
