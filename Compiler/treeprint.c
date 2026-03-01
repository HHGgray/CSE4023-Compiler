#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdbool.h>
#include "tree_node.h"

void print_prefix(bool prefix_flags[], int depth) {
    for (int i = 0; i < depth; i++) {
        if (prefix_flags[i]) {
            printf("|   ");
        } else {
            printf("    ");
        }
    }
}

void print_tree_recursive(struct TreeNode* node, bool prefix_flags[], int depth, bool isLast) {
    if (node == NULL) {
        return;
    }

    print_prefix(prefix_flags, depth);
    
    if (depth > 0) {
        if (isLast) {
            printf("└──");
        } else {
            printf("├──");
        }
    }
    if (node->data.token) {
        printf("%s (%s)\n", node->nodeType, node->data.token->text);
    } else {
        printf("%s\n", node->nodeType);
    }

    prefix_flags[depth] = !isLast;

    for (int i = 0; i < node->childCount; i++) {
        print_tree_recursive(&node->data.children[i], prefix_flags, depth + 1, i == node->childCount - 1);
    }
}

void print_tree(struct TreeNode* root) {
    bool prefix_flags[1024] = { false }; 
    print_tree_recursive(root, prefix_flags, 0, true);
}

int main() {
    return 1;
}