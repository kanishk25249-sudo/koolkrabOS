#include <stdint.h>
#include <stdio.h>
#include "bundle.h"
#include "bits.h"

static const char* units[32] = {
    "MII", "MII", "MII", "MII", "MLX", "MLX", "???", "???", "MMI", "MMI", "MMI", "MMI", "MFI", "MFI", "MMF", "MMF", "MIB", "MIB", "MBB", "MBB", "???", "???",
    "BBB", "BBB", "MMB", "MMB", "???", "???", "MFB", "MFB", "???", "???"
};

static const uint8_t stops[32] = {
    0, 4, 2, 6, 0, 4, 0, 0, 0, 4, 1, 5, 0, 4, 0, 4,
    0, 4, 0, 4, 0, 0, 0, 4, 0, 4, 0, 0, 0, 4, 0, 0
};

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

static uint64_t load_le64(const uint8_t *p) {
    uint64_t num = (uint64_t)p[0] | (uint64_t)p[1] << 8 | (uint64_t)p[2] << 16 | (uint64_t)p[3] << 24 | (uint64_t)p[4] << 32 | (uint64_t)p[5] << 40 | (uint64_t)p[6] << 48 | (uint64_t)p[7] << 56;
    return num;
}

bit_bundle bundle_from_bytes(const uint8_t *p) {
    bit_bundle b;
    b.lo = load_le64(p);
    b.hi = load_le64(p + 8);
    return b;
}

int bundle_stops(bit_bundle b, int slot_num) {
    uint64_t temp = bundle_template(b);
    int stop_pt = stops[temp];
    return (stop_pt >> slot_num) & 1;
}

void bundle_print(bit_bundle b) {
    printf("slot template : %02llx\n", (unsigned long long)bundle_template(b));
    printf("slot 0 : %011llx\n", (unsigned long long)bundle_slot0(b));
    printf("slot 1 : %011llx\n", (unsigned long long)bundle_slot1(b));
    printf("slot 2 : %011llx\n", (unsigned long long)bundle_slot2(b));
    printf("units  : %s\n", units[bundle_template(b)]);
}

char bundle_bit_req(bit_bundle b, int slot) {
    uint64_t temp = bundle_template(b);
    const char* units_ele = units[temp];
    char ret = units_ele[slot];
    return ret;
}

uint64_t slot_opcode(uint64_t slot) {
    uint64_t k = extract(slot, 37, 4);
    return k;
}
