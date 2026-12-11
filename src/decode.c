#include "decode.h"
#include "bits.h"

uint64_t slot_opcode(uint64_t slot) {
    return extract(slot, 37, 4);
}

uint64_t slot_qp(uint64_t slot) {
    return extract(slot, 0, 6);
}

uint64_t slot_r1(uint64_t slot) {
    return extract(slot, 6, 7);
}

uint64_t slot_r2(uint64_t slot) {
    return extract(slot, 13, 7);
}

uint64_t slot_r3(uint64_t slot) {
    return extract(slot, 20, 7);
}

uint64_t slot_x2a(uint64_t slot) {
    return extract(slot, 34, 2);
}

uint64_t slot_ve(uint64_t slot) {
    return extract(slot, 33, 1);
}

uint64_t slot_x4(uint64_t slot) {
    return extract(slot, 29, 4);
}

uint64_t slot_x2b(uint64_t slot) {
    return extract(slot, 27, 2);
}
