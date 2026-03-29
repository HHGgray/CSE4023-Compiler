#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include <string.h>
#include "k0gram.tab.h"
#include "lex.h"
#include "symtab.h"

extern struct TreeNode* root;
extern void print_tree(struct TreeNode*);
extern void free_tree(struct TreeNode*);
extern void printsyms(struct TreeNode*);

extern int errorNum;

int main(int argc, char** argv) {

    if (argc != 3) {
        printf("Error: Compiler takes two arguments, -tree or -symtab and the filename to compile.\n");
        return 1;
    }

    if (!setup(argv[2])) return 1;              // set up lexer; if fail, exit

    int code = yyparse();                       // lex & parse!
    if (!check_ending_mode()) return 1;         // check for incomplete string/similar
    printf("yyparse returned = %d\n", code);
    if (code == 1) return 2;

    printf("Lexing & parsing completed!\n");
    if (strcmp(argv[1], "-tree") == 0) {
        print_tree(root);
    }
    SymbolTable table = make_symbol_tables(root);
    if (strcmp(argv[1], "-symtab") == 0) {
        if (errorNum == 0) {
            printf("---Symbol tables With Hashing---\n");
            print_sym_table(table);
        }
    }

    teardown();                                 // tear down lexer
    free_tree(root);
    free_symbol_tables(table);

    return EXIT_SUCCESS;
}
