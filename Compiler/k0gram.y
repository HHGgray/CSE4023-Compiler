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

%type <node> kotlinFile script importHeader importStatement scriptStatements topLevelObjects topLevelDeclaration declaration classDeclaration classDetails classBody classParameters classParameterList classParameter classMemberDeclarations functionValueParameters functionValueParamList functionValueParameter functionDeclaration functionDetails functionBody anyVariableDeclaration multiVariableDeclaration varDecList propertyDeclaration constPropertyDeclaration type nullableType quests quest statements statement controlStructureBody block loopStatement forStatement forHeader whileStatement doWhileStatement assignment semis expression prefixUnaryExpression postfixUnaryExpression rangeOperator parenAssignablePostfixExpression parenIdentifier assignableSuffix indexingSuffix navigationSuffix valueArguments valueArgList valueArgument  primaryExpression collectionLiteral expressionList literalConstant stringLiteral lineStringLiteral lineStringContents multiLineStringLiteral multilineStringContents lineStringContent ifExpression ifBody elseExpression whenSubject whenExpression whenBody whenEntries whenEntry whenEntryResult whenConditions whenCondition jumpExpression assignmentAndOperator equalityOperator comparisonOperator additiveOperator multiplicativeOperator prefixUnaryOperator postfixUnaryOperator excl memberAccessOperator safeNav identifier statementsWOptionalSemis optionalInitializer typeList typeArguments

%union {
  struct TreeNode* node;
}

%{
    // C code

    #define yylex yylex2
    int yylex2(void);

    #include "tree_node.h"
    #include "tac.h"
    #include <stdarg.h>
    #include <stdlib.h>
    #include <string.h>

    extern char* cpy(char* str);
    extern void free_token(struct Token*);
    extern char* concat(char*, char*);

    struct TreeNode* root;
    struct TreeNode* currentNode;

    /** Allocates memory for a tree node; must be freed later
     */
    struct TreeNode* allocate_tree_node() {
        struct TreeNode* node = malloc(sizeof(struct TreeNode));;
        return node;
    }

    /** Creates a tree node for a particular rule & with given list of children
     */
    struct TreeNode* make_tree_node(enum RuleNumber rule, char* nodeType, int childCount, ...) {
        struct TreeNode* node = allocate_tree_node();
        node->childCount = childCount;
        struct TreeNode** children = NULL;
        if (childCount > 0) {
            children = malloc(childCount * sizeof(struct TreeNode*));
            va_list args;
            va_start(args, childCount);
            for (int i = 0; i < childCount; i++) {
                children[i] = va_arg(args, struct TreeNode*);
            }
            if (childCount == 0) {
                children = NULL;
            }
            va_end(args);
            }
        node->data.children = children;
        node->rule = rule;
        node->symtab = NULL;
        node->address = (struct addr){R_NONE};
        node->instruction = NULL;
        node->nodeType = malloc(strlen(nodeType) + 1);
        node->address = (struct addr){R_NONE};
        node->first = (struct addr){R_NONE};
        node->follow = (struct addr){R_NONE};
        node->onTrue = (struct addr){R_NONE};
        node->onFalse = (struct addr){R_NONE};
        strcpy(node->nodeType, nodeType); 
        return node;
    }

    /** Frees memory from a tree whose root is the given node
     */
    void free_tree(struct TreeNode* tree) {
        if (!tree) {
          return;
        } 

        for (int i = 0; i < tree->childCount; i++) {
            free_tree(tree->data.children[i]);
        }

        if (tree->rule < KFILE) free_token(tree->data.token);
        if (tree->childCount > 0) free(tree->data.children);
        free(tree->nodeType);
        free(tree);
    }

    void convert_esc_string(struct TreeNode* esc) {
        char str[2];
        str[0]=esc->data.token->ival;
        str[1]=0;
        esc->data.token->sval = cpy(str);
        esc->rule = LineStrText;
    }


    void attach_strings(struct TreeNode* s1, struct TreeNode* s2) {
        char* str1 = s1->data.token->sval;
        char* str2 = s2->data.token->sval;
        char* newstr = concat(str1, str2);
        free(str1);
        free_tree(s2);
        s1->data.token->sval = newstr;
    }
%}
%%

start
  : START_KFILE kotlinFile                                              { root = $2;  currentNode = $2; }
  | START_SCRIPT script                                                 { root = $2;  currentNode = $2; }
  ;

kotlinFile
  : importHeader topLevelObjects                                        { $$ = make_tree_node(KFILE, "kotlin_file", 2, $1, $2);  currentNode = $$; }
  | importHeader                                                        { $$ = $1;  currentNode = $$; }
  | topLevelObjects                                                     { $$ = make_tree_node(KFILE, "kotlin_file", 1, $1);  currentNode = $$; }
  ;

script
  : importHeader scriptStatements YYEOF                                 { $$ = make_tree_node(SCRIPT, "script", 2, $1, $2);  currentNode = $$; }
  | importHeader YYEOF                                                  { $$ = $1;  currentNode = $$; }
  | scriptStatements YYEOF                                              { $$ = $1;  currentNode = $$; }
  | YYEOF                                                               { $$ = make_tree_node(EMPTY_FILE, "empty_file", 0);  currentNode = $$; }
  ;

importHeader
  : importStatement                                                     { $$ = $1;  currentNode = $$; }
  | importHeader importStatement                                        { $$ = make_tree_node(IMH_LIST, "import_header_list", 2, $1, $2);  currentNode = $$; }
  ;

importStatement
  : IMPORT identifier DOT MULT SEMICOLON                                { $$ = make_tree_node(IMSTMT_WILDCARD, "import_statement_w_wildcard", 1, $2);  currentNode = $$; }
  | IMPORT identifier SEMICOLON                                         { $$ = make_tree_node(IMSTMT, "import_statement", 1, $2);  currentNode = $$; }
  ;

scriptStatements
  : statement SEMICOLON                                                 { $$ = $1;  currentNode = $$; }
  | scriptStatements statement SEMICOLON                                { $$ = make_tree_node(SSTMTS_LIST, "script_statements_list", 2, $1, $2);  currentNode = $$; }
  ;

topLevelObjects
  : topLevelDeclaration                                                 { $$ = $1;  currentNode = $$; }
  | topLevelObjects topLevelDeclaration                                 { $$ = make_tree_node(TLO_LIST, "top_level_objects_list", 2, $1, $2);  currentNode = $$; }
  ;

topLevelDeclaration
  : declaration semis                                                   { $$ = $1;  currentNode = $$; }
  | constPropertyDeclaration semis                                      { $$ = $1;  currentNode = $$; }
  ;

declaration
  : classDeclaration                                                    { $$ = $1;  currentNode = $$; }
  | functionDeclaration                                                 { $$ = $1;  currentNode = $$; }
  | propertyDeclaration                                                 { $$ = $1;  currentNode = $$; }
  ;

classDeclaration
  : CLASS IDENTIFIER classDetails                                    { $$ = make_tree_node(CLASSDECL, "class_declaration", 2, $2, $3);  currentNode = $$; }
  | CLASS IDENTIFIER                                              { $$ = make_tree_node(CLASSDECL_EMPTY, "class_declaration_empty", 1, $2);  currentNode = $$; }
  ;

classDetails
  : classParameters classBody                                   { $$ = make_tree_node(CLASSBODY_PARAMS, "class_body_w_parameters", 2, $1, $2);  currentNode = $$; }
  | classBody                                                  { $$ = make_tree_node(CLASSBODY, "class_body", 1, $1);  currentNode = $$; }
  ;

classBody
  : LCURL classMemberDeclarations semis RCURL                           { $$ = $2;  currentNode = $$; }
  | LCURL classMemberDeclarations RCURL                                 { $$ = $2;  currentNode = $$; }
  | LCURL RCURL                                                         { $$ = make_tree_node(CLASSMEMDECLS_EMPTY, "class_member_declarations_empty", 2, $1, $2);  currentNode = $$; }
  ;

classParameters
  : LPAREN classParameterList COMMA RPAREN                              { $$ = $2;  currentNode = $$; }
  | LPAREN classParameterList RPAREN                                    { $$ = $2;  currentNode = $$; }
  | LPAREN RPAREN                                                       { $$ = make_tree_node(CLASSPARAMS_EMPTY, "class_parameters_empty", 0);  currentNode = $$; }
  ;

classParameterList
  : classParameter                                                      { $$ = $1;  currentNode = $$; }
  | classParameterList COMMA classParameter                             { $$ = make_tree_node(CLASSPARAMS_LIST, "class_parameters_list", 2, $1, $3);  currentNode = $$; }
  ;

classParameter
  : VAL IDENTIFIER COLON type ASSIGNMENT expression                     { $$ = make_tree_node(CLASSPARAM_VAL_ASSN, "val_class_parameter_w_assignment", 3, $2, $4, $6);  currentNode = $$; }
  | VAR IDENTIFIER COLON type ASSIGNMENT expression                     { $$ = make_tree_node(CLASSPARAM_VAR_ASSN, "var_class_parameter_w_assignment", 3, $2, $4, $6);  currentNode = $$; }
  | VAL IDENTIFIER COLON type                                           { $$ = make_tree_node(CLASSPARAM_VAL, "val_class_parameter", 2, $2, $4);  currentNode = $$; }
  | VAR IDENTIFIER COLON type                                           { $$ = make_tree_node(CLASSPARAM_VAR, "var_class_parameter", 2, $2, $4);  currentNode = $$; }
  | IDENTIFIER COLON type ASSIGNMENT expression                         { $$ = make_tree_node(CLASSPARAM_ASSN, "class_parameter_w_assignment", 3, $1, $3, $5);  currentNode = $$; }
  | IDENTIFIER COLON type                                               { $$ = make_tree_node(CLASSPARAM, "class_parameter", 2, $1, $3);  currentNode = $$; }
  ;

classMemberDeclarations
  : classMemberDeclarations semis declaration                           { $$ = make_tree_node(CLASSMEMDECLS_LIST, "class_member_declarations_list", 2, $1, $3);  currentNode = $$; }
  | declaration                                                         { $$ = $1;  currentNode = $$; }
  ;

functionValueParameters
  : LPAREN functionValueParamList COMMA RPAREN                          { $$ = $2;  currentNode = $$; }
  | LPAREN functionValueParamList RPAREN                                { $$ = $2;  currentNode = $$; }
  | LPAREN RPAREN                                                       { $$ = make_tree_node(FUNVALPARAMS_EMPTY, "function_value_parameters_empty", 0);  currentNode = $$; }
  ;

functionValueParamList
  : functionValueParameter                                              { $$ = $1;  currentNode = $$; }
  | functionValueParamList COMMA functionValueParameter                 { $$ = make_tree_node(FUNVALPARAMS_LIST, "function_value_parameters_list", 2, $1, $3);  currentNode = $$; }
  ;

functionValueParameter
  : IDENTIFIER COLON type ASSIGNMENT expression                         { $$ = make_tree_node(FUNVALPARAM_ASSN, "function_value_parameter_w_assignment", 3, $1, $3, $5);  currentNode = $$; }
  | IDENTIFIER COLON type                                               { $$ = make_tree_node(FUNVALPARAM, "function_value_parameter", 2, $1, $3);  currentNode = $$; }
  ;

functionDeclaration
  : FUN IDENTIFIER functionDetails                                         { $$ = make_tree_node(FUNDECL, "function_declaration", 2, $2, $3);  currentNode = $$; }
  ;

functionDetails
  : functionValueParameters COLON type functionBody                  { $$ = make_tree_node(FUNBODY_RETTYPE, "function_body_w_return_type", 3, $1, $3, $4);  currentNode = $$; }
  | functionValueParameters functionBody                             { $$ = make_tree_node(FUNBODY, "function_body", 2, $1, $2);  currentNode = $$; }
  | functionValueParameters COLON type                               { $$ = make_tree_node(FUNBODY_EMPTY_RETTYPE, "function_body_empty_w_return_type", 2, $1, $3); currentNode = $$; }
  | functionValueParameters                                          { $$ = make_tree_node(FUNBODY_EMPTY, "function_body_empty", 1, $1); }
  ;

functionBody
  : block                                                               { $$ = $1;  currentNode = $$; }
  | ASSIGNMENT expression                                               { $$ = make_tree_node(FUNBODY_ASSN, "function_body_assignment", 1, $2);  currentNode = $$; }
  ;

anyVariableDeclaration
  : IDENTIFIER COLON type                                               { $$ = make_tree_node(VARDECL, "variable_declaration", 2, $1, $3);  currentNode = $$; }
  | multiVariableDeclaration                                            { $$ = $1;  currentNode = $$; }
  ;

multiVariableDeclaration
  : LPAREN varDecList COMMA RPAREN                                      { $$ = $2;  currentNode = $$; }
  | LPAREN varDecList RPAREN                                            { $$ = $2;  currentNode = $$; }
  | LPAREN RPAREN                                                       { $$ = make_tree_node(VARDECL_MULTIPLE_EMPTY, "multivariable_declaration_empty", 0);  currentNode = $$; }
  ;

varDecList
  : IDENTIFIER COLON type                                               { $$ = make_tree_node(VARDECL, "variable_declaration", 2, $1, $3);  currentNode = $$; }
  | varDecList COMMA IDENTIFIER COLON type                              { $$ = make_tree_node(VARDECL_MULTIPLE_LIST, "multivariable_declaration_list", 2, $1, make_tree_node(VARDECL, "variable_declaration", 2, $3, $5));  currentNode = $$; }
  ;

propertyDeclaration
  : VAL anyVariableDeclaration optionalInitializer                      { $$ = make_tree_node(PROPDECL_VAL, "val_property_declaration", 2, $2, $3);  currentNode = $$; }
  | VAR anyVariableDeclaration optionalInitializer                      { $$ = make_tree_node(PROPDECL_VAR, "var_property_declaration", 2, $2, $3);  currentNode = $$; }
  ;

optionalInitializer
  : %empty                                                              { $$ = make_tree_node(EMPTY_INIT, "empty_initializer", 0);  currentNode = $$; }
  | ASSIGNMENT expression                                               { $$ = make_tree_node(INIT_ASSIGNMENT, "initializer_assignment", 1, $2); currentNode = $$; }

constPropertyDeclaration
  : CONST VAL anyVariableDeclaration ASSIGNMENT expression              { $$ = make_tree_node(CONST_PROP_DECL, "const_property_declaration", 2, $3, $5);  currentNode = $$; }
  ;

type
  : parenIdentifier                                                     { $$ = make_tree_node(TYPE_USER, "user_type", 1, $1);  currentNode = $$; }
  | parenIdentifier typeArguments                                       { $$ = make_tree_node(TYPE_USER_ARGS, "user_type_w_args", 2, $1, $2);  currentNode = $$; }
  | nullableType                                                        { $$ = $1;  currentNode = $$; }
  ;

typeArguments
  : LANGLE typeList RANGLE                                              { $$ = $2;  currentNode = $$; }
  ;

typeList
  : type                                                                { $$ = $1;  currentNode = $$; }
  | typeList COMMA type                                                 { $$ = make_tree_node(TYPE_ARGUMENTS, "type_arguments", 2, $1, $3);  currentNode = $$; }
  ;

nullableType
  : identifier quests                                                   { $$ = make_tree_node(NTYPE_USER, "nullable_user_type", 1, $1);  currentNode = $$; }
  | LPAREN type RPAREN quests                                           { $$ = make_tree_node(NTYPE_PAREN, "nullable_user_type", 1, $2);  currentNode = $$; }
  ;

quests
  : quest                                                               { $$ = $1;  currentNode = $$; }
  | quests quest                                                        { $$ = make_tree_node(QUESTS_LIST, "question_marks_list", 2, $1, $2);  currentNode = $$; }
  ;

quest
  : QUEST_NO_WS                                                         { $$ = $1;  currentNode = $$; }
  | QUEST_WS                                                            { $$ = $1;  currentNode = $$; }
  ;

statements
  : statements statement                                                { $$ = make_tree_node(STMTS_LIST, "statements_list", 2, $1, $2);  currentNode = $$; }
  | statement                                                           { $$ = $1;  currentNode = $$; }
  ;

statementsWOptionalSemis
  : statements                                                          { $$ = $1;  currentNode = $$; }
  | statements semis                                                    { $$ = $1;  currentNode = $$; }
  ;

semis_opt
  : %empty                                                              
  | semis                                                               
  ;

statement
  : declaration semis_opt                                                         { $$ = $1;  currentNode = $$; }
  | assignment semis_opt                                                          { $$ = $1;  currentNode = $$; }
  | loopStatement semis_opt                                                       { $$ = $1;  currentNode = $$; }
  | expression semis_opt                                                          { $$ = $1;  currentNode = $$; }
  ;

controlStructureBody
  : block                                                               { $$ = $1;  currentNode = $$; }
  | block semis                                                         { $$ = $1;  currentNode = $$; }
  | statement semis                                                     { $$ = $1;  currentNode = $$; }
  ;

block
  : LCURL statementsWOptionalSemis RCURL                                       { $$ = make_tree_node(BLOCK, "block", 1, $2);  currentNode = $$; }
  | LCURL RCURL                                                         { $$ = make_tree_node(BLOCK_EMPTY, "empty_block", 0);  currentNode = $$; }
  ;

loopStatement
  : forStatement                                                        { $$ = $1;  currentNode = $$; }
  | whileStatement                                                      { $$ = $1;  currentNode = $$; }
  | doWhileStatement                                                    { $$ = $1;  currentNode = $$; }
  ;

forStatement
  : forHeader controlStructureBody                                      { $$ = make_tree_node(FOR_CSB, "for_statement", 2, $1, $2);  currentNode = $$; }
  | forHeader                                                           { $$ = make_tree_node(FOR_EMPTY, "for_statement_empty", 1, $1);  currentNode = $$; }
  ;

forHeader
  : FOR LPAREN anyVariableDeclaration IN expression RPAREN              { $$ = make_tree_node(FORHEADER, "for_header", 2, $3, $5);  currentNode = $$; }
  ;

whileStatement
  : WHILE LPAREN expression RPAREN controlStructureBody                 { $$ = make_tree_node(WHILE_CSB, "while_statement", 2, $3, $5);  currentNode = $$; }
  | WHILE LPAREN expression RPAREN SEMICOLON                            { $$ = make_tree_node(WHILE_SEMI, "while_statement_only_semicolon", 1, $3);  currentNode = $$; }
  ;

doWhileStatement
  : DO controlStructureBody WHILE LPAREN expression RPAREN              { $$ = make_tree_node(DOWHILE_CSB, "do_while_statement", 2, $2, $5);  currentNode = $$; }
  | DO WHILE LPAREN expression RPAREN                                   { $$ = make_tree_node(DOWHILE, "do_nothing_while_statement", 1, $4);  currentNode = $$; }
  ;

assignment
  : postfixUnaryExpression assignableSuffix ASSIGNMENT expression       { $$ = make_tree_node(ASSN_EXPR, "assignment_of_expression", 3, $1, $2, $4);  currentNode = $$; }
  | parenAssignablePostfixExpression ASSIGNMENT expression              { $$ = make_tree_node(ASSN_EXPR_PAREN, "assignment_of_expression_w_parentheses", 2, $1, $3);  currentNode = $$; }
  | parenIdentifier ASSIGNMENT expression                               { $$ = make_tree_node(ASSN_ID, "assignment_of_identifier", 2, $1, $3);  currentNode = $$; }
  | postfixUnaryExpression assignmentAndOperator expression             { $$ = make_tree_node(ASSN_WOP, "assignment_w_operator", 3, $1, $2, $3);  currentNode = $$; }
  ;

semis
  : SEMICOLON                                                           { $$ = $1;  currentNode = $$; }
  | semis SEMICOLON                                                     { $$ = make_tree_node(SEMIS_LIST, "semicolons_list", 1, $1);  currentNode = $$; }
  ;

expression
  : expression DISJ expression %prec DISJ                                         { $$ = make_tree_node(EXPR_DISJ, "or_expression", 2, $1, $3);  currentNode = $$; }
  | identifier DISJ expression %prec DISJ                                         { $$ = make_tree_node(EXPR_DISJ, "or_expression", 2, $1, $3);  currentNode = $$; }
  | expression CONJ expression %prec CONJ                                         { $$ = make_tree_node(EXPR_CONJ, "and_expression", 2, $1, $3);  currentNode = $$; }
  | identifier CONJ expression %prec CONJ                                         { $$ = make_tree_node(EXPR_CONJ, "and_expression", 2, $1, $3);  currentNode = $$; }
  | expression equalityOperator expression %prec EQEQ                             { $$ = make_tree_node(EXPR_EQ, "equality_expression", 3, $1, $2, $3);  currentNode = $$; }
  | identifier equalityOperator expression %prec EQEQ                             { $$ = make_tree_node(EXPR_EQ, "equality_expression", 3, $1, $2, $3);  currentNode = $$; }
  | expression comparisonOperator expression %prec LANGLE                           { $$ = make_tree_node(EXPR_COMP, "comparison_expression", 3, $1, $2, $3);  currentNode = $$; }
  | identifier comparisonOperator expression %prec LANGLE                           { $$ = make_tree_node(EXPR_COMP, "comparison_expression", 3, $1, $2, $3);  currentNode = $$; }
  | expression IN expression %prec IN                                           { $$ = make_tree_node(EXPR_IN, "in_expression", 2, $1, $3);  currentNode = $$; }
  | identifier IN expression %prec IN                                           { $$ = make_tree_node(EXPR_IN, "in_expression", 2, $1, $3);  currentNode = $$; }
  | expression QUEST_NO_WS COLON expression %prec QUEST_NO_WS                            { $$ = make_tree_node(EXPR_ELVIS, "elvis_expression", 2, $1, $4);  currentNode = $$; }
  | identifier QUEST_NO_WS COLON expression %prec QUEST_NO_WS                            { $$ = make_tree_node(EXPR_ELVIS, "elvis_expression", 2, $1, $4);  currentNode = $$; }
  | expression rangeOperator expression %prec RANGE                                { $$ = make_tree_node(EXPR_RANGE, "range_expression", 3, $1, $2, $3);  currentNode = $$; }
  | identifier rangeOperator expression %prec RANGE                                { $$ = make_tree_node(EXPR_RANGE, "range_expression", 3, $1, $2, $3);  currentNode = $$; }
  | expression additiveOperator expression %prec ADD                             { $$ = make_tree_node(EXPR_ADD, "add_expression", 3, $1, $2, $3);  currentNode = $$; }
  | identifier additiveOperator expression %prec ADD                             { $$ = make_tree_node(EXPR_ADD, "add_expression", 3, $1, $2, $3);  currentNode = $$; }
  | expression multiplicativeOperator expression %prec MULT                       { $$ = make_tree_node(EXPR_MULT, "multiply_expression", 3, $1, $2, $3);  currentNode = $$; }
  | identifier multiplicativeOperator expression %prec MULT                       { $$ = make_tree_node(EXPR_MULT, "multiply_expression", 3, $1, $2, $3);  currentNode = $$; }
  
  | prefixUnaryExpression                                               { $$ = $1;  currentNode = $$; }
  ;

prefixUnaryExpression
  : prefixUnaryOperator prefixUnaryExpression                           { $$ = make_tree_node(PREFIXEXP, "prefix_expression", 2, $1, $2);  currentNode = $$; }
  | postfixUnaryExpression                                              { $$ = $1;  currentNode = $$; }
  ;

postfixUnaryExpression
  : primaryExpression                                                   { $$ = $1;  currentNode = $$; }
  | postfixUnaryExpression postfixUnaryOperator                         { $$ = make_tree_node(POSTFIXEXP, "postfix_expression", 2, $1, $2);  currentNode = $$; }
  | postfixUnaryExpression assignableSuffix                             { $$ = make_tree_node(POSTFIXEXP_ASSNBL, "assignable_postfix_expression", 2, $1, $2);  currentNode = $$; }
  | postfixUnaryExpression valueArguments                               { $$ = make_tree_node(FUNCALL, "function_call", 2, $1, $2); currentNode = $$; }
  | parenIdentifier typeArguments valueArguments                        { $$ = make_tree_node(GEN_CONSTR_CALL, "generic_constructor_call", 3, $1, $2, $3); currentNode = $$; }
  ;

rangeOperator
  : RANGE                                                               { $$ = $1;  currentNode = $$; }
  | RANGE LANGLE                                                        { $$ = make_tree_node(RANGEUNTIL, "range_until", 2, $1, $2);  currentNode = $$; }
  ;

parenAssignablePostfixExpression
  : LPAREN postfixUnaryExpression assignableSuffix RPAREN               { $$ = make_tree_node(PARENASSNEXP, "parenthesized_assignable_postfix_expression", 2, $2, $3);  currentNode = $$; }
  | LPAREN parenAssignablePostfixExpression RPAREN                      { $$ = $2;  currentNode = $$; }
  ;

parenIdentifier
  : identifier                                                          { $$ = $1;  currentNode = $$; }
  | LPAREN parenIdentifier RPAREN                                       { $$ = $2;  currentNode = $$; }
  ;

assignableSuffix
   : indexingSuffix                                                     { $$ = $1;  currentNode = $$; }
  | navigationSuffix                                                    { $$ = $1;  currentNode = $$; }
  ;

indexingSuffix
   : LSQUARE expressionList RSQUARE                                     { $$ = make_tree_node(INDEXSUFF, "indexing_suffix", 1, $2);  currentNode = $$; }
   | LSQUARE RSQUARE                                                    { $$ = make_tree_node(INDEXSUFF_EMPTY, "indexing_suffix_empty", 0);  currentNode = $$; }
   ;

navigationSuffix
   : memberAccessOperator IDENTIFIER                                    { $$ = make_tree_node(NAVSUFF_ID, "navigation_suffix_w_identifier", 2, $1, $2);  currentNode = $$; }
   | memberAccessOperator LPAREN expression RPAREN                      { $$ = make_tree_node(NAVSUFF_PARENEXP, "navigation_suffix_w_parenthesized_expression", 2, $1, $3);  currentNode = $$; }
   ;

valueArguments
   : LPAREN valueArgList COMMA RPAREN                                   { $$ = $2;  currentNode = $$; }
   | LPAREN valueArgList RPAREN                                         { $$ = $2;  currentNode = $$; }
   | LPAREN RPAREN                                                      { $$ = make_tree_node(VALARGS_EMPTY, "value_arguments_empty", 0);  currentNode = $$; }
   ;

valueArgList
  : valueArgument                                                       { $$ = $1;  currentNode = $$; }
  | valueArgList COMMA valueArgument                                    { $$ = make_tree_node(VALARGS_LIST, "value_arguments_list", 2, $1, $3);  currentNode = $$; }
  ;

valueArgument
   : IDENTIFIER ASSIGNMENT MULT expression                              { $$ = make_tree_node(VALARG_SPREAD_ASSN, "value_argument_w_spread_and_assignment", 2, $1, $4);  currentNode = $$; }
   | IDENTIFIER ASSIGNMENT expression                                   { $$ = make_tree_node(VALARG_ASSN, "value_argument_w_assignment", 2, $1, $3);  currentNode = $$; }
   | MULT expression                                                    { $$ = make_tree_node(VALARG_SPREAD, "value_argument_w_spread", 1, $2);  currentNode = $$; }
   | expression                                                         { $$ = $1;  currentNode = $$; }
   ;

primaryExpression
  : LPAREN expression RPAREN                                            { $$ = $2;  currentNode = $$; }
  | parenIdentifier                                                     { $$ = $1;  currentNode = $$; }
  | literalConstant                                                     { $$ = $1;  currentNode = $$; }
  | stringLiteral                                                       { $$ = $1;  currentNode = $$; }
  | collectionLiteral                                                   { $$ = $1;  currentNode = $$; }
  | THIS                                                                { $$ = $1;  currentNode = $$; }
  | ifExpression                                                        { $$ = $1;  currentNode = $$; }
  | whenExpression                                                      { $$ = $1;  currentNode = $$; }
  | jumpExpression                                                      { $$ = $1;  currentNode = $$; }
  ;

collectionLiteral
   : LSQUARE expressionList RSQUARE                                     { $$ = make_tree_node(COLLECTION, "collection", 1, $2);  currentNode = $$; }
   | LSQUARE expressionList COMMA RSQUARE                               { $$ = make_tree_node(COLLECTION, "collection", 1, $2);  currentNode = $$; }
   | LSQUARE RSQUARE                                                    { $$ = make_tree_node(COLLECTION_EMPTY, "collection_empty", 0);  currentNode = $$; }
   ;

expressionList
  : expressionList COMMA expression                                     { $$ = make_tree_node(EXPRLIST, "expression_list", 2, $1, $3);  currentNode = $$; }
  | expression                                                          { $$ = $1;  currentNode = $$; }
  ;

literalConstant
   : BooleanLiteral                                                     { $$ = $1;  currentNode = $$; }
  | IntegerLiteral                                                      { $$ = $1;  currentNode = $$; }
  | HexLiteral                                                          { $$ = $1;  currentNode = $$; }
  | BinLiteral                                                          { $$ = $1;  currentNode = $$; }
  | CharacterLiteral                                                    { $$ = $1;  currentNode = $$; }
  | RealLiteral                                                         { $$ = $1;  currentNode = $$; }
  | NullLiteral                                                         { $$ = $1;  currentNode = $$; }
  ;

stringLiteral
   : lineStringLiteral                                                  { $$ = $1;  currentNode = $$; }
  | multiLineStringLiteral                                              { $$ = $1;  currentNode = $$; }
  ;

lineStringLiteral
   : QUOTE_OPEN lineStringContents QUOTE_CLOSE                          { $$ = $2;  currentNode = $$; }
   | QUOTE_OPEN QUOTE_CLOSE                                             { $$ = make_tree_node(STR_EMPTY, "string_empty", 0);  currentNode = $$; }
   ;

lineStringContents
   : lineStringContent                                                  { $$ = $1;  currentNode = $$; }
   | lineStringContents lineStringContent                               { attach_strings($1, $2); $$ = $1;  currentNode = $$; }
   ;

multiLineStringLiteral
   : TRIPLE_QUOTE_OPEN multilineStringContents TRIPLE_QUOTE_CLOSE       { $$ = $2;  currentNode = $$; }
   | TRIPLE_QUOTE_OPEN TRIPLE_QUOTE_CLOSE                               { $$ = make_tree_node(STR_EMPTY, "string_empty", 0);  currentNode = $$; }
   ;

multilineStringContents
   : MultiLineStrText                                                   { $$ = $1;  currentNode = $$; }
   | multilineStringContents MultiLineStrText                           { attach_strings($1, $2); $$ = $1;  currentNode = $$; }
   ;

lineStringContent
   : LineStrText                                                        { $$ = $1;  currentNode = $$; }
  | LineStrEscapedChar                                                  { convert_esc_string($1); $$ = $1;  currentNode = $$; }
  ;

ifExpression
   : IF LPAREN expression RPAREN ifBody                                 { $$ = make_tree_node(IFEXPR, "if_expression", 2, $3, $5);  currentNode = $$; }
   ;

ifBody
  : controlStructureBody                                                { $$ = make_tree_node(IFBODY_CSB, "if_body", 1, $1);  currentNode = $$; }
  | SEMICOLON                                                           { $$ = make_tree_node(IFBODY_EMPTY, "if_body_empty", 0);  currentNode = $$; }
  | controlStructureBody elseExpression                                 { $$ = make_tree_node(IFBODY_CSB_ELSE, "if_body_w_else", 2, $1, $2);  currentNode = $$; }
  | controlStructureBody SEMICOLON elseExpression                       { $$ = make_tree_node(IFBODY_CSB_ELSE, "if_body_w_else", 2, $1, $3);  currentNode = $$; }
  | SEMICOLON elseExpression                                            { $$ = $2;  currentNode = $$; }
  | elseExpression                                                      { $$ = $1;  currentNode = $$; }
  ; 

elseExpression
  : ELSE controlStructureBody                                           { $$ = make_tree_node(ELSE_CSB, "else_w_ctrl_structure_body", 1, $2);  currentNode = $$; }
  | ELSE SEMICOLON                                                      { $$ = make_tree_node(ELSE_SEMI, "else_w_semicolon", 0);  currentNode = $$; }
  ;

whenSubject
   : LPAREN VAL IDENTIFIER COLON type ASSIGNMENT expression RPAREN      { $$ = make_tree_node(WHENSUB_VAL, "when_subject_w_val", 3, $3, $5, $7);  currentNode = $$; }
   | LPAREN expression RPAREN                                           { $$ = make_tree_node(WHENSUB, "when_subject", 1, $2);  currentNode = $$; }
   ;

whenExpression
   : WHEN whenSubject whenBody                                          { $$ = make_tree_node(WHENEXPR_WSUB, "when_expression_w_subject", 2, $2, $3);  currentNode = $$; }
   | WHEN whenBody                                                      { $$ = make_tree_node(WHENEXPR, "when_expression", 1, $2);  currentNode = $$; }
   ;

whenBody
  : LCURL whenEntries RCURL                                             { $$ = $2;  currentNode = $$; }
  | LCURL RCURL                                                         { $$ = make_tree_node(WHENENTRIES_EMPTY, "when_entries_empty", 0);  currentNode = $$; }
  ;

whenEntries
   : whenEntry                                                          { $$ = $1;  currentNode = $$; }
   | whenEntries whenEntry                                              { $$ = make_tree_node(WHENENTRIES_LIST, "when_entries_list", 2, $1, $2);  currentNode = $$; }
   ;

whenEntry
   : whenConditions COMMA whenEntryResult                               { $$ = make_tree_node(WHENENTRY_CONDS, "when_entry_w_conditions", 2, $1, $3);  currentNode = $$; }
   | whenConditions whenEntryResult                                     { $$ = make_tree_node(WHENENTRY_CONDS, "when_entry_w_conditions", 2, $1, $2);  currentNode = $$; }
   | ELSE whenEntryResult                                               { $$ = make_tree_node(WHENENTRY_ELSE, "when_entry_else", 1, $2);  currentNode = $$; }
   ;

whenEntryResult
  : ARROW controlStructureBody SEMICOLON                                { $$ = make_tree_node(WHENENTRYRES, "when_entry_result", 1, $2);  currentNode = $$; }
  | ARROW controlStructureBody                                          { $$ = make_tree_node(WHENENTRYRES, "when_entry_result", 1, $2);  currentNode = $$; }
  ;

whenConditions
   : whenCondition                                                      { $$ = $1;  currentNode = $$; }
   | whenConditions COMMA whenCondition                                 { $$ = make_tree_node(WHENCONDS_LIST, "when_conditions_list", 2, $1, $3);  currentNode = $$; }
   ;

whenCondition
   : expression                                                         { $$ = make_tree_node(WHENCOND_EXPR, "when_condition_expression", 1, $1);  currentNode = $$; }
  | IN expression                                                       { $$ = make_tree_node(WHENCOND_INEXPR, "when_condition_in_expression", 1, $2);  currentNode = $$; }
  ;

jumpExpression
  : RETURN                                                              { $$ = $1;  currentNode = $$; }
  | RETURN expression                                                   { $$ = make_tree_node(RETURN_EXPR, "jump_return_expression", 1, $2);  currentNode = $$; }
  | CONTINUE                                                            { $$ = $1;  currentNode = $$; }
  | BREAK                                                               { $$ = $1;  currentNode = $$; }
  ;

assignmentAndOperator
  : ADD_ASSIGNMENT                                                      { $$ = $1;  currentNode = $$; }
  | SUB_ASSIGNMENT                                                      { $$ = $1;  currentNode = $$; }
  | MULT_ASSIGNMENT                                                     { $$ = $1;  currentNode = $$; }
  | DIV_ASSIGNMENT                                                      { $$ = $1;  currentNode = $$; }
  | MOD_ASSIGNMENT                                                      { $$ = $1;  currentNode = $$; }
  ;

equalityOperator
  : EXCL_EQ                                                             { $$ = $1;  currentNode = $$; }
  | EXCL_EQEQ                                                           { $$ = $1;  currentNode = $$; }
  | EQEQ                                                                { $$ = $1;  currentNode = $$; }
  | EQEQEQ                                                              { $$ = $1;  currentNode = $$; }
  ;

comparisonOperator
  : LANGLE                                                              { $$ = $1;  currentNode = $$; }
  | RANGLE                                                              { $$ = $1;  currentNode = $$; }
  | LE                                                                  { $$ = $1;  currentNode = $$; }
  | GE                                                                  { $$ = $1;  currentNode = $$; }
  ;

additiveOperator
  : ADD                                                                 { $$ = $1;  currentNode = $$; }
  | SUB                                                                 { $$ = $1;  currentNode = $$; }
  ;

multiplicativeOperator
  : MULT                                                                { $$ = $1;  currentNode = $$; }
  | DIV                                                                 { $$ = $1;  currentNode = $$; }
  | MOD                                                                 { $$ = $1;  currentNode = $$; }
  ;

prefixUnaryOperator
  : SUB %prec PREFIX                                                    { $$ = make_tree_node(PREFIX_NEG, "prefix_neg", 1, $1);  currentNode = $$; }
  | ADD %prec PREFIX                                                    { $$ = make_tree_node(PREFIX_POS, "prefix_pos", 1, $1);  currentNode = $$; }
  | excl                                                                { $$ = make_tree_node(PREFIX_NOT, "prefix_not", 1, $1);  currentNode = $$; }
  ;

postfixUnaryOperator
  : INCR                                                                { $$ = $1;  currentNode = $$; }
  | DECR                                                                { $$ = $1;  currentNode = $$; }
  | EXCL_NO_WS excl %prec POSTFIX                                       { $$ = make_tree_node(POSTFIX_EXCLEXCL, "postfix_exclexcl", 2, $1, $2);  currentNode = $$; }
  ;

excl
  : EXCL_NO_WS                                                          { $$ = $1;  currentNode = $$; }
  | EXCL_WS                                                             { $$ = $1;  currentNode = $$; }
  ;

memberAccessOperator
  : DOT                                                                 { $$ = make_tree_node(ACCESS_DOT, "access_dot", 0);  currentNode = $$; }
  | safeNav                                                             { $$ = $1;  currentNode = $$; }
  ;

safeNav
   : QUEST_NO_WS DOT %prec POSTFIX                                      { $$ = make_tree_node(SAFENAV, "safenav", 0);  currentNode = $$; }
   ;

identifier
   : IDENTIFIER                                                         { $$ = $1;  currentNode = $$; }
   | identifier DOT IDENTIFIER                                          { $$ = make_tree_node(ID_COMPOSITE, "identifier_composite", 2, $1, $3);  currentNode = $$; }
   ;
