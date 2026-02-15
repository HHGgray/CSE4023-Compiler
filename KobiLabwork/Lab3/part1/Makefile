ns: lex.yy.o ns.tab.o main.o
	gcc -g lex.yy.o ns.tab.o main.o -o ns

main.o:
	gcc -c -g main.c

lex.yy.o: lex.yy.c ns.tab.h
	gcc -c -g lex.yy.c

ns.tab.o: ns.tab.c ns.tab.h
	gcc -c -g ns.tab.c

lex.yy.c: nnws.l
	flex nnws.l

ns.tab.h: ns.y
	bison -d ns.y

ns.tab.c: ns.y
	bison ns.y
