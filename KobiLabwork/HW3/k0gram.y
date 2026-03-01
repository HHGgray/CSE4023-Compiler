%token START_KFILE
%token START_SCRIPT

%token <node> BREAK
%token <node> CLASS
%token <node> CONST
%token <node> CONTINUE
%token <node> FOR
%token <node> FUN
%token <node> IMPORT
%token <node> RETURN
%token <node> THIS
%token <node> TYPEOF
%token <node> VAL
%token <node> VAR
%token <node> WHEN
%token <node> COLON
%token <node> SEMICOLON
%token <node> COMMA
%token <node> LPAREN
%token <node> RPAREN
%token <node> LSQUARE
%token <node> RSQUARE
%token <node> LCURL
%token <node> RCURL
%token <node> QUEST_WS
%token <node> ARROW
%token <node> ShebangLine
%token DelimitedComment
%token DelimitedCommentInProgress
%token LineComment
%token WS
%token NL
%token <node> RealLiteral
%token <node> IntegerLiteral
%token <node> HexLiteral
%token <node> BinLiteral
%token <node> BooleanLiteral
%token <node> NullLiteral
%token <node> CharacterLiteral
%token <node> IDENTIFIER
%token <node> QUOTE_OPEN
%token <node> QUOTE_CLOSE
%token <node> TRIPLE_QUOTE_OPEN
%token <node> TRIPLE_QUOTE_CLOSE
%token <node> LineStrText
%token <node> LineStrEscapedChar
%token <node> MultiLineStrQuote
%token <node> MultiLineStrText
%token K0_THRESHOLD
%token ABSTRACT
%token ACTUAL
%token ANNOTATION
%token AS
%token AS_SAFE
%token BREAK_AT
%token BY
%token CATCH
%token COMPANION
%token CONTINUE_AT
%token CROSSINLINE
%token DATA
%token DELEGATE
%token DYNAMIC
%token ENUM
%token EXPECT
%token EXTERNAL
%token FIELD
%token FILE_KEYWORD
%token FINAL
%token FINALLY
%token GET
%token INIT
%token INLINE
%token INFIX
%token INNER
%token INTERFACE
%token INTERNAL
%token IS
%token NOT_IN
%token NOT_IS
%token LATEINIT
%token OBJECT
%token OPEN
%token OPERATOR
%token OUT
%token OVERRIDE
%token NOINLINE
%token PARAM
%token PRIVATE
%token PUBLIC
%token PROTECTED
%token RECEIVER
%token REIFIED
%token RETURN_AT
%token PROPERTY
%token SEALED
%token SET
%token SETPARAM
%token SUPER
%token SUPER_AT
%token SUSPEND
%token TAILREC
%token THIS_AT
%token THROW
%token TRY
%token TYPE_ALIAS
%token VALUE
%token VARARG
%token WHERE
%token EXCL_WS
%token COLONCOLON
%token DOUBLE_SEMICOLON
%token DOUBLE_ARROW
%token HASH
%token AT_NO_WS
%token AT_POST_WS
%token AT_PRE_WS
%token AT_BOTH_WS
%token SINGLE_QUOTE
%token RESERVED
%token UnsignedLiteral
%token LongLiteral
%token UnicodeChar
%token LineStrRef
%token LineStrExprStart
%token MultiLineStrRef
%token MultiLineStrExprStart
%token ERROR_THRESHOLD
%token BAD_NUMBER_ERROR
%token EMPTY_CHAR_ERROR
%token LONG_CHAR_ERROR
%token BAD_CHAR_ERROR
%token BAD_ESCAPE_ERROR
%token UNFINISHED_STRING_ERROR
%token UNFINISHED_MULTILINE_STRING_ERROR
%token UNFINISHED_COMMENT_ERROR
%token MULTILINE_COMMENT_ERROR
%token MEMORY_ERROR
%token LEXICAL_ERROR

%precedence <node> WHILE
%precedence <node> DO

%precedence <node> IF
%precedence <node> ELSE

%right <node> ASSIGNMENT MULT_ASSIGNMENT DIV_ASSIGNMENT ADD_ASSIGNMENT SUB_ASSIGNMENT MOD_ASSIGNMENT

%left <node> DISJ
%left <node> CONJ
%left <node> EQEQ EQEQEQ EXCL_EQ EXCL_EQEQ
%left <node> LANGLE RANGLE LE GE
%left <node> IN
%left <node> QUEST_NO_WS
%left <node> RANGE
%left <node> ADD SUB
%left <node> MULT DIV MOD
%left <node> EXCL_NO_WS EXCL_WS PREFIX
%left <node> INCR DECR DOT POSTFIX

%type <node> kotlinFile script importHeader importStatement scriptStatements topLevelObjects topLevelDeclaration declaration classDeclaration classDeclarationHeader classBody classParameters classParameter classMemberDeclarations functionValueParameters functionValueParamList functionValueParameter functionDeclaration functionHeader functionBody anyVariableDeclaration multiVariableDeclaration varDecList propertyDeclaration constPropertyDeclaration type nullableType quests quest userType statements statement controlStructureBody block loopStatement forStatement forHeader whileStatement doWhileStatement assignment semis expression prefixUnaryExpression postfixUnaryExpression rangeOperator parenAssignablePostfixExpression unaryPostfix parenIdentifier assignableSuffix indexingSuffix navigationSuffix valueArguments valueArgList valueArgument  primaryExpression collectionLiteral expressionList literalConstant stringLiteral lineStringLiteral lineStringContents multiLineStringLiteral multilineStringContents lineStringContent ifExpression ifBody elseExpression whenSubject whenExpression whenBody whenEntries whenEntry whenEntryResult whenConditions whenCondition jumpExpression assignmentAndOperator equalityOperator comparisonOperator additiveOperator multiplicativeOperator prefixUnaryOperator postfixUnaryOperator excl memberAccessOperator safeNav identifier

%union {
  struct TreeNode* node;
}

%{
    // C code
    #include "tree_node.h"
    #include <stdarg.h>
    #include <stdlib.h>

    extern char* cpy(char* str);
    extern int yylex();

    struct TreeNode* root;

    struct TreeNode* allocate_tree_node() {
        struct TreeNode* node = (struct TreeNode*)malloc(sizeof(node));
        return node;
    }

    struct TreeNode* make_tree_node(enum RuleNumber rule, char* nodeType, int childCount, ...) {
        struct TreeNode* node = allocate_tree_node();
        node->childCount = childCount;
        struct TreeNode** children = (struct TreeNode**)malloc(childCount * sizeof(children));
        va_list args;
        va_start(args, childCount);
        for (int i = 0; i < childCount; i++) {
            children[i] = va_arg(args, struct TreeNode*);
        }
        va_end(args);
        node->rule = rule;
        node->nodeType = cpy(nodeType);
        return node;
    }
%}
%%

start
  : START_KFILE kotlinFile
  | START_SCRIPT script ;

kotlinFile
  : importHeader topLevelObjects YYEOF
  | importHeader YYEOF
  | topLevelObjects YYEOF 
  | YYEOF {$$=NULL; }
  ;

script
  : importHeader scriptStatements YYEOF
  | importHeader YYEOF
  | scriptStatements YYEOF 
  | YYEOF {$$=NULL; }
  ;

importHeader
  : importStatement
  | importHeader importStatement ;

importStatement
  : IMPORT identifier DOT MULT SEMICOLON
  | IMPORT identifier SEMICOLON ;

scriptStatements
  : statement SEMICOLON
  | scriptStatements statement SEMICOLON ;

topLevelObjects
  : topLevelDeclaration
  | topLevelObjects topLevelDeclaration ;

topLevelDeclaration
  : declaration semis
  | constPropertyDeclaration semis ;

declaration
  : classDeclaration
  | functionDeclaration
  | propertyDeclaration ;

classDeclaration
  : classDeclarationHeader classBody
  | classDeclarationHeader ;

classDeclarationHeader
  : CLASS IDENTIFIER classParameters
  | CLASS IDENTIFIER ;

classBody
  : LCURL classMemberDeclarations semis RCURL 
  | LCURL classMemberDeclarations RCURL 
  | LCURL RCURL ;

classParameters
  : LPAREN classParameterList COMMA RPAREN
  | LPAREN classParameterList RPAREN
  | LPAREN RPAREN ;

classParameterList
  : classParameter
  | classParameterList COMMA classParameter ;

classParameter
  : VAL IDENTIFIER COLON type ASSIGNMENT expression
  | VAR IDENTIFIER COLON type ASSIGNMENT expression
  | VAL IDENTIFIER COLON type
  | VAR IDENTIFIER COLON type
  | IDENTIFIER COLON type ASSIGNMENT expression
  | IDENTIFIER COLON type ;

classMemberDeclarations
  : classMemberDeclarations semis declaration
  | declaration ;

functionValueParameters
  : LPAREN functionValueParamList COMMA RPAREN
  | LPAREN functionValueParamList RPAREN
  | LPAREN RPAREN ;

functionValueParamList
  : functionValueParameter
  | functionValueParamList COMMA functionValueParameter;

functionValueParameter
  : IDENTIFIER COLON type ASSIGNMENT expression
  | IDENTIFIER COLON type ;

functionDeclaration
  : functionHeader functionBody
  | functionHeader ;

functionHeader
  : FUN IDENTIFIER functionValueParameters COLON type
  | FUN IDENTIFIER functionValueParameters ;

functionBody
  : block
  | ASSIGNMENT expression ;

anyVariableDeclaration
  : IDENTIFIER COLON type
  | multiVariableDeclaration ;

multiVariableDeclaration
  : LPAREN varDecList COMMA RPAREN
  | LPAREN varDecList RPAREN
  | LPAREN RPAREN ;

varDecList
  : IDENTIFIER COLON type
  | varDecList COMMA IDENTIFIER COLON type ;

propertyDeclaration
  : VAL anyVariableDeclaration ASSIGNMENT expression
  | VAR anyVariableDeclaration ASSIGNMENT expression
  | VAL anyVariableDeclaration
  | VAR anyVariableDeclaration ;

constPropertyDeclaration
  : CONST VAL anyVariableDeclaration ASSIGNMENT expression ;

type
  : userType
  | nullableType
  | LPAREN type RPAREN ;

nullableType
  : userType quests 
  | LPAREN type RPAREN quests ;

quests
  : quest
  | quests quest ;

quest
  : QUEST_NO_WS
  | QUEST_WS ;

userType
  : userType DOT IDENTIFIER
  | IDENTIFIER ;

statements
  : statements semis statement
  | statement ;

statement
  : declaration 
  | assignment 
  | loopStatement 
  | expression ;

controlStructureBody
  : block
  | statement semis ;

block
  : LCURL statements semis RCURL
  | LCURL statements RCURL
  | LCURL RCURL ;

loopStatement
  : forStatement
  | whileStatement
  | doWhileStatement ;

forStatement
  : forHeader controlStructureBody
  | forHeader ;

forHeader
  : FOR LPAREN anyVariableDeclaration IN expression RPAREN ;

whileStatement
  : WHILE LPAREN expression RPAREN controlStructureBody
  | WHILE LPAREN expression RPAREN SEMICOLON ;

doWhileStatement
  : DO controlStructureBody WHILE LPAREN expression RPAREN
  | DO WHILE LPAREN expression RPAREN ;

assignment
  : postfixUnaryExpression assignableSuffix ASSIGNMENT expression
  | parenAssignablePostfixExpression ASSIGNMENT expression
  | parenIdentifier ASSIGNMENT expression
  | postfixUnaryExpression assignmentAndOperator expression ;

semis
  : SEMICOLON 
  | semis SEMICOLON ;

expression
  : expression DISJ 
  | expression CONJ expression
  | expression equalityOperator expression
  | expression comparisonOperator expression
  | expression IN expression
  | expression QUEST_NO_WS COLON expression
  | expression rangeOperator expression
  | expression additiveOperator expression
  | expression multiplicativeOperator expression
  | prefixUnaryExpression;

prefixUnaryExpression
  : prefixUnaryOperator prefixUnaryExpression
  | postfixUnaryExpression;

postfixUnaryExpression
  : primaryExpression
  | postfixUnaryExpression unaryPostfix 
  | postfixUnaryExpression assignableSuffix ;

rangeOperator
  : RANGE
  | RANGE LANGLE ;

parenAssignablePostfixExpression
  : LPAREN postfixUnaryExpression assignableSuffix RPAREN
  | LPAREN parenAssignablePostfixExpression RPAREN ;

unaryPostfix
   : postfixUnaryOperator
  | valueArguments ;

parenIdentifier
  : IDENTIFIER
  | LPAREN parenIdentifier RPAREN ;

assignableSuffix
   : indexingSuffix
  | navigationSuffix ;

indexingSuffix
   : LSQUARE expressionList RSQUARE
   | LSQUARE RSQUARE ;

navigationSuffix
   : memberAccessOperator IDENTIFIER
   | memberAccessOperator LPAREN expression RPAREN ;

valueArguments
   : LPAREN valueArgList COMMA RPAREN
   | LPAREN valueArgList RPAREN
   | LPAREN RPAREN ;

valueArgList
  : valueArgument
  | valueArgList COMMA valueArgument ;

valueArgument
   : IDENTIFIER ASSIGNMENT MULT expression
   | IDENTIFIER ASSIGNMENT expression
   | MULT expression
   | expression ;

primaryExpression
  : LPAREN expression RPAREN
  | literalConstant
  | stringLiteral
  | collectionLiteral
  | THIS
  | ifExpression
  | whenExpression
  | jumpExpression ;

collectionLiteral
   : LSQUARE expressionList RSQUARE
   | LSQUARE expressionList COMMA RSQUARE
   | LSQUARE RSQUARE ;

expressionList
  : expressionList COMMA expression
  | expression ;

literalConstant
   : BooleanLiteral
  | IntegerLiteral
  | HexLiteral
  | BinLiteral
  | CharacterLiteral
  | RealLiteral
  | NullLiteral ;

stringLiteral
   : lineStringLiteral
  | multiLineStringLiteral ;

lineStringLiteral
   : QUOTE_OPEN lineStringContents QUOTE_CLOSE 
   | QUOTE_OPEN QUOTE_CLOSE ;

lineStringContents
   : lineStringContent
   | lineStringContents lineStringContent ;

multiLineStringLiteral
   : TRIPLE_QUOTE_OPEN multilineStringContents TRIPLE_QUOTE_CLOSE 
   | TRIPLE_QUOTE_OPEN TRIPLE_QUOTE_CLOSE ;

multilineStringContents
   : MultiLineStrText
   | multilineStringContents MultiLineStrText ;

lineStringContent
   : LineStrText
  | LineStrEscapedChar ;

ifExpression
   : IF LPAREN expression RPAREN ifBody ;

ifBody
  : controlStructureBody
  | SEMICOLON
  | controlStructureBody elseExpression
  | controlStructureBody SEMICOLON elseExpression
  | SEMICOLON elseExpression
  | elseExpression ; 

elseExpression
  : ELSE controlStructureBody
  | ELSE SEMICOLON ;

whenSubject
   : LPAREN VAL IDENTIFIER COLON type ASSIGNMENT expression RPAREN 
   | LPAREN expression RPAREN ;

whenExpression
   : WHEN whenSubject whenBody                  { }
   | WHEN whenBody ;                            { $$ = make_tree_node(WHENEXPR, "when_expression", 1, $2); }

whenBody
  : LCURL whenEntries RCURL                     { $$ = $1; }
  | LCURL RCURL ;                               { $$ = make_tree_node(WHENENTRIES_EMPTY, "when_entries_empty", 0); }

whenEntries
   : whenEntry                                  { $$ = $1; }
   | whenEntries whenEntry ;                    { $$ = make_tree_node(WHENENTRIES_LIST, "when_entries_list", 2, $1, $2); }

whenEntry
   : whenConditions COMMA whenEntryResult       { $$ = make_tree_node(WHENENTRY_CONDS, "when_entry_w_conditions", 2, $1, $2); }
   | whenConditions whenEntryResult             { $$ = make_tree_node(WHENENTRY_CONDS, "when_entry_w_conditions", 2, $1, $2); }
   | ELSE whenEntryResult ;                     { $$ = make_tree_node(WHENENTRY_ELSE, "when_entry_else", 1, $2); }

whenEntryResult
  : ARROW controlStructureBody SEMICOLON        { $$ = make_tree_node(WHENENTRYRES, "when_entry_result", $1, $2); }
  | ARROW controlStructureBody                  { $$ = make_tree_node(WHENENTRYRES, "when_entry_result", $1, $2); }
  ;

whenConditions
   : whenCondition                              { $$ = $1 }
   | whenConditions COMMA whenCondition         { $$ = make_tree_node(WHENCONDS_LIST, "when_conditions_list", 2, $1, $3); }
   ;

whenCondition
   : expression                                 { $$ = make_tree_node(WHENCOND_EXPR, "when_condition_expression", 1, $1); }
  | IN expression                               { $$ = make_tree_node(WHENCOND_INEXPR, "when_condition_in_expression", 1, $2); }
  ;

jumpExpression
  : RETURN                                      { $$ = $1; }
  | RETURN expression                           { $$ = make_tree_node(RETURN_EXPR, "jump_return_expression", 1, $2); }
  | CONTINUE                                    { $$ = $1; }
  | BREAK                                       { $$ = $1; }
  ;

assignmentAndOperator
  : ADD_ASSIGNMENT                              { $$ = $1; }
  | SUB_ASSIGNMENT                              { $$ = $1; }
  | MULT_ASSIGNMENT                             { $$ = $1; }
  | DIV_ASSIGNMENT                              { $$ = $1; }
  | MOD_ASSIGNMENT                              { $$ = $1; }
  ;

equalityOperator
  : EXCL_EQ                                     { $$ = $1; }
  | EXCL_EQEQ                                   { $$ = $1; }
  | EQEQ                                        { $$ = $1; }
  | EQEQEQ                                      { $$ = $1; }
  ;

comparisonOperator
  : LANGLE                                      { $$ = $1; }
  | RANGLE                                      { $$ = $1; }
  | LE                                          { $$ = $1; }
  | GE                                          { $$ = $1; }
  ;

additiveOperator
  : ADD                                         { $$ = $1; }
  | SUB                                         { $$ = $1; }
  ;

multiplicativeOperator
  : MULT                                        { $$ = $1; }
  | DIV                                         { $$ = $1; }
  | MOD                                         { $$ = $1; }
  ;

prefixUnaryOperator
  : SUB %prec PREFIX                            { $$ = make_tree_node(PREFIX_NEG, "prefix_neg", 1, $1); }
  | ADD %prec PREFIX                            { $$ = make_tree_node(PREFIX_POS, "prefix_pos", 1, $1); }
  | excl                                        { $$ = make_tree_node(PREFIX_NOT, "prefix_not", 1, $1); }
  ;

postfixUnaryOperator
  : INCR                                        { $$ = $1; }
  | DECR                                        { $$ = $1; }
  | EXCL_NO_WS excl %prec POSTFIX               { $$ = make_tree_node(POSTFIX_EXCLEXCL, "postfix_exclexcl", 2, $1, $2); }
  ;

excl
  : EXCL_NO_WS                                  { $$ = $1; }
  | EXCL_WS                                     { $$ = $1; }
  ;

memberAccessOperator
  : DOT                                         { $$ = make_tree_node(ACCESS_DOT, "access_dot", 1, $1); }
  | safeNav                                     { $$ = $1; }
  ;

safeNav
   : QUEST_NO_WS DOT %prec POSTFIX              { $$ = make_tree_node(SAFENAV, "safenav", 2, $1, $2); }
   ;

identifier
   : IDENTIFIER                                 { $$ = $1; }
   | identifier DOT IDENTIFIER                  { $$ = make_tree_node(ID_COMPOSITE, "identifier", 3, $1, $2, $3); }
   ;
