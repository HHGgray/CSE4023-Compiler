#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include "k0gram.tab.h"
#include "lex.h"
#include "symtab.h"

extern struct TreeNode* root;
extern void print_tree(struct TreeNode*);
extern void free_tree(struct TreeNode*);
extern void printsyms(struct TreeNode*);

int main(int argc, char** argv) {
    if (argc != 2) {
        printf("Error: Compiler takes exactly one argument, the filename to compile.");
        return 1;
    }

    if (!setup(argv[1])) return 1;              // set up lexer; if fail, exit

    int code = yyparse();                       // lex & parse!
    if (!check_ending_mode()) return 1;         // check for incomplete string/similar
    printf("yyparse returned = %d\n", code);
    if (code == 1) return 2;

    printf("Lexing & parsing completed!\n");

    print_tree(root);
    SymbolTable table = make_symbol_tables(root);
    printf("---Symbol tables With Hashing---\n");
    print_sym_table(table);

    teardown();                                 // tear down lexer
    free_tree(root);
    free_symbol_tables(table);

    return EXIT_SUCCESS;
}
