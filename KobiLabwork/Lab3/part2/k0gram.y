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
%token ADD
%token SUB
%token INCR
%token DECR
%token DIV
%token MULT
%token MOD
%token CONJ
%token DISJ
%token EXCL_NO_WS
%token COLON
%token SEMICOLON
%token ASSIGNMENT
%token ADD_ASSIGNMENT
%token SUB_ASSIGNMENT
%token MULT_ASSIGNMENT
%token DIV_ASSIGNMENT
%token MOD_ASSIGNMENT
%token LANGLE
%token RANGLE
%token LE
%token GE
%token DOT
%token COMMA
%token LPAREN
%token RPAREN
%token LSQUARE
%token RSQUARE
%token LCURL
%token RCURL
%token EXCL_EQ
%token EXCL_EQEQ
%token EQEQ
%token EQEQEQ
%token RANGE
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
%{
    // C code
%}
%%

kotlinFile
  : shebangLine? fileAnnotation kotlinFile? packageHeader? EOF?
  | fileAnnotation ;

script
  : shebangLine? fileAnnotation kotlinFile? packageHeader? statement semi kotlinFile EOF?
  | fileAnnotation
  | statement semi ;

shebangLine
  : ShebangLine ;

fileAnnotation
  : FILE_KEYWORD COLON ;

packageHeader
  : PACKAGE? identifier? semi\? ;

declaration
  : classDeclaration
  | functionDeclaration
  | propertyDeclaration ;

classDeclaration
  : modifiersOrEmpty CLASS simpleIdentifier typeParameters? primaryConstructor? typeConstraints? classBodyOrEmpty 
  | modifiersOrEmpty CLASS simpleIdentifier typeParameters? primaryConstructor? typeConstraints? enumclassBodyOrEmpty
  | modifiersOrEmpty FUN? simpleIdentifier typeParameters? primaryConstructor? typeConstraints? classBodyOrEmpty 
  | modifiersOrEmpty FUN? simpleIdentifier typeParameters? primaryConstructor? typeConstraints? classBodyOrEmpty
  ;

primaryConstructor
  : modifiersOrEmpty classParameters ;

classBodyOrEmpty
  : classBody
  | ;

classBody
  : LCURL classMemberDeclarations RCURL ;

classParameters
  : LPAREN? classParameter? commaOrEmpty classParameters? commaOrEmpty RPAREN?
  | classParameter\? ;

classParameter
  : modifiersOrEmpty VAL? simpleIdentifier COLON type ASSIGNMENT? expression? | modifiersOrEmpty VAR? simpleIdentifier COLON type ASSIGNMENT? expression\? ;

typeParameters
  : LANGLE typeParamList commaOrEmpty RANGLE ;

langleOrEmpty
  : LANGLE
  | ;

typeParamList
  : typeParameter
  | typeParamList COMMA typeParameter

typeParameter
  : simpleIdentifier COLON? type? ;

typeConstraints
  : WHERE? typeConstraint? COMMA typeConstraints ;

typeConstraint
  : simpleIdentifier COLON type ;

classMemberDeclarations
  : classMemberDeclaration semisOrEmpty | classMemberDeclaration semisOrEmpty classMemberDeclarations ;

classMemberDeclaration
  : declaration ;

functionValueParameters
  : LPAREN? functionValueParameter commaOrEmpty functionValueParameters? commaOrEmpty RPAREN?
  | functionValueParameter ;

functionValueParameter
  : parameter ASSIGNMENT? expression\? ;

functionDeclaration
  : modifiersOrEmpty FUN typeParameters?
    receiverType? DOT?
    simpleIdentifier functionValueParameters
    COLON? type? typeConstraints?
    functionBody\? ;

functionBody
  : block
  | ASSIGNMENT expression ;

variableDeclaration
  : simpleIdentifier COLON type\? ;

multiVariableDeclaration
  : LPAREN? variableDeclaration commaOrEmpty multiVariableDeclaration? commaOrEmpty RPAREN?
  | variableDeclaration ;

propertyDeclaration
  : modifiersOrEmpty VAL typeParameters? receiverType? DOT? multiVariableDeclaration typeConstraints? ASSIGNMENT? expression? semiOrEmpty
  | modifiersOrEmpty VAL typeParameters? receiverType? DOT? variableDeclaration typeConstraints? ASSIGNMENT? expression? semiOrEmpty
  | modifiersOrEmpty VAR typeParameters? receiverType? DOT? multiVariableDeclaration typeConstraints? ASSIGNMENT? expression? semiOrEmpty
  | modifiersOrEmpty VAR typeParameters? receiverType? DOT? variableDeclaration typeConstraints? ASSIGNMENT? expression? semiOrEmpty
  ;

parameter
  : simpleIdentifier COLON type ;

enumClassBody
  : LCURL enumEntriesOrEmpty semiOrEmpty classMemberDeclarations? RCURL ;

enumEntriesOrEmpty
  : enumEntries
  | ;

enumEntries
  : enumEntry commaEnumEntriesOrEmpty commaOrEmpty
  ;

commaEnumEntriesOrEmpty
  : commaEnumEntries
  | ;

commaEnumEntries
  : COMMA enumEntry
  | commaEnumEntries COMMA enumEntry ;

enumEntry
  : modifiersOrEmpty simpleIdentifier valueArgumentsOrEmpty classBodyOrEmpty
  ;

type
  : functionType | parenthesizedType | nullableType 
  | typeReference ;

typeReference
  : userType ;

nullableType
  : typeRefOrParenType quests
  ;

typeRefOrParenType
  : typeReference | parenthesizedType

quests
  : quest
  | quests quest ;

quest
  : QUEST_NO_WS
  | QUEST_WS ;

simpleUserType
  : simpleIdentifier
  ;

functionType
  : receiverTypeDotOrEmpty functionTypeParameters ARROW type ;

receiverTypeDotOrEmpty
  : receiverType DOT
  : ;

functionTypeParameters
  : LPAREN paramOrTypeOrEmpty paramOrTypeListOrEmpty commaOrEmpty RPAREN ;

paramOrTypeListOrEmpty
  : paramOrTypeList
  | ;

paramOrTypeList
  : paramOrType
  | paramTypeList COMMA paramOrType ;

paramOrTypeOrEmpty
  : paramOrType
  | ;

paramOrType
  : parameter
  | type ;

parenthesizedType
  : LPAREN type RPAREN ;

receiverType
  : parenthesizedType | nullableType | typeReference ;

parenthesizedUserType
  : LPAREN userType RPAREN | LPAREN parenthesizedUserType RPAREN ;

statements
  : semisOrEmpty
  | statement semiStatementsOrEmpty semisOrEmpty ;

semiStatementsOrEmpty
  : semiStatements
  | ;

semiStatements
  : semis statement
  | semiStatements semis statement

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
  : FOR
    LPAREN variableDeclaration IN expression RPAREN | FOR LPAREN multiVariableDeclaration IN expression RPAREN
    controlStructureBodyOrEmpty ;

whileStatement
  : WHILE LPAREN expression RPAREN controlStructureBody | WHILE LPAREN expression RPAREN SEMICOLON ;

doWhileStatement
  : DO controlStructureBody? WHILE LPAREN expression RPAREN ;

assignment
  : directlyAssignableExpression ASSIGNMENT expression | assignableExpression expression ;

semiOrEmpty
  : semi
  | ;

semi
  : SEMICOLON ;

semisOrEmpty
  : semis
  | ;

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
   : LSQUARE expression commaExpressionsOrEmpty commaOrEmpty RSQUARE ;

navigationSuffix
   : memberAccessOperator navSuffixSuffix ;

navSuffixSuffix
  : simpleIdentifier
  | parenthesizedExpression
  | CLASS ;

callSuffix
   : valueArguments ;

valueArgumentsOrEmpty
  : valueArguments
  | ;

valueArguments
   : LPAREN valueArgListOrEmpty RPAREN ;

valueArgListOrEmpty
  : valueArgument commaValueArgsOrempty commaOrEmpty
  | ;

commaValueArgsOrEmpty
  : commaValueArgs
  | ;

commaValueArgs
  : COMMA valueArgument
  | commaValueArgs COMMA valueArgument ;

valueArgument
   : identAssignOrEmpty nultOrEmpty expression ;

multOrEmpty
  : MULT
  | ;

identAssignOrEmpty
  : simpleIdentifier ASSIGNMENT
  | ;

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
   : LSQUARE collectionLiteralContentOrEmpty RSQUARE ;

collectionLiteralContentOrEmpty
   : expression commaExpressionsOrEmpty commaOrEmpty
   | ;

commaExpressionsOrEmpty
  : commaExpressions
  | ;

commaExpressions
  : COMMA expression
  | commaExpressions COMMA expression ;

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
   : QUOTE_OPEN lineStringContentsOrEmpty QUOTE_CLOSE ;

lineStringContentsOrEmpty
  : lineStringContents
  | ;

lineStringContents
   : lineStringContent
   | lineStringContents lineStringContent ;

multiLineStringLiteral
   : TRIPLE_QUOTE_OPEN multilineStringContentsOrEmpty TRIPLE_QUOTE_CLOSE ;

multilineStringContentsOrEmpty
  : multilineStringContents
  | ;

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
   | controlStructureBodyOrEmpty elseBody ;

controlStructureBodyOrEmpty
  : controlStructureBody
  | ;

elseBody
   : semiOrEmpty ELSE ifBlock ;

ifBlock
   : controlStructureBody
   | SEMICOLON ;

whenSubjectOrEmpty
   : LPAREN whenDeclarationOrEmpty expression RPAREN 
   | ;

whenDeclarationOrEmpty
   : VAL variableDeclaration ASSIGNMENT
   | ;

whenExpression
   : WHEN whenSubjectOrEmpty LCURL whenEntriesOrEmpty RCURL ;

whenEntriesOrEmpty
  : whenEntries
  | ;

whenEntries
   : whenEntry
   | whenEntries whenEntry ;

whenEntry
   : whenConditions commaOrEmpty ARROW controlStructureBody semiOrEmpty
   | ELSE ARROW controlStructureBody semiOrEmpty;

whenConditions
   : whenCondition
   | whenConditions COMMA whenCondition ;

commaOrEmpty
  : COMMA
  | ;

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
   : INCR
  | DECR
  | SUB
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

modifiersOrEmpty
  : modifiers
  | ;

modifiers
   : modifier | modifiers modifier ;

modifier
   : classModifier
  | visibilityModifier ;

classModifier
   : ENUM ;

visibilityModifier
   : PUBLIC
  | PRIVATE
  | INTERNAL
  | PROTECTED ;

simpleIdentifier
   : Identifier
  | PRIVATE
  | PROTECTED
  | WHERE ;

identifier
   : simpleIdentifier | identifier DOT simpleIdentifier ;
