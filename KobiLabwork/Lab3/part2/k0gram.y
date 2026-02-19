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
    // C code
%}
%%

start
  : YYEOF
  | importHeaders YYEOF
  | kotlinFile
  | script ;

kotlinFile
  : importHeaders topLevelObjects YYEOF
  | topLevelObjects YYEOF ;

script
  : importHeaders scriptStatements YYEOF
  | scriptStatements YYEOF ;

importHeaders
  : importHeader
  | importHeaders importHeader ;

importHeader
  : importStatement semi
  | importStatement ;

importStatement
  : IMPORT identifier DOT MULT
  | IMPORT identifier ;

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
  : classDeclarationHeader newLines classBody
  | classDeclarationHeader classBody
  | classDeclarationHeader ;

classDeclarationHeader
  : classDeclarationName newLines primaryConstructor
  | classDeclarationName primaryConstructor
  | classDeclarationName ;

classDeclarationName
  : CLASS newLines simpleIdentifier
  | CLASS simpleIdentifier ;

newLines
  : NL
  | newLines NL ;

primaryConstructor
  : classParameters ;

classBody
  : LCURL classMemberDeclarations RCURL 
  | LCURL classMemberDeclarations semis RCURL
  | LCURL RCURL ;

classParameters
  : LPAREN newLines classParametersInner newLines RPAREN
  | LPAREN newLines classParametersInner RPAREN
  | LPAREN classParametersInner newLines RPAREN
  | LPAREN classParameterList RPAREN
  | LPAREN newLines RPAREN
  | LPAREN RPAREN ;

classParametersInner
  : classParameterList COMMA
  | classParameterList newLines COMMA
  | classParameterList

classParameterList
  : classParameter
  | classParameterList COMMA classParameter
  | classParameterList newLines COMMA classParameter
  | classParameterList COMMA newLines classParameter
  | classParameterList newLines COMMA newLines classParameter ;

classParameter
  : valOrVar newLines varDeclOrDef
  | valOrVar varDeclOrDef 
  | newLines varDeclOrDef
  | varDeclOrDef ;

varDeclOrDef
  : variableDeclaration
  | variableDeclaration assignmentExpression 
  | variableDeclaration newLines assignmentExpression ;

classMemberDeclarations
  : classMemberDeclarations semis classMemberDeclaration
  | classMemberDeclaration ;

classMemberDeclaration
  : declaration ;

functionValueParameters
  : LPAREN newLines functionValueParametersInner newLines RPAREN
  | LPAREN newLines functionValueParametersInner RPAREN
  | LPAREN functionValueParametersInner newLines RPAREN
  | LPAREN functionValueParametersInner RPAREN
  | LPAREN newLines RPAREN
  | LPAREN RPAREN ;

functionValueParametersInner
  : functionValueParamList
  | functionValueParamList COMMA 
  | functionValueParamList newLines COMMA ;

functionValueParamList
  : functionValueParameter
  | functionValueParamList COMMA functionValueParameter;

functionValueParameter
  : parameter assignmentExpression
  | parameter newLines assignmentExpression
  | parameter ;

functionDeclaration
  : functionHeader newLines functionBody
  | functionHeader functionBody 
  | functionHeader ;

functionHeader
  : functionHeaderNoReturn newLines typeSpecifier
  | functionHeaderNoReturn typeSpecifier
  | functionHeaderNoReturn ;

functionHeaderNoReturn
  : FUN newLines simpleIdentifier newLines functionValueParameters
  | FUN newLines simpleIdentifier functionValueParameters
  | FUN simpleIdentifier newLines functionValueParameters
  | FUN simpleIdentifier functionValueParameters ;

typeSpecifier
  : COLON type 
  | COLON newLines type ;

functionBody
  : block
  | assignmentExpression ;

anyVariableDeclaration
  : variableDeclaration
  | multiVariableDeclaration ;

variableDeclaration
  : newLines parameter
  | parameter ;

multiVariableDeclaration
  : LPAREN newLines multiVarDecInner newLines RPAREN 
  | LPAREN newLines multiVarDecInner RPAREN
  | LPAREN multiVarDecInner newLines RPAREN
  | LPAREN multiVarDecInner RPAREN
  | LPAREN newLines RPAREN
  | LPAREN RPAREN ;

multiVarDecInner
  : varDecList newLines COMMA
  | varDecList COMMA
  | varDecList ;

varDecList
  : variableDeclaration
  | varDecList COMMA variableDeclaration ;

propertyDeclaration
  : propertyDeclarationNoSemi newLines SEMICOLON newLines
  | propertyDeclarationNoSemi newLines SEMICOLON
  | propertyDeclarationNoSemi SEMICOLON newLines
  | propertyDeclarationNoSemi SEMICOLON
  | propertyDeclarationNoSemi newLines
  | propertyDeclarationNoSemi ;

propertyDeclarationNoSemi
  : valOrVar newLines propertyVarDec
  | valOrVar propertyVarDec

propertyVarDec
  : anyVariableDeclaration newLines assignmentExpression
  | anyVariableDeclaration assignmentExpression
  | anyVariableDeclaration ;

constPropertyDeclaration
  : constPropertyDeclarationNoSemi newLines SEMICOLON newLines
  | constPropertyDeclarationNoSemi newLines SEMICOLON
  | constPropertyDeclarationNoSemi SEMICOLON newLines
  | constPropertyDeclarationNoSemi SEMICOLON
  | constPropertyDeclarationNoSemi newLines
  | constPropertyDeclarationNoSemi ;

constPropertyDecNoSemi
  : constModifier VAL newLines anyVariableDeclaration newLines assignmentExpression
  | constModifier VAL newLines anyVariableDeclaration assignmentExpression
  | constModifier VAL anyVariableDeclaration newLines assignmentExpression
  | constModifier VAL anyVariableDeclaration assignmentExpression ;

assignmentExpression
  : ASSIGNMENT expression 
  | ASSIGNMENT newLines expression ;

valOrVar
  : VAL
  | VAR ;

parameter
  : simpleIdentifier newLines typeSpecifier 
  | simpleIdentifier typeSpecifier;

type
  : typeRefOrParenType
  | nullableType ;

typeReference
  : userType ;

nullableType
  : typeRefOrParenType newLines quests 
  | typeRefOrParenType quests ;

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
  : userType newLines DOT newLines simpleIdentifier
  | userType newLines DOT simpleIdentifier
  | userType DOT newLines simpleIdentifier
  | userType DOT simpleIdentifier
  | simpleIdentifier ;

statements
  : statementList semis
  | statementList ;

statementList
  : statement
  | statementList semis statement ;

statement
  : declaration 
  | assignment 
  | loopStatement 
  | expression ;

controlStructureBody
  : block
  | statement ;

block
  : LCURL newLines statements newLines RCURL
  | LCURL newLines statements RCURL
  | LCURL statements newLines RCURL
  | LCURL statements RCURL
  | LCURL newLines RCURL
  | LCURL RCURL ;

loopStatement
  : forStatement
  | whileStatement
  | doWhileStatement ;

forStatement
  : forHeader
  | forHeader controlStructureBody ;

forHeader
  : FOR newLines LPAREN anyVariableDeclaration IN expression RPAREN
  | FOR LPAREN anyVariableDeclaration IN expression RPAREN ;

whileStatement
  : WHILE LPAREN expression RPAREN controlStructureBodyOrSemi ;

controlStructureBodyOrSemi
  : controlStructureBody
  | semi ;

doWhileStatement
  : DO controlStructureBody WHILE LPAREN expression RPAREN 
  | DO WHILE LPAREN expression RPAREN ;

assignment
  : directlyAssignableExpression ASSIGNMENT expression
  | postfixUnaryExpression assignmentAndOperator expression ;

semi
  : SEMICOLON 
  | NL
  | semi NL ;

semis
  : SEMICOLON 
  | NL
  | semi NL
  | semi SEMICOLON ;

expression
  : expression DISJ expression
  | expression CONJ expression
  | expression equalityOperator expression
  | expression comparisonOperator expression
  | expression inOperator expression
  | expression QUEST_NO_WS COLON expression
  | expression rangeOperator expression
  | expression additiveOperator expression
  | expression multiplicativeOperator expression
  | prefixUnaryExpression;

prefixUnaryExpression
  : unaryPrefix prefixUnaryExpression
  | postfixUnaryExpression;

postfixUnaryExpression
  : primaryExpression
  | postfixUnaryExpression unaryPostfix ;

rangeOperator
  : RANGE
  | RANGE LANGLE ;

unaryPrefix
   : prefixUnaryOperator ;

unaryPostfix
   : postfixUnaryOperator
  | callSuffix
  | indexingSuffix
  | navigationSuffix ;

directlyAssignableExpression
   : postfixUnaryExpression assignableSuffix
  | simpleIdentifier
  | LPAREN directlyAssignableExpression RPAREN ;

assignableSuffix
   : indexingSuffix
  | navigationSuffix ;

indexingSuffix
   : LSQUARE expressionList RSQUARE 
   | LSQUARE RSQUARE ;

navigationSuffix
   : memberAccessOperator navSuffixSuffix ;

navSuffixSuffix
  : simpleIdentifier
  | LPAREN expression RPAREN
  | CLASS ;

callSuffix
   : valueArguments ;

valueArguments
   : LPAREN valueArgList RPAREN 
   | LPAREN valueArgList COMMA RPAREN
   | LPAREN RPAREN ;

valueArgList
  : valueArgument
  | valueArgList COMMA valueArgument ;

valueArgument
   : simpleIdentifier ASSIGNMENT MULT expression 
   | simpleIdentifier ASSIGNMENT expression
   | MULT expression
   | expression;

primaryExpression
   : LPAREN expression RPAREN
  | simpleIdentifier
  | literalConstant
  | stringLiteral
  | collectionLiteral
  | thisExpression
  | ifExpression
  | whenExpression
  | jumpExpression ;

collectionLiteral
   : LSQUARE expressionList RSQUARE
   | LSQUARE expressionList COMMA RSQUARE
   | LSQUARE RSQUARE ;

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
   | QUOTE_OPEN QUOTE_CLOSE ;

lineStringContents
   : lineStringContent
   | lineStringContents lineStringContent ;

multiLineStringLiteral
   : TRIPLE_QUOTE_OPEN multilineStringContents TRIPLE_QUOTE_CLOSE 
   | TRIPLE_QUOTE_OPEN TRIPLE_QUOTE_CLOSE ;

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
   : ifHeader ifBody;

ifHeader
  : IF LPAREN expression RPAREN ;

ifBody
   : controlStructureBody
   | elseSetup controlStructureBody
   | elseSetup semi ; 
   | semi ;

elseSetup
  : controlStructureBody semi ELSE
  | controlStructureBody ELSE
  | semi ELSE
  | ELSE ;

whenSubject
   : LPAREN VAL variableDeclaration ASSIGNMENT expression RPAREN 
   | LPAREN expression RPAREN ;

whenExpression
   : whenHeader LCURL whenEntries RCURL 
   | whenHeader LCURL RCURL ;

whenHeader
  : WHEN whenSubject
  | WHEN ;

whenEntries
   : whenEntry
   | whenEntries whenEntry ;

whenEntry
   : whenConditions COMMA whenEntryResult
   | whenConditions whenEntryResult
   | ELSE whenEntryResult ;

whenEntryResult
  : ARROW controlStructureBody semi
  | ARROW controlStructureBody ;

whenConditions
   : whenCondition
   | whenConditions COMMA whenCondition ;

whenCondition
   : expression
  | rangeTest ;

rangeTest
   : inOperator expression ;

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
   : IN ;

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

constModifier
   : CONST ;

simpleIdentifier
   : IDENTIFIER ;

identifier
   : simpleIdentifier 
   | identifier DOT simpleIdentifier ;
