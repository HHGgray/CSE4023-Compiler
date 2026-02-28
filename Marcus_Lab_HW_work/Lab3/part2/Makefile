lex: lex.o main.o
	gcc -g lex.o main.o -o lex

lex.o: lex.yy.c
	gcc -g -c lex.yy.c -o lex.o

lex.yy.c: k0lex.l
	flex k0lex.l

main.o: main.c
	gcc -c -g main.c -o main.o

clean:
	rm -f main.o lex.yy.c lex.o lex
