#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "tree_node.h"

extern struct TreeNode* root;

int is_leaf(struct TreeNode* t)
{
    return t->childCount == 0 && t->data.token != NULL;
}

void print_node(struct TreeNode* t, FILE* f)
{
    if (is_leaf(t)) {
        fprintf(f, "N%d [shape=box style=dotted label=\"%s\"];\n", t->id, t->nodeType);
    }
    else {
        fprintf(f, "N%d [shape=box label=\"%s#%d\"];\n", t->id, t->nodeType, t->rule);
    }
}

void print_graph_recursive(struct TreeNode* t, FILE* f) { 
    if (t == NULL) return; 
    print_node(t, f);
    for (int i = 0; i < t->childCount; i++) { 
        struct TreeNode* child = t->data.children[i]; 
        if (child != NULL) { 
            fprintf(f, "N%d -> N%d;\n", t->id, child->id); 
            print_graph_recursive(child, f);
        } else {
            static int null_serial = 100000;
            fprintf(f, "N%d -> N%d;\n", t->id, null_serial);
            fprintf(f, "N%d [label=\"empty\"];\n", null_serial);
        }
    } 
} 

void print_graph(struct TreeNode* root, char* filename) { 
    FILE* f = fopen(filename, "w");
    if (!f) {
        printf("Error opening DOT file\n");
        return;
    } 
    fprintf(f, "digraph AST {\n");
    fprintf(f, "node [fontname=\"Courier\"];\n"); 
    fprintf(f, "rankdir=TB;\n"); 
    fprintf(f, "nodesep=0.4;\n"); 
    fprintf(f, "ranksep=0.6;\n");
    fprintf(f, "splines=true;\n");
    fprintf(f, "overlap=false;\n");
    print_graph_recursive(root, f); 
    fprintf(f, "}\n"); 
    fclose(f); 
}