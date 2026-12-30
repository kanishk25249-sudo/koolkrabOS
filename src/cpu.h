#ifndef CPU_H
#define CPU_H
#include <stdint.h>
#include "bits.h"
#include "mem.h"

typedef struct {
    int valid;
    int reg;
    uint64_t addr;
    int size;
} alat_entry;

typedef struct {
    uint64_t gr[8192];
    uint64_t nat[128];
    uint64_t bof;
    uint64_t pr;
    uint64_t ip;
    uint64_t br[8];
    uint64_t ar[128];
    uint64_t cpuid4;
    koolkrab_mem *mem;
    alat_entry alat[32];
    uint64_t cr[128];
    uint64_t cfm_sof;
    uint64_t cfm_sol;
    uint64_t cfm_sor;
    uint64_t cfm_rrb_gr;
    uint64_t cfm_rrb_fr;
    uint64_t cfm_rrb_pr;
    uint64_t psr;
    uint64_t bank_gr[16];
    uint64_t bank_nat;
} cpu_regs_state;

void cpu_init(cpu_regs_state *c);
uint64_t cpu_read_gr(const cpu_regs_state *c, int r);
int cpu_write_gr(cpu_regs_state *c, int r, uint64_t v);
int cpu_read_pr(const cpu_regs_state *c, int p);
void cpu_write_pr(cpu_regs_state *c, int pr, int value);
int cpu_read_nat(const cpu_regs_state *c, int r);
void cpu_write_nat(cpu_regs_state *c, int r, int value);
void cpu_write_br(cpu_regs_state *c, int b, uint64_t v);
uint64_t cpu_read_br(const cpu_regs_state *c, int b);
uint64_t cpu_read_ar(const cpu_regs_state *c, int a);
void cpu_write_ar(cpu_regs_state *c, int a, uint64_t v);
void alat_write(cpu_regs_state *c, int reg, uint64_t addr, int size);
void alat_rem_overlap_if_overwriting(cpu_regs_state *c, uint64_t addr, int size);
int alat_find(cpu_regs_state *c, int reg, uint64_t addr, int size);
void alat_remove_reg(cpu_regs_state *c, int reg);
int alat_find_reg(cpu_regs_state *c, int reg);
int cpu_ar_m_kind(int a);
int cpu_rename_gr(const cpu_regs_state *c, int r);
int cpu_rename_pr(const cpu_regs_state *c, int p);
void cpu_rotate_regs(cpu_regs_state *c);
int cpu_call_frame(cpu_regs_state *c);
void cpu_ret_frame(cpu_regs_state *c);
void cpu_switch_bank(cpu_regs_state *c, uint64_t bn);

#endif
