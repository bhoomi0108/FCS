CC = gcc
CFLAGS = -Wall -Wextra

all: hello

hello: hello.c
	$(CC) $(CFLAGS) hello.c -o hello

run: hello
	./hello

clean:
	rm -f hello
