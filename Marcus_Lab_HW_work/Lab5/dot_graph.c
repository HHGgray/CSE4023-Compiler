#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "tree_node.h"
#include "k0gram.tab.h"

extern struct TreeNode* root;

int is_leaf(struct TreeNode* t)
{
    return t->childCount == 0 && t->data.token != NULL;
}

const char* token_name(int category)
{
    switch(category)
    {
        case BREAK: return "BREAK";
        case CLASS: return "CLASS";
        case CONST: return "CONST";
        case CONTINUE: return "CONTINUE";
        case FOR: return "FOR";
        case FUN: return "FUN";
        case IMPORT: return "IMPORT";
        case RETURN: return "RETURN";
        case THIS: return "THIS";
        case TYPEOF: return "TYPEOF";
        case VAL: return "VAL";
        case VAR: return "VAR";
        case WHEN: return "WHEN";
        case COLON: return "COLON";
        case SEMICOLON: return "SEMICOLON";
        case COMMA: return "COMMA";
        case LPAREN: return "LPAREN";
        case RPAREN: return "RPAREN";
        case LSQUARE: return "LSQUARE";
        case RSQUARE: return "RSQUARE";
        case LCURL: return "LCURL";
        case RCURL: return "RCURL";
        case QUEST_WS: return "QUEST_WS";
        case ARROW: return "ARROW";
        case ShebangLine: return "ShebangLine";
        case RealLiteral: return "RealLiteral";
        case IntegerLiteral: return "IntegerLiteral";
        case HexLiteral: return "HexLiteral";
        case BinLiteral: return "BinLiteral";
        case BooleanLiteral: return "BooleanLiteral";
        case NullLiteral: return "NullLiteral";
        case CharacterLiteral: return "CharacterLiteral";
        case IDENTIFIER: return "IDENTIFIER";
        case QUOTE_OPEN: return "QUOTE_OPEN";
        case QUOTE_CLOSE: return "QUOTE_CLOSE";
        case TRIPLE_QUOTE_OPEN: return "TRIPLE_QUOTE_OPEN";
        case TRIPLE_QUOTE_CLOSE: return "TRIPLE_QUOTE_CLOSE";
        case LineStrText: return "LineStrText";
        case LineStrEscapedChar: return "LineStrEscapedChar";
        case MultiLineStrQuote: return "MultiLineStrQuote";
        case MultiLineStrText: return "MultiLineStrText";
        case WHILE: return "WHEN";
        case DO: return "DO";
        case IF: return "IF";
        case ELSE: return "ELSE";
        case ASSIGNMENT: return "ASSIGNMENT";
        case MULT_ASSIGNMENT: return "MULT_ASSIGNMENT";
        case DIV_ASSIGNMENT: return "DIV_ASSIGNMENT";
        case ADD_ASSIGNMENT: return "ADD_ASSIGNMENT";
        case SUB_ASSIGNMENT: return "SUB_ASSIGNMENT";
        case MOD_ASSIGNMENT: return "MOD_ASSIGNMENT";
        case DISJ: return "DISJ";
        case CONJ: return "CONJ";
        case EQEQ: return "EQEQ";
        case EQEQEQ: return "EQEQEQ";
        case EXCL_EQ: return "EXCL_EQ";
        case EXCL_EQEQ: return "EXCL_EQEQ";
        case LANGLE: return "LANGLE";
        case RANGLE: return "RANGLE";
        case LE: return "LE";
        case GE: return "GE";
        case IN: return "IN";
        case QUEST_NO_WS: return "QUEST_NO_WS";
        case RANGE: return "RANGE";
        case ADD: return "ADD";
        case SUB: return "SUB";
        case MULT: return "MULT";
        case DIV: return "DIV";
        case MOD: return "MOD";
        case EXCL_NO_WS: return "EXCL_NO_WS";
        case EXCL_WS: return "EXCL_WS";
        case PREFIX: return "PREFIX";
        case INCR: return "INCR";
        case DECR: return "DECR";
        case DOT: return "DOT";
        case POSTFIX: return "POSTFIX";
        default: return "TOKEN";
    }
}

char* escape_dot(const char* str)
{
    if (!str) return strdup("");

    size_t len = strlen(str);
    char* out = malloc(len * 2 + 1);
    int j = 0;

    for (size_t i = 0; i < len; i++) {
        char c = str[i];
        if (c == '"' || c == '\\') {
            out[j++] = '\\';
            out[j++] = c;
        }
        else if (c == '\n') {
            out[j++] = '\\';
            out[j++] = 'n';
        }
        else {
            out[j++] = c;
        }
    }
    out[j] = '\0';
    return out;
}

void print_node(struct TreeNode* t, FILE* f)
{
    if (is_leaf(t)) {
        struct Token* tok = t->data.token;
        char* safe = escape_dot(tok->text);
        fprintf(f, "N%d [shape=box style=dotted label=\"%s: %s\n Line#: %d\"];\n", t->id, token_name(tok->category), safe, tok->lineno);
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