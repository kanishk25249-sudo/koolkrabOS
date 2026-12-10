#ifndef BUNDLE_H
#define BUNDLE_H
#include <stdint.h>

typedef struct {
    uint64_t lo;
    uint64_t hi;
} bit_bundle;

uint64_t bundle_template(bit_bundle b);
uint64_t bundle_slot0(bit_bundle b);
uint64_t bundle_slot1(bit_bundle b);
uint64_t bundle_slot2(bit_bundle b);

#endif
