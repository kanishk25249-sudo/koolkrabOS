CC = gcc
CFLAGS = -std=c11 -O2 -g -Wall -Wextra -Werror -fsanitize=address,undefined

main: src/main.c src/bundle.c src/bundle.h
	$(CC) $(CFLAGS) src/main.c src/bundle.c -o main
