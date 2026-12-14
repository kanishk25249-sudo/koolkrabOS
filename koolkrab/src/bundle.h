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

bit_bundle bundle_from_bytes(const uint8_t *p);
int bundle_stops(bit_bundle b, int slot);

uint64_t slot_opcode(uint64_t slot);

char bundle_bit_req(bit_bundle b, int slot);

void bundle_print(bit_bundle b);

#endif
