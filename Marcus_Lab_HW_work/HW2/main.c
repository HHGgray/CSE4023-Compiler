#include "k0gram.tab.h"

struct tokenlist {
        struct token *t;
        struct tokenlist *next;
};

extern char* yytext;
extern int lineno;

int main(int argc, char* argv[]) {
        char* filename = argv[1];
        yyin = fopen(filename, "r");
        struct tokenlist *head = NULL;
        struct tokenlist *tail = NULL;
        while (yylex() != 0) {
                struct tokenlist *node = malloc(sizeof(struct tokenlist));
                node->t = yytoken;
                node->t->filename = strdup(filename);
                node->next = NULL;
                if (!head) {
                        head = tail = node;
                } else {
                        tail->next = node;
                        tail = node;
                }
        }
        fclose(yyin);
        printf("Category\tText\t\tLineno\t\tFilename\tIval/Sva\n");
        printf("-------------------------------------------------------------------------\n");
        for (struct tokenlist *p = head; p; p = p->next) {
                struct token *t = p->t;
                printf("%d\t\t%-12s\t%d\t\t%s", t->category, t->text, t->lineno, t->filename);
                if (t->sval) {
                        printf("\t%s", t->sval);
                } else if (t->ival) {
                        printf("\t%d", t->ival);
                }
                printf("\n");
        }

        while (head) {
                struct tokenlist *next = head->next;
                if (head->t) {
                        free(head->t->text);
                        free(head->t->filename);
                        free(head->t->sval);
                        free(head->t);
                }
                free(head);
                head = next;
        }
        return 0;
}