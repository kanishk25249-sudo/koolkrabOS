#ifndef RUN_H
#define RUN_H

#include "bundle.h"
#include "cpu.h"
#include "mem.h"

int cpu_fetch(cpu_regs_state *c, bit_bundle *out);
int cpu_run_but_once(cpu_regs_state *c);
int cpu_run(cpu_regs_state *c, uint64_t max_bundles);

#endif
