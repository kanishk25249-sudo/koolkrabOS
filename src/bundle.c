#include <stdint.h>
#include "bundle.h"

static uint64_t extract(uint64_t x, int st, int amt) {
    x = x >> st;
    uint64_t mask = (1ULL << amt) - 1;
    x = x & mask;
    return x;
}

uint64_t bundle_template(bit_bundle b) {
    uint64_t template = extract(b.lo, 0, 5);
    return template;
}

uint64_t bundle_slot0(bit_bundle b) {
    uint64_t slot0 = extract(b.lo, 5, 41);
    return slot0;
}

uint64_t bundle_slot1(bit_bundle b) {
    uint64_t slot1_bef_bits = extract(b.lo, 46, 18);
    uint64_t slot2_aft_bits = extract(b.hi, 0, 23);
    uint64_t fin = slot1_bef_bits | (slot2_aft_bits << 18);
    return fin;
}

uint64_t bundle_slot2(bit_bundle b){
    uint64_t slot2 = extract(b.hi, 23 , 41);
    return slot2;
}
