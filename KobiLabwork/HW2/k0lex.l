%x STRING_MODE
%x MULTILINE_STRING_MODE
/* -*-bison-*- */
/* Simple wc implementation in Flex */
%option noyywrap
%option noinput
%option nounput
%{
    #include "y.tab.h"
    #include <stdbool.h>
	int rows = 0, words = 0, chars = 0;
    bool inword = false;
    void countwords(char* str) {
        bool inwordstr = false;
        int count = 0;
        for (int i = 0; str[i] != '\0'; i++) {
            if (str[i] == ' ') {
                inwordstr = false;
            }
            else {
                if (!inwordstr) {
                    count++;
                    inwordstr = true;
                }
            }  
        }
        words += count;
    }
%}

ws ([ \t\f])
nl (\n|(\r[\n]?))
delimcom (\/\*.*\*\/)
linecom (\/\/[^\n\r]*)
hidden ({delimcom}|{linecom}|{ws})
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
escident ("\\[tbrn\'\"\\\$]")
unicharlit ("\\u[0-9a-fA-F]{4}")
escseq ({unicharlit}|{escident})
mlstrquote ("\"\"\"[\"]*")

%%
<STRING_MODE>"\""   { chars += strlen(yytext); BEGIN(INITIAL); return QUOTE_CLOSE; }
<STRING_MODE>{fieldident}   { chars += strlen(yytext); return LineStrRef; }
<STRING_MODE>([^\\\"\n\$]*|\$)    { chars += strlen(yytext); countwords(yytext); return LineStrText; }
<STRING_MODE>{escident}|{unicharlit}    { chars += strlen(yytext); return LineStrEscapedChar; }
<STRING_MODE>(\$\{)     { chars += strlen(yytext); return LineStrExprStart; }
<STRING_MODE>(\\.)      { return BAD_ESCAPE_ERROR; }
<STRING_MODE>{nl}       { return UNFINISHED_STRING_ERROR; }

<MULTILINE_STRING_MODE>{mlstrquote}?"\"\"\""    { chars += strlen(yytext); BEGIN(INITIAL); return TRIPLE_QUOTE_CLOSE; }
<MULTILINE_STRING_MODE>{mlstrquote}  { chars += strlen(yytext); return MultiLineStrQuote; }
<MULTILINE_STRING_MODE>{fieldident}     { chars += strlen(yytext); return MultiLineStrRef; }
<MULTILINE_STRING_MODE>[^\"\$]*|\$  { chars += strlen(yytext); return MultiLineStrText; }
<MULTILINE_STRING_MODE>(\$\{)       { chars += strlen(yytext); return MultiLineStrExprStart; }
<MULTILINE_STRING_MODE>(\\.)        { return MULTILINE_ESCAPE_ERROR; }

%{
// Tokens

// keywords
%}
"abstract"    { inword = true; chars += strlen(yytext); return ABSTRACT; }
"actual"    { inword = true; chars += strlen(yytext); return ACTUAL; }
"annotation"    { inword = true; chars += strlen(yytext); return ANNOTATION; }
"as"    { inword = true; chars += strlen(yytext); return AS; }
"as?"    { inword = true; chars += strlen(yytext); return AS_SAFE; }
"break"    { inword = true; chars += strlen(yytext); return BREAK; }
"break@"{identifier}    { inword = true; chars += strlen(yytext); return BREAK_AT; }
"by"    { inword = true; chars += strlen(yytext); return BY; }
"catch"    { inword = true; chars += strlen(yytext); return CATCH; }
"class"    { inword = true; chars += strlen(yytext); return CLASS; }
"companion"    { inword = true; chars += strlen(yytext); return COMPANION; }
"const"    { inword = true; chars += strlen(yytext); return CONST; }
"continue"    { inword = true; chars += strlen(yytext); return CONTINUE; }
"continue@"{identifier}    { inword = true; chars += strlen(yytext); return CONTINUE_AT; }
"crossinline"    { inword = true; chars += strlen(yytext); return CROSSINLINE; }
"data"    { inword = true; chars += strlen(yytext); return DATA; }
"delegate"    { inword = true; chars += strlen(yytext); return DELEGATE; }
"do"    { inword = true; chars += strlen(yytext); return DO; }
"dynamic"    { inword = true; chars += strlen(yytext); return DYNAMIC; }
"else"    { inword = true; chars += strlen(yytext); return ELSE; }
"enum"    { inword = true; chars += strlen(yytext); return ENUM; }
"expect"    { inword = true; chars += strlen(yytext); return EXPECT; }
"external"    { inword = true; chars += strlen(yytext); return EXTERNAL; }
"field"    { inword = true; chars += strlen(yytext); return FIELD; }
"file"    { inword = true; chars += strlen(yytext); return FILE_KEYWORD; }
"final"    { inword = true; chars += strlen(yytext); return FINAL; }
"finally"    { inword = true; chars += strlen(yytext); return FINALLY; }
"for"    { inword = true; chars += strlen(yytext); return FOR; }
"fun"    { inword = true; chars += strlen(yytext); return FUN; }
"get"    { inword = true; chars += strlen(yytext); return GET; }
"if"    { inword = true; chars += strlen(yytext); return IF; }
"import"    { inword = true; chars += strlen(yytext); return IMPORT; }
"in"    { inword = true; chars += strlen(yytext); return IN; }
"init"    { inword = true; chars += strlen(yytext); return INIT; }
"inline"    { inword = true; chars += strlen(yytext); return INLINE; }
"infix"    { inword = true; chars += strlen(yytext); return INFIX; }
"inner"    { inword = true; chars += strlen(yytext); return INNER; }
"interface"    { inword = true; chars += strlen(yytext); return INTERFACE; }
"internal"    { inword = true; chars += strlen(yytext); return INTERNAL; }
"is"    { inword = true; chars += strlen(yytext); return IS; }
"lateinit"    { inword = true; chars += strlen(yytext); return LATEINIT; }
"object"    { inword = true; chars += strlen(yytext); return OBJECT; }
"open"    { inword = true; chars += strlen(yytext); return OPEN; }
"operator"    { inword = true; chars += strlen(yytext); return OPERATOR; }
"out"    { inword = true; chars += strlen(yytext); return OUT; }
"override"    { inword = true; chars += strlen(yytext); return OVERRIDE; }
"noinline"    { inword = true; chars += strlen(yytext); return NOINLINE; }
\!in({hidden}|{nl})    { inword = true; chars += strlen(yytext); return NOT_IN; }
\!is({hidden}|{nl})    { inword = true; chars += strlen(yytext); return NOT_IS; }
"param"    { inword = true; chars += strlen(yytext); return PARAM; }
"private"    { inword = true; chars += strlen(yytext); return PRIVATE; }
"protected"    { inword = true; chars += strlen(yytext); return PROTECTED; }
"public"    { inword = true; chars += strlen(yytext); return PUBLIC; }
"receiver"    { inword = true; chars += strlen(yytext); return RECEIVER; }
"reified"    { inword = true; chars += strlen(yytext); return REIFIED; }
"return"    { inword = true; chars += strlen(yytext); return RETURN; }
"return@"{identifier}    { inword = true; chars += strlen(yytext); return RETURN_AT; }
"property"    { inword = true; chars += strlen(yytext); return PROPERTY; }
"sealed"    { inword = true; chars += strlen(yytext); return SEALED; }
"set"    { inword = true; chars += strlen(yytext); return SET; }
"setparam"    { inword = true; chars += strlen(yytext); return SETPARAM; }
"super"    { inword = true; chars += strlen(yytext); return SUPER; }
"super@"{identifier}    { inword = true; chars += strlen(yytext); return SUPER_AT; }
"suspend"    { inword = true; chars += strlen(yytext); return SUSPEND; }
"tailrec"    { inword = true; chars += strlen(yytext); return TAILREC; }
"this"    { inword = true; chars += strlen(yytext); return THIS; }
%{// "this@"{identifier}    { inword = true; chars += strlen(yytext); return THIS_AT; } %}
"throw"    { inword = true; chars += strlen(yytext); return THROW; }
"try"    { inword = true; chars += strlen(yytext); return TRY; }
"typealias"    { inword = true; chars += strlen(yytext); return TYPE_ALIAS; }
"typeof"    { inword = true; chars += strlen(yytext); return TYPEOF; }
"val"    { inword = true; chars += strlen(yytext); return VAL; }
"var"    { inword = true; chars += strlen(yytext); return VAR; }
"vararg"    { inword = true; chars += strlen(yytext); return VARARG; }
"when"    { inword = true; chars += strlen(yytext); return WHEN; }
"while"    { inword = true; chars += strlen(yytext); return WHILE; }

%{
//operators
%}
"+"    { inword = true; chars += strlen(yytext); return ADD; }
"-"    { inword = true; chars += strlen(yytext); return SUB; }
"++"    { inword = true; chars += strlen(yytext); return INCR; }
"--"    { inword = true; chars += strlen(yytext); return DECR; }
"/"    { inword = true; chars += strlen(yytext); return DIV; }
"*"    { inword = true; chars += strlen(yytext); return MULT; }
"%"    { inword = true; chars += strlen(yytext); return MOD; }
"&&"    { inword = true; chars += strlen(yytext); return CONJ; }
"||"    { inword = true; chars += strlen(yytext); return DISJ; }
"!"{hidden}    { inword = true; chars += strlen(yytext); return EXCL_WS; }
"!"    { inword = true; chars += strlen(yytext); return EXCL_NO_WS; }
":"    { inword = true; chars += strlen(yytext); return COLON; }
"::"    { inword = true; chars += strlen(yytext); return COLONCOLON; }
";"    { inword = true; chars += strlen(yytext); return SEMICOLON; }
";;"    { inword = true; chars += strlen(yytext); return DOUBLE_SEMICOLON; }
"="    { inword = true; chars += strlen(yytext); return ASSIGNMENT; }
"+="    { inword = true; chars += strlen(yytext); return ADD_ASSIGNMENT; }
"-="    { inword = true; chars += strlen(yytext); return SUB_ASSIGNMENT; }
"*="    { inword = true; chars += strlen(yytext); return MULT_ASSIGNMENT; }
"/="    { inword = true; chars += strlen(yytext); return DIV_ASSIGNMENT; }
"%="    { inword = true; chars += strlen(yytext); return MOD_ASSIGNMENT; }
"<"    { inword = true; chars += strlen(yytext); return LANGLE; }
">"    { inword = true; chars += strlen(yytext); return RANGLE; }
"<="    { inword = true; chars += strlen(yytext); return LE; }
">="    { inword = true; chars += strlen(yytext); return GE; }
"!="    { inword = true; chars += strlen(yytext); return EXCL_EQ; }
"!=="    { inword = true; chars += strlen(yytext); return EXCL_EQEQ; }
"=="    { inword = true; chars += strlen(yytext); return EQEQ; }
"==="    { inword = true; chars += strlen(yytext); return EQEQEQ; }
".."    { inword = true; chars += strlen(yytext); return RANGE; }
"?"{hidden}    { inword = true; chars += strlen(yytext); return QUEST_WS; }
"?"    { inword = true; chars += strlen(yytext); return QUEST_NO_WS; }
"."    { inword = true; chars += strlen(yytext); return DOT; }
","    { inword = true; chars += strlen(yytext); return COMMA; }
"("    { inword = true; chars += strlen(yytext); return LPAREN; }
")"    { inword = true; chars += strlen(yytext); return RPAREN; }
"["    { inword = true; chars += strlen(yytext); return LSQUARE; }
"]"    { inword = true; chars += strlen(yytext); return RSQUARE; }
"{"    { inword = true; chars += strlen(yytext); return LCURL; }
"}"    { inword = true; chars += strlen(yytext); return RCURL; }
"->"    { inword = true; chars += strlen(yytext); return ARROW; }
"=>"    { inword = true; chars += strlen(yytext); return DOUBLE_ARROW; }
"#"    { inword = true; chars += strlen(yytext); return HASH; }
"@"    { inword = true; chars += strlen(yytext); return AT_BOTH_WS; }
"@"({hidden}|{nl})    { inword = true; chars += strlen(yytext); return AT_POST_WS; }
({hidden}|{nl})"@"    { inword = true; chars += strlen(yytext); return AT_PRE_WS; }
({hidden}|{nl})"@"({hidden}|{nl})    { inword = true; chars += strlen(yytext); return AT_NO_WS; }

%{
// literals
%}
{floatlit}|{doublelit}    { inword = true; chars += strlen(yytext); return RealLiteral; }
{intlit}    { inword = true; chars += strlen(yytext); return IntegerLiteral; }
{hexlit}    { inword = true; chars += strlen(yytext); return HexLiteral; }
{binlit}    { inword = true; chars += strlen(yytext); return BinLiteral; }
({intlit}|{hexlit}|{binlit})[uU][L]?    { inword = true; chars += strlen(yytext); return UnsignedLiteral; }
({intlit}|{hexlit}|{binlit})[L]    { inword = true; chars += strlen(yytext); return LongLiteral; }
({floatlit}|{doublelit}|{intlit}|{hexlit}|{binlit})[^ \t\f\n\r]+        { return BAD_NUMBER_ERROR; }
(true|false)    { inword = true; chars += strlen(yytext); return BooleanLiteral; }
"null"    { inword = true; chars += strlen(yytext); return NullLiteral; }
\'({unicharlit}|{escident}|[^\r\n\'\\])\'    { inword = true; chars += strlen(yytext); return CharacterLiteral; }

\'    { inword = true; chars += strlen(yytext); return SINGLE_QUOTE; }
"..."    { inword = true; chars += strlen(yytext); return RESERVED; }

%{
// whitespace
%}
\#\![^\r\n]*    { chars += strlen(yytext); return ShebangLine; }
{delimcom}    { chars += strlen(yytext); return DelimitedComment; }
{linecom}    { chars += strlen(yytext); return LineComment; }
{ws}    { if (inword) words++; inword = false; chars += strlen(yytext); return WS; }
{nl}    { if (inword) words++; inword = false; rows++; chars += strlen(yytext); return NL; }

%{
// strings
%}
\"    { chars += strlen(yytext); BEGIN(STRING_MODE); return QUOTE_OPEN; }
\"\"\"    { chars += strlen(yytext); BEGIN(MULTILINE_STRING_MODE); return TRIPLE_QUOTE_OPEN; }

%{
// identifiers
%}
{identifier}    { inword = true; chars += strlen(yytext); return IDENTIFIER; }

%%
