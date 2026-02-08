#include "k0gram.tab.h"

extern char* yytext;
extern int lineno;
struct tokenlist {
        struct token *t;
        struct tokenlist *next;
};

int main(int argc, char* argv[]) {
        struct tokenlist *head = NULL;
        struct tokenlist *tail = NULL;
        head = (struct tokenlist *)malloc(sizeof(struct tokenlist));
        tail = (struct tokenlist *)malloc(sizeof(struct tokenlist));

        int character;
        char* filename = argv[1];
        yyin = fopen(filename, "r");
        printf("Category	Text		Lineno		Filename	Ival/Sval");
        printf("-------------------------------------------------------------------------");
        while ((character = yylex()) != 0) {
                printf("%d	%s	%d	%s	");
        }
        fclose(yyin);
        return 0;
}