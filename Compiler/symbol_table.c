#include <stdio.h>
#include <string.h>
#include "tree_node.h"
#include "k0gram.tab.h"

void printsymbol(char* s) {
    printf("%s\n", s);
    fflush(stdout);
}

void printsyms(struct TreeNode* tree) {
    if (strcmp(tree->nodeType,"token") == 0) {
        if (tree->data.token->category == IDENTIFIER) {
            printsymbol(tree->data.token->text);
        }
        return;
    }
    for (unsigned i = 0; i < tree->childCount; i++) {
        printsyms(tree->data.children[i]);
    }
}
