#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdbool.h>
#include "tree_node.h"

void print_prefix(bool prefix_flags[], int depth) {
    printf("printing prefix\n");
    for (int i = 0; i < depth; i++) {
        if (prefix_flags[i]) {
            printf("|   ");
        } else {
            printf("    ");
        }
    }
}

void print_tree_recursive(struct TreeNode* node, char* prefix, int depth, bool isLast) {
    if (node == NULL) {
        return;
    }

    printf("%s", prefix);

    int nextPrefixSize = strlen(prefix) + 4;
    char* nextPrefix = (char*)malloc(nextPrefixSize);
    strcpy(nextPrefix, prefix);
    
    if (depth > 0) {
        if (isLast) {
            printf("└──");
            strcat(nextPrefix, "   ");
        } else {
            printf("├──");
            strcat(nextPrefix, "│  ");
        }
    }
    if (node->childCount == 0 && node->data.token) {
        printf("%s (%s)\n", node->nodeType, node->data.token->text);
    } else {
        printf("%s\n", node->nodeType);
    }

    for (int i = 0; i < node->childCount; i++) {
        print_tree_recursive(node->data.children[i], nextPrefix, depth + 1, i == node->childCount - 1);
    }

    free(nextPrefix);
}

void print_tree(struct TreeNode* root) { 
    printf("starting tree print\n");
    print_tree_recursive(root, "", 0, true);
}
