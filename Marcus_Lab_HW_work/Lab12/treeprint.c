#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdbool.h>
#include "tree_node.h"
#include "symtab.h"

extern char* cpy(char* str);
extern char* concat(char* str1, char* str2);
extern char* get_typename(struct typeinfo* t);
extern void print_addr(struct addr);

/** Recursive helper for printing tree
 */
void print_tree_recursive(struct TreeNode* node, char* prefix, int depth, bool isLast) {
    if (node == NULL) {
        return;
    }

    printf("%s", prefix);   // print the current prefix

    char* nextPrefix;

    // pick the prefix type, print arrow, and add space to next prefix
    if (depth > 0) {
        if (isLast) {
            printf("└──");
            nextPrefix = concat(prefix, "   ");
        } else {
            printf("├──");
            nextPrefix = concat(prefix, "│  ");
        }
    } else {
        nextPrefix = cpy(prefix);
    }

    // print treenode
    char* typename = get_typename(node->type);
    if (node->childCount == 0 && node->data.token) {
        printf("%s [%d] (%s): %s", node->nodeType, node->rule, node->data.token->text, typename);
    } else {
        printf("%s: %s", node->nodeType, typename);
    }
    if (node->address.region != R_NONE) {
        printf(" at ");
        print_addr(node->address);
    }
    printf("\n");
    free(typename);

    // print children recursively
    for (int i = 0; i < node->childCount; i++) {
        print_tree_recursive(node->data.children[i], nextPrefix, depth + 1, i == node->childCount - 1);
    }

    free(nextPrefix);
}

/** Prints tree in console format
 */
void print_tree(struct TreeNode* root) { 
    printf("starting tree print\n");

    // start at root with no prefix, depth 0, root is last at this depth
    print_tree_recursive(root, "", 0, true);
}
