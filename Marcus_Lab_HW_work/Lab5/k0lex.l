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
    #include "k0gram.tab.h"
    #include "tree_node.h"
    #include "lex.yy.h"
    #include "lex.h"
    #include <stdbool.h>
    #include <stdio.h>
    #include <regex.h>
    extern enum Status check_token(int code);
    extern void print_token(struct Token token);
    extern struct TreeNode* allocate_tree_node();
    extern struct TreeNode* currentNode;
    extern void print_tree(struct TreeNode*);
    extern int start_token;
    extern int serial;
    bool inword = false;
    char* commentBuffer = "XX";
    struct Token yytoken;
    char* yyfilename;
    const char* ext;
    int lasttoken = 0;
    int savedtoken = 0;
    int saw_newline = 0;
    int first_token = 1;
    int start_token = 0;
    int yylex();

    void yyerror(const char *s) {
        fprintf(stderr, "%s, %d, %s, %d, %s\n", s, yylineno, yyfilename, yytoken.category, yytoken.text);
        fprintf(stderr, "Rule: %d of type %s, with %d children: \n", currentNode->rule, currentNode->nodeType, currentNode->childCount);
        print_tree(currentNode);
    }

    int get_mode() {
        return YY_START;
    }

    int commentNestingNum = 0;

    void push_comment() {
        commentNestingNum++;
    }

    void pop_comment() {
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

    struct Token* allocate_token() {
        struct Token* token = malloc(sizeof(*token));
        return token;
    }

    void set_token(int cat) {
        yytoken.category = cat;
        size_t strSize = strlen(yytext) + 1;
        char* newString = (char*)malloc(strSize);
        yytoken.text = newString;
        if(!yytoken.text) {
            // TODO: memory error
        }
        strcpy(yytoken.text, yytext);
        yytoken.lineno = yylineno;
        yytoken.filename = yyfilename;
    }

    void get_ext() {
        ext = strrchr(yyfilename, '.');
        if (!ext || ext == yyfilename) {
            ext = NULL;
        }
    }

    int isender(int i)
    {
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
        if (first_token) {
            first_token = 0;
            get_ext();
            if (strcmp(ext, ".kt") == 0) {
                start_token = START_KFILE;
            } else if (strcmp(ext, ".kts") == 0) {
                start_token = START_SCRIPT;
            }
            return start_token;
        }

        if (savedtoken) {
            lasttoken = savedtoken;
            saw_newline = 0;
            savedtoken = 0;
            set_token(lasttoken);
            yylval.node = allocate_tree_node();
            yylval.node->rule = lasttoken;
            yylval.node->id = serial++;
            yylval.node->nodeType = cpy("token");
            yylval.node->childCount = 0;
            yylval.node->data.token = allocate_token();
            *(yylval.node->data.token) = yytoken;
            return lasttoken;
        }

        nexttoken = yylex();

        enum Status status = check_token(nexttoken);
        if (status == FAIL) {
            if (nexttoken >= ERROR_THRESHOLD) {
                print_error(nexttoken);
                printf("Halting program.\n");
                exit(1);
            }
            else if (nexttoken >= K0_THRESHOLD) {
                printf("Language error: \"%s\" is valid in Kotlin but isn't in k0. Halting.\n", yytext);
                exit(1);
            }
        }

        if (nexttoken == NL) {
            saw_newline = 1;
            while (nexttoken == NL) {
                nexttoken = yylex();
            }
        }

        if (lasttoken != SEMICOLON && isender(lasttoken) && ((saw_newline && isbeginner(nexttoken)) || nexttoken == 0)) {
            if (nexttoken != 0) {
                savedtoken = nexttoken;
            }
            saw_newline = 0;
            set_token(SEMICOLON);
            strcpy(yytoken.text, ";");
            lasttoken = SEMICOLON;
            yylval.node = allocate_tree_node();
            yylval.node->rule = lasttoken;
            yylval.node->id = serial++;
            yylval.node->nodeType = cpy("token");
            yylval.node->childCount = 0;
            yylval.node->data.token = allocate_token();
            *(yylval.node->data.token) = yytoken;
            return lasttoken;
        }

        saw_newline = 0;
        lasttoken = nexttoken;
        if (nexttoken != 0) {
            set_token(lasttoken);
        }

        yylval.node = allocate_tree_node();
        yylval.node->rule = lasttoken;
        yylval.node->id = serial++;
        yylval.node->nodeType = cpy("token");
        yylval.node->childCount = 0;
        yylval.node->data.token = allocate_token();
        *(yylval.node->data.token) = yytoken;
        return lasttoken;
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

%x FORCE_TOKEN

%%

<FORCE_TOKEN>.|\n                                                   { if (first_token) {first_token = 0; return start_token;} }

<STRING_MODE>"\""                                                   { BEGIN(INITIAL); set_token(QUOTE_CLOSE); return QUOTE_CLOSE; }
<STRING_MODE>{fieldident}                                           { return LineStrRef; }
<STRING_MODE>([^\\\"\n\$]*|\$)                                      { set_token(LineStrText); yytoken.sval = deescape(yytext); return LineStrText; }
<STRING_MODE>({escident}|{unicharlit})                              { set_token(LineStrEscapedChar); char* escStr = deescape(yytext); yytoken.ival = escStr[0]; free(escStr); return LineStrEscapedChar; }
<STRING_MODE>(\$\{)                                                 { return LineStrExprStart; }
<STRING_MODE>(\\.)                                                  { BEGIN(INITIAL); return BAD_ESCAPE_ERROR; }
<STRING_MODE>{nl}                                                   { BEGIN(INITIAL); return UNFINISHED_STRING_ERROR; }

<MULTILINE_STRING_MODE>{mlstrquote}?"\"\"\""                        { BEGIN(INITIAL); set_token(TRIPLE_QUOTE_CLOSE); return TRIPLE_QUOTE_CLOSE; }
<MULTILINE_STRING_MODE>{mlstrquote}                                 { set_token(MultiLineStrQuote); return MultiLineStrQuote; }
<MULTILINE_STRING_MODE>{fieldident}                                 { return MultiLineStrRef; }
<MULTILINE_STRING_MODE>[^\"\$]*|\$                                  { set_token(MultiLineStrText); yytoken.sval = cpy(yytext); return MultiLineStrText; }
<MULTILINE_STRING_MODE>(\$\{)                                       { return MultiLineStrExprStart; }

<MULTILINE_COMMENT_MODE>(\*\/)                                      { BEGIN(INITIAL); }
<MULTILINE_COMMENT_MODE>([^\*\/]*)                                  {  }
<MULTILINE_COMMENT_MODE>(.|\n)                                      {  }

%{                                      
// Tokens                                       

// keywords                                     
%}                                      
"abstract"                                                          { set_token(ABSTRACT); return ABSTRACT; }
"actual"                                                            { set_token(ACTUAL); return ACTUAL; }
"annotation"                                                        { set_token(ANNOTATION); return ANNOTATION; }
"as"                                                                { set_token(AS); return AS; }
"as?"                                                               { set_token(AS_SAFE); return AS_SAFE; }
"break"                                                             { set_token(BREAK); return BREAK; }
"break@"{identifier}                                                { set_token(BREAK_AT); return BREAK_AT; }
"by"                                                                { set_token(BY); return BY; }
"catch"                                                             { set_token(CATCH); return CATCH; }
"class"                                                             { set_token(CLASS); return CLASS; }
"companion"                                                         { set_token(COMPANION); return COMPANION; }
"const"                                                             { set_token(CONST); return CONST; }
"continue"                                                          { set_token(CONTINUE); return CONTINUE; }
"continue@"{identifier}                                             { set_token(CONTINUE_AT); return CONTINUE_AT; }
"crossinline"                                                       { set_token(CROSSINLINE); return CROSSINLINE; }
"data"                                                              { set_token(DATA); return DATA; }
"delegate"                                                          { set_token(DELEGATE); return DELEGATE; }
"do"                                                                { set_token(DO); return DO; }
"dynamic"                                                           { set_token(DYNAMIC); return DYNAMIC; }
"else"                                                              { set_token(ELSE); return ELSE; }
"enum"                                                              { set_token(ENUM); return ENUM; }
"expect"                                                            { set_token(EXPECT); return EXPECT; }
"external"                                                          { set_token(EXTERNAL); return EXTERNAL; }
"field"                                                             { set_token(FIELD); return FIELD; }
"file"                                                              { set_token(FILE_KEYWORD); return FILE_KEYWORD; }
"final"                                                             { set_token(FINAL); return FINAL; }
"finally"                                                           { set_token(FINALLY); return FINALLY; }
"for"                                                               { set_token(FOR); return FOR; }
"fun"                                                               { set_token(FUN); return FUN; }
"get"                                                               { set_token(GET); return GET; }
"if"                                                                { set_token(IF); return IF; }
"import"                                                            { set_token(IMPORT); return IMPORT; }
"in"                                                                { set_token(IN); return IN; }
"init"                                                              { set_token(INIT); return INIT; }
"inline"                                                            { set_token(INLINE); return INLINE; }
"infix"                                                             { set_token(INFIX); return INFIX; }
"inner"                                                             { set_token(INNER); return INNER; }
"interface"                                                         { set_token(INTERFACE); return INTERFACE; }
"internal"                                                          { set_token(INTERNAL); return INTERNAL; }
"is"                                                                { set_token(IS); return IS; }
"lateinit"                                                          { set_token(LATEINIT); return LATEINIT; }
"object"                                                            { set_token(OBJECT); return OBJECT; }
"open"                                                              { set_token(OPEN); return OPEN; }
"operator"                                                          { set_token(OPERATOR); return OPERATOR; }
"out"                                                               { set_token(OUT); return OUT; }
"override"                                                          { set_token(OVERRIDE); return OVERRIDE; }
"noinline"                                                          { set_token(NOINLINE); return NOINLINE; }
\!in({hidden}|{nl})                                                 { set_token(NOT_IN); return NOT_IN; }
\!is({hidden}|{nl})                                                 { set_token(NOT_IS); return NOT_IS; }
"param"                                                             { set_token(PARAM); return PARAM; }
"private"                                                           { set_token(PRIVATE); return PRIVATE; }
"protected"                                                         { set_token(PROTECTED); return PROTECTED; }
"public"                                                            { set_token(PUBLIC); return PUBLIC; }
"receiver"                                                          { set_token(RECEIVER); return RECEIVER; }
"reified"                                                           { set_token(REIFIED); return REIFIED; }
"return"                                                            { set_token(RETURN); return RETURN; }
"return@"{identifier}                                               { set_token(RETURN_AT); return RETURN_AT; }
"property"                                                          { set_token(PROPERTY); return PROPERTY; }
"sealed"                                                            { set_token(SEALED); return SEALED; }
"set"                                                               { set_token(SET); return SET; }
"setparam"                                                          { set_token(SETPARAM); return SETPARAM; }
"super"                                                             { set_token(SUPER); return SUPER; }
"super@"{identifier}                                                { set_token(SUPER_AT); return SUPER_AT; }
"suspend"                                                           { set_token(SUSPEND); return SUSPEND; }
"tailrec"                                                           { set_token(TAILREC); return TAILREC; }
"this"                                                              { set_token(THIS); return THIS; }
"this@"{identifier}                                                 { set_token(THIS_AT); return THIS_AT; }
"throw"                                                             { set_token(THROW); return THROW; }
"try"                                                               { set_token(TRY); return TRY; }
"typealias"                                                         { set_token(TYPE_ALIAS); return TYPE_ALIAS; }
"typeof"                                                            { set_token(TYPEOF); return TYPEOF; }
"val"                                                               { set_token(VAL); return VAL; }
"var"                                                               { set_token(VAR); return VAR; }
"vararg"                                                            { set_token(VARARG); return VARARG; }
"when"                                                              { set_token(WHEN); return WHEN; }
"while"                                                             { set_token(WHILE); return WHILE; }

%{                                      
//operators                                     
%}                                      
"+"                                                                 { set_token(ADD); return ADD; }
"-"                                                                 { set_token(SUB); return SUB; }
"++"                                                                { set_token(INCR); return INCR; }
"--"                                                                { set_token(DECR); return DECR; }
"/"                                                                 { set_token(DIV); return DIV; }
"*"                                                                 { set_token(MULT); return MULT; }
"%"                                                                 { set_token(MOD); return MOD; }
"&&"                                                                { set_token(CONJ); return CONJ; }
"||"                                                                { set_token(DISJ); return DISJ; }
"!"{hidden}                                                         { set_token(EXCL_WS); return EXCL_WS; }
":"                                                                 { set_token(COLON); return COLON; }
"!"                                                                 { set_token(EXCL_NO_WS); return EXCL_NO_WS; }
"::"                                                                { set_token(COLONCOLON); return COLONCOLON; }
";"                                                                 { set_token(SEMICOLON); return SEMICOLON; }
";;"                                                                { set_token(DOUBLE_SEMICOLON); return DOUBLE_SEMICOLON; }
"="                                                                 { set_token(ASSIGNMENT); return ASSIGNMENT; }
"+="                                                                { set_token(ADD_ASSIGNMENT); return ADD_ASSIGNMENT; }
"-="                                                                { set_token(SUB_ASSIGNMENT); return SUB_ASSIGNMENT; }
"*="                                                                { set_token(MULT_ASSIGNMENT); return MULT_ASSIGNMENT; }
"/="                                                                { set_token(DIV_ASSIGNMENT); return DIV_ASSIGNMENT; }
"%="                                                                { set_token(MOD_ASSIGNMENT); return MOD_ASSIGNMENT; }
"<"                                                                 { set_token(LANGLE); return LANGLE; }
">"                                                                 { set_token(RANGLE); return RANGLE; }
"<="                                                                { set_token(LE); return LE; }
">="                                                                { set_token(GE); return GE; }
"!="                                                                { set_token(EXCL_EQ); return EXCL_EQ; }
"!=="                                                               { set_token(EXCL_EQEQ); return EXCL_EQEQ; }
"=="                                                                { set_token(EQEQ); return EQEQ; }
"==="                                                               { set_token(EQEQEQ); return EQEQEQ; }
".."                                                                { set_token(RANGE); return RANGE; }
"?"{hidden}                                                         { set_token(QUEST_WS); return QUEST_WS; }
"?"                                                                 { set_token(QUEST_NO_WS); return QUEST_NO_WS; }
"."                                                                 { set_token(DOT); return DOT; }
","                                                                 { set_token(COMMA); return COMMA; }
"("                                                                 { set_token(LPAREN); return LPAREN; }
")"                                                                 { set_token(RPAREN); return RPAREN; }
"["                                                                 { set_token(LSQUARE); return LSQUARE; }
"]"                                                                 { set_token(RSQUARE); return RSQUARE; }
"{"                                                                 { set_token(LCURL); return LCURL; }
"}"                                                                 { set_token(RCURL); return RCURL; }
"->"                                                                { set_token(ARROW); return ARROW; }
"=>"                                                                { set_token(DOUBLE_ARROW); return DOUBLE_ARROW; }
"#"                                                                 { set_token(HASH); return HASH; }
"@"                                                                 { set_token(AT_BOTH_WS); return AT_BOTH_WS; }
"@"({hidden}|{nl})                                                  { set_token(AT_POST_WS); return AT_POST_WS; }
({hidden}|{nl})"@"                                                  { set_token(AT_PRE_WS); return AT_PRE_WS; }
({hidden}|{nl})"@"({hidden}|{nl})                                   { set_token(AT_NO_WS); return AT_NO_WS; }

%{              
// literals             
%}              
{floatlit}|{doublelit}                                              { set_token(RealLiteral); yytoken.dval = strtod(yytext, NULL); return RealLiteral; }
{intlit}                                                            { set_token(IntegerLiteral); yytoken.ival = strtol(yytext, NULL, 10); return IntegerLiteral; }
{hexlit}                                                            { set_token(HexLiteral); yytoken.ival = strtol(yytext+2, NULL, 16); return HexLiteral; }
{binlit}                                                            { set_token(BinLiteral); yytoken.ival = strtol(yytext+2, NULL, 2); return BinLiteral; }
({intlit}|{hexlit}|{binlit})[uU][L]?                                { set_token(UnsignedLiteral); return UnsignedLiteral; }
({intlit}|{hexlit}|{binlit})[L]                                     { set_token(LongLiteral); return LongLiteral; }
({floatlit}|{doublelit}|{intlit}|{hexlit}|{binlit})({letter})+      { set_token(BAD_NUMBER_ERROR); return BAD_NUMBER_ERROR; }
(true|false)                                                        { set_token(BooleanLiteral); return BooleanLiteral; }
"null"                                                              { set_token(NullLiteral); return NullLiteral; }
\'{unicharlit}\'                                                    { set_token(UnicodeChar); return UnicodeChar; }
\'{escident}\'                                                      { set_token(CharacterLiteral); char* escStr = deescape(yytext); yytoken.ival = escStr[1]; free(escStr); return CharacterLiteral; }
\'[^\r\n\'\\]\'                                                     { set_token(CharacterLiteral); yytoken.ival = yytext[1]; return CharacterLiteral; }

\'                                                                  { set_token(SINGLE_QUOTE); return SINGLE_QUOTE; }
"..."                                                               { set_token(RESERVED); return RESERVED; }

%{
// whitespace
%}
\#\![^\r\n]*                                                        { set_token(ShebangLine); return ShebangLine; }
(\/\*)                                                              { BEGIN(MULTILINE_COMMENT_MODE); }
{linecom}                                                           { /* Ignore line comments for grammar */ }
{ws}                                                                { }
{nl}                                                                { set_token(NL); return NL; }

%{
// strings
%}
\"                                                                  { BEGIN(STRING_MODE); set_token(QUOTE_OPEN); return QUOTE_OPEN; }
\"\"\"                                                              { BEGIN(MULTILINE_STRING_MODE); set_token(TRIPLE_QUOTE_OPEN); return TRIPLE_QUOTE_OPEN; }

%{
// identifiers
%}
{identifier}                                                        { set_token(IDENTIFIER); return IDENTIFIER; }

%{
// default
%}
.|\n                                                                { set_token(LEXICAL_ERROR); return LEXICAL_ERROR; }

<<EOF>>                                                             { return 0; }
%%
