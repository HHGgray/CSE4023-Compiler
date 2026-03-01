#include <stdio.h>
#include <stdlib.h>

extern int lex(char* filename);

int main(int argc, char** argv) {
    if (argc != 2) {
        printf("Error: Compiler takes exactly one argument, the filename to compile.");
        return EXIT_FAILURE;
    }
    return lex(argv[1]);
}
