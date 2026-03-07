#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include "k0gram.tab.h"
#include "lex.h"

extern struct TreeNode* root;
extern void print_tree(struct TreeNode*);

int main(int argc, char** argv) {
    if (argc != 2) {
        printf("Error: Compiler takes exactly one argument, the filename to compile.");
        return 1;
    }
    if (!setup(argv[1])) return 1;

    print_header();

    int code = yyparse();
    if (!check_ending_mode()) return 1;
    printf("yyparse returned = %d\n", code);
    if (code == 1) return 2;

    printf("Lexing & parsing completed!\n");

    //print_tree(root);

    teardown();

    return EXIT_SUCCESS;
}
