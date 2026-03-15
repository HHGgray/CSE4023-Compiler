#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdbool.h>
#include "tree_node.h"

void print_tree_recursive(struct TreeNode* node, char* prefix, int depth, bool isLast) {
    if (node == NULL) {
        return;
    }

    printf("%s", prefix);

    size_t nextPrefixSize = strlen(prefix) + 6;
    char* nextPrefix = malloc(nextPrefixSize);

    if (depth > 0) {
        if (isLast) {
            printf("└──");
            snprintf(nextPrefix, nextPrefixSize, "%s   ", prefix);
        } else {
            printf("├──");
            snprintf(nextPrefix, nextPrefixSize, "%s│  ", prefix);
        }
    } else {
        snprintf(nextPrefix, nextPrefixSize, "%s", prefix);
    }
    if (node->childCount == 0 && node->data.token) {
        printf("%s [%d] (%s)\n", node->nodeType, node->rule, node->data.token->text);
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
