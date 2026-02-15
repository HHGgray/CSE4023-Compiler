%token NAME NUMBER
%{
    #include <stdio.h>

    extern int yylex();
    extern int yyerror(char* str);
%}
%%
sequence : pair sequence | ;
pair: NAME NUMBER { printf("got a name-number pair\n"); };
