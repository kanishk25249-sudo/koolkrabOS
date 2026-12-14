#include "exec.h"
#include "decode.h"
#include <stdint.h>

int exec_add(cpu_regs_state *c, uint64_t slot) {
    uint64_t reg_r2_val = cpu_read_gr(c, slot_r2(slot));
    uint64_t reg_r3_val = cpu_read_gr(c, slot_r3(slot));
    uint64_t sum = reg_r2_val + reg_r3_val;
    return cpu_write_gr(c, slot_r1(slot), sum);
}
