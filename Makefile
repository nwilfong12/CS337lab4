CC = gcc
CFLAGS = -Wall -Wextra -std=c99

all: sort

sort: tester.o sort.o
	$(CC) $(CFLAGS) -o sort tester.o sort.o

tester.o: tester.c
	$(CC) $(CFLAGS) -c tester.c -o tester.o

sort.o: hi.c
	$(CC) $(CFLAGS) -c hi.c -o sort.o

clean:
	rm -f sort *.o