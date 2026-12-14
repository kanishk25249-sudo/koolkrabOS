#ifndef CPU_H
#define CPU_H
#include <stdint.h>

typedef struct {
    uint64_t gr[128];
    uint64_t nat[2];   // 128 bits, bit i = NaT of register i
} cpu_regs_state;

void cpu_init(cpu_regs_state *c);
uint64_t cpu_read_gr(const cpu_regs_state *c, int r);
int cpu_write_gr(cpu_regs_state *c, int r, uint64_t v);   // 0 = ok, -1 = write to r0

#endif
