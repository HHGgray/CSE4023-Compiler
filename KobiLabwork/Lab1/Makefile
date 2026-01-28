lex: lex.o main.o
	gcc lex.o main.o -o lex

lex.o: lex.yy.c
	gcc -c lex.yy.c -o lex.o

lex.yy.c: kotlex.l
	flex kotlex.l

main.o: main.c
	gcc -c main.c -o main.o

clean:
	rm -f main.o lex.yy.c lex.o lex