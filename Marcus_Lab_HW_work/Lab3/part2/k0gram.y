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
    
%}
%%

kotlinFile
  : shebangLine? fileAnnotation kotlinFile? packageHeader? EOF?
  | fileAnnotation
  ;

script
  : shebangLine? fileAnnotation kotlinFile? packageHeader? statement semi kotlinFile EOF?
  | fileAnnotation
  | statement semi
  ;

shebangLine
  : ShebangLine
  ;

fileAnnotation
  : FILE_KEYWORD COLON
  ;

packageHeader
  : PACKAGE? identifier? semi?
  ;

declaration
  : classDeclaration
  | functionDeclaration
  | propertyDeclaration
  ;

classDeclaration
  : modifiers? CLASS simpleIdentifier typeParameters? primaryConstructor? typeConstraints? classBody? 
  | modifiers? CLASS simpleIdentifier typeParameters? primaryConstructor? typeConstraints? enumClassBody?
  | modifiers? FUN? simpleIdentifier typeParameters? primaryConstructor? typeConstraints? classBody? 
  | modifiers? FUN? simpleIdentifier typeParameters? primaryConstructor? typeConstraints? classBody?
  ;

primaryConstructor
  : modifiers? 'constructor'? classParameters
  ;

classBody
  : LCURL classMemberDeclarations RCURL
  ;

classParameters
  : LPAREN? classParameter? COMMA? classParameters? COMMA? RPAREN?
  | classParameter?
  ;

classParameter
  : modifiers? VAL? simpleIdentifier COLON type ASSIGNMENT? expression? | modifiers? VAR? simpleIdentifier COLON type ASSIGNMENT? expression?
  ;

typeParameters
  : LANGLE? typeParameter COMMA? typeParameters? COMMA? RANGLE?
  | typeParameter COMMA?
  ;

typeParameter
  : typeParameterModifiers? simpleIdentifier COLON? type?
  ;

typeConstraints
  : 'where'? typeConstraint? COMMA typeConstraints
  ;

typeConstraint
  : simpleIdentifier COLON type
  ;

classMemberDeclarations
  : classMemberDeclaration semis? | classMemberDeclaration semis? classMemberDeclarations
  ;

classMemberDeclaration
  : declaration
  | secondaryConstructor
  ;

functionValueParameters
  : LPAREN? functionValueParameter COMMA? functionValueParameters? COMMA? RPAREN?
  | functionValueParameter
  ;

functionValueParameter
  : parameterModifiers? parameter ASSIGNMENT? expression?
  ;

functionDeclaration
  : modifiers? FUN typeParameters?
    receiverType? DOT?
    simpleIdentifier functionValueParameters
    COLON? type? typeConstraints?
    functionBody?
  ;

functionBody
  : block
  | ASSIGNMENT expression
  ;

variableDeclaration
  : simpleIdentifier COLON type?
  ;

multiVariableDeclaration
  : LPAREN? variableDeclaration COMMA? multiVariableDeclaration? COMMA? RPAREN?
  | variableDeclaration
  ;

propertyDeclaration
  : modifiers? VAL typeParameters? receiverType? DOT? multiVariableDeclaration typeConstraints? ASSIGNMENT? expression? SEMICOLON?
  | modifiers? VAL typeParameters? receiverType? DOT? variableDeclaration typeConstraints? ASSIGNMENT? expression? SEMICOLON?
  | modifiers? VAR typeParameters? receiverType? DOT? multiVariableDeclaration typeConstraints? ASSIGNMENT? expression? SEMICOLON?
  | modifiers? VAR typeParameters? receiverType? DOT? variableDeclaration typeConstraints? ASSIGNMENT? expression? SEMICOLON?
  ;

parametersWithOptionalType
  : LPAREN?
    functionValueParameterWithOptionalType? COMMA? parametersWithOptionalType? COMMA? RPAREN?
  | functionValueParameterWithOptionalType
  ;

functionValueParameterWithOptionalType
  : parameterModifiers? parameterWithOptionalType ASSIGNMENT? expression?
  ;

parameterWithOptionalType
  : simpleIdentifier COLON? type?
  ;

parameter
  : simpleIdentifier COLON type
  ;

enumClassBody
  : LCURL enumEntries? SEMICOLON? classMemberDeclarations? RCURL
  ;

enumEntries
  : enumEntry COMMA enumEntries COMMA? | enumEntry COMMA?
  ;

enumEntry
  : modifiers? simpleIdentifier valueArguments? classBody?
  ;

type
  : typeModifiers? functionType | typeModifiers? parenthesizedType | typeModifiers? nullableType 
  | typeModifiers? typeReference
  ;

typeReference
  : userType
  ;

nullableType
  : typeReference quest+ | parenthesizedType quest+
  ;

quest
  : QUEST_NO_WS
  | QUEST_WS
  ;

simpleUserType
  : simpleIdentifier typeArguments?
  ;

typeProjection
  : typeProjectionModifiers? type
  | MULT
  ;

typeProjectionModifiers
  : typeProjectionModifier+
  ;

typeProjectionModifier
  : varianceModifier
  ;

functionType
  : receiverType? DOT? functionTypeParameters ARROW type
  ;

functionTypeParameters
  : LPAREN? type COMMA? parameter? functionTypeParameters? COMMA? RPAREN?
  | LPAREN? type COMMA? type? functionTypeParameters? COMMA? RPAREN?
  | LPAREN? parameter COMMA? parameter? functionTypeParameters? COMMA? RPAREN?
  | LPAREN? parameter COMMA? type? functionTypeParameters? COMMA? RPAREN?
  | parameter
  | type
  ;

parenthesizedType
  : LPAREN type RPAREN
  ;

receiverType
  : typeModifiers? parenthesizedType | typeModifiers? nullableType | typeModifiers? typeReference
  ;

parenthesizedUserType
  : LPAREN userType RPAREN | LPAREN parenthesizedUserType RPAREN
  ;

statements
  : statement? semis? statement? semis? | statement? semis? statements? semis?
  ;

statement
  : declaration | assignment | loopStatement | expression
  ;

controlStructureBody
  : block
  | statement
  ;

block
  : LCURL statements RCURL
  ;

loopStatement
  : forStatement
  | whileStatement
  | doWhileStatement
  ;

forStatement
  : FOR
    LPAREN variableDeclaration IN expression RPAREN | FOR LPAREN multiVariableDeclaration IN expression RPAREN
    controlStructureBody?
  ;

whileStatement
  : WHILE LPAREN expression RPAREN controlStructureBody | WHILE LPAREN expression RPAREN SEMICOLON
  ;

doWhileStatement
  : DO controlStructureBody? WHILE LPAREN expression RPAREN
  ;

assignment
  : directlyAssignableExpression ASSIGNMENT expression | assignableExpression expression
  ;

semi
  : SEMICOLON
  ;

semis
  : SEMICOLON
  ;