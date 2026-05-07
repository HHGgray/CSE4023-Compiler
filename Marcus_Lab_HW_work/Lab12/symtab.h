#ifndef SYMTAB_H
#define SYMTAB_H

#include <stdbool.h>
#include "type.h"
#include "tac.h"

typedef struct sym_table {
    int entryCount;                 // how many entries?
    int depth;                      // what is the depth of the scope?
    int bucketCount;                // how many buckets for the hash?
    char* scope_name;               // what is the scope of this table?
    struct sym_table *parent;       // enclosing scope
    struct sym_table* nextTable;    // next sibling table
    struct sym_table* children;     // linkedlist of child tables
    struct sym_entry **tbl;         // hash table buckets
} *SymbolTable; // note: SymbolTable is a pointer type

typedef struct sym_entry {
    SymbolTable table;      // which symbol table?
    char* s;                // symbol name
    bool isMutable;           // is this symbol mutable?
    typeptr type;               // type of the symbol
    struct addr address;    // address of the symbol
    struct sym_entry* next; // next entry in bucket
} *SymbolTableEntry; // note: SymbolTableEntry is a pointer type

SymbolTable make_symbol_tables(struct TreeNode* tree);
SymbolTableEntry lookup_current(SymbolTable table, char* s);
SymbolTableEntry lookup_all(SymbolTable, char* s);
void print_sym_table(SymbolTable table);
void free_symbol_tables(SymbolTable table);
int hash(SymbolTable st, char *s);

#endif
