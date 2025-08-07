CC = gcc
CFLAGS = -Wall -Wextra -std=c11

all: main

main: main.o fila.o
	$(CC) $(CFLAGS) -o main main.o fila.o

main.o: main.c fila.h
	$(CC) $(CFLAGS) -c main.c

fila.o: fila.c fila.h
	$(CC) $(CFLAGS) -c fila.c

clean:
	rm -f *.o main

