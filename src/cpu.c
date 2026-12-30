#include "cpu.h"
#include <string.h>
#include <assert.h>

void cpu_init(cpu_regs_state *c) {
    memset(c, 0, sizeof(*c));
    c->pr = 1;
}

int cpu_rename_gr(const cpu_regs_state *c, int r) {
    if (r < 32) {
        return r;
    }

    int offset = r - 32;
    int size = (int)c->cfm_sor * 8;
    if (offset < size) {
        offset = (offset + (int)c->cfm_rrb_gr) % size;
    }

    return 32 + (int)c->bof + offset;
}

int cpu_rename_pr(const cpu_regs_state *c, int p) {
    if (p >= 16) {
        return 16 + (p - 16 + (int)c->cfm_rrb_pr) % 48;
    }

    return p;
}

void cpu_rotate_regs(cpu_regs_state *c) {
    uint64_t size = c->cfm_sor * 8;

    if (size != 0) {
        if (c->cfm_rrb_gr == 0) {
            c->cfm_rrb_gr = size - 1;
        }
        else {
            c->cfm_rrb_gr = c->cfm_rrb_gr - 1;
        }
    }

    if (c->cfm_rrb_fr == 0) {
        c->cfm_rrb_fr = 95;
    }
    else {
        c->cfm_rrb_fr = c->cfm_rrb_fr - 1;
    }

    if (c->cfm_rrb_pr == 0) {
        c->cfm_rrb_pr = 47;
    }
    else {
        c->cfm_rrb_pr = c->cfm_rrb_pr - 1;
    }
}

uint64_t cpu_read_gr(const cpu_regs_state *c, int r) {
    assert(r >= 0 && r < 128);
    r = cpu_rename_gr(c, r);
    return c->gr[r];
}

int cpu_write_gr(cpu_regs_state *c, int r, uint64_t v) {
    assert(r >= 0 && r < 128);
    r = cpu_rename_gr(c, r);
    if (r == 0) {
        return -1;
    }
    c->gr[r] = v;
    return 0;
}

int cpu_read_pr( const cpu_regs_state *c, int p) {
    assert(p >= 0 && p < 64);
    p = cpu_rename_pr(c, p);
    uint64_t bit = extract(c->pr, p, 1);
    return bit;
}

void cpu_write_pr(cpu_regs_state *c, int n, int value) {
    assert(n >= 0 && n < 64);
    n = cpu_rename_pr(c, n);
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
    r = cpu_rename_gr(c, r);
    uint64_t arr_slot = r / 64;
    uint64_t rem = r % 64;
    uint64_t bit = extract(c->nat[arr_slot], rem, 1);
    return bit;
}

void cpu_write_nat(cpu_regs_state *c, int r, int value) {
    assert(r >= 0 && r < 128);
    r = cpu_rename_gr(c, r);
    uint64_t arr_slot = r / 64;
    uint64_t rem = r % 64;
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
    reg = cpu_rename_gr(c, reg);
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
    reg = cpu_rename_gr(c, reg);
    for (int i = 0; i < 32; i++) {
        if (c->alat[i].addr == addr && c->alat[i].size == size && c->alat[i].reg == reg && c->alat[i].valid == 1) {
            return i;
        }
    }

    return -1;
}

void alat_remove_reg(cpu_regs_state *c, int reg) {
    reg = cpu_rename_gr(c, reg);
    for (int i = 0; i < 32; i++) {
        if (c->alat[i].reg == reg) {
            c->alat[i].valid = 0;
        }
    }
}

int alat_find_reg(cpu_regs_state *c, int reg) {
    reg = cpu_rename_gr(c, reg);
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

int cpu_call_frame(cpu_regs_state *c) {
    if (c->bof + c->cfm_sol > 8000) {
        return -1;
    }

    uint64_t cfm = c->cfm_sof | (c->cfm_sol << 7) | (c->cfm_sor << 14);
    cfm |= (c->cfm_rrb_gr << 18) | (c->cfm_rrb_fr << 25) | (c->cfm_rrb_pr << 32);
    uint64_t pec = c->ar[66] & 0x3f;
    uint64_t cpl = extract(c->psr, 32, 2);
    c->ar[64] = cfm | (pec << 52) | (cpl << 62);

    c->bof += c->cfm_sol;
    c->cfm_sof -= c->cfm_sol;
    c->cfm_sol = 0;
    c->cfm_sor = 0;
    c->cfm_rrb_gr = 0;
    c->cfm_rrb_fr = 0;
    c->cfm_rrb_pr = 0;
    return 0;
}

void cpu_ret_frame(cpu_regs_state *c) {
    uint64_t pfs = c->ar[64];
    uint64_t sol = extract(pfs, 7, 7);
    if (sol > c->bof) {
        c->cfm_sof = 0;
        c->cfm_sol = 0;
        c->cfm_sor = 0;
        c->cfm_rrb_gr = 0;
        c->cfm_rrb_fr = 0;
        c->cfm_rrb_pr = 0;
    }
    else {
        c->bof -= sol;
        c->cfm_sof = extract(pfs, 0, 7);
        c->cfm_sol = sol;
        c->cfm_sor = extract(pfs, 14, 4);
        c->cfm_rrb_gr = extract(pfs, 18, 7);
        c->cfm_rrb_fr = extract(pfs, 25, 7);
        c->cfm_rrb_pr = extract(pfs, 32, 6);
    }

    c->ar[66] = extract(pfs, 52, 6);
    uint64_t ppl = extract(pfs, 62, 2);
    if (extract(c->psr, 32, 2) < ppl) {
        c->psr = (c->psr & ~(3ULL << 32)) | (ppl << 32);
    }
}

void cpu_switch_bank(cpu_regs_state *c, uint64_t bn) {
    if (extract(c->psr, 44, 1) == bn) {
        return;
    }

    for (int i = 0; i < 16; i++) {
        uint64_t tmp = c->gr[16 + i];
        c->gr[16 + i] = c->bank_gr[i];
        c->bank_gr[i] = tmp;
    }
    uint64_t mask = 0xFFFF0000ULL;
    uint64_t tmp_nat = c->nat[0] & mask;
    c->nat[0] = (c->nat[0] & ~mask) | c->bank_nat;
    c->bank_nat = tmp_nat;
    c->psr = (c->psr & ~(1ULL << 44)) | (bn << 44);
}
