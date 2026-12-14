#include "cpu.h"
#include <string.h>
#include <assert.h>

void cpu_init(cpu_regs_state *c) {
    memset(c, 0, sizeof(*c));
}

uint64_t cpu_read_gr(const cpu_regs_state *c, int r) {
    assert(r >= 0 && r < 128);
    return c->gr[r];
}

int cpu_write_gr(cpu_regs_state *c, int r, uint64_t v) {
    assert(r >= 0 && r < 128);
    if (r == 0) {
        return -1;
    }
    c->gr[r] = v;
    return 0;
}
