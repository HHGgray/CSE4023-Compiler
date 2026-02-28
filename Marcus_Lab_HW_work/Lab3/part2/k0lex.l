%x STRING_MODE
%x MULTILINE_STRING_MODE
%x MULTILINE_COMMENT_MODE

/* -*-bison-*- */
/* Simple wc implementation in Flex */
%option noyywrap
%option noinput
%option nounput
%option yylineno
%{
    #include "y.tab.h"
    #include "lex.yy.h"
    #include <stdbool.h>
    #include <stdio.h>
    bool inword = false;
    char* commentBuffer = "XX";
    struct Token yytoken;
    char* yyfilename;
    int lasttoken = 0;
    int savedtoken = 0;
    int saw_newline = 0;
    int yylex();

    int getMode() {
        return YY_START;
    }

    int commentNestingNum = 0;

    void pushComment() {
        commentNestingNum++;
    }

    void popComment() {
        commentNestingNum--;
        if (commentNestingNum == 0) {
            BEGIN(0);
        }
    }

    // remember to free
    char* cpy(char* str) {
        size_t length = strlen(str) + 1;
        char* newstr = (char*)malloc(length * sizeof(char));
        if (!newstr) {
            // TODO: error
        }
        strcpy(newstr, str);
        return newstr;
    }

    // remember to free
    char* concat(char* str1, char* str2) {
        size_t length = strlen(str1) + strlen(str2) + 1;
        char* newstr = (char*)malloc(length * sizeof(char));
        if (!newstr) {
            // TODO: error
        }
        strcpy(newstr, str1);
        strcat(newstr, str2);
        return newstr;
    }

    char* deescape(char* str) {
        int length = strlen(str) + 1;
        char* newstr = (char*)malloc(length * sizeof(char));
        if (!newstr) {
            // TODO: error
        }
        int index = 0;
        for (unsigned i = 0; i < length-1; i++) {
            char add;
            if (str[i] == '\\') {
                i++;
                switch(str[i]) {
                    case 't':
                        add = '\t';
                        break;
                    case 'b':
                        add = '\b';
                        break;
                    case 'r':
                        add= '\r';
                    case 'n':
                        add = '\n';
                        break;
                    case '\'':
                        add = '\'';
                        break;
                    case '\"':
                        add = '\"';
                        break;
                    case '\\':
                        add = '\\';
                        break;
                    case '$':
                        add = '$';
                        break;
                    default:
                        add = str[i];
                }
            }
            else {
                add = str[i];
            }
            newstr[index] = add;
            index++;
        }
        newstr[index] = '\0';
        return newstr;
    }

    void setToken(int cat) {
        yytoken.category = cat;
        yytoken.text = (char*)malloc((strlen(yytext)+1)*sizeof(char));
        if(!yytoken.text) {
            // TODO: memory error
        }
        strcpy(yytoken.text, yytext);
        yytoken.lineno = yylineno;
        yytoken.filename = yyfilename;
    }

    int isender(int i)
    {
        if (i == SEMICOLON) return 0;
        switch(i) {
            case IDENTIFIER:
            case RETURN:
            case RPAREN:
            case RCURL:
            case RSQUARE:
            case RealLiteral:
            case NullLiteral:
            case BooleanLiteral:
            case IntegerLiteral:
            case CharacterLiteral:
            case QUOTE_CLOSE:
            case TRIPLE_QUOTE_CLOSE:
            case LineStrText:
            case MultiLineStrText:
                return 1;
        }
        return 0;
    }

    int isbeginner(int i)
    {
        switch(i) {
            case IDENTIFIER:
            case VAL:
            case VAR:
            case FUN:
            case WHILE:
            case IF:
            case ELSE:
            case FOR:
            case RETURN:
            case LCURL:
                return 1;
        }
        return 0;
    }

    int yylex2() {
        int nexttoken = 0;

        if (savedtoken) {
            lasttoken = savedtoken;
            saw_newline = 0;
            savedtoken = 0;
            strcpy(yytoken.text, yytext);
            return lasttoken;
        }

        nexttoken = yylex();

        if (nexttoken == NL) {
            saw_newline = 1;
            while (nexttoken == NL) {
                nexttoken = yylex();
            }
        }

        if (saw_newline && isender(lasttoken) && isbeginner(nexttoken)) {
            savedtoken = nexttoken;
            saw_newline = 0;
            setToken(SEMICOLON);
            strcpy(yytoken.text, ";");
            return lasttoken = SEMICOLON;
        }

        saw_newline = 0;
        return lasttoken = nexttoken;
    }
%}

ws ([ \t\f])
nl (\n|(\r[\n]?))
linecom ((\/\/|\#)[^\n\r]*)
hidden (\/\*|{linecom}|{ws})
decdigits ([0-9][0-9\_]*[0-9]|[0-9])
doubleexp ([eE][\+\-]?{decdigits})
doublelit ({decdigits}?\.{decdigits}{doubleexp}?|{decdigits}{doubleexp})
floatlit ({doublelit}[fF]|{decdigits}[fF])
intdigits ([1-9][0-9\_]*[0-9]|[0-9])
intlit ({intdigits})
hexdigits ([0-9a-fA-F][0-9a-fA-F\_]*[0-9a-fA-F]|[0-9a-fA-F])
hexlit (0[xX]{hexdigits})
bindigits ([01][01\_]*[01]|[01])
binlit (0[bB]{bindigits})
letter ([a-zA-Z])
identifier (({letter}|\_)({letter}|\_|[0-9])*|\`[^\r\n\`]+\`)

%{ // soft keys
%}
abstract ("abstract")
annotation ("annotation")
by ("by")
catch ("catch")
companion ("companion")
constructor ("constructor")
crossinline ("crossinline")
data ("data")
dynamic ("dynamic")
enum ("enum")
external ("external")
final ("final")
finally ("finally")
import ("import")
infix ("infix")
init ("init")
inline ("inline")
inner ("inner")
internal ("internal")
lateinit ("lateinit")
noinline ("noinline")
open ("open")
operator ("operator")
out ("out")
override ("override")
private ("private")
protected ("protected")
public ("public")
reified ("reified")
sealed ("sealed")
tailrec ("tailrec")
vararg ("vararg")
where ("where")
get ("get")
set ("set")
field ("field")
property ("property")
receiver ("receiver")
param ("param")
setparam ("setparam")
delegate ("delegate")
file ("file")
expect ("expect")
actual ("actual")
const ("const")
suspend ("suspend")

identorsoft ({identifier}|{abstract}|{annotation}|{by}|{catch}|{companion}|{constructor}|{crossinline}|{data}|{dynamic}|{enum}|{external}|{final}|{finally}|{import}|{infix}|{init}|{inline}|{inner}|{internal}|{lateinit}|{noinline}|{open}|{operator}|{out}|{override}|{private}|{protected}|{public}|{reified}|{sealed}|{tailrec}|{vararg}|{where}|{get}|{set}|{field}|{property}|{receiver}|{param}|{setparam}|{delegate}|{file}|{expect}|{actual}|{const}|{suspend})

fieldident (\${identorsoft})
escident (\\[tbrn\'\"\\\$])
unicharlit ("\\u[0-9a-fA-F]{4}")
escseq ({unicharlit}|{escident})
mlstrquote ("\"\"\"[\"]*")

%%
<STRING_MODE>"\""                                                   { BEGIN(INITIAL); setToken(QUOTE_CLOSE); return QUOTE_CLOSE; }
<STRING_MODE>{fieldident}                                           { return LineStrRef; }
<STRING_MODE>([^\\\"\n\$]*|\$)                                      { setToken(LineStrText); yytoken.sval = deescape(yytext); return LineStrText; }
<STRING_MODE>({escident}|{unicharlit})                              { setToken(LineStrEscapedChar); char* escStr = deescape(yytext); yytoken.ival = escStr[0]; free(escStr); return LineStrEscapedChar; }
<STRING_MODE>(\$\{)                                                 { return LineStrExprStart; }
<STRING_MODE>(\\.)                                                  { BEGIN(INITIAL); return BAD_ESCAPE_ERROR; }
<STRING_MODE>{nl}                                                   { BEGIN(INITIAL); return UNFINISHED_STRING_ERROR; }

<MULTILINE_STRING_MODE>{mlstrquote}?"\"\"\""                        { BEGIN(INITIAL); setToken(TRIPLE_QUOTE_CLOSE); return TRIPLE_QUOTE_CLOSE; }
<MULTILINE_STRING_MODE>{mlstrquote}                                 { setToken(MultiLineStrQuote); return MultiLineStrQuote; }
<MULTILINE_STRING_MODE>{fieldident}                                 { return MultiLineStrRef; }
<MULTILINE_STRING_MODE>[^\"\$]*|\$                                  { setToken(MultiLineStrText); yytoken.sval = cpy(yytext); return MultiLineStrText; }
<MULTILINE_STRING_MODE>(\$\{)                                       { return MultiLineStrExprStart; }

<MULTILINE_COMMENT_MODE>(\*\/)                                      { char* newText = concat(commentBuffer, yytext); yytext = newText; free(commentBuffer); BEGIN(INITIAL); return DelimitedComment; }
<MULTILINE_COMMENT_MODE>([^\*\/]*)                                  { commentBuffer = concat(commentBuffer, yytext); return DelimitedCommentInProgress; }
<MULTILINE_COMMENT_MODE>(.|\n)                                      { BEGIN(INITIAL); return MULTILINE_COMMENT_ERROR; }

%{                                      
// Tokens                                       

// keywords                                     
%}                                      
"abstract"                                                          { setToken(ABSTRACT); return ABSTRACT; }
"actual"                                                            { setToken(ACTUAL); return ACTUAL; }
"annotation"                                                        { setToken(ANNOTATION); return ANNOTATION; }
"as"                                                                { setToken(AS); return AS; }
"as?"                                                               { setToken(AS_SAFE); return AS_SAFE; }
"break"                                                             { setToken(BREAK); return BREAK; }
"break@"{identifier}                                                { setToken(BREAK_AT); return BREAK_AT; }
"by"                                                                { setToken(BY); return BY; }
"catch"                                                             { setToken(CATCH); return CATCH; }
"class"                                                             { setToken(CLASS); return CLASS; }
"companion"                                                         { setToken(COMPANION); return COMPANION; }
"const"                                                             { setToken(CONST); return CONST; }
"continue"                                                          { setToken(CONTINUE); return CONTINUE; }
"continue@"{identifier}                                             { setToken(CONTINUE_AT); return CONTINUE_AT; }
"crossinline"                                                       { setToken(CROSSINLINE); return CROSSINLINE; }
"data"                                                              { setToken(DATA); return DATA; }
"delegate"                                                          { setToken(DELEGATE); return DELEGATE; }
"do"                                                                { setToken(DO); return DO; }
"dynamic"                                                           { setToken(DYNAMIC); return DYNAMIC; }
"else"                                                              { setToken(ELSE); return ELSE; }
"enum"                                                              { setToken(ENUM); return ENUM; }
"expect"                                                            { setToken(EXPECT); return EXPECT; }
"external"                                                          { setToken(EXTERNAL); return EXTERNAL; }
"field"                                                             { setToken(FIELD); return FIELD; }
"file"                                                              { setToken(FILE_KEYWORD); return FILE_KEYWORD; }
"final"                                                             { setToken(FINAL); return FINAL; }
"finally"                                                           { setToken(FINALLY); return FINALLY; }
"for"                                                               { setToken(FOR); return FOR; }
"fun"                                                               { setToken(FUN); return FUN; }
"get"                                                               { setToken(GET); return GET; }
"if"                                                                { setToken(IF); return IF; }
"import"                                                            { setToken(IMPORT); return IMPORT; }
"in"                                                                { setToken(IN); return IN; }
"init"                                                              { setToken(INIT); return INIT; }
"inline"                                                            { setToken(INLINE); return INLINE; }
"infix"                                                             { setToken(INFIX); return INFIX; }
"inner"                                                             { setToken(INNER); return INNER; }
"interface"                                                         { setToken(INTERFACE); return INTERFACE; }
"internal"                                                          { setToken(INTERNAL); return INTERNAL; }
"is"                                                                { setToken(IS); return IS; }
"lateinit"                                                          { setToken(LATEINIT); return LATEINIT; }
"object"                                                            { setToken(OBJECT); return OBJECT; }
"open"                                                              { setToken(OPEN); return OPEN; }
"operator"                                                          { setToken(OPERATOR); return OPERATOR; }
"out"                                                               { setToken(OUT); return OUT; }
"override"                                                          { setToken(OVERRIDE); return OVERRIDE; }
"noinline"                                                          { setToken(NOINLINE); return NOINLINE; }
\!in({hidden}|{nl})                                                 { setToken(NOT_IN); return NOT_IN; }
\!is({hidden}|{nl})                                                 { setToken(NOT_IS); return NOT_IS; }
"param"                                                             { setToken(PARAM); return PARAM; }
"private"                                                           { setToken(PRIVATE); return PRIVATE; }
"protected"                                                         { setToken(PROTECTED); return PROTECTED; }
"public"                                                            { setToken(PUBLIC); return PUBLIC; }
"receiver"                                                          { setToken(RECEIVER); return RECEIVER; }
"reified"                                                           { setToken(REIFIED); return REIFIED; }
"return"                                                            { setToken(RETURN); return RETURN; }
"return@"{identifier}                                               { setToken(RETURN_AT); return RETURN_AT; }
"property"                                                          { setToken(PROPERTY); return PROPERTY; }
"sealed"                                                            { setToken(SEALED); return SEALED; }
"set"                                                               { setToken(SET); return SET; }
"setparam"                                                          { setToken(SETPARAM); return SETPARAM; }
"super"                                                             { setToken(SUPER); return SUPER; }
"super@"{identifier}                                                { setToken(SUPER_AT); return SUPER_AT; }
"suspend"                                                           { setToken(SUSPEND); return SUSPEND; }
"tailrec"                                                           { setToken(TAILREC); return TAILREC; }
"this"                                                              { setToken(THIS); return THIS; }
"this@"{identifier}                                                 { setToken(THIS_AT); return THIS_AT; }
"throw"                                                             { setToken(THROW); return THROW; }
"try"                                                               { setToken(TRY); return TRY; }
"typealias"                                                         { setToken(TYPE_ALIAS); return TYPE_ALIAS; }
"typeof"                                                            { setToken(TYPEOF); return TYPEOF; }
"val"                                                               { setToken(VAL); return VAL; }
"var"                                                               { setToken(VAR); return VAR; }
"vararg"                                                            { setToken(VARARG); return VARARG; }
"when"                                                              { setToken(WHEN); return WHEN; }
"while"                                                             { setToken(WHILE); return WHILE; }

%{                                      
//operators                                     
%}                                      
"+"                                                                 { setToken(ADD); return ADD; }
"-"                                                                 { setToken(SUB); return SUB; }
"++"                                                                { setToken(INCR); return INCR; }
"--"                                                                { setToken(DECR); return DECR; }
"/"                                                                 { setToken(DIV); return DIV; }
"*"                                                                 { setToken(MULT); return MULT; }
"%"                                                                 { setToken(MOD); return MOD; }
"&&"                                                                { setToken(CONJ); return CONJ; }
"||"                                                                { setToken(DISJ); return DISJ; }
"!"{hidden}                                                         { setToken(EXCL_WS); return EXCL_WS; }
":"                                                                 { setToken(COLON); return COLON; }
"!"                                                                 { setToken(EXCL_NO_WS); return EXCL_NO_WS; }
"::"                                                                { setToken(COLONCOLON); return COLONCOLON; }
";"                                                                 { setToken(SEMICOLON); return SEMICOLON; }
";;"                                                                { setToken(DOUBLE_SEMICOLON); return DOUBLE_SEMICOLON; }
"="                                                                 { setToken(ASSIGNMENT); return ASSIGNMENT; }
"+="                                                                { setToken(ADD_ASSIGNMENT); return ADD_ASSIGNMENT; }
"-="                                                                { setToken(SUB_ASSIGNMENT); return SUB_ASSIGNMENT; }
"*="                                                                { setToken(MULT_ASSIGNMENT); return MULT_ASSIGNMENT; }
"/="                                                                { setToken(DIV_ASSIGNMENT); return DIV_ASSIGNMENT; }
"%="                                                                { setToken(MOD_ASSIGNMENT); return MOD_ASSIGNMENT; }
"<"                                                                 { setToken(LANGLE); return LANGLE; }
">"                                                                 { setToken(RANGLE); return RANGLE; }
"<="                                                                { setToken(LE); return LE; }
">="                                                                { setToken(GE); return GE; }
"!="                                                                { setToken(EXCL_EQ); return EXCL_EQ; }
"!=="                                                               { setToken(EXCL_EQEQ); return EXCL_EQEQ; }
"=="                                                                { setToken(EQEQ); return EQEQ; }
"==="                                                               { setToken(EQEQEQ); return EQEQEQ; }
".."                                                                { setToken(RANGE); return RANGE; }
"?"{hidden}                                                         { setToken(QUEST_WS); return QUEST_WS; }
"?"                                                                 { setToken(QUEST_NO_WS); return QUEST_NO_WS; }
"."                                                                 { setToken(DOT); return DOT; }
","                                                                 { setToken(COMMA); return COMMA; }
"("                                                                 { setToken(LPAREN); return LPAREN; }
")"                                                                 { setToken(RPAREN); return RPAREN; }
"["                                                                 { setToken(LSQUARE); return LSQUARE; }
"]"                                                                 { setToken(RSQUARE); return RSQUARE; }
"{"                                                                 { setToken(LCURL); return LCURL; }
"}"                                                                 { setToken(RCURL); return RCURL; }
"->"                                                                { setToken(ARROW); return ARROW; }
"=>"                                                                { setToken(DOUBLE_ARROW); return DOUBLE_ARROW; }
"#"                                                                 { setToken(HASH); return HASH; }
"@"                                                                 { setToken(AT_BOTH_WS); return AT_BOTH_WS; }
"@"({hidden}|{nl})                                                  { setToken(AT_POST_WS); return AT_POST_WS; }
({hidden}|{nl})"@"                                                  { setToken(AT_PRE_WS); return AT_PRE_WS; }
({hidden}|{nl})"@"({hidden}|{nl})                                   { setToken(AT_NO_WS); return AT_NO_WS; }

%{              
// literals             
%}              
{floatlit}|{doublelit}                                              { setToken(RealLiteral); yytoken.dval = strtod(yytext, NULL); return RealLiteral; }
{intlit}                                                            { setToken(IntegerLiteral); yytoken.ival = strtol(yytext, NULL, 10); return IntegerLiteral; }
{hexlit}                                                            { setToken(HexLiteral); yytoken.ival = strtol(yytext+2, NULL, 16); return HexLiteral; }
{binlit}                                                            { setToken(BinLiteral); yytoken.ival = strtol(yytext+2, NULL, 2); return BinLiteral; }
({intlit}|{hexlit}|{binlit})[uU][L]?                                { setToken(UnsignedLiteral); return UnsignedLiteral; }
({intlit}|{hexlit}|{binlit})[L]                                     { setToken(LongLiteral); return LongLiteral; }
({floatlit}|{doublelit}|{intlit}|{hexlit}|{binlit})({letter})+      { setToken(BAD_NUMBER_ERROR); return BAD_NUMBER_ERROR; }
(true|false)                                                        { setToken(BooleanLiteral); return BooleanLiteral; }
"null"                                                              { setToken(NullLiteral); return NullLiteral; }
\'{unicharlit}\'                                                    { setToken(UnicodeChar); return UnicodeChar; }
\'{escident}\'                                                      { setToken(CharacterLiteral); char* escStr = deescape(yytext); yytoken.ival = escStr[1]; free(escStr); return CharacterLiteral; }
\'[^\r\n\'\\]\'                                                     { setToken(CharacterLiteral); yytoken.ival = yytext[1]; return CharacterLiteral; }

\'                                                                  { setToken(SINGLE_QUOTE); return SINGLE_QUOTE; }
"..."                                                               { setToken(RESERVED); return RESERVED; }

%{
// whitespace
%}
\#\![^\r\n]*                                                        { setToken(ShebangLine); return ShebangLine; }
(\/\*)                                                              { commentBuffer = "/*"; BEGIN(MULTILINE_COMMENT_MODE); return DelimitedCommentInProgress; }
{linecom}                                                           { setToken(LineComment); return LineComment; }
{ws}                                                                { setToken(WS); return WS; }
{nl}                                                                { setToken(NL); return NL; }

%{
// strings
%}
\"                                                                  { BEGIN(STRING_MODE); setToken(QUOTE_OPEN); return QUOTE_OPEN; }
\"\"\"                                                              { BEGIN(MULTILINE_STRING_MODE); setToken(TRIPLE_QUOTE_OPEN); return TRIPLE_QUOTE_OPEN; }

%{
// identifiers
%}
{identifier}                                                        { setToken(IDENTIFIER); return IDENTIFIER; }

%{
// default
%}
.|\n                                                                { setToken(LEXICAL_ERROR); return LEXICAL_ERROR; }
%%
