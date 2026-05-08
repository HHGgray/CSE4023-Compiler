#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "tree_node.h"
#include "k0gram.tab.h"
#include "tac.h"

extern struct TreeNode* root;
extern char *get_typename(typeptr t);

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

char *safe_type_str(typeptr t) {
    char* raw = get_typename(t);
    char* esc = escape_dot(raw);
    return esc;
}

void print_type_node(struct TreeNode* t, FILE* f) {
    if (!t || !t->type) {
        return;
    }
    char *type_label = safe_type_str(t->type);
    fprintf(f, "T%d [shape=ellipse style=filled fillcolor=lightgray label=\"%s\"];\n", t->id, type_label);
    fprintf(f, "N%d -> T%d [style=dashed color=blue label=\"type\"];\n", t->id, t->id);
    if (t->type->basetype == OBJ_TYPE) {
        typeptr obj = t->type;
        char* class_name = escape_dot(obj->info.obj.class->info.class.name);
        fprintf(f, "C%d [shape=box style=filled fillcolor=lightyellow label=\"class: %s\"];\n", t->id, class_name);
        fprintf(f, "T%d -> C%d;\n", t->id, t->id);

        if (obj->info.obj.isNullable) {
            fprintf(f, "N%d_nullable [shape=note label=\"nullable\"];\n", t->id);

            fprintf(f, "T%d -> N%d_nullable [style=dotted];\n", t->id, t->id);
        }
        if (obj->info.obj.typeArgs != NULL && obj->info.obj.class->info.class.nTypeArgs > 0) {
            for (int i = 0; i < obj->info.obj.class->info.class.nTypeArgs; i++) {
                typeptr arg = obj->info.obj.typeArgs[i];
                if (!arg) { 
                    continue;
                }
                char* arg_str = safe_type_str(arg);
                fprintf(f, "TA%d_%d [shape=note label=\"%s\"];\n", t->id, i, arg_str);
                fprintf(f, "C%d -> TA%d_%d;\n", t->id, t->id, i);
            }
        }
    }
}

void print_leaf(struct TreeNode* t, FILE* f) {
    struct Token* token = t->data.token;
    char* type = safe_type_str(t->type);
    char* text = escape_dot(token->text);
    fprintf(f, "N%d [shape=box style=dotted label=\"%s: %s\nline %d\ntype: %s\"];\n", t->id, token_name(token->category), text, token->lineno, type);
}

void print_internal(struct TreeNode* t, FILE* f) {
    char* type = safe_type_str(t->type);
    char* text = escape_dot(t->nodeType ? t->nodeType : "node");
    fprintf(f, "N%d [shape=box label=\"%s#%d\ntype: %s\"];\n", t->id, text, t->rule, type);
}

char *addr_to_str(struct addr a) {
    char buffer[128];
    switch(a.region) {
        case R_CONST:
            sprintf(buffer, "#%d", a.u.value);
            break;
        case R_NAME:
            sprintf(buffer, "%s", a.u.name ? a.u.name : "name");
            break;
        case R_TEMP:
            sprintf(buffer, "t%d", a.u.offset);
            break;
        case R_LOCAL:
            sprintf(buffer, "L%d", a.u.offset);
            break;
        case R_GLOBAL:
            sprintf(buffer, "G%d", a.u.offset);
            break;
        case R_PARAM:
            sprintf(buffer, "p%d", a.u.offset);
            break;
        case R_LABEL:
            sprintf(buffer, "L%d", a.u.offset);
            break;
        default:
            sprintf(buffer, "undef");
            break;
    }
    return strdup(buffer);
}

void print_address(struct TreeNode* t, FILE* f) {
    if (!t) {
        return;
    }
    if (t->address.region == R_NONE) {
        return;
    }
    char* addr_str = addr_to_str(t->address);
    char* safe = escape_dot(addr_str);
    fprintf(f, "P%d [shape=ellipse style=filled fillcolor=lightgreen label=\"%s\"];\n", t->id, safe);
    fprintf(f, "N%d -> P%d [color=green label=\"addr\"];\n", t->id, t->id);
}

void print_instruction(struct TreeNode*t, FILE* f) {
    if (!t || !t->instruction) return;

    struct instr* current = t->instruction;

    int id = 2000000 + t->id;
    int prev = -1;

    while (current) {
        char buffer[256];
        char* d = addr_to_str(current->dest);
        char* s1 = addr_to_str(current->src1);
        char* s2 = addr_to_str(current->src2);

        snprintf(buffer, sizeof(buffer), "%s %s, %s, %s", opcodename(current->opcode), d ? d : "-", s1 ? s1 : "-", s2 ? s2 : "-");
        char* safe = escape_dot(buffer);
        fprintf(f, "I%d [shape=box style=filled fillcolor=lightblue label=\"%s\"];\n", id, safe);
        if (prev != -1) {
            fprintf(f, "I%d -> I%d;\n", prev, id);
        } else {
            fprintf(f, "N%d -> I%d [color=blue label=\"code\"];\n", t->id, id);
        }
        prev = id;
        id++;
        current = current->next;
    }
}

void print_node(struct TreeNode* t, FILE* f)
{
    if (is_leaf(t)) {
        print_leaf(t, f);
    }
    else {
        print_internal(t, f);
    }
    print_type_node(t, f);
    print_address(t, f);
    print_instruction(t, f);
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