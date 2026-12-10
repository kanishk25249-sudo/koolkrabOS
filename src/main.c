#include <stdint.h>
#include <stdio.h>
#include "bundle.h"

int main() {
    bit_bundle b = {.lo = 0x123456789ABCDEF0, .hi = 0x123456789DEFAB0C};
    printf("%llu\n", (unsigned long long)bundle_template(b));
    printf("%llu\n", (unsigned long long)bundle_slot0(b));
    printf("%llu\n", (unsigned long long)bundle_slot1(b));
    printf("%llu\n", (unsigned long long)bundle_slot2(b));

    return 0;
}
