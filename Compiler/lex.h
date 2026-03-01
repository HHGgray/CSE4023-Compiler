#ifndef LEX_H
#define LEX_H

#include <stdbool.h>

enum Status {
    SUCCESS,
    FAIL,
    SKIP
};

void print_error(int code);
void print_header();
bool initialize_yytoken();
bool initialize_file(char* filename);
enum Status check_token(int code);
void free_tokens();
bool check_ending_mode();
bool setup(char* filename);
void teardown();

#endif
