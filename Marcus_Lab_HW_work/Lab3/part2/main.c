#include "lex.yy.h"
#include "y.tab.h"
#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>
#include <ctype.h>

extern int yylineno;
extern bool inword;
extern char* yytext;
extern FILE* yyin;
extern int yylex2();
extern int getMode();
extern struct Token yytoken;
extern char* yyfilename;

struct TokenList {
    struct Token* t;
    struct TokenList* next;
};

void printError(int code) {
    switch(code) {
        case BAD_NUMBER_ERROR:
            printf("Number Lexical Error: %s is not allowed\n", yytext);
            break;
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
            printf("Unfinished Multiline String Error: did you forget a closing \"\"\"?");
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

int main(int argc, char** argv) {
    yytoken.sval = NULL;
    yytoken.text = NULL;
    yyfilename = argv[1];
    yyin = fopen(argv[1], "r");
    struct TokenList* tokenList = (struct TokenList*)malloc(sizeof(*tokenList));
    if (!tokenList) return 1;
    struct TokenList* currentTokenNode = tokenList;
    tokenList->t = (struct Token*)malloc(sizeof(*tokenList->t));
    if (!tokenList->t) return 1;
    *tokenList->t = yytoken;
    printf("%-10s %-30s %-8s %-20s %-30s\n", "Category", "Text", "Lineno", "Filename", "Value");
    for (unsigned i = 0; i < 98; i++) printf("-");
    printf("\n");
    int code = yylex2();
    while(code) {
        if (code >= ERROR_THRESHOLD) {
            printf("%s:%d ", yyfilename, yylineno);
            printError(code);
            printf("Halting program.\n");
            break;
        }
        else if (code >= KO_THRESHOLD) {
            printf("%s:%d ", argv[1],yylineno);
            printf("Language error: \"%s\" is valid in Kotlin but isn't in k0. Halting.\n", yytext);
            break;
        }
        else if (code == DelimitedCommentInProgress || code == DelimitedComment || code == WS || code == NL || code == LineComment) {
            // do nothing
        }
        else {
            // print token info
            printf("%-10d %-30s %-8d %-20s", yytoken.category, yytoken.text, yytoken.lineno, yytoken.filename);
            if (code == IntegerLiteral || code == HexLiteral || code == BinLiteral || code == CharacterLiteral || code == LineStrEscapedChar) {
                printf("%-30d\n", yytoken.ival);
            }
            else if (code == LineStrText || code == MultiLineStrText) {
                printf("%-30s\n", yytoken.sval);
            }
            else if (code == RealLiteral) {
                printf("%-30f\n", yytoken.dval);
            }
            else {
                printf("\n");
            }

            // allocate space for next token
            currentTokenNode->next = (struct TokenList*)malloc(sizeof(*currentTokenNode));
            if (!currentTokenNode->next) return 1;
            currentTokenNode = currentTokenNode->next;
            currentTokenNode->t = (struct Token*)malloc(sizeof(*currentTokenNode->t));
            if (!currentTokenNode->t) return 1;
            *currentTokenNode->t = yytoken;
        }
        yytoken.sval = NULL;
        code = yylex2();
    }

    int mode = getMode();
    if (mode == MULTILINE_STRING_MODE) {
        printError(UNFINISHED_MULTILINE_STRING_ERROR);
    }
    else if (mode == STRING_MODE) {
        printError(UNFINISHED_STRING_ERROR);
    }
    else if (mode == MULTILINE_COMMENT_MODE) {
        printError(UNFINISHED_COMMENT_ERROR);
    }

    fclose(yyin);

    free(yytoken.sval);
    free(yytoken.text);

    while (tokenList) {
        if (tokenList->t) {
            free((tokenList->t)->text);
            free((tokenList->t)->sval);
            free(tokenList->t);
        }

        struct TokenList* temp = tokenList->next;
        free(tokenList);
        tokenList = temp;
    }
}
