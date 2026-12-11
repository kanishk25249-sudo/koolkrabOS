#ifndef BITS_H
#define BITS_H
#include <stdint.h>

static inline uint64_t extract(uint64_t x, int st, int amt) {
    x = x >> st;
    uint64_t mask = (1ULL << amt) - 1;
    x = x & mask;
    return x;
}

#endif
