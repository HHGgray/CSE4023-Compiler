#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "tree_node.h"
#include "k0gram.tab.h"
#include "symtab.h"
#include "type.h"

extern char* cpy(char* str);
extern char* concat(char* str1, char* str2);
extern void* safe_alloc(size_t);

int symtabErrorNum = 0;

/** Prints a symbol's name
 */
void printsymbol(SymbolTableEntry entry) {
    if (entry->type == NULL) {
        printf("%s : no type", entry->s);
    }
    else {
        if (entry->type->basetype == OBJ_TYPE) {
            char* mut = (entry->isMutable)? "var" : "val";
            printf("%s ", mut);
        }
        else if (entry->type->basetype == FUNC_TYPE) {
            printf("fun ");
        }
        char* tname = get_typename(entry->type);
        printf("%s : %s", entry->s, tname);
        free(tname);
    }
    printf("\n");
    fflush(stdout);
}

/** Prints a list of identifiers found in the AST
 */
void printsyms(struct TreeNode* tree) {
    if (strcmp(tree->nodeType,"token") == 0) {
        if (tree->data.token->category == IDENTIFIER) {
            SymbolTableEntry entry = lookup_all(tree->symtab, tree->data.token->text);
            printsymbol(entry);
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
SymbolTableEntry add_to_table(char* s, SymbolTable table) {
    if (lookup_current(table, s) != NULL) {
        fprintf(stderr, "Error: redeclaration of variable '%s' at depth %d\n", s, table->depth);
        symtabErrorNum += 1;
        return NULL;
    }
    int index = hash(table, s);
    char* scpy = cpy(s);
    SymbolTableEntry entry = (SymbolTableEntry)malloc(sizeof(struct sym_entry));
    entry->table = table;
    entry->s = scpy;
    entry->type = NULL;
    entry->isMutable = true;
    entry->address = (struct addr){R_NONE};
    entry->next = table->tbl[index];
    table->tbl[index] = entry;
    table->entryCount++;
    return entry;
}

/** Prints a single symbol table
 * 
 */
void print_sym_table_single(SymbolTable table) {
    printf("--- symbol table for: %s ---\n", table->scope_name);
    for (int i = 0; i < table->bucketCount; i++) {
        SymbolTableEntry entry = table->tbl[i];
        while (entry != NULL) {
            printsymbol(entry);
            entry = entry->next;
        }
    }
    printf("---\n");
}

/** Prints a symbol table recursively
 */
void print_sym_table(SymbolTable table) {
    print_sym_table_single(table);
    if (table->children != NULL) {
        print_sym_table(table->children);
    }
    if (table->nextTable != NULL) {
        print_sym_table(table->nextTable);
    }
}

/** Prints a symbol table & all of its ancestors (full scope)
 */
void print_sym_table_parents(SymbolTable table) {
    printf("Symbol table parent chain: ");
    while (table != NULL) {
        print_sym_table_single(table);
        table = table->parent;
    }
}

/** Makes a new table with a given parent & scope
 */
SymbolTable make_child_table(SymbolTable parent, char* scope) {
    SymbolTable child = make_sym_tab(128);
    child->parent = parent;
    child->depth = parent->depth + 1;
    child->nextTable = parent->children;
    child->scope_name = cpy(scope);
    parent->children = child;
    return child;
}

/** Traverses an AST recursively and adds symbols to symbol table structure
 * @param scope a string representing the scope for the next table made
 * @param newTable a flag indicating that any symbol found will be in a new symbol table
 * @return the current symbol table (may have made a new one at this scope)
 */
SymbolTable populate_sym_tab(struct TreeNode* tree, SymbolTable table, char* scope, bool newTable) {
    tree->symtab = table;
    if (tree->childCount <= 0) return table; // if leaf is reached, done
    char* newScope = NULL; // scope for children
    switch(tree->rule) {
        // rules that indicate a symbol declaration
        case FUNDECL:
            // make a new table if we are in a new scope and see a symbol declaration
            if (newTable) {
                table = make_child_table(table, scope);
                newTable = false;
                tree->symtab = table;
            }
            /*SymbolTableEntry e = */add_to_table(tree->data.children[0]->data.token->text, table); // fundecl should have an identifier as its first child
            newScope = concat("fun ", tree->data.children[0]->data.token->text); // new scope = declared function
            newTable = true;

            // if (e != NULL) {
            //     e->type = make_functype(tree->data.children[1], table);
            // }
            // TODO: add function type info so that it's there when other type generation 
            // this is currently implemented in type.c at type generation time
            break;
        case CLASSDECL:
            // make a new table if we are in a new scope and see a symbol declaration
            if (newTable) {
                table = make_child_table(table, scope);
                newTable = false;
                tree->symtab = table;
            }
            /*SymbolTableEntry e2 = */add_to_table(tree->data.children[0]->data.token->text, table); // classdecl should have an identifier as its first child
            newScope = concat("class ", tree->data.children[0]->data.token->text); // new scope = declared class
            newTable = true;

            // if (e2 != NULL) {
            //     typeptr classType = make_classtype(tree->data.children[1], tree->data.children[2]);
            //     classType->info.class.name = cpy(tree->data.children[0]->data.token->text);
            //     e2->type = classType;
            // }
            // TODO: add class type info (similar to function)
            break;
        case CLASSPARAM_VAL:
        case CLASSPARAM_VAL_ASSN:
        case FUNVALPARAM:
        case FUNVALPARAM_ASSN:
        case CLASSPARAM:
        case CLASSPARAM_ASSN:
        case WHENSUB_VAL:
        case CLASSDECL_EMPTY:
        case VARDECL:
        case CLASSPARAM_VAR:
        case CLASSPARAM_VAR_ASSN:
            // make a new table if we are in a new scope and see a symbol declaration
            if (newTable) {
                table = make_child_table(table, scope);
                newTable = false;
                tree->symtab = table;
            }
            add_to_table(tree->data.children[0]->data.token->text, table); // each rule should have an identifier as its first child
            tree->symtab = table;
            break;
        // rules that indicate a new scope
        case FOR_CSB:
        case FOR_EMPTY:
            newScope = concat(scope, " > for"); // create new scope string
            newTable = true; // flag that we should make a new table if a new symbol is found
            break;
        case WHILE_CSB:
        case WHILE_SEMI:
            newScope = concat(scope, " > while");
            newTable = true;
            break;
        case DOWHILE_CSB:
        case DOWHILE:
            newScope= concat(scope, " > do while");
            newTable = true;
            break;
        case WHENEXPR_WSUB:
        case WHENEXPR:
            newScope = concat(scope, " > when");
            newTable = true;
            break;
        case IFEXPR:
            newScope = concat(scope, " > if");
            newTable = true;
            break;
        case BLOCK:
            newScope = concat(scope, " > block");
            newTable = true;
            break;

        case ASSN_ID:
            struct TreeNode* idNode = tree->data.children[0];
            if (strcmp(idNode->nodeType, "token") == 0 && idNode->data.token->category == IDENTIFIER) {
                if (lookup_all(table, idNode->data.token->text) == NULL) {
                    fprintf(stderr, "Error: undeclared variable %s\n", idNode->data.token->text);
                    print_sym_table_parents(table);
                    symtabErrorNum += 1;
                }
            break;
            }
    }

    bool sameScope = newScope == NULL; // if newScope is null, then the scope hasn't changed
    if (sameScope) newScope = cpy(scope); // then pass along current scope name

    // Recursive call on children
    SymbolTable childTable = table;
    for (unsigned i = 0; i < tree->childCount; i++) {
        childTable = populate_sym_tab(tree->data.children[i], childTable, newScope, newTable); // childTable bc table only returns something different from current if it should be the parent's
        // if we're waiting on a new table, child has one, and I'm not the one asking for it (parent should get it), set my table to the child one
        if (newTable && childTable != NULL && sameScope) {
            table = childTable;
            tree->symtab = table;
        }
    }

    if (newScope != NULL) free(newScope);

    return table;
}

void populate_k0_tab(SymbolTable table) {
    SymbolTableEntry intSym = add_to_table("Int", table);
    intSym->type = int_classptr;
    SymbolTableEntry floatSym = add_to_table("Float", table);
    floatSym->type = float_classptr;
    SymbolTableEntry doubleSym = add_to_table("Double", table);
    doubleSym->type = double_classptr;
    SymbolTableEntry longSym = add_to_table("Long", table);
    longSym->type = long_classptr;
    SymbolTableEntry boolSym = add_to_table("Boolean", table);
    boolSym->type = bool_classptr;
    SymbolTableEntry charSym = add_to_table("Char", table);
    charSym->type = char_classptr;
    SymbolTableEntry stringSym = add_to_table("String", table);
    stringSym->type = string_classptr;
    SymbolTableEntry arraySym = add_to_table("Array", table);
    arraySym->type = array_classptr;
    SymbolTableEntry rangeSym = add_to_table("IntRange", table);
    rangeSym->type = range_classptr;
    add_to_table("Function", table);

    SymbolTableEntry println = add_to_table("println", table);
    paramlist pl_params = (paramlist)safe_alloc(sizeof(struct param));
    pl_params->name = cpy("str");
    pl_params->type = string_typeptr;
    println->type = make_functype_builtin("println", table, unit_typeptr, 1, pl_params);
}

/** Outward-facing function to make the symbol tables from the AST
 */
SymbolTable make_symbol_tables(struct TreeNode* tree) {
    SymbolTable k0Table = make_sym_tab(128);
    k0Table->scope_name = cpy("language");
    populate_k0_tab(k0Table);
    SymbolTable rootTable = make_child_table(k0Table, "language");
    rootTable->scope_name = cpy("global");
    populate_sym_tab(tree, rootTable, "global", false);
    return k0Table;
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
    if (table->scope_name != NULL) {
        free(table->scope_name);
    }
    free(table);
}
