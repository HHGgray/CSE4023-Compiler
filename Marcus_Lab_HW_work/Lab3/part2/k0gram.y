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
  : classDeclarationHeader semi_ins classBody
  | classDeclarationHeader ;

classDeclarationHeader
  : classDeclarationName semi_ins primaryConstructor
  | classDeclarationName ;

classDeclarationName
  : CLASS semi_ins simpleIdentifier
  | CLASS simpleIdentifier ;

primaryConstructor
  : classParameters ;

classBody
  : LCURL classMemberDeclarations RCURL 
  | LCURL classMemberDeclarations semis RCURL
  | LCURL RCURL ;

classParameters
  : LPAREN semi_ins classParametersInner semi_ins RPAREN
  | LPAREN semi_ins RPAREN ;

classParametersInner
  : classParameterList semi_ins COMMA
  | classParameterList

classParameterList
  : classParameterList semi_ins COMMA semi_ins classParameter
  | classParameter ;

classParameter
  : valOrVar semi_ins varDeclOrDef
  | semi_ins varDeclOrDef ;

varDeclOrDef
  : variableDeclaration
  | variableDeclaration semi_ins assignmentExpression ;

classMemberDeclarations
  : classMemberDeclarations semis classMemberDeclaration
  | classMemberDeclaration ;

classMemberDeclaration
  : declaration ;

functionValueParameters
  : LPAREN semi_ins functionValueParametersInner semi_ins RPAREN
  | LPAREN semi_ins RPAREN ;

functionValueParametersInner
  : functionValueParamList
  | functionValueParamList semi_ins COMMA ;

functionValueParamList
  : functionValueParameter
  | functionValueParamList COMMA functionValueParameter;

functionValueParameter
  : parameter semi_ins assignmentExpression
  | parameter ;

functionDeclaration
  : functionHeader semi_ins functionBody
  | functionHeader ;

functionHeader
  : functionHeaderNoReturn semi_ins typeSpecifier
  | functionHeaderNoReturn ;

functionHeaderNoReturn
  : FUN semi_ins simpleIdentifier semi_ins functionValueParameters ;

typeSpecifier
  : COLON semi_ins type ;

functionBody
  : block
  | assignmentExpression ;

anyVariableDeclaration
  : variableDeclaration
  | multiVariableDeclaration ;

variableDeclaration
  : semi_ins parameter ;

multiVariableDeclaration
  : LPAREN semi_ins multiVarDecInner semi_ins RPAREN 
  | LPAREN semi_ins RPAREN ;

multiVarDecInner
  : varDecList semi_ins COMMA
  | varDecList ;

varDecList
  : variableDeclaration
  | varDecList COMMA variableDeclaration ;

propertyDeclaration
  : propertyDeclarationNoSemi semi_ins SEMICOLON semi_ins
  | propertyDeclarationNoSemi ;

propertyDeclarationNoSemi
  : valOrVar semi_ins propertyVarDec ;

propertyVarDec
  : anyVariableDeclaration semi_ins assignmentExpression
  | anyVariableDeclaration ;

constPropertyDeclaration
  : constPropertyDecNoSemi semi_ins SEMICOLON semi_ins
  | constPropertyDecNoSemi ;

constPropertyDecNoSemi
  : constModifier VAL semi_ins anyVariableDeclaration semi_ins assignmentExpression ;

assignmentExpression
  : ASSIGNMENT semi_ins expression ;

valOrVar
  : VAL
  | VAR ;

parameter
  : simpleIdentifier semi_ins typeSpecifier ;

type
  : typeRefOrParenType
  | nullableType ;

typeReference
  : userType ;

nullableType
  : typeRefOrParenType semi_ins quests ;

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
  : userType semi_ins DOT semi_ins simpleIdentifier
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
  : LCURL semi_ins statements semi_ins RCURL
  | LCURL semi_ins RCURL ;

loopStatement
  : forStatement
  | whileStatement
  | doWhileStatement ;

forStatement
  : forHeader semi_ins controlStructureBody
  | forHeader semi_ins ;

forHeader
  : FOR semi_ins LPAREN anyVariableDeclaration IN expression RPAREN ;

whileStatement
  : whileHeader semi_ins controlStructureBodyOrSemi ;

whileHeader
  : WHILE semi_ins parenthesizedExpression;

controlStructureBodyOrSemi
  : controlStructureBody
  | SEMICOLON ;

doWhileStatement
  : DO semi_ins controlStructureBody semi_ins whileHeader
  | DO semi_ins whileHeader
  | DO whileHeader ;

assignment
  : directlyAssignableExpression ASSIGNMENT semi_ins expression
  | postfixUnaryExpression assignmentAndOperator semi_ins expression ;

semi
  : SEMICOLON 
  | NL
  | semi NL ;

semis
  : SEMICOLON 
  | NL
  | semi NL
  | semi SEMICOLON ;

semi_ins
  : ';'
  | %empty ;

expression
  : expression semi_ins anyNLOperator semi_ins expression
  | expression oneNLOperator semi_ins expression
  | prefixUnaryExpression ;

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
   : prefixUnaryOperator semi_ins ;

unaryPostfix
   : postfixUnaryOperator
  | callSuffix
  | assignableSuffix ;

directlyAssignableExpression
   : postfixUnaryExpression assignableSuffix
  | simpleIdentifier
  | parenthesizedDirectlyAssignableExpression ;

parenthesizedDirectlyAssignableExpression
  : LPAREN semi_ins directlyAssignableExpression semi_ins RPAREN ;

assignableSuffix
   : indexingSuffix
  | navigationSuffix ;

indexingSuffix
   : LSQUARE semi_ins expressionList RSQUARE
   | LSQUARE semi_ins RSQUARE ;

navigationSuffix
   : memberAccessOperator semi_ins navSuffixSuffix ;

navSuffixSuffix
  : simpleIdentifier
  | parenthesizedExpression
  | CLASS ;

callSuffix
   : valueArguments ;

valueArguments
   : LPAREN semi_ins valueArgumentsInner semi_ins RPAREN 
   | LPAREN semi_ins RPAREN ;

valueArgumentsInner
  : valueArgList semi_ins COMMA
  | valueArgList COMMA
  | valueArgList ;

valueArgList
  : valueArgument
  | valueArgList COMMA valueArgument ;

valueArgument
   : semi_ins valueArgumentInner semi_ins expression
   | semi_ins expression
   | valueArgumentInner semi_ins expression
   | expression ;

valueArgumentInner
  : assignmentVar MULT
  | assignmentVar
  | MULT ;

assignmentVar
  : simpleIdentifier semi_ins ASSIGNMENT semi_ins ;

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
  : LPAREN semi_ins expression semi_ins RPAREN ;

collectionLiteral
   : LSQUARE semi_ins expressionList RSQUARE
   | LSQUARE semi_ins RSQUARE ;

expressionList
  : expressionListNoComma semi_ins COMMA semi_ins
  | expressionListNoComma ;

expressionListNoComma
  : expressionListNoComma semi_ins COMMA semi_ins expression ;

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
   : ifHeader semi_ins ifBody ;

ifHeader
  : IF semi_ins parenthesizedExpression ;

ifBody
   : controlStructureBodyOrSemi
   | elseSetup semi_ins controlStructureBodyOrSemi ; 

elseSetup
  : preElseSetup semi_ins ELSE
  | semi_ins ELSE;

preElseSetup
  : controlStructureBody semi_ins SEMICOLON
  | semi_ins SEMICOLON ;


whenSubject
   : LPAREN semi_ins whenSubjectDec semi_ins expression RPAREN 
   | LPAREN expression RPAREN ;

whenSubjectDec
  : VAL semi_ins variableDeclaration semi_ins ASSIGNMENT ;

whenExpression
   : whenHeader semi_ins whenBody;

whenBody
  : LCURL semi_ins whenEntries semi_ins RCURL
  | LCURL semi_ins RCURL ;

whenHeader
  : WHEN semi_ins whenSubject
  | WHEN ;

whenEntries
   : whenEntries semi_ins whenEntry  
   | whenEntry ;

whenEntry
   : whenConditions semi_ins COMMA semi_ins whenEntryResult
   | ELSE semi_ins whenEntryResult ;

whenEntryResult
  : ARROW semi_ins controlStructureBody semi
  | ARROW semi_ins controlStructureBody ;

whenConditions
   : whenCondition
   | whenConditions semi_ins COMMA semi_ins whenCondition ;

whenCondition
   : expression
  | rangeTest ;

rangeTest
   : IN semi_ins expression 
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
  : semi_ins DOT
  | semi_ins safeNav ;

safeNav
   : QUEST_NO_WS DOT %prec POSTFIX ;

constModifier
   : constModifier NL
   | CONST ;

simpleIdentifier
   : IDENTIFIER ;

identifier
   : simpleIdentifier 
   | identifier semi_ins DOT simpleIdentifier ;
