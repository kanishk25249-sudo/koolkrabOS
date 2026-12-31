#include "run.h"
#include "bundle.h"
#include "dispatch.h"

int cpu_fetch(cpu_regs_state *c, bit_bundle *out) {
    uint64_t box = c->mem->box;

    if (box < 16 || c->ip > box - 16) {
        return -1;
    }

    *out = bundle_from_bytes(c->mem->data + c->ip);
    return 0;
}

int cpu_run_but_once(cpu_regs_state *c) {
    bit_bundle b;
    if (cpu_fetch(c, &b) != 0 || bundle_bit_req(b, 0) == '?') {
        return -1;
    }

    for (int s = 0; s < 3; s++) {
        uint64_t slot = bundle_slot0(b);
        if (s == 1) {
            slot = bundle_slot1(b);
        }
        if (s == 2) {
            slot = bundle_slot2(b);
        }

        char unit = bundle_bit_req(b, s);
        int r = -1;
        if (unit == 'M') {
            r = run_m(c, slot);
        }
        if (unit == 'I') {
            r = run_i(c, slot);
        }
        if (unit == 'F') {
            r = run_f(c, slot);
        }
        if (unit == 'B') {
            r = run_b(c, slot);
        }
        if (unit == 'L') {
            r = run_x(c, slot, bundle_slot2(b));
            s = 2;
        }

        if (r == 2) {
            return 0;
        }
        if (r != 0) {
            return r;
        }
    }

    c->ip += 16;
    return 0;
}

int cpu_run(cpu_regs_state *c, uint64_t max_bundles) {
    int r;
    for (uint64_t n = 0; n < max_bundles; n++) {
        r = cpu_run_but_once(c);
        if (r != 0) {
            return r;
        }
    }
    return 0;
}
