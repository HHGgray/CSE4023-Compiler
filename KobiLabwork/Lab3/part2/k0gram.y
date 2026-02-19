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
    // C code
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
  : constPropertyDecNoSemi newLines SEMICOLON newLines
  | constPropertyDecNoSemi newLines SEMICOLON
  | constPropertyDecNoSemi SEMICOLON newLines
  | constPropertyDecNoSemi SEMICOLON
  | constPropertyDecNoSemi newLines
  | constPropertyDecNoSemi ;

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
  : forHeader newLines controlStructureBody
  | forHeader controlStructureBody
  | forHeader newLines
  | forHeader ;

forHeader
  : FOR newLines LPAREN anyVariableDeclaration IN expression RPAREN
  | FOR LPAREN anyVariableDeclaration IN expression RPAREN ;

whileStatement
  : whileHeader newLines controlStructureBodyOrSemi 
  | whileHeader controlStructureBodyOrSemi ;

whileHeader
  : WHILE newLines parenthesizedExpression
  | WHILE parenthesizedExpression ;

controlStructureBodyOrSemi
  : controlStructureBody
  | SEMICOLON ;

doWhileStatement
  : DO newLines controlStructureBody newLines whileHeader
  | DO newLines controlStructureBody whileHeader
  | DO controlStructureBody newLines whileHeader
  | DO controlStructureBody whileHeader
  | DO newLines whileHeader
  | DO whileHeader ;

assignment
  : directlyAssignableExpression ASSIGNMENT newLines expression
  | directlyAssignableExpression ASSIGNMENT expression
  | postfixUnaryExpression assignmentAndOperator expression 
  | postfixUnaryExpression assignmentAndOperator newLines expression ;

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
  : expression newLines anyNLOperator newLines expression
  | expression anyNLOperator newLines expression
  | expression anyNLOperator expression
  | expression oneNLOperator newLines expression
  | expression oneNLOperator expression
  | prefixUnaryExpression;

anyNLOperator
  : DISJ
  | CONJ ;

oneNLOperator
  : equalityOperator
  | comparisonOperator
  | IN
  | QUEST_NO_WS COLON
  | rangeOperator
  | additiveOperator
  | multiplicativeOperator ;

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
   : prefixUnaryOperator newLines
   | prefixUnaryOperator ;

unaryPostfix
   : postfixUnaryOperator
  | callSuffix
  | assignableSuffix ;

directlyAssignableExpression
   : postfixUnaryExpression assignableSuffix
  | simpleIdentifier
  | parenthesizedDirectlyAssignableExpression ;

parenthesizedDirectlyAssignableExpression
  : LPAREN newLines directlyAssignableExpression newLines RPAREN
  | LPAREN newLines directlyAssignableExpression RPAREN
  | LPAREN directlyAssignableExpression newLines RPAREN
  | LPAREN directlyAssignableExpression RPAREN ;

assignableSuffix
   : indexingSuffix
  | navigationSuffix ;

indexingSuffix
   : LSQUARE newLines expressionList RSQUARE
   | LSQUARE expressionList RSQUARE
   | LSQUARE newLines RSQUARE
   | LSQUARE RSQUARE ;

navigationSuffix
   : memberAccessOperator newLines navSuffixSuffix 
   | memberAccessOperator navSuffixSuffix;

navSuffixSuffix
  : simpleIdentifier
  | parenthesizedExpression
  | CLASS ;

callSuffix
   : valueArguments ;

valueArguments
   : LPAREN newLines valueArgumentsInner newLines RPAREN 
   | LPAREN newLines valueArgumentsInner RPAREN
   | LPAREN valueArgumentsInner newLines RPAREN
   | LPAREN valueArgumentsInner RPAREN
   | LPAREN newLines RPAREN
   | LPAREN RPAREN ;

valueArgumentsInner
  : valueArgList newLines COMMA
  | valueArgList COMMA
  | valueArgList ;

valueArgList
  : valueArgument
  | valueArgList COMMA valueArgument ;

valueArgument
   : newLines valueArgumentInner newLines expression
   | newLines valueArgumentInner expression
   | newLines expression
   | valueArgumentInner newLines expression
   | valueArgumentInner expression
   | expression ;

valueArgumentInner
  : assignmentVar MULT
  | assignmentVar
  | MULT ;

assignmentVar
  : simpleIdentifier newLines ASSIGNMENT newLines
  | simpleIdentifier newLines ASSIGNMENT
  | simpleIdentifier ASSIGNMENT newLines
  | simpleIdentifier ASSIGNMENT

primaryExpression
   : parenthesizedExpression
  | simpleIdentifier
  | literalConstant
  | stringLiteral
  | collectionLiteral
  | THIS
  | ifExpression
  | whenExpression
  | jumpExpression ;

parenthesizedExpression
  : LPAREN newLines expression newLines RPAREN
  | LPAREN newLines expression RPAREN
  | LPAREN expression newLines RPAREN
  | LPAREN expression RPAREN ;

collectionLiteral
   : LSQUARE newLines expressionList RSQUARE
   | LSQUARE expressionList RSQUARE
   | LSQUARE newLines RSQUARE
   | LSQUARE RSQUARE ;

expressionList
  : expressionListNoComma newLines COMMA newLines
  | expressionListNoComma newLines COMMA
  | expressionListNoComma newLines
  | expressionListNoComma COMMA
  | expressionListNoComma ;

expressionListNoComma
  : expressionListNoComma newLines COMMA newLines expression 
  | expressionListNoComma newLines COMMA expression
  | expressionListNoComma COMMA newLines expression
  | expressionListNoComma COMMA expression ;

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

ifExpression
   : ifHeader newLines ifBody
   | ifHeader ifBody;

ifHeader
  : IF newLines parenthesizedExpression 
  | IF parenthesizedExpression ;

ifBody
   : controlStructureBodyOrSemi
   | elseSetup newLines controlStructureBodyOrSemi 
   | elseSetup controlStructureBodyOrSemi; 

elseSetup
  : preElseSetup newLines ELSE
  | preElseSetup ELSE
  | newLines ELSE
  | ELSE ;

preElseSetup
  : controlStructureBody newLines SEMICOLON
  | controlStructureBody SEMICOLON
  | controlStructureBody
  | newLines SEMICOLON
  | SEMICOLON ;


whenSubject
   : LPAREN newLines whenSubjectDec newLines expression RPAREN 
   | LPAREN newLines whenSubjectDec expression RPAREN
   | LPAREN whenSubjectDec newLines expression RPAREN
   | LPAREN whenSubjectDec expression RPAREN
   | LPAREN expression RPAREN ;

whenSubjectDec
  : VAL newLines variableDeclaration newLines ASSIGNMENT
  | VAL newLines variableDeclaration ASSIGNMENT
  | VAL variableDeclaration newLines ASSIGNMENT
  | VAL variableDeclaration ASSIGNMENT ;

whenExpression
   : whenHeader newLines whenBody
   | whenHeader whenBody ;

whenBody
  : LCURL newLines whenEntries newLines RCURL
  | LCURL newLines whenEntries RCURL
  | LCURL whenEntries newLines RCURL
  | LCURL whenEntries RCURL
  | LCURL newLines RCURL
  | LCURL RCURL ;

whenHeader
  : WHEN newLines whenSubject
  | WHEN whenSubject
  | WHEN ;

whenEntries
   : whenEntry
   | whenEntries newLines whenEntry 
   | whenEntries whenEntry ;

whenEntry
   : whenConditions newLines COMMA newLines whenEntryResult
   | whenConditions newLines COMMA whenEntryResult
   | whenConditions newLines whenEntryResult
   | whenConditions whenEntryResult
   | ELSE newLines whenEntryResult 
   | ELSE whenEntryResult ;

whenEntryResult
  : ARROW newLines controlStructureBody semi
  | ARROW newLines controlStructureBody
  | ARROW controlStructureBody semi
  | ARROW controlStructureBody ;

whenConditions
   : whenCondition
   | whenConditions COMMA whenCondition 
   | whenConditions newLines COMMA whenCondition
   | whenConditions COMMA newLines whenCondition
   | whenConditions newLines COMMA newLines whenCondition ;

whenCondition
   : expression
  | rangeTest ;

rangeTest
   : IN newLines expression 
   | IN expression ;

jumpExpression
   : RETURN %expect 1
   | RETURN expression %expect 1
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
  : newLines DOT
  | DOT
  | newLines safeNav
  | safeNav ;

safeNav
   : QUEST_NO_WS DOT %prec POSTFIX ;

constModifier
   : constModifier NL
   | CONST ;

simpleIdentifier
   : IDENTIFIER ;

identifier
   : simpleIdentifier 
   | identifier DOT simpleIdentifier 
   | identifier newLines DOT simpleIdentifier ;
