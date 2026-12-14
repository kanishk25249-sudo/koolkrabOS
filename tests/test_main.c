#include <stdio.h>
#include <stdint.h>
#include "../src/bundle.h"
#include "../src/decode.h"
#include <assert.h>
#include "../src/cpu.h"
#include "../src/exec.h"

// 1. All zeros: template 0 (MII), no stops, all slots 0
uint8_t t1[16] = {0};

// 2. All ones: template 0x1F (reserved), every slot 0x1FFFFFFFFFF
uint8_t t2[16] = {0xFF,0xFF,0xFF,0xFF,0xFF,0xFF,0xFF,0xFF,
                  0xFF,0xFF,0xFF,0xFF,0xFF,0xFF,0xFF,0xFF};

// 3. Template 0x10 (MIB), each slot has only its lowest bit set
uint8_t t3[16] = {0x30,0x00,0x00,0x00,0x00,0x40,0x00,0x00,
                  0x00,0x00,0x80,0x00,0x00,0x00,0x00,0x00};

// 4. Slot 1 straddle test: only bundle bits 63 and 64 are set
uint8_t t4[16] = {0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x80,
                  0x01,0x00,0x00,0x00,0x00,0x00,0x00,0x00};

// 5. Template 0x0B (MMI), stops after slots 0 and 2
uint8_t t5[16] = {0x0B,0x00,0x00,0x00,0x00,0x00,0x00,0x00,
                  0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00};

static void show(const uint8_t *raw) {
    bit_bundle b = bundle_from_bytes(raw);
    bundle_print(b);
    printf("stops  : %d %d %d\n\n",
           bundle_stops(b, 0),
           bundle_stops(b, 1),
           bundle_stops(b, 2));
}

int main(void) {
    uint8_t raw[16] = {0xF0,0xDE,0xBC,0x9A,0x78,0x56,0x34,0x12,
                       0x0C,0xAB,0xEF,0x9D,0x78,0x56,0x34,0x12};
    bit_bundle b = bundle_from_bytes(raw);
    bundle_print(b);
    bit_bundle t = { .lo = 3, .hi = 0 };
    printf("%d %d %d\n", bundle_stops(t, 0), bundle_stops(t, 1), bundle_stops(t, 2));

    show(t1);
    show(t2);
    show(t3);
    show(t4);
    show(t5);

    printf("%llu\n", (unsigned long long)slot_opcode(1ULL << 37));  // expect 1
    printf("%llu\n", (unsigned long long)slot_opcode(1ULL << 40));  // expect 8
    printf("%llu\n", (unsigned long long)slot_opcode(1ULL << 36));  // expect 0

    printf("%c %c %c\n", bundle_bit_req(b, 0), bundle_bit_req(b, 1), bundle_bit_req(b, 2));

    printf("%llu\n", (unsigned long long)slot_qp(0x3F));
    printf("%llu\n", (unsigned long long)slot_qp(0x40));

    uint64_t o = 0x406081;
    printf("%llu\n", (unsigned long long)slot_qp(o));
    printf("%llu\n", (unsigned long long)slot_r1(o));
    printf("%llu\n", (unsigned long long)slot_r2(o));
    printf("%llu\n", (unsigned long long)slot_r3(o));

    o = 0x18000000ULL;

    printf("%llu\n", (unsigned long long)slot_x2a(o));
    printf("%llu\n", (unsigned long long)slot_ve(o));
    printf("%llu\n", (unsigned long long)slot_x4(o));
    printf("%llu\n", (unsigned long long)slot_x2b(o));

    assert(is_add(0x10000406081ULL) == 1);              // a real add
    assert(is_add(0x10000406081ULL | (1ULL << 29)) == 0); // x4 = 1, so not add
    assert(is_add(0x406081ULL) == 0);                   // opcode 0, not add

    cpu_regs_state c;
    cpu_init(&c);
    assert(cpu_write_gr(&c, 5, 42) == 0);
    assert(cpu_read_gr(&c, 5) == 42);
    assert(cpu_write_gr(&c, 0, 99) == -1);
    assert(cpu_read_gr(&c, 0) == 0);

    cpu_init(&c);
    cpu_write_gr(&c, 2, 10);
    cpu_write_gr(&c, 3, 20);
    uint64_t s = (8ULL << 37) | (1ULL << 6) | (2ULL << 13) | (3ULL << 20);
    int rc = exec_add(&c, s);
    assert(rc == 0);
    assert(cpu_read_gr(&c, 1) == 30);
    printf("exec_add ok\n");

    return 0;
}
