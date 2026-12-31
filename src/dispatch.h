#ifndef DISPATCH_H
#define DISPATCH_H

#include <stdint.h>
#include "cpu.h"

int run_m(cpu_regs_state *c, uint64_t slot);
int run_i(cpu_regs_state *c, uint64_t slot);
int run_b(cpu_regs_state *c, uint64_t slot);
int run_f(cpu_regs_state *c, uint64_t slot);
int run_x(cpu_regs_state *c, uint64_t lslot, uint64_t slot);

#endif
