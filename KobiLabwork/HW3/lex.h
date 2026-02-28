#ifndef LEX_H
#define LEX_H

#include <stdbool.h>

struct TokenList {
    struct Token t;
    struct TokenList* next;
};

extern struct TokenList* tokenList;
extern struct TokenList* currentTokenNode;

enum Status {
    SUCCESS,
    FAIL,
    SKIP
};

void print_error(int code);
void print_token_list();
bool initialize_yytoken();
bool initialize_file(char* filename);
struct TokenList* allocate_token();
enum Status check_token(int code);
void free_tokens();
bool check_ending_mode();
bool setup(char* filename);
bool build_token_list();
void teardown();
int lex(char* filename);

#endif
