#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include <string.h>
#include <errno.h>
#include <unistd.h>
#include <sys/wait.h>
#include "k0gram.tab.h"
#include "lex.h"
#include "symtab.h"
#include "machine.h"

extern struct TreeNode* root;
extern void print_tree(struct TreeNode*);
extern void free_tree(struct TreeNode*);
extern void populate_types(struct TreeNode*);
extern void generate(struct TreeNode*);
extern void tacprint(FILE* file, struct instr*);
extern void free_tac(struct instr*);
extern struct mach_instr* generate_machine_code(struct instr*);
extern void print_machine_code(FILE*, struct mach_instr*);
extern void free_machine_code(struct mach_instr*);

extern void yyerror(const char* s);
extern void* safe_alloc(size_t);
extern char* cpy(char*);

extern int symtabErrorNum;
extern char* yyfilename;
SymbolTable table;
struct mach_instr* machinecode;
bool tree = false;
bool symtab = false;
bool tac = false;
int compileType = 0;

void failCompile() {
    fflush(stdout);
    if (tree) print_tree(root);
    if (symtab) print_sym_table(table);

    teardown();

    free_machine_code(machinecode);
    free_tac(root->instruction);
    free_tree(root);
    free_symbol_tables(table);
    exit(5); // exits with code 5 for assemble/link error
}

void failCodeGen() {
    if (tree) print_tree(root);
    if (symtab) print_sym_table(table);
    teardown();
    free_tree(root);
    free_symbol_tables(table);
    exit(4); // exits with code 4 for code gen error
}

void failSemanticAnalysis() {
    if (tree) print_tree(root);
    if (symtab) print_sym_table(table);
    teardown();
    free_tree(root);
    free_symbol_tables(table);
    exit(3);
}

void failParsing() {
    if (tree) print_tree(root);
    teardown();
    free_tree(root);
    exit(2);
}

int main(int argc, char** argv) {
    // check command line args
    bool didSetup = false;
    for (unsigned i = 1; i < argc; i++) {
        if (argv[i][0] == '-') {
            // is an option
            if (strcmp(argv[i], "-tree") == 0) {
                tree = true;
            }
            else if (strcmp(argv[i], "-symtab") == 0) {
                symtab = true;
            }
            else if (strcmp(argv[i], "-tac") == 0) {
                tac = true;
            }
            else if (strcmp(argv[i], "-c") == 0) { // last compile type option will win
                compileType = 1;
            }
            else if (strcmp(argv[i], "-s") == 0) {
                compileType = 2;
            }
            else {
                fprintf(stderr, "Error: Invalid command option %s\n", argv[i]);
            }
        }
        else {
            // should be a filename
            didSetup = setup(argv[i]);  // set up lexer
            if (!didSetup) {
                // lexer setup failed
                fprintf(stderr, "Error: invalid filename\n");
                return 1;
            }
        }
    }

    if (!didSetup) {
        // no filename arg was given
        fprintf(stderr, "Error: no filename given\n");
        return 1;
    }

    int code = yyparse();                       // lex & parse!
    if (!check_ending_mode()) {                 // check for incomplete string/similar
        fprintf(stderr, "Error: Invalid scanner mode at end of parsing, did you forget to close a string?\n");
        teardown();
        free_tree(root);
        return 1;      
    }    
    if (code == 1) {
        yyerror("Error: parsing failed\n");
        failParsing(); // this exits the program
    }

    table = make_symbol_tables(root);

    populate_types(root);

    generate(root);

    machinecode = generate_machine_code(root->instruction);
    
    if (tree) {
        print_tree(root);
    }

    if (symtab) {
        print_sym_table(table);
    }

    // calculate filename without extension
    char* fname = strrchr(yyfilename, '/');

    if (fname == NULL) {
        fname = yyfilename;
    }
    else {
        fname++;
    }
    char* dot = strrchr(fname, '.');
    dot[0] = 0;
    fname = cpy(fname);
    dot[0] = '.';
    
    // print tac to file
    char* tacoutname = (char*)safe_alloc(strlen(fname) + 4);
    strcpy(tacoutname, fname);
    strcat(tacoutname, ".ic");
    FILE* tacout = fopen(tacoutname, "w");
    tacprint(tacout, root->instruction);
    fclose(tacout);
    free(tacoutname);

    // print machine code to file
    char* machoutname = (char*)safe_alloc(strlen(fname) + 3);
    strcpy(machoutname, fname);
    strcat(machoutname, ".s");
    FILE* machout = fopen(machoutname, "w");
    print_machine_code(machout, machinecode);
    fclose(machout);

    char* oname = (char*) safe_alloc(strlen(fname) + 3);
    strcpy(oname, fname);
    strcat(oname, ".o");

    // compile to .o
    if (compileType < 2) {
        fprintf(stderr, "Compiling object file %s... ", oname);
        pid_t pid = fork();
        if (pid < 0) {
            perror("fork");
            fprintf(stderr, "fork error during object file compilation");
            failCompile();
        }
        if (pid == 0) {
            // child process
            execl("/usr/bin/gcc", "gcc", "-c", machoutname, "-o", oname, NULL); // requires gcc to be in standard location
            int error = errno;
            if (error != 0) {
                perror("Error while compiling object file");
                fprintf(stderr, "gcc error during object file compilation");
                exit(1);
            }
            exit(0);
        }
        // parent process
        int status;
        wait(&status);
        if (!(WIFEXITED(status) && WEXITSTATUS(status) == 0)) {
            failCompile();
        }
        fprintf(stderr, "%s compiled!\n", oname);

        if (compileType == 0) { // compile to executable
            fprintf(stderr, "Compiling executable %s... ", fname);

            pid = fork();
            if (pid < 0) {
                perror("fork");
                failCompile();
            }
            if (pid == 0) {
                // child process
                execl("/usr/bin/gcc", "gcc", oname, "-o", fname, NULL);
                int error = errno;
                if (error != 0) {
                    perror("Error while compiling executable file");
                    exit(1);
                }
                exit(0);
            }
            
            // parent process
            wait(&status);
            if (!(WIFEXITED(status) && WEXITSTATUS(status) == 0)) {
                failCompile();
            }
            fprintf(stderr, "%s compiled!\n", fname);

            // execl("mv", fname, ".", NULL);
        }
        else if (compileType == 1) {
            // execl("mv", oname, ".", NULL);
        }
    }
    else {
        // execl("mv", machoutname, ".", NULL);
    }

    free(oname);
    free(machoutname);
    free(fname);

    free_machine_code(machinecode);
    free_tac(root->instruction);
    free_symbol_tables(table);
    free_tree(root);
    teardown();                                 // tear down lexer

    return 0;
}
