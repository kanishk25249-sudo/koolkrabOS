#include "cpu.h"
#include <string.h>
#include <assert.h>

void cpu_init(cpu_regs_state *c) {
    memset(c, 0, sizeof(*c));
    c->pr = 1;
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

int cpu_read_pr( const cpu_regs_state *c, int p) {
    assert(p >= 0 && p < 64);
    uint64_t bit = extract(c->pr, p, 1);
    return bit;
}

void cpu_write_pr(cpu_regs_state *c, int n, int value) {
    assert(n >= 0 && n < 64);
    if (n == 0) {
        return;
    }
    if (value == 1) {
        c->pr |= (1ULL << n);
    }
    else {
        c->pr  &= ~(1ULL << n);
    }
}

int cpu_read_nat(const cpu_regs_state *c, int r) {
    assert(r >= 0 && r < 128);
    uint64_t arr_slot = r / 64;
    uint64_t rem;
    if (arr_slot == 0) {
        rem = r;
    }
    else {
        rem = r - 64;
    }
    uint64_t bit = extract(c->nat[arr_slot], rem, 1);
    return bit;
}

void cpu_write_nat(cpu_regs_state *c, int r, int value) {
    assert(r >= 0 && r < 128);
    uint64_t arr_slot = r / 64;
    uint64_t rem;
    if (arr_slot == 0) {
        rem = r;
    }
    else {
        rem = r - 64;
    }
    if (value == 1) {
        c->nat[arr_slot] |= (1ULL << rem);
    }
    else {
        c->nat[arr_slot] &= ~(1ULL << rem);
    }
}

void cpu_write_br(cpu_regs_state *c, int b, uint64_t v) {
    assert(b >= 0 && b < 8);
    c->br[b] = v;
}

uint64_t cpu_read_br(const cpu_regs_state *c, int b) {
    assert(b >= 0 && b < 8);
    return c->br[b];
}

uint64_t cpu_read_ar(const cpu_regs_state *c, int a) {
    assert(a >= 0 && a < 128);
    return c->ar[a];
}

void cpu_write_ar(cpu_regs_state *c, int a, uint64_t v) {
    assert(a >= 0 && a < 128);
    c->ar[a] = v;
}

void alat_write(cpu_regs_state *c, int reg, uint64_t addr, int size) {
    for (int i = 0; i < 32; i++) {
        if (c->alat[i].valid == 1 && c->alat[i].reg == reg) {
            c->alat[i].valid = 0;
        }
    }

    int place = 0;
    for (int i = 0; i < 32; i++) {
        if (c->alat[i].valid == 0) {
            place = i;
            break;
        }
    }

    c->alat[place].valid = 1;
    c->alat[place].reg = reg;
    c->alat[place].addr = addr;
    c->alat[place].size = size;
}

void alat_rem_overlap_if_overwriting(cpu_regs_state *c, uint64_t addr, int size) {
    for (int i = 0; i < 32; i++) {
        if (c->alat[i].valid == 0) {
            continue;
        }
        if (addr < c->alat[i].addr + c->alat[i].size && c->alat[i].addr < addr + size) {
            c->alat[i].valid = 0;
        }
    }
}

int alat_find(cpu_regs_state *c, int reg, uint64_t addr, int size) {
    for (int i = 0; i < 32; i++) {
        if (c->alat[i].addr == addr && c->alat[i].size == size && c->alat[i].reg == reg && c->alat[i].valid == 1) {
            return i;
        }
    }

    return -1;
}

void alat_remove_reg(cpu_regs_state *c, int reg) {
    for (int i = 0; i < 32; i++) {
        if (c->alat[i].reg == reg) {
            c->alat[i].valid = 0;
        }
    }
}

int alat_find_reg(cpu_regs_state *c, int reg) {
    for (int i = 0; i < 32; i++) {
        if (c->alat[i].valid == 1) {
            if (c->alat[i].reg == reg) {
                return i;
            }
        }
    }

    return -1;
}

int cpu_ar_m_kind(int a) {
    if ((a >= 48 && a <= 63) || a >= 112) {
        return 1;
    }
    if ((a >= 8 && a <= 15) || a == 20 || a == 22 || a == 23 || a == 31 || (a >= 33 && a <= 35) || (a >= 37 && a <= 39) || (a >= 41 && a <= 43) || a == 46 || a == 47 || a >= 64) {
        return -1;
    }
    return 0;
}
