CC=gcc
CFLAGS= -c -Wall

all: prog

prog: matrixManipulation.o
	$(CC) matrixManipulation.o -o prog

matrixManipulation.o: matrixManipulation.c
	$(CC) $(CFLAGS) matrixManipulation.c

clean:
	rm -rf *.o prog
