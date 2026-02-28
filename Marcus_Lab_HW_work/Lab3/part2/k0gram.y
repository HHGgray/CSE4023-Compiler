%token START_KFILE
%token START_SCRIPT

%token BREAK
%token CLASS
%token CONTINUE
%token DO
%token ELSE
%token ENUM
%token FILE_KEYWORD
%token FOR
%token FUN
%token IF
%token IS
%token NOT_IN
%token NOT_IS
%token PRIVATE
%token PUBLIC
%token RETURN
%token THIS
%token TYPEOF
%token VAL
%token VAR
%token WHEN
%token WHILE
%token COLON
%token SEMICOLON
%token DOT
%token COMMA
%token LPAREN
%token RPAREN
%token LSQUARE
%token RSQUARE
%token LCURL
%token RCURL
%token QUEST_WS
%token ARROW
%token ShebangLine
%token DelimitedComment
%token DelimitedCommentInProgress
%token LineComment
%token WS
%token NL
%token RealLiteral
%token IntegerLiteral
%token HexLiteral
%token BinLiteral
%token BooleanLiteral
%token NullLiteral
%token CharacterLiteral
%token IDENTIFIER
%token QUOTE_OPEN
%token QUOTE_CLOSE
%token TRIPLE_QUOTE_OPEN
%token TRIPLE_QUOTE_CLOSE
%token LineStrText
%token LineStrEscapedChar
%token MultiLineStrQuote
%token MultiLineStrText
%token KO_THRESHOLD
%token ABSTRACT
%token ACTUAL
%token ANNOTATION
%token AS
%token AS_SAFE
%token BREAK_AT
%token BY
%token CATCH
%token COMPANION
%token CONST
%token CONTINUE_AT
%token CROSSINLINE
%token DATA
%token DELEGATE
%token DYNAMIC
%token EXPECT
%token EXTERNAL
%token FIELD
%token FINAL
%token FINALLY
%token GET
%token IMPORT
%token INIT
%token INLINE
%token INFIX
%token INNER
%token INTERFACE
%token INTERNAL
%token LATEINIT
%token OBJECT
%token OPEN
%token OPERATOR
%token OUT
%token OVERRIDE
%token NOINLINE
%token PARAM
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
%token BAD_CHAR_ERROR
%token BAD_ESCAPE_ERROR
%token UNFINISHED_STRING_ERROR
%token UNFINISHED_MULTILINE_STRING_ERROR
%token UNFINISHED_COMMENT_ERROR
%token MULTILINE_COMMENT_ERROR
%token MEMORY_ERROR
%token LEXICAL_ERROR

%precedence WHILE
%precedence DO

%precedence IF
%precedence ELSE

%right ASSIGNMENT MULT_ASSIGNMENT DIV_ASSIGNMENT ADD_ASSIGNMENT SUB_ASSIGNMENT MOD_ASSIGNMENT

%left DISJ
%left CONJ
%left EQEQ EQEQEQ EXCL_EQ EXCL_EQEQ
%left LANGLE RANGLE LE GE
%left IN
%left QUEST_NO_WS
%left RANGE
%left ADD SUB
%left MULT DIV MOD
%left EXCL_NO_WS EXCL_WS PREFIX
%left INCR DECR DOT POSTFIX

%{
    #include <stdio.h>
    #define yylex yylex2
%}
%%

start
  : START_KFILE kotlinFile
  | START_SCRIPT script ;

kotlinFile
  : importHeaders topLevelObjects YYEOF
  | importHeaders YYEOF
  | topLevelObjects YYEOF 
  | YYEOF ;

script
  : importHeaders scriptStatements YYEOF
  | importHeaders YYEOF
  | scriptStatements YYEOF 
  | YYEOF ;

importHeaders
  : importHeader
  | importHeaders importHeader ;

importHeader
  : importStatement SEMICOLON ;

importStatement
  : IMPORT identifier DOT MULT
  | IMPORT identifier ;

scriptStatements
  : statement SEMICOLON
  | scriptStatements statement SEMICOLON ;

topLevelObjects
  : topLevelObject
  | topLevelObjects topLevelObject ;

topLevelObject
  : topLevelDeclaration semis ;

topLevelDeclaration
  : declaration
  | constPropertyDeclaration ;

declaration
  : classDeclaration
  | functionDeclaration
  | propertyDeclaration ;

classDeclaration
  : classDeclarationHeader classBody
  | classDeclarationHeader ;

classDeclarationHeader
  : classDeclarationName primaryConstructor
  | classDeclarationName ;

classDeclarationName
  : CLASS IDENTIFIER ;

primaryConstructor
  : classParameters ;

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
  : valOrVar varDeclOrDef
  | varDeclOrDef ;

varDeclOrDef
  : typedIdentifier
  | typedIdentifier assignmentExpression ;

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
  : typedIdentifier assignmentExpression
  | typedIdentifier ;

functionDeclaration
  : functionHeader functionBody
  | functionHeader ;

functionHeader
  : FUN IDENTIFIER functionValueParameters COLON type
  | FUN IDENTIFIER functionValueParameters ;

functionBody
  : block
  | assignmentExpression ;

anyVariableDeclaration
  : typedIdentifier
  | multiVariableDeclaration ;

multiVariableDeclaration
  : LPAREN varDecList COMMA RPAREN
  | LPAREN varDecList RPAREN
  | LPAREN RPAREN ;

varDecList
  : typedIdentifier
  | varDecList COMMA typedIdentifier ;

propertyDeclaration
  : valOrVar propertyVarDec ;

propertyVarDec
  : anyVariableDeclaration assignmentExpression
  | anyVariableDeclaration ;

constPropertyDeclaration
  : CONST VAL anyVariableDeclaration assignmentExpression ;

assignmentExpression
  : ASSIGNMENT expression ;

valOrVar
  : VAL
  | VAR ;

typedIdentifier
  : IDENTIFIER COLON type ;

type
  : typeRefOrParenType
  | nullableType ;

typeReference
  : userType ;

nullableType
  : typeRefOrParenType quests ;

typeRefOrParenType
  : typeReference
  | LPAREN type RPAREN ;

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
  : assignablePostfixExpression ASSIGNMENT expression
  | parenAssignablePostfixExpression ASSIGNMENT expression
  | parenIdentifier ASSIGNMENT expression
  | postfixUnaryExpression assignmentAndOperator expression ;

semis
  : SEMICOLON 
  | semis SEMICOLON ;

expression
  : expression operator expression
  | prefixUnaryExpression;

operator
  : DISJ
  | CONJ 
  | equalityOperator
  | comparisonOperator
  | IN
  | QUEST_NO_WS COLON
  | rangeOperator
  | additiveOperator
  | multiplicativeOperator ;

prefixUnaryExpression
  : prefixUnaryOperator prefixUnaryExpression
  | postfixUnaryExpression;

postfixUnaryExpression
  : primaryExpression
  | postfixUnaryExpression unaryPostfix 
  | assignablePostfixExpression ;

rangeOperator
  : RANGE
  | RANGE LANGLE ;

assignablePostfixExpression
  : postfixUnaryExpression assignableSuffix ;

parenAssignablePostfixExpression
  : LPAREN assignablePostfixExpression RPAREN
  | LPAREN parenAssignablePostfixExpression RPAREN ;

unaryPostfix
   : postfixUnaryOperator
  | callSuffix ;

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

callSuffix
   : valueArguments ;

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
   : LPAREN VAL typedIdentifier ASSIGNMENT expression RPAREN 
   | LPAREN expression RPAREN ;

whenExpression
   : WHEN whenSubject whenBody 
   | WHEN whenBody ;

whenBody
  : LCURL whenEntries RCURL
  | LCURL RCURL ;

whenEntries
   : whenEntry
   | whenEntries whenEntry ;

whenEntry
   : whenConditions COMMA whenEntryResult
   | whenConditions whenEntryResult
   | ELSE whenEntryResult ;

whenEntryResult
  : ARROW controlStructureBody SEMICOLON
  | ARROW controlStructureBody ;

whenConditions
   : whenCondition
   | whenConditions COMMA whenCondition ;

whenCondition
   : expression
  | IN expression ;

jumpExpression
  : RETURN
  | RETURN expression
  | CONTINUE
  | BREAK ;

assignmentAndOperator
  : ADD_ASSIGNMENT
  | SUB_ASSIGNMENT
  | MULT_ASSIGNMENT
  | DIV_ASSIGNMENT
  | MOD_ASSIGNMENT ;

equalityOperator
  : EXCL_EQ
  | EXCL_EQEQ
  | EQEQ
  | EQEQEQ ;

comparisonOperator
  : LANGLE
  | RANGLE
  | LE
  | GE ;

additiveOperator
  : ADD
  | SUB ;

multiplicativeOperator
  : MULT
  | DIV
  | MOD ;

prefixUnaryOperator
  : SUB %prec PREFIX
  | ADD %prec PREFIX
  | excl ;

postfixUnaryOperator
  : INCR
  | DECR
  | EXCL_NO_WS excl %prec POSTFIX ;

excl
  : EXCL_NO_WS
  | EXCL_WS ;

memberAccessOperator
  : DOT
  | safeNav ;

safeNav
   : QUEST_NO_WS DOT %prec POSTFIX ;

identifier
   : IDENTIFIER 
   | identifier DOT IDENTIFIER  ;
