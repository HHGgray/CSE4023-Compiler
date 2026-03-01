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

%type <node> kotlinFile script importHeader importStatement scriptStatements topLevelObjects topLevelDeclaration declaration classDeclaration classDeclarationHeader classBody classParameters classParameterList classParameter classMemberDeclarations functionValueParameters functionValueParamList functionValueParameter functionDeclaration functionHeader functionBody anyVariableDeclaration multiVariableDeclaration varDecList propertyDeclaration constPropertyDeclaration type nullableType quests quest userType statements statement controlStructureBody block loopStatement forStatement forHeader whileStatement doWhileStatement assignment semis expression prefixUnaryExpression postfixUnaryExpression rangeOperator parenAssignablePostfixExpression unaryPostfix parenIdentifier assignableSuffix indexingSuffix navigationSuffix valueArguments valueArgList valueArgument  primaryExpression collectionLiteral expressionList literalConstant stringLiteral lineStringLiteral lineStringContents multiLineStringLiteral multilineStringContents lineStringContent ifExpression ifBody elseExpression whenSubject whenExpression whenBody whenEntries whenEntry whenEntryResult whenConditions whenCondition jumpExpression assignmentAndOperator equalityOperator comparisonOperator additiveOperator multiplicativeOperator prefixUnaryOperator postfixUnaryOperator excl memberAccessOperator safeNav identifier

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
  : START_KFILE kotlinFile                                              { root = $2; }
  | START_SCRIPT script                                                 { root = $2; }
  ;

kotlinFile
  : importHeader topLevelObjects YYEOF                                  { $$ = make_tree_node(KFILE, "kotlin_file", 2, $1, $2); }
  | importHeader YYEOF                                                  { $$ = $1; }
  | topLevelObjects YYEOF                                               { $$ = $1; }
  | YYEOF                                                               { $$=make_tree_node(EMPTY_FILE, "empty_file", 0); }
  ;

script
  : importHeader scriptStatements YYEOF                                 { $$ = make_tree_node(SCRIPT, "script", 2, $1, $2); }
  | importHeader YYEOF                                                  { $$ = $1; }
  | scriptStatements YYEOF                                              { $$ = $1; }
  | YYEOF                                                               { $$ = make_tree_node(EMPTY_FILE, "empty_file", 0); }
  ;

importHeader
  : importStatement                                                     { $$ = $1; }
  | importHeader importStatement                                        { $$ = make_tree_node(IMH_LIST, "import_header_list", 2, $1, $2); }
  ;

importStatement
  : IMPORT identifier DOT MULT SEMICOLON                                { $$ = make_tree_node(IMSTMT_WILDCARD, "import_statement_w_wildcard", 1, $2); }
  | IMPORT identifier SEMICOLON                                         { $$ = make_tree_node(IMSTMT, "import_statement", 1, $2); }
  ;

scriptStatements
  : statement SEMICOLON                                                 { $$ = $1; }
  | scriptStatements statement SEMICOLON                                { $$ = make_tree_node(SSTMTS_LIST, "script_statements_list", 2, $1, $2); }
  ;

topLevelObjects
  : topLevelDeclaration                                                 { $$ = $1; }
  | topLevelObjects topLevelDeclaration                                 { $$ = make_tree_node(TLO_LIST, "top_level_objects_list", 2, $1, $2); }
  ;

topLevelDeclaration
  : declaration semis                                                   { $$ = $1; }
  | constPropertyDeclaration semis                                      { $$ = $1; }
  ;

declaration
  : classDeclaration                                                    { $$ = $1; }
  | functionDeclaration                                                 { $$ = $1; }
  | propertyDeclaration                                                 { $$ = $1; }
  ;

classDeclaration
  : classDeclarationHeader classBody                                    { $$ = make_tree_node(CLASSDECL, "class_declaration", 2, $1, $2); }
  | classDeclarationHeader                                              { $$ = $1; }
  ;

classDeclarationHeader
  : CLASS IDENTIFIER classParameters                                    { $$ = make_tree_node(CLASSHEADER_PARAMS, "class_header_w_parameters", 2, $2, $3); }
  | CLASS IDENTIFIER                                                    { $$ = make_tree_node(CLASSHEADER, "class_header", 1, $2); }
  ;

classBody
  : LCURL classMemberDeclarations semis RCURL                           { $$ = $2; }
  | LCURL classMemberDeclarations RCURL                                 { $$ = $2; }
  | LCURL RCURL                                                         { $$ = make_tree_node(CLASSMEMDECLS_EMPTY, "class_member_declarations_empty", 0); }
  ;

classParameters
  : LPAREN classParameterList COMMA RPAREN                              { $$ = $2; }
  | LPAREN classParameterList RPAREN                                    { $$ = $2; }
  | LPAREN RPAREN                                                       { $$ = make_tree_node(CLASSPARAMS_EMPTY, "class_parameters_empty", 0); }
  ;

classParameterList
  : classParameter                                                      { $$ = $1; }
  | classParameterList COMMA classParameter                             { $$ = make_tree_node(CLASSPARAMS_LIST, "class_parameters_list", 2, $1, $3); }
  ;

classParameter
  : VAL IDENTIFIER COLON type ASSIGNMENT expression                     { $$ = make_tree_node(CLASSPARAM_VAL_ASSN, "val_class_parameter_w_assignment", 3, $2, $4, $6); }
  | VAR IDENTIFIER COLON type ASSIGNMENT expression                     { $$ = make_tree_node(CLASSPARAM_VAR_ASSN, "var_class_parameter_w_assignment", 3, $2, $4, $6); }
  | VAL IDENTIFIER COLON type                                           { $$ = make_tree_node(CLASSPARAM_VAL, "val_class_parameter", 2, $2, $4); }
  | VAR IDENTIFIER COLON type                                           { $$ = make_tree_node(CLASSPARAM_VAR, "var_class_parameter", 2, $2, $4); }
  | IDENTIFIER COLON type ASSIGNMENT expression                         { $$ = make_tree_node(CLASSPARAM_ASSN, "class_parameter_w_assignment", 3, $1, $3, $5); }
  | IDENTIFIER COLON type                                               { $$ = make_tree_node(CLASSPARAM, "class_parameter", 2, $1, $3); }
  ;

classMemberDeclarations
  : classMemberDeclarations semis declaration                           { $$ = make_tree_node(CLASSMEMDECLS_LIST, "class_member_declarations_list", 2, $1, $3); }
  | declaration                                                         { $$ = $1; }
  ;

functionValueParameters
  : LPAREN functionValueParamList COMMA RPAREN                          { $$ = $2; }
  | LPAREN functionValueParamList RPAREN                                { $$ = $2; }
  | LPAREN RPAREN                                                       { $$ = make_tree_node(FUNVALPARAMS_EMPTY, "function_value_parameters_empty", 0); }
  ;

functionValueParamList
  : functionValueParameter                                              { $$ = $1; }
  | functionValueParamList COMMA functionValueParameter                 { $$ = make_tree_node(FUNVALPARAMS_LIST, "function_value_parameters_list", 2, $1, $3); }
  ;

functionValueParameter
  : IDENTIFIER COLON type ASSIGNMENT expression                         { $$ = make_tree_node(FUNVALPARAM_ASSN, "function_value_parameter_w_assignment", 3, $1, $3, $5); }
  | IDENTIFIER COLON type                                               { $$ = make_tree_node(FUNVALPARAM, "function_value_parameter", 2, $1, $3); }
  ;

functionDeclaration
  : functionHeader functionBody                                         { $$ = make_tree_node(FUNDECL, "function_declaration", 2, $1, $2); }
  | functionHeader                                                      { $$ = $1; }
  ;

functionHeader
  : FUN IDENTIFIER functionValueParameters COLON type                   { $$ = make_tree_node(FUNHEADER_RETTYPE, "function_header_w_return_type", 3, $2, $3, $5); }
  | FUN IDENTIFIER functionValueParameters                              { $$ = make_tree_node(FUNHEADER, "function_header", 2, $2, $3); }
  ;

functionBody
  : block                                                               { $$ = $1; }
  | ASSIGNMENT expression                                               { $$ = make_tree_node(FUNBODY_ASSN, "function_body_assignment", 1, $2); }
  ;

anyVariableDeclaration
  : IDENTIFIER COLON type                                               { $$ = make_tree_node(VARDECL, "variable_declaration", 2, $1, $3); }
  | multiVariableDeclaration                                            { $$ = $1; }
  ;

multiVariableDeclaration
  : LPAREN varDecList COMMA RPAREN                                      { $$ = $2; }
  | LPAREN varDecList RPAREN                                            { $$ = $2; }
  | LPAREN RPAREN                                                       { $$ = make_tree_node(VARDECL_MULTIPLE_EMPTY, "multivariable_declaration_empty", 0); }
  ;

varDecList
  : IDENTIFIER COLON type                                               { $$ = make_tree_node(VARDECL, "variable_declaration", 2, $1, $3); }
  | varDecList COMMA IDENTIFIER COLON type                              { $$ = make_tree_node(VARDECL_MULTIPLE_LIST, "multivariable_declaration_list", 2, $1, make_tree_node(VARDECL, "variable_declaration", 2, $3, $5)); }
  ;

propertyDeclaration
  : VAL anyVariableDeclaration ASSIGNMENT expression                    { $$ = make_tree_node(PROPDECL_VAL_ASSN, "val_property_declaration_w_assignment", 2, $2, $4); }
  | VAR anyVariableDeclaration ASSIGNMENT expression                    { $$ = make_tree_node(PROPDECL_VAR_ASSN, "var_property_declaration_w_assignment", 2, $2, $4); }
  | VAL anyVariableDeclaration                                          { $$ = make_tree_node(PROPDECL_VAL, "val_property_declaration", 1, $2); }
  | VAR anyVariableDeclaration                                          { $$ = make_tree_node(PROPDECL_VAR, "var_property_declaration", 1, $2); }
  ;

constPropertyDeclaration
  : CONST VAL anyVariableDeclaration ASSIGNMENT expression              { $$ = make_tree_node(CONST_PROP_DECL, "const_property_declaration", 2, $3, $5); }
  ;

type
  : userType                                                            { $$ = make_tree_node(TYPE_USER, "user_type", 1, $1); }
  | nullableType                                                        { $$ = $1; }
  | LPAREN type RPAREN                                                  { $$ = make_tree_node(TYPE_PAREN, "type_w_parentheses", 1, $2); }
  ;

nullableType
  : userType quests                                                     { $$ = make_tree_node(NTYPE_USER, "nullable_user_type", 1, $1); }
  | LPAREN type RPAREN quests                                           { $$ = make_tree_node(NTYPE_PAREN, "nullable_type_w_parentheses", 1, $2); }
  ;

quests
  : quest                                                               { $$ = $1; }
  | quests quest                                                        { $$ = make_tree_node(QUESTS_LIST, "question_marks_list", 2, $1, $2); }
  ;

quest
  : QUEST_NO_WS                                                         { $$ = $1; }
  | QUEST_WS                                                            { $$ = $1; }
  ;

userType
  : userType DOT IDENTIFIER                                             { $$ = make_tree_node(UTYPE_COMPOSITE, "composite_user_type", 2, $1, $3); }
  | IDENTIFIER                                                          { $$ = $1; }
  ;

statements
  : statements semis statement                                          { $$ = make_tree_node(STMTS_LIST, "statements_list", 2, $1, $3); }
  | statement                                                           { $$ = $1; }
  ;

statement
  : declaration                                                         { $$ = $1; }
  | assignment                                                          { $$ = $1; }
  | loopStatement                                                       { $$ = $1; }
  | expression                                                          { $$ = $1; }
  ;

controlStructureBody
  : block                                                               { $$ = $1; }
  | statement semis                                                     { $$ = $1; }
  ;

block
  : LCURL statements semis RCURL                                        { $$ = $2; }
  | LCURL statements RCURL                                              { $$ = $2; }
  | LCURL RCURL                                                         { $$ = make_tree_node(BLOCK_EMPTY, "empty_block", 0); }
  ;

loopStatement
  : forStatement                                                        { $$ = $1; }
  | whileStatement                                                      { $$ = $1; }
  | doWhileStatement                                                    { $$ = $1; }
  ;

forStatement
  : forHeader controlStructureBody                                      { $$ = make_tree_node(FOR_CSB, "for_statement", 2, $1, $2); }
  | forHeader                                                           { $$ = $1; }
  ;

forHeader
  : FOR LPAREN anyVariableDeclaration IN expression RPAREN              { $$ = make_tree_node(FORHEADER, "for_header", 2, $3, $5); }
  ;

whileStatement
  : WHILE LPAREN expression RPAREN controlStructureBody                 { $$ = make_tree_node(WHILE_CSB, "while_statement", 2, $3, $5); }
  | WHILE LPAREN expression RPAREN SEMICOLON                            { $$ = make_tree_node(WHILE_SEMI, "while_statement_only_semicolon", 1, $3); }
  ;

doWhileStatement
  : DO controlStructureBody WHILE LPAREN expression RPAREN              { $$ = make_tree_node(DOWHILE_CSB, "do_while_statement", 2, $2, $5); }
  | DO WHILE LPAREN expression RPAREN                                   { $$ = make_tree_node(DOWHILE, "do_nothing_while_statement", 1, $3); }
  ;

assignment
  : postfixUnaryExpression assignableSuffix ASSIGNMENT expression       { $$ = make_tree_node(ASSN_EXPR, "assignment_of_expression", 3, $1, $2, $4); }
  | parenAssignablePostfixExpression ASSIGNMENT expression              { $$ = make_tree_node(ASSN_EXPR_PAREN, "assignment_of_expression_w_parentheses", 2, $1, $3); }
  | parenIdentifier ASSIGNMENT expression                               { $$ = make_tree_node(ASSN_ID, "assignment_of_identifier", 2, $1, $3); }
  | postfixUnaryExpression assignmentAndOperator expression             { $$ = make_tree_node(ASSN_WOP, "assignment_w_operator", 3, $1, $2, $3); }
  ;

semis
  : SEMICOLON                                                           { $$ = $1; }
  | semis SEMICOLON                                                     { $$ = make_tree_node(SEMIS_LIST, "semicolons_list", 2, $1, $2); }
  ;

expression
  : expression DISJ expression                                          { $$ = make_tree_node(EXPR_DISJ, "or_expression", 2, $1, $3); }
  | expression CONJ expression                                          { $$ = make_tree_node(EXPR_CONJ, "and_expression", 2, $1, $3); }
  | expression equalityOperator expression                              { $$ = make_tree_node(EXPR_EQ, "equality_expression", 3, $1, $2, $3); }
  | expression comparisonOperator expression                            { $$ = make_tree_node(EXPR_COMP, "comparison_expression", 3, $1, $2, $3); }
  | expression IN expression                                            { $$ = make_tree_node(EXPR_IN, "in_expression", 2, $1, $3); }
  | expression QUEST_NO_WS COLON expression                             { $$ = make_tree_node(EXPR_ELVIS, "elvis_expression", 2, $1, $4); }
  | expression rangeOperator expression                                 { $$ = make_tree_node(EXPR_RANGE, "range_expression", 3, $1, $2, $3); }
  | expression additiveOperator expression                              { $$ = make_tree_node(EXPR_ADD, "add_expression", 3, $1, $2, $3); }
  | expression multiplicativeOperator expression                        { $$ = make_tree_node(EXPR_MULT, "multiply_expression", 3, $1, $2, $3); }
  | prefixUnaryExpression                                               { $$ = $1; }
  ;

prefixUnaryExpression
  : prefixUnaryOperator prefixUnaryExpression                           { $$ = make_tree_node(PREFIXEXP, "prefix_expression", 2, $1, $2); }
  | postfixUnaryExpression                                              { $$ = $1; }
  ;

postfixUnaryExpression
  : primaryExpression                                                   { $$ = $1; }
  | postfixUnaryExpression unaryPostfix                                 { $$ = make_tree_node(POSTFIXEXP, "postfix_expression", 2, $1, $2); }
  | postfixUnaryExpression assignableSuffix                             { $$ = make_tree_node(POSTFIXEXP, "postfix_expression", 2, $1, $2); }
  ;

rangeOperator
  : RANGE                                                               { $$ = $1; }
  | RANGE LANGLE                                                        { $$ = make_tree_node(RANGEUNTIL, "range_until", 2, $1, $2); }
  ;

parenAssignablePostfixExpression
  : LPAREN postfixUnaryExpression assignableSuffix RPAREN               { $$ = make_tree_node(PARENASSNEXP, "parenthesized_assignable_postfix_expression", 2, $2, $3); }
  | LPAREN parenAssignablePostfixExpression RPAREN                      { $$ = $2; }
  ;

unaryPostfix
   : postfixUnaryOperator                                               { $$ = $1; }
  | valueArguments                                                      { $$ = $1; }
  ;

parenIdentifier
  : IDENTIFIER                                                          { $$ = $1; }
  | LPAREN parenIdentifier RPAREN                                       { $$ = $2; }
  ;

assignableSuffix
   : indexingSuffix                                                     { $$ = $1; }
  | navigationSuffix                                                    { $$ = $1; }
  ;

indexingSuffix
   : LSQUARE expressionList RSQUARE                                     { $$ = make_tree_node(INDEXSUFF, "indexing_suffix", 1, $2); }
   | LSQUARE RSQUARE                                                    { $$ = make_tree_node(INDEXSUFF_EMPTY, "indexing_suffix_empty", 0); }
   ;

navigationSuffix
   : memberAccessOperator IDENTIFIER                                    { $$ = make_tree_node(NAVSUFF_ID, "navigation_suffix_w_identifier", 2, $1, $2); }
   | memberAccessOperator LPAREN expression RPAREN                      { $$ = make_tree_node(NAVSUFF_PARENEXP, "navigation_suffix_w_parenthesized_expression", 2, $1, $3); }
   ;

valueArguments
   : LPAREN valueArgList COMMA RPAREN                                   { $$ = $2; }
   | LPAREN valueArgList RPAREN                                         { $$ = $2; }
   | LPAREN RPAREN                                                      { $$ = make_tree_node(VALARGS_EMPTY, "value_arguments_empty", 0); }
   ;

valueArgList
  : valueArgument                                                       { $$ = $1; }
  | valueArgList COMMA valueArgument                                    { $$ = make_tree_node(VALARGS_LIST, "value_arguments_list", 2, $1, $3); }
  ;

valueArgument
   : IDENTIFIER ASSIGNMENT MULT expression                              { $$ = make_tree_node(VALARG_SPREAD_ASSN, "value_argument_w_spread_and_assignment", 2, $1, $4); }
   | IDENTIFIER ASSIGNMENT expression                                   { $$ = make_tree_node(VALARG_ASSN, "value_argument_w_assignment", 2, $1, $3); }
   | MULT expression                                                    { $$ = make_tree_node(VALARG_SPREAD, "value_argument_w_spread", 1, $2); }
   | expression                                                         { $$ = $1; }
   ;

primaryExpression
  : LPAREN expression RPAREN                                            { $$ = $2; }
  | literalConstant                                                     { $$ = $1; }
  | stringLiteral                                                       { $$ = $1; }
  | collectionLiteral                                                   { $$ = $1; }
  | THIS                                                                { $$ = $1; }
  | ifExpression                                                        { $$ = $1; }
  | whenExpression                                                      { $$ = $1; }
  | jumpExpression                                                      { $$ = $1; }
  ;

collectionLiteral
   : LSQUARE expressionList RSQUARE                                     { $$ = make_tree_node(COLLECTION, "collection", 1, $2); }
   | LSQUARE expressionList COMMA RSQUARE                               { $$ = make_tree_node(COLLECTION, "collection", 1, $2); }
   | LSQUARE RSQUARE                                                    { $$ = make_tree_node(COLLECTION_EMPTY, "collection_empty", 0); }
   ;

expressionList
  : expressionList COMMA expression                                     { $$ = make_tree_node(EXPRLIST, "expression_list", 2, $1, $3); }
  | expression                                                          { $$ = $1; }
  ;

literalConstant
   : BooleanLiteral                                                     { $$ = $1; }
  | IntegerLiteral                                                      { $$ = $1; }
  | HexLiteral                                                          { $$ = $1; }
  | BinLiteral                                                          { $$ = $1; }
  | CharacterLiteral                                                    { $$ = $1; }
  | RealLiteral                                                         { $$ = $1; }
  | NullLiteral                                                         { $$ = $1; }
  ;

stringLiteral
   : lineStringLiteral                                                  { $$ = $1; }
  | multiLineStringLiteral                                              { $$ = $1; }
  ;

lineStringLiteral
   : QUOTE_OPEN lineStringContents QUOTE_CLOSE                          { $$ = $2; }
   | QUOTE_OPEN QUOTE_CLOSE                                             { $$ = make_tree_node(STR_EMPTY, "string_empty", 0); }
   ;

lineStringContents
   : lineStringContent                                                  { $$ = $1; }
   | lineStringContents lineStringContent                               { $$ = make_tree_node(STR_LIST, "string_list", 2, $1, $2); }
   ;

multiLineStringLiteral
   : TRIPLE_QUOTE_OPEN multilineStringContents TRIPLE_QUOTE_CLOSE       { $$ = $2; }
   | TRIPLE_QUOTE_OPEN TRIPLE_QUOTE_CLOSE                               { $$ = make_tree_node(STR_EMPTY, "string_empty", 0); }
   ;

multilineStringContents
   : MultiLineStrText                                                   { $$ = $1; }
   | multilineStringContents MultiLineStrText                           { $$ = make_tree_node(STR_LIST, "string_list", 2, $1, $2); }
   ;

lineStringContent
   : LineStrText                                                        { $$ = $1; }
  | LineStrEscapedChar                                                  { $$ = $1; }
  ;

ifExpression
   : IF LPAREN expression RPAREN ifBody                                 { $$ = make_tree_node(IFEXPR, "if_expression", 2, $3, $5); }
   ;

ifBody
  : controlStructureBody                                                { $$ = make_tree_node(IFBODY_CSB, "if_body", 1, $1); }
  | SEMICOLON                                                           { $$ = make_tree_node(IFBODY_EMPTY, "if_body_empty", 0); }
  | controlStructureBody elseExpression                                 { $$ = make_tree_node(IFBODY_CSB_ELSE, "if_body_w_else", 2, $1, $2); }
  | controlStructureBody SEMICOLON elseExpression                       { $$ = make_tree_node(IFBODY_CSB_ELSE, "if_body_w_else", 2, $1, $3); }
  | SEMICOLON elseExpression                                            { $$ = $2; }
  | elseExpression                                                      { $$ = $1; }
  ; 

elseExpression
  : ELSE controlStructureBody                                           { $$ = make_tree_node(ELSE_CSB, "else_w_ctrl_structure_body", 1, $2); }
  | ELSE SEMICOLON                                                      { $$ = make_tree_node(ELSE_SEMI, "else_w_semicolon", 0); }
  ;

whenSubject
   : LPAREN VAL IDENTIFIER COLON type ASSIGNMENT expression RPAREN      { $$ = make_tree_node(WHENSUB_VAL, "when_subject_w_val", 4, $2, $3, $5, $7); }
   | LPAREN expression RPAREN                                           { $$ = make_tree_node(WHENSUB, "when_subject", 1, $2); }
   ;

whenExpression
   : WHEN whenSubject whenBody                                          { $$ = make_tree_node(WHENEXPR_WSUB, "when_expression_w_subject", 2, $2, $3); }
   | WHEN whenBody                                                      { $$ = make_tree_node(WHENEXPR, "when_expression", 1, $2); }
   ;

whenBody
  : LCURL whenEntries RCURL                                             { $$ = $1; }
  | LCURL RCURL                                                         { $$ = make_tree_node(WHENENTRIES_EMPTY, "when_entries_empty", 0); }
  ;

whenEntries
   : whenEntry                                                          { $$ = $1; }
   | whenEntries whenEntry                                              { $$ = make_tree_node(WHENENTRIES_LIST, "when_entries_list", 2, $1, $2); }
   ;

whenEntry
   : whenConditions COMMA whenEntryResult                               { $$ = make_tree_node(WHENENTRY_CONDS, "when_entry_w_conditions", 2, $1, $2); }
   | whenConditions whenEntryResult                                     { $$ = make_tree_node(WHENENTRY_CONDS, "when_entry_w_conditions", 2, $1, $2); }
   | ELSE whenEntryResult                                               { $$ = make_tree_node(WHENENTRY_ELSE, "when_entry_else", 1, $2); }
   ;

whenEntryResult
  : ARROW controlStructureBody SEMICOLON                                { $$ = make_tree_node(WHENENTRYRES, "when_entry_result", 1, $2); }
  | ARROW controlStructureBody                                          { $$ = make_tree_node(WHENENTRYRES, "when_entry_result", 1, $2); }
  ;

whenConditions
   : whenCondition                                                      { $$ = $1; }
   | whenConditions COMMA whenCondition                                 { $$ = make_tree_node(WHENCONDS_LIST, "when_conditions_list", 2, $1, $3); }
   ;

whenCondition
   : expression                                                         { $$ = make_tree_node(WHENCOND_EXPR, "when_condition_expression", 1, $1); }
  | IN expression                                                       { $$ = make_tree_node(WHENCOND_INEXPR, "when_condition_in_expression", 1, $2); }
  ;

jumpExpression
  : RETURN                                                              { $$ = $1; }
  | RETURN expression                                                   { $$ = make_tree_node(RETURN_EXPR, "jump_return_expression", 1, $2); }
  | CONTINUE                                                            { $$ = $1; }
  | BREAK                                                               { $$ = $1; }
  ;

assignmentAndOperator
  : ADD_ASSIGNMENT                                                      { $$ = $1; }
  | SUB_ASSIGNMENT                                                      { $$ = $1; }
  | MULT_ASSIGNMENT                                                     { $$ = $1; }
  | DIV_ASSIGNMENT                                                      { $$ = $1; }
  | MOD_ASSIGNMENT                                                      { $$ = $1; }
  ;

equalityOperator
  : EXCL_EQ                                                             { $$ = $1; }
  | EXCL_EQEQ                                                           { $$ = $1; }
  | EQEQ                                                                { $$ = $1; }
  | EQEQEQ                                                              { $$ = $1; }
  ;

comparisonOperator
  : LANGLE                                                              { $$ = $1; }
  | RANGLE                                                              { $$ = $1; }
  | LE                                                                  { $$ = $1; }
  | GE                                                                  { $$ = $1; }
  ;

additiveOperator
  : ADD                                                                 { $$ = $1; }
  | SUB                                                                 { $$ = $1; }
  ;

multiplicativeOperator
  : MULT                                                                { $$ = $1; }
  | DIV                                                                 { $$ = $1; }
  | MOD                                                                 { $$ = $1; }
  ;

prefixUnaryOperator
  : SUB %prec PREFIX                                                    { $$ = make_tree_node(PREFIX_NEG, "prefix_neg", 1, $1); }
  | ADD %prec PREFIX                                                    { $$ = make_tree_node(PREFIX_POS, "prefix_pos", 1, $1); }
  | excl                                                                { $$ = make_tree_node(PREFIX_NOT, "prefix_not", 1, $1); }
  ;

postfixUnaryOperator
  : INCR                                                                { $$ = $1; }
  | DECR                                                                { $$ = $1; }
  | EXCL_NO_WS excl %prec POSTFIX                                       { $$ = make_tree_node(POSTFIX_EXCLEXCL, "postfix_exclexcl", 2, $1, $2); }
  ;

excl
  : EXCL_NO_WS                                                          { $$ = $1; }
  | EXCL_WS                                                             { $$ = $1; }
  ;

memberAccessOperator
  : DOT                                                                 { $$ = make_tree_node(ACCESS_DOT, "access_dot", 1, $1); }
  | safeNav                                                             { $$ = $1; }
  ;

safeNav
   : QUEST_NO_WS DOT %prec POSTFIX                                      { $$ = make_tree_node(SAFENAV, "safenav", 2, $1, $2); }
   ;

identifier
   : IDENTIFIER                                                         { $$ = $1; }
   | identifier DOT IDENTIFIER                                          { $$ = make_tree_node(ID_COMPOSITE, "identifier", 3, $1, $2, $3); }
   ;
