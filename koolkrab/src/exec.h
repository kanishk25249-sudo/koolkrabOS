#ifndef EXEC_H
#define EXEC_H
#include "cpu.h"
#include <stdint.h>
#include "decode.h"

int exec_add(cpu_regs_state *c, uint64_t slot);

#endif
