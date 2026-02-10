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
int isbeginner(int);
int tok(int);

struct token *yytoken;
int comment_nesting = 0;

static char *escape(const char *text) {
  size_t len = strlen(text);
  char *dst = malloc(len + 1);
  char *out = dst;

  for (const char *p = text; *p; p++) {
    if (*p == '\\') {
      p++;
      switch (*p) {
        case 'n':  *out++ = '\n'; break;
        case 't':  *out++ = '\t'; break;
        case 'r':  *out++ = '\r'; break;
        case '\\': *out++ = '\\'; break;
        case '"':  *out++ = '"';  break;
        default:
          *out++ = '\\';
          *out++ = *p;
      }
    } else {
      *out++ = *p;
    }
  }
  *out = '\0';
  return dst;
}

static void lexical_error(const char *text) {
  fprintf(stderr, "Lexical Error: %s (%s:%d)\n", text, yytoken->filename, yylineno);
  exit(1);
}

%}

%option noyywrap
%option yylineno
%x NEST_COMMENT

%%

\r\n|\r|\n					{ saw_newline = 1; }
[\t\f\v\r ]+				{ /* Ignore whitespace. */ }

"//".*		{ /* delete comment */ }

"/*"            { BEGIN(NEST_COMMENT); }
<NEST_COMMENT>{
  "/*"          { ++comment_nesting; }
  "*"+"/"       { if(comment_nesting) --comment_nesting; else BEGIN(INITIAL); }
  "*"+          ;
  [^/*\n]+      ;
  [/]           ;
  \n            ;
}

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
[0-9]+"."[0-9]* { yytoken = malloc(sizeof(struct token));
                  yytoken->category = REALLITERAL;
                  yytoken->text = strdup(yytext);
                  yytoken->lineno = yylineno;
                  yytoken->dval = atof(yytext);
                  yytoken->ival = 0;
                  yytoken->sval = NULL;  
                  return REALLITERAL; }
[0-9]+          { yytoken = malloc(sizeof(struct token));
                  yytoken->category = INTEGERLITERAL;
                  yytoken->text = strdup(yytext);
                  yytoken->lineno = yylineno;
                  yytoken->dval = 0.0;
                  yytoken->ival = atoi(yytext);
                  yytoken->sval = NULL;   
                  return INTEGERLITERAL; }
"\""[^\"]*"\""	{ yytoken = malloc(sizeof(struct token));
                  yytoken->category = REALLITERAL;
                  yytoken->text = strdup(yytext);
                  yytoken->lineno = yylineno;
                  yytoken->dval = 0.0;
                  yytoken->ival = 0;
                  yytoken->sval = strndup(yytext + 1, strlen(yytext) - 2);
                  yytoken->sval = escape(yytoken->sval);
                  return STRINGLITERAL; }
"\'"[^\']*"\'"	{ return tok(CHARACTERLITERAL); }
[0-9]*"."[0-9]*"."[0-9]*  { lexical_error("incorrect real literal"); }
[0-9]+[a-zA-Z_][a-zA-Z0-9_]*  {lexical_error("incorrect integer literal"); }
\"\"\"          { lexical_error("triple-quoted strings not supported in k0"); }
.               { lexical_error("illegal character"); }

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
   yytoken = malloc(sizeof(struct token));
   yytoken->category = i;
   yytoken->text = strdup(yytext);
   yytoken->lineno = yylineno;
   yytoken->ival = 0;
   yytoken->dval = 0.0;
   yytoken->sval = NULL;
   yytoken->filename = NULL;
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
