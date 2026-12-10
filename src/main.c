#include <stdint.h>
#include <stdio.h>
#include "bundle.h"

int main() {
    uint8_t raw[16] = {0xF0,0xDE,0xBC,0x9A,0x78,0x56,0x34,0x12,
                       0x0C,0xAB,0xEF,0x9D,0x78,0x56,0x34,0x12};
    bit_bundle b = bundle_from_bytes(raw);
    printf("%llu\n", (unsigned long long)bundle_template(b));
    printf("%llu\n", (unsigned long long)bundle_slot0(b));
    printf("%llu\n", (unsigned long long)bundle_slot1(b));
    printf("%llu\n", (unsigned long long)bundle_slot2(b));

    return 0;
}
