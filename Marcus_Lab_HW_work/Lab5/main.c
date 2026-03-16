#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include <string.h>
#include "k0gram.tab.h"
#include "lex.h"

extern struct TreeNode* root;
extern void print_tree(struct TreeNode*);
extern void print_graph(struct TreeNode*, char*);

int main(int argc, char** argv) {

    bool dot_mode = false; 
    char* filename; 
    if (argc == 2) { 
        filename = argv[1]; 
    } else if (argc == 3 && strcmp(argv[1], "-dot") == 0) { 
        dot_mode = true; filename = argv[2]; 
    } else { 
        printf("Error, incorrect usage. Need:\n"); 
        printf("./k0 filename\n");
        printf("./k0 -dot filename\n"); 
        return 1; 
    }

    if (!setup(filename)) return 1;

    int code = yyparse();
    if (!check_ending_mode()) return 1;
    printf("yyparse returned = %d\n", code);
    if (code == 1) return 2;

    printf("Lexing & parsing completed!\n");

    if (dot_mode) { 
        print_graph(root, "tree.dot"); 
        printf("DOT file written to tree.dot\n"); 
    }

    print_tree(root);

    teardown();

    return EXIT_SUCCESS;
}
