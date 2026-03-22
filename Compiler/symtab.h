#ifndef SYMTAB_H
#define SYMTAB_H

typedef struct sym_table {
    int entryCount;                 // how many entries?
    int depth;                      // what is the depth of the scope?
    struct sym_table *parent;       // enclosing scope
    struct sym_table* nextTable;    // next sibling table
    struct sym_table* children;     // linked list of child tables
    struct sym_entry *next;         // linked list of entries
} *SymbolTable; // note: SymbolTable is a pointer type

typedef struct sym_entry {
    SymbolTable table;      // which symbol table?
    char* s;                // symbol name
    struct sym_entry* next; // next entry in list
} *SymbolTableEntry; // note: SymbolTableEntry is a pointer type

SymbolTable make_symbol_tables(struct TreeNode* tree);
void print_sym_table(SymbolTable table);
void free_symbol_tables(SymbolTable table);

#endif
