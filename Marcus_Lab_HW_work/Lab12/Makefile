CFLAGS = -Wall -g -c

k0: utility_helpers.o lex.yy.o lex.o k0gram.tab.o main.o treeprint.o symbol_table.o type.o tac.o machine.o dot_graph.o
	gcc dot_graph.o utility_helpers.o treeprint.o lex.yy.o lex.o k0gram.tab.o symbol_table.o type.o tac.o machine.o main.o -o k0

k0_test: ../munit/munit.o lex.yy.o lex.o tests.o
	gcc -g ../munit/munit.c lex.yy.o lex.o tests.o -o k0_test

k0gram.tab.o: k0gram.tab.c k0gram.tab.h tree_node.h
	gcc ${CFLAGS} k0gram.tab.c -o k0gram.tab.o

k0gram.tab.c: k0gram.y k0gram.tab.h
	bison k0gram.y

k0gram.tab.h: k0gram.y
	bison -d k0gram.y

treeprint.o: treeprint.c
	gcc $(CFLAGS) treeprint.c -o treeprint.o

lex.yy.o: lex.yy.c lex.yy.h k0gram.tab.h
	gcc ${CFLAGS} lex.yy.c -o lex.yy.o

lex.yy.c: k0gram.tab.h k0lex.l lex.yy.h
	flex k0lex.l

lex.o: lex.c lex.h tree_node.h
	gcc ${CFLAGS} lex.c -o lex.o

main.o: main.c
	gcc ${CFLAGS} main.c -o main.o

tests.o: tests.c
	gcc ${CFLAGS} tests.c -o tests.o

utility_helpers.o: utility_helpers.c
	gcc ${CFLAGS} utility_helpers.c -o utility_helpers.o

symbol_table.o: symbol_table.c symtab.h
	gcc ${CFLAGS} symbol_table.c -o symbol_table.o

type.o: type.c type.h
	gcc ${CFLAGS} type.c -o type.o

tac.o: tac.c tac.h
	gcc ${CFLAGS} tac.c -o tac.o

machine.o: machine.c machine.h
	gcc ${CFLAGS} machine.c -o machine.o

dot_graph.o: dot_graph.c
	gcc $(CFLAGS) dot_graph.c -o dot_graph.o

clean:
	rm -f k0gram.tab.* lex.yy.c k0 k0_test *.o *.ic *.s
