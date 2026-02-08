CC = gcc
CFLAGS = -g -Wall

OBJ = main.o lex.yy.o
TARGET = hw2

all: $(TARGET)

$(TARGET): $(OBJ)
	$(CC) $(OBJ) -o $(TARGET)

main.o: main.c k0gram.tab.h
	$(CC) $(CFLAGS) -c main.c

a.out: lex.yy.c k0gram.tab.h
	$(CC) $(CFLAGS) -c lex.yy.c

clean:
	rm -f $(OBJ) $(TARGET)