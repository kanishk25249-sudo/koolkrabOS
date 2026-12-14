#ifndef CPU_H
#define CPU_H
#include <stdint.h>

typedef struct {
    uint64_t gr[128];
    uint64_t nat[2];
    uint64_t pr;
} cpu_regs_state;

void cpu_init(cpu_regs_state *c);
uint64_t cpu_read_gr(const cpu_regs_state *c, int r);
int cpu_write_gr(cpu_regs_state *c, int r, uint64_t v);

#endif
