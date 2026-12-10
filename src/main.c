#include <stdint.h>
#include <stdio.h>

uint64_t extract(uint64_t x, int st, int amt) {
    x = x >> st;
    uint64_t mask = (1ULL << amt) - 1;
    x = x & mask;
    return x;
}

int main() {
    printf("hello !\n");
    printf("%lu\n", extract(0b11011010, 3, 3));
    printf("%lu\n", extract(0b10110110, 2, 4));
    return 0;
}
