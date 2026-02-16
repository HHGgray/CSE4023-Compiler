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
expression
  : disjunction ;

disjunction
  : conjunction (DISJ conjunction)* ;

conjunction
  : equality (CONJ equality)* ;

equality
  : comparison (equalityOperator comparison)* ;

comparison
  : genericCallLikeComparison (comparisonOperator genericCallLikeComparison)* ;

genericCallLikeComparison
   : infixOperation callSuffix* ;

infixOperation
   : elvisExpression ((inOperator elvisExpression) | (isOperator type))* ;

elvisExpression
   : infixFunctionCall (elvis infixFunctionCall)* ;

elvis
   : QUEST_NO_WS COLON ;

infixFunctionCall
   : rangeExpression (simpleIdentifier rangeExpression)* ;

rangeExpression
   : additiveExpression ((RANGE | RANGE LANGLE) additiveExpression)* ;

additiveExpression
   : multiplicativeExpression (additiveOperator multiplicativeExpression)* ;

multiplicativeExpression
   : prefixUnaryExpression (multiplicativeOperator prefixUnaryExpression)* ;

prefixUnaryExpression
   : unaryPrefix* postfixUnaryExpression ;

unaryPrefix
   : prefixUnaryOperator ;

postfixUnaryExpression
   : primaryExpression postfixUnarySuffix* ;

postfixUnarySuffix
   : postfixUnaryOperator
  | typeArguments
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
   : typeArguments
  | indexingSuffix
  | navigationSuffix ;

indexingSuffix
   : LSQUARE expression (COMMA expression)* COMMA? RSQUARE ;

navigationSuffix
   : memberAccessOperator (simpleIdentifier | parenthesizedExpression | CLASS) ;

callSuffix
   : typeArguments? (valueArguments) ;

typeArguments
   : LANGLE typeProjection (COMMA typeProjection)* COMMA? RANGLE ;

valueArguments
   : LPAREN (valueArgument (COMMA valueArgument)* COMMA?)? RPAREN ;

valueArgument
   : (simpleIdentifier ASSIGNMENT)? MULT? expression ;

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
   : LSQUARE (expression (COMMA expression)* COMMA?)? RSQUARE ;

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
   : QUOTE_OPEN (lineStringContent)* QUOTE_CLOSE ;

multiLineStringLiteral
   : TRIPLE_QUOTE_OPEN (multiLineStringContent)*
    TRIPLE_QUOTE_CLOSE ;

lineStringContent
   : LineStrText
  | LineStrEscapedChar ;

multiLineStringContent
   : MultiLineStrText ;

thisExpression
   : THIS ;

ifExpression
   : IF LPAREN expression RPAREN
    (controlStructureBody | (controlStructureBody? SEMICOLON? ELSE (controlStructureBody | SEMICOLON)) | SEMICOLON) ;

whenSubject
   : LPAREN (VAL variableDeclaration ASSIGNMENT)? expression RPAREN ;

whenExpression
   : WHEN whenSubject? LCURL whenEntry* RCURL ;

whenEntry
   : whenCondition (COMMA whenCondition)* COMMA? ARROW controlStructureBody semi?
  | ELSE ARROW controlStructureBody semi? ;

whenCondition
   : expression
  | rangeTest
  | typeTest ;

rangeTest
   : inOperator expression ;

typeTest
   : isOperator type ;

jumpExpression
   : RETURN expression?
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
  | safeNav
  | COLONCOLON ;

safeNav
   : QUEST_NO_WS DOT ;

Modifiers
modifiers
   : modifier+ ;

parameterModifiers
   : parameterModifier+ ;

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

varianceModifier
   : IN
  | OUT ;

typeParameterModifiers
   : typeParameterModifier+ ;

typeParameterModifier
   : varianceModifier ;

simpleIdentifier
   : Identifier
  | PRIVATE
  | PROTECTED
  | WHERE ;

identifier
   : simpleIdentifier (DOT simpleIdentifier)* ;