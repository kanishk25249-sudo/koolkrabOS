#ifndef DECODE_H
#define DECODE_H
#include <stdint.h>

uint64_t slot_opcode(uint64_t slot);
uint64_t slot_qp(uint64_t slot);
uint64_t slot_r1(uint64_t slot);
uint64_t slot_r2(uint64_t slot);
uint64_t slot_r3(uint64_t slot);

uint64_t slot_x2a(uint64_t slot);
uint64_t slot_ve(uint64_t slot);
uint64_t slot_x4(uint64_t slot);
uint64_t slot_x2b(uint64_t slot);

int is_add(uint64_t slot);

#endif
