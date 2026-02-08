%{
/*
 * This is the k0 reference lexer, v2. This is not a complete k0 lexer;
 * it is barely enough k0 to compile hello world in case anyone is
 * having difficulty getting there.
 * It implements Go-style semi-colon insertion, which works nicely
 * on a basic two-statement test program but might backfire elsewhere.
 * It uses nomenclature from the Kotlin ANTLR syntax grammar where
 * it is reasonable to do so.
 */

#include "k0gram.tab.h"
int lasttoken;
int savedtoken;
int saw_newline;
int isender(int);
int tok(int);

struct token {
    int category;
    char *text;
    int lineno;
    char *filename;
    int ival;
    double dval;
    char *sval;
  };

struct token* newtoken;
newtoken = (struct token*)malloc(sizeof(struct token));

%}

%option noyywrap

%%

"\n"					{ /* newtoken->lineno++; */
					  saw_newline = 1;
                                        }
[\t\f\v\r ]+				{ /* Ignore whitespace. */ }

"//".*		{ /* delete comment */ }

"var"           { return tok(VAR); }
"fun"           { return tok(FUN); }
"while"         { return tok(WHILE); }
"if"            { return tok(IF); }
"null"          { return tok(NULLLITERAL); }
"true"          { return tok(BOOLEANLITERAL); }
"false"         { return tok(BOOLEANLITERAL); }
"return"        { return tok(RETURN); }
":"             { return tok(COLON); }
[a-zA-Z][a-zA-Z0-9]*  { return tok(IDENT); }
"("             { return tok(LPAREN); }
")"             { return tok(RPAREN); }
"{"             { return tok(LCURL); }
"}"             { return tok(RCURL); }
"<"             { return tok(LANGLE); }
">"             { return tok(RANGLE); }
";"             { return tok(SEMI); }
"="             { return tok(ASSIGNMENT); }
","             { return tok(COMMA); }
"."             { return tok(DOT); }
"?"             { return tok(QUEST); }
[0-9]+"."[0-9]* { newtoken->ival = atoi(yytext) return tok(REALLITERAL); }
[0-9]+          { return tok(INTEGERLITERAL); }
"\""[^\"]*"\""	{ return tok(STRINGLITERAL); }
"\'"[^\']*"\'"	{ return tok(CHARACTERLITERAL); }

%%


/* return true for tokens that require a newline to insert a semi-colon */
int isender(int i)
{
	switch(i) {
	case IDENT: case RPAREN: case RCURL: /* case ']': */
        case REALLITERAL:
        case NULLLITERAL:
        case BOOLEANLITERAL:
        case STRINGLITERAL:
        case INTEGERLITERAL:
        case CHARACTERLITERAL:
	     return 1;
	}
	return 0;
}

/* return true for tokens that a newline to insert a semi-colon before them */
int isbeginner(int i)
{
	switch(i) {
	case IDENT: case WHILE: case IF: /* may need more */
	     return 1;
	}
	return 0;
}

int tok(int i)
{
   return i;
}

int yylex2()
{
  int nexttoken = 0;

  if (savedtoken) {
    lasttoken = savedtoken;
    saw_newline = 0;
    savedtoken = 0;
    return lasttoken;
  }

  nexttoken = yylex();

  if (isender(lasttoken) && isbeginner(nexttoken) && saw_newline) {
     savedtoken = nexttoken;
     saw_newline = 0;
     return lasttoken = SEMI;
  }

  saw_newline = 0;
  return lasttoken = nexttoken;
}
