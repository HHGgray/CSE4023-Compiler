#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include <string.h>
#include "k0gram.tab.h"
#include "lex.h"
#include "symtab.h"
#include "tac.h"

extern struct TreeNode* root;
extern void print_tree(struct TreeNode*);
extern void free_tree(struct TreeNode*);
extern void printsyms(struct TreeNode*);
extern void populate_types(struct TreeNode*);

extern int symtabErrorNum;

int main(int argc, char** argv) {
    // check command line args
    bool didSetup = false;
    bool tree = false;
    bool symtab = false;
    for (unsigned i = 1; i < argc; i++) {
        if (argv[i][0] == '-') {
            // is an option
            if (strcmp(argv[i], "-tree") == 0) {
                tree = true;
            }
            else if (strcmp(argv[i], "-symtab") == 0) {
                symtab = true;
            }
            else {
                fprintf(stderr, "Error: Invalid command option %s\n", argv[i]);
            }
        }
        else {
            // should be a filename
            didSetup = setup(argv[i]);  // set up lexer
            if (!didSetup) {
                // lexer setup failed
                fprintf(stderr, "Error: invalid filename\n");
                return 1;
            }
        }
    }

    if (!didSetup) {
        // no filename arg was given
        fprintf(stderr, "Error: no filename given\n");
        return 1;
    }

    int code = yyparse();                       // lex & parse!
    if (!check_ending_mode()) {                 // check for incomplete string/similar
        fprintf(stderr, "Error: Invalid scanner mode at end of parsing, did you forget to close a string?");
        return 1;      
    }    
    if (code == 1) return 2;

    SymbolTable table = make_symbol_tables(root);

    populate_types(root);

    generate_code(root);

    if (tree) {
        print_tree(root);
    }

    if (symtab) {
    print_sym_table(table);
    }
    if (symtabErrorNum == 0) {
            printf("No errors in symbol table generation\n");
    }

    teardown();                                 // tear down lexer
    free_tree(root);
    free_symbol_tables(table);

    return EXIT_SUCCESS;
}
