/* -*-bison-*- */
/* Simple wc implementation in Flex */
%option noyywrap
%option noinput
%option nounput
%{
    #include "kotlin_lexical_grammar.h"
	int rows = 0, words = 0, chars = 0;
%}

spaces_and_tabs  [ \t]+

%%

\n		{ rows++; chars++; }
[A-Za-z0-9]+	{ words++; chars += strlen(yytext);}
"+"     { return ADD; }
"return"    {return RETURN;}
.		{ chars++; }
%%
