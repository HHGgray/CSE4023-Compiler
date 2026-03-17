CFLAGS = -Wall -g -c

k0: lex.yy.o lex.o k0gram.tab.o main.o treeprint.o dot_graph.o
	gcc dot_graph.o treeprint.o lex.yy.o lex.o k0gram.tab.o main.o -o k0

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

dot_graph.o: dot_graph.c
	gcc $(CFLAGS) dot_graph.c -o dot_graph.o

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

clean:
	rm -f main.o lex.yy.c lex.yy.o lex.o tests.o k0gram.tab.o k0gram.tab.h k0gram.tab.c k0 k0_test treeprint.o dot_graph.o
