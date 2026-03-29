#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "tree_node.h"
#include "k0gram.tab.h"
#include "symtab.h"

extern char* cpy(char* str);

int errorNum = 0;

/** Prints a symbol's name
 */
void printsymbol(char* s) {
    printf("%s\n", s);
    fflush(stdout);
}

/** Prints a list of identifiers found in the AST
 */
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

/** Creates a new symbol table and initializes to default values
 */
SymbolTable make_sym_tab(int bucketCount) {
    SymbolTable table = (SymbolTable)malloc(sizeof(struct sym_table));
    table->entryCount = 0;
    table->depth = 0;
    table->parent = NULL;
    table->nextTable = NULL;
    table->children = NULL;
    
    table->bucketCount = bucketCount;
    table->tbl = malloc(sizeof(SymbolTableEntry) * bucketCount);
    return table;
}

/** Adds a symbol to a table
 */
void add_to_table(char* s, SymbolTable table) {
    if (lookup_current(table, s) != NULL) {
        fprintf(stderr, "Error: redeclaration of variable '%s' at depth %d\n", s, table->depth);
        errorNum = 1;
        return;
    }
    int index = hash(table, s);
    char* scpy = cpy(s);
    SymbolTableEntry entry = (SymbolTableEntry)malloc(sizeof(struct sym_table));
    entry->table = table;
    entry->s = scpy;
    entry->next = table->tbl[index];
    table->tbl[index] = entry;
    table->entryCount++;
}

/** Prints a symbol table recursively
 */
void print_sym_table(SymbolTable table) {
    printf("Table at depth %d with %d entries:\n", table->depth, table->entryCount);
    for (int i = 0; i < table->bucketCount; i++) {
        SymbolTableEntry entry = table->tbl[i];
        while (entry != NULL) {
            printsymbol(entry->s);
            entry = entry->next;
        }
    }
    if (table->children != NULL) {
        print_sym_table(table->children);
    }
    if (table->nextTable != NULL) {
        print_sym_table(table->nextTable);
    }
}

/** Traverses an AST recursively and adds symbols to symbol table structure
 */
void populate_sym_tab(struct TreeNode* tree, SymbolTable table) {
    if (tree->childCount <= 0) return; // if leaf is reached, done
    switch(tree->rule) {
        // rules that indicate a symbol
        case VARDECL:
        case FUNVALPARAM:
        case FUNVALPARAM_ASSN:
        case CLASSPARAM:
        case CLASSPARAM_ASSN:
        case FUNDECL:
        case CLASSDECL:
        case CLASSDECL_EMPTY:
        case CLASSPARAM_VAL:
        case CLASSPARAM_VAR:
        case CLASSPARAM_VAL_ASSN:
        case CLASSPARAM_VAR_ASSN:
            add_to_table(tree->data.children[0]->data.token->text, table); // each rule should have an identifier as its first child
            break;
        // rules that indicate a new scope
        case CLASSBODY:
        case CLASSBODY_PARAMS:
        case FUNBODY:
        case FUNBODY_EMPTY:
        case FUNBODY_RETTYPE:
        case FUNBODY_EMPTY_RETTYPE:
        case FOR_CSB:
        case FOR_EMPTY:
        case WHILE_CSB:
        case WHILE_SEMI:
        case DOWHILE_CSB:
        case DOWHILE:
        case WHENEXPR_WSUB:
        case WHENEXPR:
        case IFEXPR:
        case BLOCK:
            SymbolTable newTable = make_sym_tab(128);
            newTable->parent = table;
            newTable->depth = table->depth + 1;
            newTable->nextTable = table->children;
            table->children = newTable;
            table = newTable;
            break;
        case ASSN_ID:
            struct TreeNode* idNode = tree->data.children[0];
            if (strcmp(idNode->nodeType, "token") == 0 && idNode->data.token->category == IDENTIFIER) {
                if (lookup_all(table, idNode->data.token->text) == NULL) {
                    fprintf(stderr, "Error: undeclared variable %s\n", idNode->data.token->text);
                    errorNum = 1;
                }
            break;
            }
    }
    for (unsigned i = 0; i < tree->childCount; i++) {
        populate_sym_tab(tree->data.children[i], table);
    }
}

/** Outward-facing function to make the symbol tables from the AST
 */
SymbolTable make_symbol_tables(struct TreeNode* tree) {
    SymbolTable rootTable = make_sym_tab(128);
    populate_sym_tab(tree, rootTable);
    return rootTable;
}

/** Create the hash using the string and the symbol table
 */
int hash(SymbolTable st, char *s) {
   register int h = 0;
   register char c;
   while ((c = *s++)) {
      h += c & 0377;
      h *= 37;
      }
   if (h < 0) h = -h;
   return h % st->bucketCount;
}

/** Look up string in the current scope for redeclared variables
*/
SymbolTableEntry lookup_current(SymbolTable table, char* s) {
    int index = hash(table, s);
    SymbolTableEntry entry = table->tbl[index];
    while (entry != NULL) {
        if (strcmp(entry->s, s) == 0) {
            return entry;
        }
        entry = entry->next;
    }
    return NULL;
}

/** Look up string in all scopes for undeclared variables */
SymbolTableEntry lookup_all(SymbolTable table, char* s) {
    SymbolTable t = table;
    while(t != NULL) {
        SymbolTableEntry found = lookup_current(t, s);
        if (found != NULL) {
            return found;
        }
        t = t->parent;
    }
    return NULL;
}

/** Recursively frees memory used by symbol tables
 */
void free_symbol_tables(SymbolTable table) {
    for (int i = 0; i < table->bucketCount; i++) {
        SymbolTableEntry entry = table->tbl[i];
        while (entry != NULL) {
            free(entry->s);
            SymbolTableEntry next = entry->next;
            free(entry);
            entry = next;
        }
    }
    free(table->tbl);
    if (table->children != NULL) {
        free_symbol_tables(table->children);
    }
    if (table->nextTable != NULL) {
        free_symbol_tables(table->nextTable);
    }
    free(table);
}
