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
%token IN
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
%token INCR
%token DECR
%token EXCL_NO_WS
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
%token QUEST_NO_WS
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

%left ADD
%left SUB
%left DIV
%left MULT
%left MOD
%left CONJ
%left DISJ
%left RANGE
%left EXCL_EQ
%left EXCL_EQEQ
%left EQEQ
%left EQEQEQ
%left LANGLE
%left RANGLE
%left LE
%left GE

%right ASSIGNMENT
%right ADD_ASSIGNMENT
%right SUB_ASSIGNMENT
%right MULT_ASSIGNMENT
%right DIV_ASSIGNMENT
%right MOD_ASSIGNMENT

%{
  #include <stdio.h>
  int yylex (void);
  void yyerror (char const *);
%}
%%

start
  : importList YYEOF
  | kotlinFile
  | script ;

kotlinFile
  : importList topLevelObjects YYEOF ;

script
  : importList scriptStatements YYEOF ;

importList
  : importHeaders 
  | ;


importHeaders
  : importHeader
  | importHeaders importHeader ;

importHeader
  : IMPORT identifier DOT MULT semi 
  | IMPORT identifier semi
  | IMPORT identifier DOT MULT
  | IMPORT identifier;


scriptStatements
  : statement semi
  | scriptStatements statement semi ;

topLevelObjects
  : topLevelObject
  | topLevelObjects topLevelObject ;

topLevelObject
  : topLevelDeclaration semis 
  | topLevelDeclaration ;

topLevelDeclaration
  : declaration
  | constPropertyDeclaration ;

declaration
  : classDeclaration
  | functionDeclaration
  | propertyDeclaration ;

classDeclaration
  : CLASS simpleIdentifier primaryConstructor classBody
  | CLASS simpleIdentifier primaryConstructor
  | CLASS simpleIdentifier classBody
  | CLASS simpleIdentifier ;

primaryConstructor
  : classParameters ;

classBody
  : LCURL classMemberDeclarations RCURL 
  | LCURL RCURL ;

classParameters
  : LPAREN classParameterList RPAREN 
  | LPAREN RPAREN ;

classParameterList
  : classParameter COMMA
  | classParameter COMMA classParameterList
  | classParameter ;

classParameter
  : valOrVar simpleIdentifier typeSpecifier assignmentExpression 
  | valOrVar simpleIdentifier typeSpecifier ;

classMemberDeclarations
  : classMemberDeclaration semis | classMemberDeclaration semis classMemberDeclarations 
  | classMemberDeclaration | classDeclaration classMemberDeclarations;

classMemberDeclaration
  : declaration ;

functionValueParameters
  : LPAREN functionValueParamList RPAREN 
  | LPAREN RPAREN ;

functionValueParamList
  : functionValueParameter COMMA
  | functionValueParameter COMMA functionValueParamList 
  | functionValueParameter ;

functionValueParameter
  : parameter assignableExpression
  | parameter ;

functionDeclaration
  : FUN simpleIdentifier functionValueParameters typeSpecifier functionBody 
  | FUN simpleIdentifier functionValueParameters functionBody
  | FUN simpleIdentifier functionValueParameters typeSpecifier 
  | FUN simpleIdentifier functionValueParameters ;

typeSpecifier
  : COLON type ;

functionBody
  : block
  | ASSIGNMENT expression ;

anyVariableDeclaration
  : variableDeclaration
  | multiVariableDeclaration ;

variableDeclaration
  : simpleIdentifier typeSpecifier ;

multiVariableDeclaration
  : LPAREN varDecList RPAREN 
  | LPAREN RPAREN ;

varDecList
  : variableDeclaration COMMA
  | variableDeclaration COMMA varDecList 
  | variableDeclaration ;

propertyDeclaration
  : valOrVar anyVariableDeclaration assignmentExpression semi 
  | valOrVar anyVariableDeclaration semi
  | valOrVar anyVariableDeclaration assignmentExpression
  | valOrVar anyVariableDeclaration ;

constPropertyDeclaration
  : constModifier VAL anyVariableDeclaration assignmentExpression semi 
  | constModifier VAL anyVariableDeclaration assignableExpression ;

assignmentExpression
  : ASSIGNMENT expression ;

valOrVar
  : VAL
  | VAR ;

parameter
  : simpleIdentifier typeSpecifier ;

type
  : parenthesizedType 
  | nullableType 
  | typeReference ;

typeReference
  : userType ;

nullableType
  : typeRefOrParenType quests ;

typeRefOrParenType
  : typeReference
  | parenthesizedType ;

quests
  : quest
  | quests quest ;

quest
  : QUEST_NO_WS
  | QUEST_WS ;

userType
  : simpleUserType
  | userType DOT simpleUserType ;

simpleUserType
  : simpleIdentifier
  ;

parenthesizedType
  : LPAREN type RPAREN ;

statements
  : statement semis
  | statement semis statements 
  | statement;

statement
  : declaration | assignment | loopStatement | expression ;

controlStructureBody
  : block
  | statement ;

block
  : LCURL statements RCURL ;

loopStatement
  : forStatement
  | whileStatement
  | doWhileStatement ;

forStatement
  : FOR LPAREN variableDeclaration IN expression RPAREN 
  | FOR LPAREN multiVariableDeclaration IN expression RPAREN controlStructureBody 
  | FOR LPAREN multiVariableDeclaration IN expression RPAREN ;

whileStatement
  : WHILE LPAREN expression RPAREN controlStructureBodyOrSemi ;

controlStructureBodyOrSemi
  : controlStructureBody
  | semi ;

doWhileStatement
  : DO controlStructureBody WHILE LPAREN expression RPAREN 
  | DO WHILE LPAREN expression RPAREN;

assignment
  : directlyAssignableExpression ASSIGNMENT expression
  | assignableExpression assignmentAndOperator expression ;

semi
  : SEMICOLON ;

semis
  : semi
  | semis semi ;

expression
  : disjunction ;

disjunction
  : conjunction
  | disjunction DISJ conjunction ;

conjunction
  : equality
  | conjunction CONJ equality ;

equality
  : comparison
  | equality equalityOperator comparison ;

comparison
  : genericCallLikeComparison
  | comparison comparisonOperator genericCallLikeComparison ;

genericCallLikeComparison
   : infixOperation 
   | genericCallLikeComparison callSuffix ;

infixOperation
   : elvisExpression
   | infixOperation infixSuffix ;

infixSuffix
  : inOperator elvisExpression
  | isOperator type ;

elvisExpression
   : infixFunctionCall
   | elvisExpression elvis infixFunctionCall ;

elvis
   : QUEST_NO_WS COLON ;

infixFunctionCall
   : rangeExpression
   | infixFunctionCall simpleIdentifier rangeExpression ;

rangeExpression
   : additiveExpression
   | rangeExpression rangeOperator additiveExpression;

rangeOperator
  : RANGE
  | RANGE LANGLE ;

additiveExpression
   : multiplicativeExpression 
   | additiveExpression additiveOperator multiplicativeExpression ;

multiplicativeExpression
   : prefixUnaryExpression
   | multiplicativeExpression multiplicativeOperator prefixUnaryExpression ;

prefixUnaryExpression
   : postfixUnaryExpression 
   | unaryPrefix prefixUnaryExpression ;

unaryPrefix
   : prefixUnaryOperator ;

postfixUnaryExpression
   : primaryExpression
   | postfixUnaryExpression postfixUnarySuffix ;

postfixUnarySuffix
   : postfixUnaryOperator
  | callSuffix
  | indexingSuffix
  | navigationSuffix ;

directlyAssignableExpression
   : postfixUnaryExpression assignableSuffix
  | simpleIdentifier
  | parenthesizedDirectlyAssignableExpression ;

parenthesizedDirectlyAssignableExpression
   : LPAREN directlyAssignableExpression RPAREN ;

assignableExpression
  : prefixUnaryExpression
  | parenthesizedAssignableExpression ;

parenthesizedAssignableExpression
   : LPAREN assignableExpression RPAREN ;

assignableSuffix
   : indexingSuffix
  | navigationSuffix ;

indexingSuffix
   : LSQUARE expressionList RSQUARE 
   | LSQUARE RSQUARE;

navigationSuffix
   : memberAccessOperator navSuffixSuffix ;

navSuffixSuffix
  : simpleIdentifier
  | parenthesizedExpression
  | CLASS ;

callSuffix
   : valueArguments ;

valueArguments
   : LPAREN valueArgList COMMA RPAREN 
   | LPAREN valueArgList RPAREN
   | LPAREN RPAREN;

valueArgList
  : valueArgument
  | valueArgList COMMA valueArgument ;

valueArgument
   : simpleIdentifier ASSIGNMENT MULT expression 
   | simpleIdentifier ASSIGNMENT expression
   | MULT expression
   | expression ;

primaryExpression
   : parenthesizedExpression
  | simpleIdentifier
  | literalConstant
  | stringLiteral
  | collectionLiteral
  | thisExpression
  | ifExpression
  | whenExpression
  | jumpExpression ;

parenthesizedExpression
   : LPAREN expression RPAREN ;

collectionLiteral
   : LSQUARE expressionList COMMA RSQUARE 
   | LSQUARE expressionList RSQUARE
   | LSQUARE RSQUARE;

expressionList
  : expression
  | expressionList COMMA expression ;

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
   | QUOTE_OPEN QUOTE_CLOSE;

lineStringContents
   : lineStringContent
   | lineStringContents lineStringContent ;

multiLineStringLiteral
   : TRIPLE_QUOTE_OPEN multilineStringContents TRIPLE_QUOTE_CLOSE 
   | TRIPLE_QUOTE_OPEN TRIPLE_QUOTE_CLOSE;

multilineStringContents
   : multiLineStringContent
   | multilineStringContents multiLineStringContent ;

lineStringContent
   : LineStrText
  | LineStrEscapedChar ;

multiLineStringContent
   : MultiLineStrText ;

thisExpression
   : THIS ;

ifExpression
   : IF LPAREN expression RPAREN ifBody;

ifBody
   : ifBlock
   | controlStructureBody elseBody 
   | elseBody;

elseBody
   : semi ELSE ifBlock 
   | ELSE ifBlock;

ifBlock
   : controlStructureBody
   | SEMICOLON ;

whenExpression
   : WHEN LPAREN VAL variableDeclaration ASSIGNMENT expression RPAREN 
     LCURL whenEntries RCURL 
   | WHEN LCURL RCURL;

whenEntries
   : whenEntry
   | whenEntries whenEntry ;

whenEntry
   : whenConditions COMMA ARROW controlStructureBody semi
   | whenConditions COMMA ARROW controlStructureBody
   | whenConditions ARROW controlStructureBody semi
   | whenConditions ARROW controlStructureBody
   | ELSE ARROW controlStructureBody semi
   | ELSE ARROW controlStructureBody ;

whenConditions
   : whenCondition
   | whenConditions COMMA whenCondition ;

whenCondition
   : expression
  | rangeTest
  | typeTest ;

rangeTest
   : inOperator expression ;

typeTest
   : isOperator type ;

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

inOperator
   : IN
  | NOT_IN ;

isOperator
   : IS
  | NOT_IS ;

additiveOperator
   : ADD
  | SUB ;

multiplicativeOperator
   : MULT
  | DIV
  | MOD ;

prefixUnaryOperator
  : SUB
  | ADD
  | excl ;

postfixUnaryOperator
   : INCR
  | DECR
  | EXCL_NO_WS excl ;

excl
   : EXCL_NO_WS
  | EXCL_WS ;

memberAccessOperator
   : DOT
  | safeNav;

safeNav
   : QUEST_NO_WS DOT ;

constModifier
   : CONST ;

simpleIdentifier
   : IDENTIFIER ;

identifier
   : simpleIdentifier 
   | identifier DOT simpleIdentifier ;
