#include "lex.yy.h"
#include "k0gram.tab.h"
#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>
#include <ctype.h>
#include <string.h>
#include "lex.h"

extern int yylineno;
extern bool inword;
extern char* yytext;
extern FILE* yyin;
extern int yyparse();
extern int get_mode();
extern struct Token yytoken;
extern char* yyfilename;
extern void set_token(int cat);

struct TokenList* tokenList;
struct TokenList* currentTokenNode;

void print_error(int code) {
    printf("%s:%d ", yyfilename, yylineno);
    switch(code) {
        case BAD_NUMBER_ERROR:
            printf("Number Lexical Error: %s is not allowed\n", yytext);
            break;
        case EMPTY_CHAR_ERROR:
            printf("Character Lexical Error: empty character literal\n");
            break;
        case LONG_CHAR_ERROR:
            printf("Character Lexical Error: %s is too long\n", yytext);
        case BAD_CHAR_ERROR:
            printf("Character Lexical Error: %s is not allowed\n", yytext);
            break;
        case BAD_ESCAPE_ERROR:
            printf("Escape Sequence Lexical Error: %s is not allowed\n", yytext);
            break;
        case UNFINISHED_STRING_ERROR:
            printf("Unfinished String Error: did you forget a closing \"?\n");
            break;
        case UNFINISHED_MULTILINE_STRING_ERROR:
            printf("Unfinished Multiline String Error: did you forget a closing \"\"\"?\n");
            break;
        case UNFINISHED_COMMENT_ERROR:
            printf("Unfinished Multiline Comment Error: did you forget a closing */?\n");
            break;
        case MULTILINE_COMMENT_ERROR:
            printf("Invalid Multiline Comment Error: %s is not allowed\n", yytext);
            break;
        case MEMORY_ERROR:
            printf("Memory Error: a memory error occurred during lexical analysis\n");
            break;
        case LEXICAL_ERROR:
        default:
            printf("Unknown Lexical Error: %s is not allowed\n", yytext);
    }
}

bool initialize_yytoken() {
    yytoken.sval = NULL;
    yytoken.text = NULL;
}

bool initialize_file(char* filename) {
    yyfilename = (char*)malloc(strlen(filename)+1);
    strcpy(yyfilename, filename);
    yyin = fopen(filename, "r");
    if(!yyin) {
        printf("Error: Invalid filename");
        return false;
    }
    return true;
}

void print_token(struct Token token) {
    // print token info
    printf("%-10d %-30s %-8d %-30s", token.category, token.text, token.lineno, token.filename);
    switch(token.category) {
        case IntegerLiteral:
        case HexLiteral:
        case BinLiteral:
        case CharacterLiteral:
        case LineStrEscapedChar:
            printf("%-20d\n", token.ival);
            break;
        case LineStrText:
        case MultiLineStrText:
            printf("%-20s\n", token.sval);
            break;
        case RealLiteral:
            printf("%-20f\n", token.dval);
            break;
        default:
            printf("\n");
    }
}

enum Status check_token(int code) {
    if (code >= K0_THRESHOLD) {
        return FAIL;
    }
    else if (code == DelimitedCommentInProgress || code == DelimitedComment || code == WS || code == NL || code == LineComment || code == ShebangLine) {
        return SKIP;
    }
    else {
        return SUCCESS;
    }
}

void print_header() {
    printf("%-10s %-30s %-8s %-30s %-20s\n", "Category", "Text", "Lineno", "Filename", "Value");
    for (unsigned i = 0; i < 98; i++) printf("-");
    printf("\n");
}

void free_tokens() {
    free(yytoken.sval);
    free(yytoken.text);
}

bool check_ending_mode() {
    int mode = get_mode();
    if (mode == MULTILINE_STRING_MODE) {
        set_token(UNFINISHED_MULTILINE_STRING_ERROR);
        print_error(UNFINISHED_MULTILINE_STRING_ERROR);
        return false;
    }
    else if (mode == STRING_MODE) {
        set_token(UNFINISHED_STRING_ERROR);
        print_error(UNFINISHED_STRING_ERROR);
        return false;
    }
    else if (mode == MULTILINE_COMMENT_MODE) {
        set_token(UNFINISHED_COMMENT_ERROR);
        print_error(UNFINISHED_COMMENT_ERROR);
        return false;
    }
    return true;
}

bool setup(char* filename) {
    initialize_yytoken();
    if (!initialize_file(filename)) {
        return false;
    }
    tokenList = NULL;

    return true;
}

bool parse() {
    int code = yyparse();
    if (!check_ending_mode()) return false;
    printf("yyparse returned = %d\n", code);
    if (code == 1) return false;
    return true;
}

void teardown() {
    fclose(yyin);
    free_tokens();
}

int lex(char* filename) {
    if (!setup(filename)) return EXIT_FAILURE;

    print_header();

    bool success = parse();

    if (success) {
        printf("Lexical analysis completed successfully\n");
    }

    teardown();

    return success ? EXIT_SUCCESS : EXIT_FAILURE;
}
