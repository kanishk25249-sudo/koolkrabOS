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
