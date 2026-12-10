CC = gcc
CFLAGS = -std=c11 -O2 -g -Wall -Wextra -Werror -fsanitize=address,undefined

main: src/main.c
	$(CC) $(CFLAGS) src/main.c -o main
