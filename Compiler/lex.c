#include "lex.yy.h"
#include "k0gram.tab.h"
#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>
#include <ctype.h>
#include <string.h>
#include "lex.h"

extern int yylineno;                    // current line number
extern char* yytext;                    // text just matched
extern FILE* yyin;                      // pointer to file being read
extern int yyparse();                   
extern int get_mode();                  
extern struct Token yytoken;            // current token
extern char* yyfilename;                // name of file being read
extern void set_token(int cat);

struct TokenList* tokenList;
struct TokenList* currentTokenNode;

/** Prints a lexical error; checks the error code and prints the corresponding error
*/
void print_error(int code) {
    printf("%s:%d ", yyfilename, yylineno);
    switch(code) {
        case BAD_NUMBER_ERROR:
            yyerror("Number Lexical Error\n");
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

/** Sets yytoken pointers to null
 */
bool initialize_yytoken() {
    yytoken.sval = NULL;
    yytoken.text = NULL;
    return true;
}

/** Sets yyin to a file opened from the filename
 */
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

/** Prints a given token in table format on one line
 */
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

/** Checks what kind of token a code is for (k0, non-k0, or error)
 */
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

/** Prints the header for the token table
 */
void print_header() {
    printf("%-10s %-30s %-8s %-30s %-20s\n", "Category", "Text", "Lineno", "Filename", "Value");
    for (unsigned i = 0; i < 98; i++) printf("-");
    printf("\n");
}

/** Frees memory used in creating the tokens
 */
void free_tokens() {
    free(yytoken.sval);
    free(yytoken.text);
}

/** Checks if ending lexer mode was ok, otherwise prints error & returns false
 */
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

/** Initializes items needed for lexing
 */
bool setup(char* filename) {
    initialize_yytoken();
    if (!initialize_file(filename)) {
        return false;
    }
    return true;
}

/** Tears down items used for lexing
 */
void teardown() {
    fclose(yyin);
    free_tokens();
}
