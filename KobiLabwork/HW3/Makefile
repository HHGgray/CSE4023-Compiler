k0: lex.yy.o lex.o main.o
	gcc -g lex.yy.o lex.o main.o -o k0

k0_test: ../munit/munit.o lex.yy.o lex.o tests.o
	gcc -g ../munit/munit.c lex.yy.o lex.o tests.o -o k0_test

lex.yy.o: lex.yy.c
	gcc -g -c lex.yy.c -o lex.yy.o

lex.yy.c: k0lex.l
	flex k0lex.l

lex.o: lex.c
	gcc -c -g lex.c -o lex.o

main.o: main.c
	gcc -c -g main.c -o main.o

tests.o: tests.c
	gcc -c -g -Wall tests.c -o tests.o

clean:
	rm -f main.o lex.yy.c lex.yy.o lex.o tests.o k0 k0_test
