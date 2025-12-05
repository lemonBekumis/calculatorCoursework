#Reference for Makefile
#https://www.gnu.org/software/automake/manual/html_node/Standard-Configuration-Variables.html
#https://www.cs.colby.edu/maxwell/courses/tutorials/maketutor/

#Using makefile since I use homebrew to download C unit testing and the command can be quite long in terminal

CC = gcc
CFLAGS = -I./src -I/opt/homebrew/include
LDFLAGS = -L/opt/homebrew/lib -lcunit

all: main test

main:
	$(CC) $(CFLAGS) main.c calculator.c -o main

test:
	$(CC) $(CFLAGS) test.c calculator.c $(LDFLAGS) -o test

clean:
	rm -f main test
