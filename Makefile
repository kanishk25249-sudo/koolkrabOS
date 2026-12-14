.PHONY: test

CC = gcc
CFLAGS = -std=c11 -O2 -g -Wall -Wextra -Werror -fsanitize=address,undefined

main: src/main.c src/bundle.c src/decode.c src/bundle.h src/decode.h src/bits.h src/cpu.h src/cpu.c src/exec.c src/exec.h
	$(CC) $(CFLAGS) src/main.c src/bundle.c src/decode.c src/cpu.c src/exec.c -o main

test: tests/test_main.c src/bundle.c src/decode.c src/bundle.h src/decode.h src/bits.h src/cpu.h src/cpu.c src/exec.c src/exec.h
	$(CC) $(CFLAGS) tests/test_main.c src/bundle.c src/decode.c src/cpu.c src/exec.c -o test_main
	./test_main
