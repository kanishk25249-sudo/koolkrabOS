#include "exec.h"
#include "cpu.h"
#include "decode.h"
#include "mem.h"
#include <iso646.h>
#include <stdint.h>

int exec_add(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }
    uint64_t reg_r2_val = cpu_read_gr(c, slot_r2(slot));
    uint64_t reg_r3_val = cpu_read_gr(c, slot_r3(slot));

    uint64_t NaT_r2 = cpu_read_nat(c, slot_r2(slot));
    uint64_t NaT_r3 = cpu_read_nat(c, slot_r3(slot));

    uint64_t sum = reg_r2_val + reg_r3_val;
    uint64_t NaT_sum = NaT_r2 | NaT_r3;
    int succ_stat = cpu_write_gr(c, slot_r1(slot), sum);
    if (succ_stat == 0) {
        cpu_write_nat(c, slot_r1(slot), NaT_sum);
    }
    return succ_stat;
}

int exec_sub(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }
    uint64_t reg_r2_val = cpu_read_gr(c, slot_r2(slot));
    uint64_t reg_r3_val = cpu_read_gr(c, slot_r3(slot));

    uint64_t NaT_r2 = cpu_read_nat(c, slot_r2(slot));
    uint64_t NaT_r3 = cpu_read_nat(c, slot_r3(slot));

    uint64_t diff = reg_r2_val - reg_r3_val;
    uint64_t NaT_diff = NaT_r2 | NaT_r3;
    int succ_stat = cpu_write_gr(c, slot_r1(slot), diff);
    if (succ_stat == 0) {
        cpu_write_nat(c, slot_r1(slot), NaT_diff);
    }
    return succ_stat;
}

int exec_and(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }
    uint64_t reg_r2_val = cpu_read_gr(c, slot_r2(slot));
    uint64_t reg_r3_val = cpu_read_gr(c, slot_r3(slot));

    uint64_t NaT_r2 = cpu_read_nat(c, slot_r2(slot));
    uint64_t NaT_r3 = cpu_read_nat(c, slot_r3(slot));

    uint64_t and_res = reg_r2_val & reg_r3_val;
    uint64_t NaT_and = NaT_r2 | NaT_r3;
    int succ_stat = cpu_write_gr(c, slot_r1(slot), and_res);
    if (succ_stat == 0) {
        cpu_write_nat(c, slot_r1(slot), NaT_and);
    }
    return succ_stat;
}

int exec_andcm(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }
    uint64_t reg_r2_val = cpu_read_gr(c, slot_r2(slot));
    uint64_t reg_r3_val = cpu_read_gr(c, slot_r3(slot));

    uint64_t NaT_r2 = cpu_read_nat(c, slot_r2(slot));
    uint64_t NaT_r3 = cpu_read_nat(c, slot_r3(slot));

    uint64_t andcm_res = reg_r2_val & ~reg_r3_val;
    uint64_t NaT_andcm = NaT_r2 | NaT_r3;
    int succ_stat = cpu_write_gr(c, slot_r1(slot), andcm_res);
    if (succ_stat == 0) {
        cpu_write_nat(c, slot_r1(slot), NaT_andcm);
    }
    return succ_stat;
}

int exec_or(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }
    uint64_t reg_r2_val = cpu_read_gr(c, slot_r2(slot));
    uint64_t reg_r3_val = cpu_read_gr(c, slot_r3(slot));

    uint64_t NaT_r2 = cpu_read_nat(c, slot_r2(slot));
    uint64_t NaT_r3 = cpu_read_nat(c, slot_r3(slot));

    uint64_t or_res = reg_r2_val | reg_r3_val;
    uint64_t NaT_or = NaT_r2 | NaT_r3;
    int succ_stat = cpu_write_gr(c, slot_r1(slot), or_res);
    if (succ_stat == 0) {
        cpu_write_nat(c, slot_r1(slot), NaT_or);
    }
    return succ_stat;
}

int exec_xor(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }
    uint64_t reg_r2_val = cpu_read_gr(c, slot_r2(slot));
    uint64_t reg_r3_val = cpu_read_gr(c, slot_r3(slot));

    uint64_t NaT_r2 = cpu_read_nat(c, slot_r2(slot));
    uint64_t NaT_r3 = cpu_read_nat(c, slot_r3(slot));

    uint64_t xor_res = reg_r2_val ^ reg_r3_val;
    uint64_t NaT_xor = NaT_r2 | NaT_r3;
    int succ_stat = cpu_write_gr(c, slot_r1(slot), xor_res);
    if (succ_stat == 0) {
        cpu_write_nat(c, slot_r1(slot), NaT_xor);
    }
    return succ_stat;
}

int exec_adds(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }
    uint64_t reg_r3_val = cpu_read_gr(c, slot_r3(slot));

    uint64_t NaT_r3 = cpu_read_nat(c, slot_r3(slot));

    uint64_t adds_res = slot_imm14(slot) + reg_r3_val;
    int succ_stat = cpu_write_gr(c, slot_r1(slot), adds_res);
    if (succ_stat == 0) {
        cpu_write_nat(c, slot_r1(slot), NaT_r3);
    }
    return succ_stat;
}

int exec_addl(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }
    uint64_t reg_r3_val = cpu_read_gr(c, slot_r3_2bit(slot));

    uint64_t NaT_r3 = cpu_read_nat(c, slot_r3_2bit(slot));

    uint64_t addl_res = slot_imm22(slot) + reg_r3_val;
    int succ_stat = cpu_write_gr(c, slot_r1(slot), addl_res);
    if (succ_stat == 0) {
        cpu_write_nat(c, slot_r1(slot), NaT_r3);
    }
    return succ_stat;
}

int exec_sub_imm(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }
    uint64_t reg_r3_val = cpu_read_gr(c, slot_r3(slot));

    uint64_t NaT_r3 = cpu_read_nat(c, slot_r3(slot));

    uint64_t sub_imm_res = slot_imm8(slot) - reg_r3_val;
    int succ_stat = cpu_write_gr(c, slot_r1(slot), sub_imm_res);
    if (succ_stat == 0) {
        cpu_write_nat(c, slot_r1(slot), NaT_r3);
    }
    return succ_stat;
}

int exec_and_imm(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }
    uint64_t reg_r3_val = cpu_read_gr(c, slot_r3(slot));

    uint64_t NaT_r3 = cpu_read_nat(c, slot_r3(slot));

    uint64_t and_imm_res = slot_imm8(slot) & reg_r3_val;
    int succ_stat = cpu_write_gr(c, slot_r1(slot), and_imm_res);
    if (succ_stat == 0) {
        cpu_write_nat(c, slot_r1(slot), NaT_r3);
    }
    return succ_stat;
}

int exec_andcm_imm(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }
    uint64_t reg_r3_val = cpu_read_gr(c, slot_r3(slot));

    uint64_t NaT_r3 = cpu_read_nat(c, slot_r3(slot));

    uint64_t andcm_imm_res = slot_imm8(slot) & ~reg_r3_val;
    int succ_stat = cpu_write_gr(c, slot_r1(slot), andcm_imm_res);
    if (succ_stat == 0) {
        cpu_write_nat(c, slot_r1(slot), NaT_r3);
    }
    return succ_stat;
}

int exec_or_imm(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }
    uint64_t reg_r3_val = cpu_read_gr(c, slot_r3(slot));

    uint64_t NaT_r3 = cpu_read_nat(c, slot_r3(slot));

    uint64_t or_imm_res = slot_imm8(slot) | reg_r3_val;
    int succ_stat = cpu_write_gr(c, slot_r1(slot), or_imm_res);
    if (succ_stat == 0) {
        cpu_write_nat(c, slot_r1(slot), NaT_r3);
    }
    return succ_stat;
}

int exec_xor_imm(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }
    uint64_t reg_r3_val = cpu_read_gr(c, slot_r3(slot));

    uint64_t NaT_r3 = cpu_read_nat(c, slot_r3(slot));

    uint64_t xor_imm_res = slot_imm8(slot) ^ reg_r3_val;
    int succ_stat = cpu_write_gr(c, slot_r1(slot), xor_imm_res);
    if (succ_stat == 0) {
        cpu_write_nat(c, slot_r1(slot), NaT_r3);
    }
    return succ_stat;
}

int exec_cmp_eq(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }

    uint64_t reg_r2_val = cpu_read_gr(c, slot_r2(slot));
    uint64_t reg_r3_val = cpu_read_gr(c, slot_r3(slot));
    if (slot_p1(slot) == slot_p2(slot)) {
        return -1;
    }

    if (cpu_read_nat(c, slot_r2(slot)) == 1 || cpu_read_nat(c, slot_r3(slot)) == 1) {
        cpu_write_pr(c, slot_p1(slot), 0);
        cpu_write_pr(c, slot_p2(slot), 0);
        return 0;
    }

    if (reg_r2_val == reg_r3_val) {
        cpu_write_pr(c, slot_p1(slot), 1);
        cpu_write_pr(c, slot_p2(slot), 0);
        return 0;
    }

    cpu_write_pr(c, slot_p1(slot), 0);
    cpu_write_pr(c, slot_p2(slot), 1);
    return 0;
}

int exec_cmp_lt(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }

    uint64_t reg_r2_val = cpu_read_gr(c, slot_r2(slot));
    uint64_t reg_r3_val = cpu_read_gr(c, slot_r3(slot));
    if (slot_p1(slot) == slot_p2(slot)) {
        return -1;
    }

    if (cpu_read_nat(c, slot_r2(slot)) == 1 || cpu_read_nat(c, slot_r3(slot)) == 1) {
        cpu_write_pr(c, slot_p1(slot), 0);
        cpu_write_pr(c, slot_p2(slot), 0);
        return 0;
    }

    if ((int64_t)reg_r2_val < (int64_t)reg_r3_val) {
        cpu_write_pr(c, slot_p1(slot), 1);
        cpu_write_pr(c, slot_p2(slot), 0);
        return 0;
    }

    cpu_write_pr(c, slot_p1(slot), 0);
    cpu_write_pr(c, slot_p2(slot), 1);
    return 0;
}

int exec_cmp_ltu(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }

    uint64_t reg_r2_val = cpu_read_gr(c, slot_r2(slot));
    uint64_t reg_r3_val = cpu_read_gr(c, slot_r3(slot));
    if (slot_p1(slot) == slot_p2(slot)) {
        return -1;
    }

    if (cpu_read_nat(c, slot_r2(slot)) == 1 || cpu_read_nat(c, slot_r3(slot)) == 1) {
        cpu_write_pr(c, slot_p1(slot), 0);
        cpu_write_pr(c, slot_p2(slot), 0);
        return 0;
    }

    if (reg_r2_val < reg_r3_val) {
        cpu_write_pr(c, slot_p1(slot), 1);
        cpu_write_pr(c, slot_p2(slot), 0);
        return 0;
    }

    cpu_write_pr(c, slot_p1(slot), 0);
    cpu_write_pr(c, slot_p2(slot), 1);
    return 0;
}

int exec_cmp_eq_unc(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (slot_p1(slot) == slot_p2(slot)) {
        return -1;
    }

    if (p == 0) {
        cpu_write_pr(c, slot_p1(slot), 0);
        cpu_write_pr(c, slot_p2(slot), 0);
        return 0;
    }

    int succ_stat = exec_cmp_eq(c, slot);
    return succ_stat;
}

int exec_cmp_lt_unc(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (slot_p1(slot) == slot_p2(slot)) {
        return -1;
    }

    if (p == 0) {
        cpu_write_pr(c, slot_p1(slot), 0);
        cpu_write_pr(c, slot_p2(slot), 0);
        return 0;
    }

    int succ_stat = exec_cmp_lt(c, slot);
    return succ_stat;
}

int exec_cmp_ltu_unc(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (slot_p1(slot) == slot_p2(slot)) {
        return -1;
    }

    if (p == 0) {
        cpu_write_pr(c, slot_p1(slot), 0);
        cpu_write_pr(c, slot_p2(slot), 0);
        return 0;
    }

    int succ_stat = exec_cmp_ltu(c, slot);
    return succ_stat;
}

int exec_cmp_eq_and(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }

    uint64_t reg_r2_val = cpu_read_gr(c, slot_r2(slot));
    uint64_t reg_r3_val = cpu_read_gr(c, slot_r3(slot));
    if (slot_p1(slot) == slot_p2(slot)) {
        return -1;
    }

    if (cpu_read_nat(c, slot_r2(slot)) == 1 || cpu_read_nat(c, slot_r3(slot)) == 1 ||
        !(reg_r2_val == reg_r3_val)) {
        cpu_write_pr(c, slot_p1(slot), 0);
        cpu_write_pr(c, slot_p2(slot), 0);
    }
    return 0;
}

int exec_cmp_eq_or(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }

    uint64_t reg_r2_val = cpu_read_gr(c, slot_r2(slot));
    uint64_t reg_r3_val = cpu_read_gr(c, slot_r3(slot));
    if (slot_p1(slot) == slot_p2(slot)) {
        return -1;
    }

    if (cpu_read_nat(c, slot_r2(slot)) == 1 || cpu_read_nat(c, slot_r3(slot)) == 1) {
        return 0;
    }

    if (reg_r2_val == reg_r3_val) {
        cpu_write_pr(c, slot_p1(slot), 1);
        cpu_write_pr(c, slot_p2(slot), 1);
    }
    return 0;
}

int exec_cmp_eq_or_andcm(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }

    uint64_t reg_r2_val = cpu_read_gr(c, slot_r2(slot));
    uint64_t reg_r3_val = cpu_read_gr(c, slot_r3(slot));
    if (slot_p1(slot) == slot_p2(slot)) {
        return -1;
    }

    if (cpu_read_nat(c, slot_r2(slot)) == 1 || cpu_read_nat(c, slot_r3(slot)) == 1) {
        return 0;
    }

    if (reg_r2_val == reg_r3_val) {
        cpu_write_pr(c, slot_p1(slot), 1);
        cpu_write_pr(c, slot_p2(slot), 0);
    }
    return 0;
}

int exec_cmp_ne_and(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }

    uint64_t reg_r2_val = cpu_read_gr(c, slot_r2(slot));
    uint64_t reg_r3_val = cpu_read_gr(c, slot_r3(slot));
    if (slot_p1(slot) == slot_p2(slot)) {
        return -1;
    }

    if (cpu_read_nat(c, slot_r2(slot)) == 1 || cpu_read_nat(c, slot_r3(slot)) == 1 ||
        !(reg_r2_val != reg_r3_val)) {
        cpu_write_pr(c, slot_p1(slot), 0);
        cpu_write_pr(c, slot_p2(slot), 0);
    }
    return 0;
}

int exec_cmp_ne_or(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }

    uint64_t reg_r2_val = cpu_read_gr(c, slot_r2(slot));
    uint64_t reg_r3_val = cpu_read_gr(c, slot_r3(slot));
    if (slot_p1(slot) == slot_p2(slot)) {
        return -1;
    }

    if (cpu_read_nat(c, slot_r2(slot)) == 1 || cpu_read_nat(c, slot_r3(slot)) == 1) {
        return 0;
    }

    if (reg_r2_val != reg_r3_val) {
        cpu_write_pr(c, slot_p1(slot), 1);
        cpu_write_pr(c, slot_p2(slot), 1);
    }
    return 0;
}

int exec_cmp_ne_or_andcm(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }

    uint64_t reg_r2_val = cpu_read_gr(c, slot_r2(slot));
    uint64_t reg_r3_val = cpu_read_gr(c, slot_r3(slot));
    if (slot_p1(slot) == slot_p2(slot)) {
        return -1;
    }

    if (cpu_read_nat(c, slot_r2(slot)) == 1 || cpu_read_nat(c, slot_r3(slot)) == 1) {
        return 0;
    }

    if (reg_r2_val != reg_r3_val) {
        cpu_write_pr(c, slot_p1(slot), 1);
        cpu_write_pr(c, slot_p2(slot), 0);
    }
    return 0;
}

int exec_cmp4_lt(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }

    uint64_t reg_r2_val = cpu_read_gr(c, slot_r2(slot));
    uint64_t reg_r3_val = cpu_read_gr(c, slot_r3(slot));
    if (slot_p1(slot) == slot_p2(slot)) {
        return -1;
    }

    if (cpu_read_nat(c, slot_r2(slot)) == 1 || cpu_read_nat(c, slot_r3(slot)) == 1) {
        cpu_write_pr(c, slot_p1(slot), 0);
        cpu_write_pr(c, slot_p2(slot), 0);
        return 0;
    }

    if ((int32_t)reg_r2_val < (int32_t)reg_r3_val) {
        cpu_write_pr(c, slot_p1(slot), 1);
        cpu_write_pr(c, slot_p2(slot), 0);
        return 0;
    }

    cpu_write_pr(c, slot_p1(slot), 0);
    cpu_write_pr(c, slot_p2(slot), 1);
    return 0;
}

int exec_cmp4_ltu(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }

    uint64_t reg_r2_val = cpu_read_gr(c, slot_r2(slot));
    uint64_t reg_r3_val = cpu_read_gr(c, slot_r3(slot));
    if (slot_p1(slot) == slot_p2(slot)) {
        return -1;
    }

    if (cpu_read_nat(c, slot_r2(slot)) == 1 || cpu_read_nat(c, slot_r3(slot)) == 1) {
        cpu_write_pr(c, slot_p1(slot), 0);
        cpu_write_pr(c, slot_p2(slot), 0);
        return 0;
    }

    if ((uint32_t)reg_r2_val < (uint32_t)reg_r3_val) {
        cpu_write_pr(c, slot_p1(slot), 1);
        cpu_write_pr(c, slot_p2(slot), 0);
        return 0;
    }

    cpu_write_pr(c, slot_p1(slot), 0);
    cpu_write_pr(c, slot_p2(slot), 1);
    return 0;
}

int exec_cmp4_eq(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }

    uint64_t reg_r2_val = cpu_read_gr(c, slot_r2(slot));
    uint64_t reg_r3_val = cpu_read_gr(c, slot_r3(slot));
    if (slot_p1(slot) == slot_p2(slot)) {
        return -1;
    }

    if (cpu_read_nat(c, slot_r2(slot)) == 1 || cpu_read_nat(c, slot_r3(slot)) == 1) {
        cpu_write_pr(c, slot_p1(slot), 0);
        cpu_write_pr(c, slot_p2(slot), 0);
        return 0;
    }

    if ((uint32_t)reg_r2_val == (uint32_t)reg_r3_val) {
        cpu_write_pr(c, slot_p1(slot), 1);
        cpu_write_pr(c, slot_p2(slot), 0);
        return 0;
    }

    cpu_write_pr(c, slot_p1(slot), 0);
    cpu_write_pr(c, slot_p2(slot), 1);
    return 0;
}

int exec_cmp4_lt_unc(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (slot_p1(slot) == slot_p2(slot)) {
        return -1;
    }

    if (p == 0) {
        cpu_write_pr(c, slot_p1(slot), 0);
        cpu_write_pr(c, slot_p2(slot), 0);
        return 0;
    }

    int succ_stat = exec_cmp4_lt(c, slot);
    return succ_stat;
}

int exec_cmp4_ltu_unc(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (slot_p1(slot) == slot_p2(slot)) {
        return -1;
    }

    if (p == 0) {
        cpu_write_pr(c, slot_p1(slot), 0);
        cpu_write_pr(c, slot_p2(slot), 0);
        return 0;
    }

    int succ_stat = exec_cmp4_ltu(c, slot);
    return succ_stat;
}

int exec_cmp4_eq_unc(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (slot_p1(slot) == slot_p2(slot)) {
        return -1;
    }

    if (p == 0) {
        cpu_write_pr(c, slot_p1(slot), 0);
        cpu_write_pr(c, slot_p2(slot), 0);
        return 0;
    }

    int succ_stat = exec_cmp4_eq(c, slot);
    return succ_stat;
}

int exec_cmp4_eq_and(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }

    uint64_t reg_r2_val = cpu_read_gr(c, slot_r2(slot));
    uint64_t reg_r3_val = cpu_read_gr(c, slot_r3(slot));
    if (slot_p1(slot) == slot_p2(slot)) {
        return -1;
    }

    if (cpu_read_nat(c, slot_r2(slot)) == 1 || cpu_read_nat(c, slot_r3(slot)) == 1 ||
        !((uint32_t)reg_r2_val == (uint32_t)reg_r3_val)) {
        cpu_write_pr(c, slot_p1(slot), 0);
        cpu_write_pr(c, slot_p2(slot), 0);
    }
    return 0;
}

int exec_cmp4_eq_or(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }

    uint64_t reg_r2_val = cpu_read_gr(c, slot_r2(slot));
    uint64_t reg_r3_val = cpu_read_gr(c, slot_r3(slot));
    if (slot_p1(slot) == slot_p2(slot)) {
        return -1;
    }

    if (cpu_read_nat(c, slot_r2(slot)) == 1 || cpu_read_nat(c, slot_r3(slot)) == 1) {
        return 0;
    }

    if ((uint32_t)reg_r2_val == (uint32_t)reg_r3_val) {
        cpu_write_pr(c, slot_p1(slot), 1);
        cpu_write_pr(c, slot_p2(slot), 1);
    }
    return 0;
}

int exec_cmp4_eq_or_andcm(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }

    uint64_t reg_r2_val = cpu_read_gr(c, slot_r2(slot));
    uint64_t reg_r3_val = cpu_read_gr(c, slot_r3(slot));
    if (slot_p1(slot) == slot_p2(slot)) {
        return -1;
    }

    if (cpu_read_nat(c, slot_r2(slot)) == 1 || cpu_read_nat(c, slot_r3(slot)) == 1) {
        return 0;
    }

    if ((uint32_t)reg_r2_val == (uint32_t)reg_r3_val) {
        cpu_write_pr(c, slot_p1(slot), 1);
        cpu_write_pr(c, slot_p2(slot), 0);
    }
    return 0;
}

int exec_cmp4_ne_and(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }

    uint64_t reg_r2_val = cpu_read_gr(c, slot_r2(slot));
    uint64_t reg_r3_val = cpu_read_gr(c, slot_r3(slot));
    if (slot_p1(slot) == slot_p2(slot)) {
        return -1;
    }

    if (cpu_read_nat(c, slot_r2(slot)) == 1 || cpu_read_nat(c, slot_r3(slot)) == 1 ||
        !((uint32_t)reg_r2_val != (uint32_t)reg_r3_val)) {
        cpu_write_pr(c, slot_p1(slot), 0);
        cpu_write_pr(c, slot_p2(slot), 0);
    }
    return 0;
}

int exec_cmp4_ne_or(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }

    uint64_t reg_r2_val = cpu_read_gr(c, slot_r2(slot));
    uint64_t reg_r3_val = cpu_read_gr(c, slot_r3(slot));
    if (slot_p1(slot) == slot_p2(slot)) {
        return -1;
    }

    if (cpu_read_nat(c, slot_r2(slot)) == 1 || cpu_read_nat(c, slot_r3(slot)) == 1) {
        return 0;
    }

    if ((uint32_t)reg_r2_val != (uint32_t)reg_r3_val) {
        cpu_write_pr(c, slot_p1(slot), 1);
        cpu_write_pr(c, slot_p2(slot), 1);
    }
    return 0;
}

int exec_cmp4_ne_or_andcm(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }

    uint64_t reg_r2_val = cpu_read_gr(c, slot_r2(slot));
    uint64_t reg_r3_val = cpu_read_gr(c, slot_r3(slot));
    if (slot_p1(slot) == slot_p2(slot)) {
        return -1;
    }

    if (cpu_read_nat(c, slot_r2(slot)) == 1 || cpu_read_nat(c, slot_r3(slot)) == 1) {
        return 0;
    }

    if ((uint32_t)reg_r2_val != (uint32_t)reg_r3_val) {
        cpu_write_pr(c, slot_p1(slot), 1);
        cpu_write_pr(c, slot_p2(slot), 0);
    }
    return 0;
}

int exec_cmp_eq_imm(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }

    uint64_t reg_r3_val = cpu_read_gr(c, slot_r3(slot));
    if (slot_p1(slot) == slot_p2(slot)) {
        return -1;
    }

    if (cpu_read_nat(c, slot_r3(slot)) == 1) {
        cpu_write_pr(c, slot_p1(slot), 0);
        cpu_write_pr(c, slot_p2(slot), 0);
        return 0;
    }

    if (slot_imm8(slot) == reg_r3_val) {
        cpu_write_pr(c, slot_p1(slot), 1);
        cpu_write_pr(c, slot_p2(slot), 0);
    }
    else {
        cpu_write_pr(c, slot_p1(slot), 0);
        cpu_write_pr(c, slot_p2(slot), 1);
    }
    return 0;
}

int exec_cmp_lt_imm(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }

    uint64_t reg_r3_val = cpu_read_gr(c, slot_r3(slot));
    if (slot_p1(slot) == slot_p2(slot)) {
        return -1;
    }

    if (cpu_read_nat(c, slot_r3(slot)) == 1) {
        cpu_write_pr(c, slot_p1(slot), 0);
        cpu_write_pr(c, slot_p2(slot), 0);
        return 0;
    }

    if ((int64_t)slot_imm8(slot) < (int64_t)reg_r3_val) {
        cpu_write_pr(c, slot_p1(slot), 1);
        cpu_write_pr(c, slot_p2(slot), 0);
        return 0;
    }

    cpu_write_pr(c, slot_p1(slot), 0);
    cpu_write_pr(c, slot_p2(slot), 1);
    return 0;
}

int exec_cmp_ltu_imm(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }

    uint64_t reg_r3_val = cpu_read_gr(c, slot_r3(slot));
    if (slot_p1(slot) == slot_p2(slot)) {
        return -1;
    }

    if (cpu_read_nat(c, slot_r3(slot)) == 1) {
        cpu_write_pr(c, slot_p1(slot), 0);
        cpu_write_pr(c, slot_p2(slot), 0);
        return 0;
    }

    if (slot_imm8(slot) < reg_r3_val) {
        cpu_write_pr(c, slot_p1(slot), 1);
        cpu_write_pr(c, slot_p2(slot), 0);
        return 0;
    }

    cpu_write_pr(c, slot_p1(slot), 0);
    cpu_write_pr(c, slot_p2(slot), 1);
    return 0;
}

int exec_cmp_lt_unc_imm(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (slot_p1(slot) == slot_p2(slot)) {
        return -1;
    }

    if (p == 0) {
        cpu_write_pr(c, slot_p1(slot), 0);
        cpu_write_pr(c, slot_p2(slot), 0);
        return 0;
    }

    int succ_stat = exec_cmp_lt_imm(c, slot);
    return succ_stat;
}

int exec_cmp_ltu_unc_imm(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (slot_p1(slot) == slot_p2(slot)) {
        return -1;
    }

    if (p == 0) {
        cpu_write_pr(c, slot_p1(slot), 0);
        cpu_write_pr(c, slot_p2(slot), 0);
        return 0;
    }

    int succ_stat = exec_cmp_ltu_imm(c, slot);
    return succ_stat;
}

int exec_cmp_eq_unc_imm(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (slot_p1(slot) == slot_p2(slot)) {
        return -1;
    }

    if (p == 0) {
        cpu_write_pr(c, slot_p1(slot), 0);
        cpu_write_pr(c, slot_p2(slot), 0);
        return 0;
    }

    int succ_stat = exec_cmp_eq_imm(c, slot);
    return succ_stat;
}

int exec_cmp_eq_and_imm(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }

    uint64_t reg_r3_val = cpu_read_gr(c, slot_r3(slot));
    if (slot_p1(slot) == slot_p2(slot)) {
        return -1;
    }

    if (cpu_read_nat(c, slot_r3(slot)) == 1 || !(slot_imm8(slot) == reg_r3_val)) {
        cpu_write_pr(c, slot_p1(slot), 0);
        cpu_write_pr(c, slot_p2(slot), 0);
    }
    return 0;
}

int exec_cmp_eq_or_imm(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }

    uint64_t reg_r3_val = cpu_read_gr(c, slot_r3(slot));
    if (slot_p1(slot) == slot_p2(slot)) {
        return -1;
    }

    if (cpu_read_nat(c, slot_r3(slot)) == 1) {
        return 0;
    }

    if (slot_imm8(slot) == reg_r3_val) {
        cpu_write_pr(c, slot_p1(slot), 1);
        cpu_write_pr(c, slot_p2(slot), 1);
    }
    return 0;
}

int exec_cmp_eq_or_andcm_imm(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }

    uint64_t reg_r3_val = cpu_read_gr(c, slot_r3(slot));
    if (slot_p1(slot) == slot_p2(slot)) {
        return -1;
    }

    if (cpu_read_nat(c, slot_r3(slot)) == 1) {
        return 0;
    }

    if (slot_imm8(slot) == reg_r3_val) {
        cpu_write_pr(c, slot_p1(slot), 1);
        cpu_write_pr(c, slot_p2(slot), 0);
    }
    return 0;
}

int exec_cmp_ne_and_imm(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }

    uint64_t reg_r3_val = cpu_read_gr(c, slot_r3(slot));
    if (slot_p1(slot) == slot_p2(slot)) {
        return -1;
    }

    if (cpu_read_nat(c, slot_r3(slot)) == 1 || !(slot_imm8(slot) != reg_r3_val)) {
        cpu_write_pr(c, slot_p1(slot), 0);
        cpu_write_pr(c, slot_p2(slot), 0);
    }
    return 0;
}

int exec_cmp_ne_or_imm(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }

    uint64_t reg_r3_val = cpu_read_gr(c, slot_r3(slot));
    if (slot_p1(slot) == slot_p2(slot)) {
        return -1;
    }

    if (cpu_read_nat(c, slot_r3(slot)) == 1) {
        return 0;
    }

    if (slot_imm8(slot) != reg_r3_val) {
        cpu_write_pr(c, slot_p1(slot), 1);
        cpu_write_pr(c, slot_p2(slot), 1);
    }
    return 0;
}

int exec_cmp_ne_or_andcm_imm(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }

    uint64_t reg_r3_val = cpu_read_gr(c, slot_r3(slot));
    if (slot_p1(slot) == slot_p2(slot)) {
        return -1;
    }

    if (cpu_read_nat(c, slot_r3(slot)) == 1) {
        return 0;
    }

    if (slot_imm8(slot) != reg_r3_val) {
        cpu_write_pr(c, slot_p1(slot), 1);
        cpu_write_pr(c, slot_p2(slot), 0);
    }
    return 0;
}

int exec_cmp4_lt_imm(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }

    uint64_t reg_r3_val = cpu_read_gr(c, slot_r3(slot));
    if (slot_p1(slot) == slot_p2(slot)) {
        return -1;
    }

    if (cpu_read_nat(c, slot_r3(slot)) == 1) {
        cpu_write_pr(c, slot_p1(slot), 0);
        cpu_write_pr(c, slot_p2(slot), 0);
        return 0;
    }

    if ((int32_t)slot_imm8(slot) < (int32_t)reg_r3_val) {
        cpu_write_pr(c, slot_p1(slot), 1);
        cpu_write_pr(c, slot_p2(slot), 0);
        return 0;
    }

    cpu_write_pr(c, slot_p1(slot), 0);
    cpu_write_pr(c, slot_p2(slot), 1);
    return 0;
}

int exec_cmp4_ltu_imm(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }

    uint64_t reg_r3_val = cpu_read_gr(c, slot_r3(slot));
    if (slot_p1(slot) == slot_p2(slot)) {
        return -1;
    }

    if (cpu_read_nat(c, slot_r3(slot)) == 1) {
        cpu_write_pr(c, slot_p1(slot), 0);
        cpu_write_pr(c, slot_p2(slot), 0);
        return 0;
    }

    if ((uint32_t)slot_imm8(slot) < (uint32_t)reg_r3_val) {
        cpu_write_pr(c, slot_p1(slot), 1);
        cpu_write_pr(c, slot_p2(slot), 0);
        return 0;
    }

    cpu_write_pr(c, slot_p1(slot), 0);
    cpu_write_pr(c, slot_p2(slot), 1);
    return 0;
}

int exec_cmp4_eq_imm(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }

    uint64_t reg_r3_val = cpu_read_gr(c, slot_r3(slot));
    if (slot_p1(slot) == slot_p2(slot)) {
        return -1;
    }

    if (cpu_read_nat(c, slot_r3(slot)) == 1) {
        cpu_write_pr(c, slot_p1(slot), 0);
        cpu_write_pr(c, slot_p2(slot), 0);
        return 0;
    }

    if ((uint32_t)slot_imm8(slot) == (uint32_t)reg_r3_val) {
        cpu_write_pr(c, slot_p1(slot), 1);
        cpu_write_pr(c, slot_p2(slot), 0);
        return 0;
    }

    cpu_write_pr(c, slot_p1(slot), 0);
    cpu_write_pr(c, slot_p2(slot), 1);
    return 0;
}

int exec_cmp4_lt_unc_imm(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (slot_p1(slot) == slot_p2(slot)) {
        return -1;
    }

    if (p == 0) {
        cpu_write_pr(c, slot_p1(slot), 0);
        cpu_write_pr(c, slot_p2(slot), 0);
        return 0;
    }

    int succ_stat = exec_cmp4_lt_imm(c, slot);
    return succ_stat;
}

int exec_cmp4_ltu_unc_imm(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (slot_p1(slot) == slot_p2(slot)) {
        return -1;
    }

    if (p == 0) {
        cpu_write_pr(c, slot_p1(slot), 0);
        cpu_write_pr(c, slot_p2(slot), 0);
        return 0;
    }

    int succ_stat = exec_cmp4_ltu_imm(c, slot);
    return succ_stat;
}

int exec_cmp4_eq_unc_imm(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (slot_p1(slot) == slot_p2(slot)) {
        return -1;
    }

    if (p == 0) {
        cpu_write_pr(c, slot_p1(slot), 0);
        cpu_write_pr(c, slot_p2(slot), 0);
        return 0;
    }

    int succ_stat = exec_cmp4_eq_imm(c, slot);
    return succ_stat;
}

int exec_cmp4_eq_and_imm(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }

    uint64_t reg_r3_val = cpu_read_gr(c, slot_r3(slot));
    if (slot_p1(slot) == slot_p2(slot)) {
        return -1;
    }

    if (cpu_read_nat(c, slot_r3(slot)) == 1 || !((uint32_t)slot_imm8(slot) == (uint32_t)reg_r3_val)) {
        cpu_write_pr(c, slot_p1(slot), 0);
        cpu_write_pr(c, slot_p2(slot), 0);
    }
    return 0;
}

int exec_cmp4_eq_or_imm(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }

    uint64_t reg_r3_val = cpu_read_gr(c, slot_r3(slot));
    if (slot_p1(slot) == slot_p2(slot)) {
        return -1;
    }

    if (cpu_read_nat(c, slot_r3(slot)) == 1) {
        return 0;
    }

    if ((uint32_t)slot_imm8(slot) == (uint32_t)reg_r3_val) {
        cpu_write_pr(c, slot_p1(slot), 1);
        cpu_write_pr(c, slot_p2(slot), 1);
    }
    return 0;
}

int exec_cmp4_eq_or_andcm_imm(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }

    uint64_t reg_r3_val = cpu_read_gr(c, slot_r3(slot));
    if (slot_p1(slot) == slot_p2(slot)) {
        return -1;
    }

    if (cpu_read_nat(c, slot_r3(slot)) == 1) {
        return 0;
    }

    if ((uint32_t)slot_imm8(slot) == (uint32_t)reg_r3_val) {
        cpu_write_pr(c, slot_p1(slot), 1);
        cpu_write_pr(c, slot_p2(slot), 0);
    }
    return 0;
}

int exec_cmp4_ne_and_imm(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }

    uint64_t reg_r3_val = cpu_read_gr(c, slot_r3(slot));
    if (slot_p1(slot) == slot_p2(slot)) {
        return -1;
    }

    if (cpu_read_nat(c, slot_r3(slot)) == 1 || !((uint32_t)slot_imm8(slot) != (uint32_t)reg_r3_val)) {
        cpu_write_pr(c, slot_p1(slot), 0);
        cpu_write_pr(c, slot_p2(slot), 0);
    }
    return 0;
}

int exec_cmp4_ne_or_imm(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }

    uint64_t reg_r3_val = cpu_read_gr(c, slot_r3(slot));
    if (slot_p1(slot) == slot_p2(slot)) {
        return -1;
    }

    if (cpu_read_nat(c, slot_r3(slot)) == 1) {
        return 0;
    }

    if ((uint32_t)slot_imm8(slot) != (uint32_t)reg_r3_val) {
        cpu_write_pr(c, slot_p1(slot), 1);
        cpu_write_pr(c, slot_p2(slot), 1);
    }
    return 0;
}

int exec_cmp4_ne_or_andcm_imm(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }

    uint64_t reg_r3_val = cpu_read_gr(c, slot_r3(slot));
    if (slot_p1(slot) == slot_p2(slot)) {
        return -1;
    }

    if (cpu_read_nat(c, slot_r3(slot)) == 1) {
        return 0;
    }

    if ((uint32_t)slot_imm8(slot) != (uint32_t)reg_r3_val) {
        cpu_write_pr(c, slot_p1(slot), 1);
        cpu_write_pr(c, slot_p2(slot), 0);
    }
    return 0;
}

int exec_shladd(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }

    uint64_t reg_r2_val = cpu_read_gr(c, slot_r2(slot));
    uint64_t reg_r3_val = cpu_read_gr(c, slot_r3(slot));
    uint64_t shift_amm = slot_ct2d(slot) + 1;
    uint64_t answ = (reg_r2_val << shift_amm) + reg_r3_val;

    uint64_t NaT_r3 = cpu_read_nat(c, slot_r3(slot));
    uint64_t NaT_r2 = cpu_read_nat(c, slot_r2(slot));

    uint64_t NaT_res = NaT_r2 | NaT_r3;
    int succ_stat = cpu_write_gr(c, slot_r1(slot), answ);
    if (succ_stat == 0) {
        cpu_write_nat(c, slot_r1(slot), NaT_res);
    }
    return succ_stat;
}

int exec_shladdp4(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }

    uint64_t reg_r2_val = cpu_read_gr(c, slot_r2(slot));
    uint64_t reg_r3_val = cpu_read_gr(c, slot_r3(slot));
    uint64_t shift_amm = slot_ct2d(slot) + 1;
    uint64_t answ = (reg_r2_val << shift_amm) + reg_r3_val;
    answ = answ & 0xFFFFFFFFULL;
    answ = answ | (extract(reg_r3_val, 30, 2) << 61);

    uint64_t NaT_r3 = cpu_read_nat(c, slot_r3(slot));
    uint64_t NaT_r2 = cpu_read_nat(c, slot_r2(slot));

    uint64_t NaT_res = NaT_r2 | NaT_r3;
    int succ_stat = cpu_write_gr(c, slot_r1(slot), answ);
    if (succ_stat == 0) {
        cpu_write_nat(c, slot_r1(slot), NaT_res);
    }
    return succ_stat;
}

int exec_cmp_gt_and(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }

    uint64_t reg_r3_val = cpu_read_gr(c, slot_r3(slot));
    if (slot_p1(slot) == slot_p2(slot)) {
        return -1;
    }
    uint64_t NaT_r3 = cpu_read_nat(c, slot_r3(slot));
    int rel = (int64_t) reg_r3_val < 0;

    if (NaT_r3 == 1 || rel == 0) {
        cpu_write_pr(c, slot_p1(slot), 0);
        cpu_write_pr(c, slot_p2(slot), 0);
    }
    return 0;
}

int exec_cmp_gt_or(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }

    uint64_t reg_r3_val = cpu_read_gr(c, slot_r3(slot));
    if (slot_p1(slot) == slot_p2(slot)) {
        return -1;
    }
    uint64_t NaT_r3 = cpu_read_nat(c, slot_r3(slot));
    int rel = (int64_t) reg_r3_val < 0;

    if (NaT_r3 == 0 && rel == 1) {
        cpu_write_pr(c, slot_p1(slot), 1);
        cpu_write_pr(c, slot_p2(slot), 1);
    }
    return 0;
}

int exec_cmp_gt_or_andcm(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }

    uint64_t reg_r3_val = cpu_read_gr(c, slot_r3(slot));
    if (slot_p1(slot) == slot_p2(slot)) {
        return -1;
    }
    uint64_t NaT_r3 = cpu_read_nat(c, slot_r3(slot));
    int rel = (int64_t) reg_r3_val < 0;

    if (NaT_r3 == 0 && rel == 1) {
        cpu_write_pr(c, slot_p1(slot), 1);
        cpu_write_pr(c, slot_p2(slot), 0);
    }
    return 0;
}

int exec_cmp_le_and(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }

    uint64_t reg_r3_val = cpu_read_gr(c, slot_r3(slot));
    if (slot_p1(slot) == slot_p2(slot)) {
        return -1;
    }
    uint64_t NaT_r3 = cpu_read_nat(c, slot_r3(slot));
    int rel = (int64_t) reg_r3_val >= 0;

    if (NaT_r3 == 1 || rel == 0) {
        cpu_write_pr(c, slot_p1(slot), 0);
        cpu_write_pr(c, slot_p2(slot), 0);
    }
    return 0;
}

int exec_cmp_le_or(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }

    uint64_t reg_r3_val = cpu_read_gr(c, slot_r3(slot));
    if (slot_p1(slot) == slot_p2(slot)) {
        return -1;
    }
    uint64_t NaT_r3 = cpu_read_nat(c, slot_r3(slot));
    int rel = (int64_t) reg_r3_val >= 0;

    if (NaT_r3 == 0 && rel == 1) {
        cpu_write_pr(c, slot_p1(slot), 1);
        cpu_write_pr(c, slot_p2(slot), 1);
    }
    return 0;
}

int exec_cmp_le_or_andcm(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }

    uint64_t reg_r3_val = cpu_read_gr(c, slot_r3(slot));
    if (slot_p1(slot) == slot_p2(slot)) {
        return -1;
    }
    uint64_t NaT_r3 = cpu_read_nat(c, slot_r3(slot));
    int rel = (int64_t) reg_r3_val >= 0;

    if (NaT_r3 == 0 && rel == 1) {
        cpu_write_pr(c, slot_p1(slot), 1);
        cpu_write_pr(c, slot_p2(slot), 0);
    }
    return 0;
}

int exec_cmp_ge_and(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }

    uint64_t reg_r3_val = cpu_read_gr(c, slot_r3(slot));
    if (slot_p1(slot) == slot_p2(slot)) {
        return -1;
    }
    uint64_t NaT_r3 = cpu_read_nat(c, slot_r3(slot));
    int rel = (int64_t) reg_r3_val <= 0;

    if (NaT_r3 == 1 || rel == 0) {
        cpu_write_pr(c, slot_p1(slot), 0);
        cpu_write_pr(c, slot_p2(slot), 0);
    }
    return 0;
}

int exec_cmp_ge_or(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }

    uint64_t reg_r3_val = cpu_read_gr(c, slot_r3(slot));
    if (slot_p1(slot) == slot_p2(slot)) {
        return -1;
    }
    uint64_t NaT_r3 = cpu_read_nat(c, slot_r3(slot));
    int rel = (int64_t) reg_r3_val <= 0;

    if (NaT_r3 == 0 && rel == 1) {
        cpu_write_pr(c, slot_p1(slot), 1);
        cpu_write_pr(c, slot_p2(slot), 1);
    }
    return 0;
}

int exec_cmp_ge_or_andcm(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }

    uint64_t reg_r3_val = cpu_read_gr(c, slot_r3(slot));
    if (slot_p1(slot) == slot_p2(slot)) {
        return -1;
    }
    uint64_t NaT_r3 = cpu_read_nat(c, slot_r3(slot));
    int rel = (int64_t) reg_r3_val <= 0;

    if (NaT_r3 == 0 && rel == 1) {
        cpu_write_pr(c, slot_p1(slot), 1);
        cpu_write_pr(c, slot_p2(slot), 0);
    }
    return 0;
}

int exec_cmp_lt_and(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }

    uint64_t reg_r3_val = cpu_read_gr(c, slot_r3(slot));
    if (slot_p1(slot) == slot_p2(slot)) {
        return -1;
    }
    uint64_t NaT_r3 = cpu_read_nat(c, slot_r3(slot));
    int rel = (int64_t) reg_r3_val > 0;

    if (NaT_r3 == 1 || rel == 0) {
        cpu_write_pr(c, slot_p1(slot), 0);
        cpu_write_pr(c, slot_p2(slot), 0);
    }
    return 0;
}

int exec_cmp_lt_or(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }

    uint64_t reg_r3_val = cpu_read_gr(c, slot_r3(slot));
    if (slot_p1(slot) == slot_p2(slot)) {
        return -1;
    }
    uint64_t NaT_r3 = cpu_read_nat(c, slot_r3(slot));
    int rel = (int64_t) reg_r3_val > 0;

    if (NaT_r3 == 0 && rel == 1) {
        cpu_write_pr(c, slot_p1(slot), 1);
        cpu_write_pr(c, slot_p2(slot), 1);
    }
    return 0;
}

int exec_cmp_lt_or_andcm(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }

    uint64_t reg_r3_val = cpu_read_gr(c, slot_r3(slot));
    if (slot_p1(slot) == slot_p2(slot)) {
        return -1;
    }
    uint64_t NaT_r3 = cpu_read_nat(c, slot_r3(slot));
    int rel = (int64_t) reg_r3_val > 0;

    if (NaT_r3 == 0 && rel == 1) {
        cpu_write_pr(c, slot_p1(slot), 1);
        cpu_write_pr(c, slot_p2(slot), 0);
    }
    return 0;
}

int exec_cmp4_gt_and(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }

    uint64_t reg_r3_val = cpu_read_gr(c, slot_r3(slot));
    if (slot_p1(slot) == slot_p2(slot)) {
        return -1;
    }
    uint64_t NaT_r3 = cpu_read_nat(c, slot_r3(slot));
    int rel = (int32_t) reg_r3_val < 0;

    if (NaT_r3 == 1 || rel == 0) {
        cpu_write_pr(c, slot_p1(slot), 0);
        cpu_write_pr(c, slot_p2(slot), 0);
    }
    return 0;
}

int exec_cmp4_gt_or(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }

    uint64_t reg_r3_val = cpu_read_gr(c, slot_r3(slot));
    if (slot_p1(slot) == slot_p2(slot)) {
        return -1;
    }
    uint64_t NaT_r3 = cpu_read_nat(c, slot_r3(slot));
    int rel = (int32_t) reg_r3_val < 0;

    if (NaT_r3 == 0 && rel == 1) {
        cpu_write_pr(c, slot_p1(slot), 1);
        cpu_write_pr(c, slot_p2(slot), 1);
    }
    return 0;
}

int exec_cmp4_gt_or_andcm(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }

    uint64_t reg_r3_val = cpu_read_gr(c, slot_r3(slot));
    if (slot_p1(slot) == slot_p2(slot)) {
        return -1;
    }
    uint64_t NaT_r3 = cpu_read_nat(c, slot_r3(slot));
    int rel = (int32_t) reg_r3_val < 0;

    if (NaT_r3 == 0 && rel == 1) {
        cpu_write_pr(c, slot_p1(slot), 1);
        cpu_write_pr(c, slot_p2(slot), 0);
    }
    return 0;
}

int exec_cmp4_le_and(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }

    uint64_t reg_r3_val = cpu_read_gr(c, slot_r3(slot));
    if (slot_p1(slot) == slot_p2(slot)) {
        return -1;
    }
    uint64_t NaT_r3 = cpu_read_nat(c, slot_r3(slot));
    int rel = (int32_t) reg_r3_val >= 0;

    if (NaT_r3 == 1 || rel == 0) {
        cpu_write_pr(c, slot_p1(slot), 0);
        cpu_write_pr(c, slot_p2(slot), 0);
    }
    return 0;
}

int exec_cmp4_le_or(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }

    uint64_t reg_r3_val = cpu_read_gr(c, slot_r3(slot));
    if (slot_p1(slot) == slot_p2(slot)) {
        return -1;
    }
    uint64_t NaT_r3 = cpu_read_nat(c, slot_r3(slot));
    int rel = (int32_t) reg_r3_val >= 0;

    if (NaT_r3 == 0 && rel == 1) {
        cpu_write_pr(c, slot_p1(slot), 1);
        cpu_write_pr(c, slot_p2(slot), 1);
    }
    return 0;
}

int exec_cmp4_le_or_andcm(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }

    uint64_t reg_r3_val = cpu_read_gr(c, slot_r3(slot));
    if (slot_p1(slot) == slot_p2(slot)) {
        return -1;
    }
    uint64_t NaT_r3 = cpu_read_nat(c, slot_r3(slot));
    int rel = (int32_t) reg_r3_val >= 0;

    if (NaT_r3 == 0 && rel == 1) {
        cpu_write_pr(c, slot_p1(slot), 1);
        cpu_write_pr(c, slot_p2(slot), 0);
    }
    return 0;
}

int exec_cmp4_ge_and(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }

    uint64_t reg_r3_val = cpu_read_gr(c, slot_r3(slot));
    if (slot_p1(slot) == slot_p2(slot)) {
        return -1;
    }
    uint64_t NaT_r3 = cpu_read_nat(c, slot_r3(slot));
    int rel = (int32_t) reg_r3_val <= 0;

    if (NaT_r3 == 1 || rel == 0) {
        cpu_write_pr(c, slot_p1(slot), 0);
        cpu_write_pr(c, slot_p2(slot), 0);
    }
    return 0;
}

int exec_cmp4_ge_or(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }

    uint64_t reg_r3_val = cpu_read_gr(c, slot_r3(slot));
    if (slot_p1(slot) == slot_p2(slot)) {
        return -1;
    }
    uint64_t NaT_r3 = cpu_read_nat(c, slot_r3(slot));
    int rel = (int32_t) reg_r3_val <= 0;

    if (NaT_r3 == 0 && rel == 1) {
        cpu_write_pr(c, slot_p1(slot), 1);
        cpu_write_pr(c, slot_p2(slot), 1);
    }
    return 0;
}

int exec_cmp4_ge_or_andcm(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }

    uint64_t reg_r3_val = cpu_read_gr(c, slot_r3(slot));
    if (slot_p1(slot) == slot_p2(slot)) {
        return -1;
    }
    uint64_t NaT_r3 = cpu_read_nat(c, slot_r3(slot));
    int rel = (int32_t) reg_r3_val <= 0;

    if (NaT_r3 == 0 && rel == 1) {
        cpu_write_pr(c, slot_p1(slot), 1);
        cpu_write_pr(c, slot_p2(slot), 0);
    }
    return 0;
}

int exec_cmp4_lt_and(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }

    uint64_t reg_r3_val = cpu_read_gr(c, slot_r3(slot));
    if (slot_p1(slot) == slot_p2(slot)) {
        return -1;
    }
    uint64_t NaT_r3 = cpu_read_nat(c, slot_r3(slot));
    int rel = (int32_t) reg_r3_val > 0;

    if (NaT_r3 == 1 || rel == 0) {
        cpu_write_pr(c, slot_p1(slot), 0);
        cpu_write_pr(c, slot_p2(slot), 0);
    }
    return 0;
}

int exec_cmp4_lt_or(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }

    uint64_t reg_r3_val = cpu_read_gr(c, slot_r3(slot));
    if (slot_p1(slot) == slot_p2(slot)) {
        return -1;
    }
    uint64_t NaT_r3 = cpu_read_nat(c, slot_r3(slot));
    int rel = (int32_t) reg_r3_val > 0;

    if (NaT_r3 == 0 && rel == 1) {
        cpu_write_pr(c, slot_p1(slot), 1);
        cpu_write_pr(c, slot_p2(slot), 1);
    }
    return 0;
}

int exec_cmp4_lt_or_andcm(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }

    uint64_t reg_r3_val = cpu_read_gr(c, slot_r3(slot));
    if (slot_p1(slot) == slot_p2(slot)) {
        return -1;
    }
    uint64_t NaT_r3 = cpu_read_nat(c, slot_r3(slot));
    int rel = (int32_t) reg_r3_val > 0;

    if (NaT_r3 == 0 && rel == 1) {
        cpu_write_pr(c, slot_p1(slot), 1);
        cpu_write_pr(c, slot_p2(slot), 0);
    }
    return 0;
}

int exec_shl(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }

    uint64_t reg_r2_val = cpu_read_gr(c, slot_r2(slot));
    uint64_t reg_r3_val = cpu_read_gr(c, slot_r3(slot));
    uint64_t NaT_r2 = cpu_read_nat(c, slot_r2(slot));
    uint64_t NaT_r3 = cpu_read_nat(c, slot_r3(slot));
    uint64_t answ;
    if (reg_r3_val > 63) {
        answ = 0;
    }
    else {
        answ = reg_r2_val << reg_r3_val;
    }

    uint64_t NaT_res = NaT_r2 || NaT_r3;
    int succ_stat = cpu_write_gr(c, slot_r1(slot), answ);
    if (succ_stat == 0) {
        cpu_write_nat(c, slot_r1(slot), NaT_res);
    }
    return succ_stat;
}

int exec_shr_u(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }

    uint64_t reg_r2_val = cpu_read_gr(c, slot_r2(slot));
    uint64_t reg_r3_val = cpu_read_gr(c, slot_r3(slot));
    uint64_t NaT_r2 = cpu_read_nat(c, slot_r2(slot));
    uint64_t NaT_r3 = cpu_read_nat(c, slot_r3(slot));
    uint64_t answ;
    if (reg_r2_val > 63) {
        answ = 0;
    }
    else {
        answ = reg_r3_val >> reg_r2_val;
    }

    uint64_t NaT_res = NaT_r2 || NaT_r3;
    int succ_stat = cpu_write_gr(c, slot_r1(slot), answ);
    if (succ_stat == 0) {
        cpu_write_nat(c, slot_r1(slot), NaT_res);
    }
    return succ_stat;
}

int exec_shr(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }

    uint64_t reg_r2_val = cpu_read_gr(c, slot_r2(slot));
    uint64_t reg_r3_val = cpu_read_gr(c, slot_r3(slot));
    uint64_t NaT_r2 = cpu_read_nat(c, slot_r2(slot));
    uint64_t NaT_r3 = cpu_read_nat(c, slot_r3(slot));
    uint64_t answ;
    if (reg_r2_val > 63) {
        reg_r2_val = 63;
    }

    answ = (uint64_t)((int64_t)reg_r3_val >> reg_r2_val);

    uint64_t NaT_res = NaT_r2 || NaT_r3;
    int succ_stat = cpu_write_gr(c, slot_r1(slot), answ);
    if (succ_stat == 0) {
        cpu_write_nat(c, slot_r1(slot), NaT_res);
    }
    return succ_stat;
}

int exec_extr_u(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }

    uint64_t reg_r3_val = cpu_read_gr(c, slot_r3(slot));
    uint64_t NaT_r3 = cpu_read_nat(c, slot_r3(slot));
    uint64_t pos = slot_pos6b(slot);
    uint64_t len = slot_len6d(slot) + 1;

    if (pos + len > 64) {
        len = 64 - pos;
    }

    uint64_t shift = reg_r3_val >> pos;
    uint64_t mask = ~0ULL >> (64 - len);
    uint64_t answ = shift & mask;

    int succ_stat = cpu_write_gr(c, slot_r1(slot), answ);
    if (succ_stat == 0) {
        cpu_write_nat(c, slot_r1(slot), NaT_r3);
    }
    return succ_stat;
}

int exec_extr(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }

    uint64_t reg_r3_val = cpu_read_gr(c, slot_r3(slot));
    uint64_t NaT_r3 = cpu_read_nat(c, slot_r3(slot));
    uint64_t pos = slot_pos6b(slot);
    uint64_t len = slot_len6d(slot) + 1;

    if (pos + len > 64) {
        len = 64 - pos;
    }

    uint64_t answ = reg_r3_val << (64 - pos - len);
    answ = (uint64_t)((int64_t)answ >> (64 - len));

    int succ_stat = cpu_write_gr(c, slot_r1(slot), answ);
    if (succ_stat == 0) {
        cpu_write_nat(c, slot_r1(slot), NaT_r3);
    }
    return succ_stat;
}

int exec_dep_z_reg(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }

    uint64_t reg_r2_val = cpu_read_gr(c, slot_r2(slot));
    uint64_t NaT_r2 = cpu_read_nat(c, slot_r2(slot));
    uint64_t pos = 63 - slot_cpos6c(slot);
    uint64_t len = slot_len6d(slot) + 1;

    if (pos + len > 64) {
        len = 64 - pos;
    }

    uint64_t answ = reg_r2_val & (~0ULL >> (64 - len));
    answ = answ << pos;

    int succ_stat = cpu_write_gr(c, slot_r1(slot), answ);
    if (succ_stat == 0) {
        cpu_write_nat(c, slot_r1(slot), NaT_r2);
    }
    return succ_stat;
}

int exec_dep_z_imm(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }

    uint64_t src = (uint64_t)(int64_t)slot_imm8(slot);
    uint64_t pos = 63 - slot_cpos6c(slot);
    uint64_t len = slot_len6d(slot) + 1;

    if (pos + len > 64) {
        len = 64 - pos;
    }

    uint64_t answ = src & (~0ULL >> (64 - len));
    answ = answ << pos;

    int succ_stat = cpu_write_gr(c, slot_r1(slot), answ);
    if (succ_stat == 0) {
        cpu_write_nat(c, slot_r1(slot), 0);
    }
    return succ_stat;
}

int exec_dep_merge_reg(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }

    uint64_t reg_r2_val = cpu_read_gr(c, slot_r2(slot));
    uint64_t reg_r3_val = cpu_read_gr(c, slot_r3(slot));
    uint64_t NaT_r2 = cpu_read_nat(c, slot_r2(slot));
    uint64_t NaT_r3 = cpu_read_nat(c, slot_r3(slot));
    uint64_t pos = 63 - slot_cpos6d(slot);
    uint64_t len = slot_len4d(slot) + 1;

    if (pos + len > 64) {
        len = 64 - pos;
    }

    uint64_t mask = (~0ULL >> (64 - len)) << pos;
    uint64_t answ = (reg_r3_val & ~mask) | ((reg_r2_val << pos) & mask);

    uint64_t NaT_res = NaT_r2 || NaT_r3;
    int succ_stat = cpu_write_gr(c, slot_r1(slot), answ);
    if (succ_stat == 0) {
        cpu_write_nat(c, slot_r1(slot), NaT_res);
    }
    return succ_stat;
}

int exec_dep_merge_imm(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }

    uint64_t reg_r3_val = cpu_read_gr(c, slot_r3(slot));
    uint64_t NaT_r3 = cpu_read_nat(c, slot_r3(slot));
    uint64_t src = 0;
    if (slot_tb(slot) == 1) {
        src = ~0ULL;
    }
    uint64_t pos = 63 - slot_pos6b(slot);
    uint64_t len = slot_len6d(slot) + 1;

    if (pos + len > 64) {
        len = 64 - pos;
    }

    uint64_t mask = (~0ULL >> (64 - len)) << pos;
    uint64_t answ = (reg_r3_val & ~mask) | ((src << pos) & mask);

    int succ_stat = cpu_write_gr(c, slot_r1(slot), answ);
    if (succ_stat == 0) {
        cpu_write_nat(c, slot_r1(slot), NaT_r3);
    }
    return succ_stat;
}

int exec_shrp(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }

    uint64_t reg_r2_val = cpu_read_gr(c, slot_r2(slot));
    uint64_t reg_r3_val = cpu_read_gr(c, slot_r3(slot));
    uint64_t NaT_r2 = cpu_read_nat(c, slot_r2(slot));
    uint64_t NaT_r3 = cpu_read_nat(c, slot_r3(slot));
    uint64_t answ;

    if (slot_count6d(slot) == 0) {
        answ = reg_r3_val;
    }

    else {
        answ = (reg_r3_val >> slot_count6d(slot)) | (reg_r2_val << (64 - slot_count6d(slot)));
    }

    uint64_t NaT_res = NaT_r2 || NaT_r3;
    int succ_stat = cpu_write_gr(c, slot_r1(slot), answ);
    if (succ_stat == 0) {
        cpu_write_nat(c, slot_r1(slot), NaT_res);
    }
    return succ_stat;
}

int exec_tbit_z(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }

    uint64_t reg_r3_val = cpu_read_gr(c, slot_r3(slot));
    if (slot_p1(slot) == slot_p2(slot)) {
        return -1;
    }

    if (cpu_read_nat(c, slot_r3(slot)) == 1) {
        cpu_write_pr(c, slot_p1(slot), 0);
        cpu_write_pr(c, slot_p2(slot), 0);
        return 0;
    }

    if (((reg_r3_val >> slot_pos6b(slot)) & 1) == 0) {
        cpu_write_pr(c, slot_p1(slot), 1);
        cpu_write_pr(c, slot_p2(slot), 0);
    }
    else {
        cpu_write_pr(c, slot_p1(slot), 0);
        cpu_write_pr(c, slot_p2(slot), 1);
    }
    return 0;
}

int exec_tbit_z_unc(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (slot_p1(slot) == slot_p2(slot)) {
        return -1;
    }

    if (p == 0) {
        cpu_write_pr(c, slot_p1(slot), 0);
        cpu_write_pr(c, slot_p2(slot), 0);
        return 0;
    }
    return exec_tbit_z(c, slot);
}

int exec_tbit_z_and(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }

    uint64_t reg_r3_val = cpu_read_gr(c, slot_r3(slot));
    if (slot_p1(slot) == slot_p2(slot)) {
        return -1;
    }

    if (cpu_read_nat(c, slot_r3(slot)) == 1 || ((reg_r3_val >> slot_pos6b(slot)) & 1) == 1) {
        cpu_write_pr(c, slot_p1(slot), 0);
        cpu_write_pr(c, slot_p2(slot), 0);
    }
    return 0;
}

int exec_tbit_nz_and(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }

    uint64_t reg_r3_val = cpu_read_gr(c, slot_r3(slot));
    if (slot_p1(slot) == slot_p2(slot)) {
        return -1;
    }

    if (cpu_read_nat(c, slot_r3(slot)) == 1 || ((reg_r3_val >> slot_pos6b(slot)) & 1) == 0) {
        cpu_write_pr(c, slot_p1(slot), 0);
        cpu_write_pr(c, slot_p2(slot), 0);
    }
    return 0;
}

int exec_tbit_z_or(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }

    uint64_t reg_r3_val = cpu_read_gr(c, slot_r3(slot));
    if (slot_p1(slot) == slot_p2(slot)) {
        return -1;
    }

    if (cpu_read_nat(c, slot_r3(slot)) == 1) {
        return 0;
    }

    if (((reg_r3_val >> slot_pos6b(slot)) & 1) == 0) {
        cpu_write_pr(c, slot_p1(slot), 1);
        cpu_write_pr(c, slot_p2(slot), 1);
    }
    return 0;
}

int exec_tbit_nz_or(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }

    uint64_t reg_r3_val = cpu_read_gr(c, slot_r3(slot));
    if (slot_p1(slot) == slot_p2(slot)) {
        return -1;
    }

    if (cpu_read_nat(c, slot_r3(slot)) == 1) {
        return 0;
    }

    if (((reg_r3_val >> slot_pos6b(slot)) & 1) == 1) {
        cpu_write_pr(c, slot_p1(slot), 1);
        cpu_write_pr(c, slot_p2(slot), 1);
    }
    return 0;
}

int exec_tbit_z_or_andcm(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }

    uint64_t reg_r3_val = cpu_read_gr(c, slot_r3(slot));
    if (slot_p1(slot) == slot_p2(slot)) {
        return -1;
    }

    if (cpu_read_nat(c, slot_r3(slot)) == 1) {
        return 0;
    }

    if (((reg_r3_val >> slot_pos6b(slot)) & 1) == 0) {
        cpu_write_pr(c, slot_p1(slot), 1);
        cpu_write_pr(c, slot_p2(slot), 0);
    }
    return 0;
}

int exec_tbit_nz_or_andcm(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }

    uint64_t reg_r3_val = cpu_read_gr(c, slot_r3(slot));
    if (slot_p1(slot) == slot_p2(slot)) {
        return -1;
    }

    if (cpu_read_nat(c, slot_r3(slot)) == 1) {
        return 0;
    }

    if (((reg_r3_val >> slot_pos6b(slot)) & 1) == 1) {
        cpu_write_pr(c, slot_p1(slot), 1);
        cpu_write_pr(c, slot_p2(slot), 0);
    }
    return 0;
}

int exec_tnat_z(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }

    if (slot_p1(slot) == slot_p2(slot)) {
        return -1;
    }

    if (cpu_read_nat(c, slot_r3(slot)) == 0) {
        cpu_write_pr(c, slot_p1(slot), 1);
        cpu_write_pr(c, slot_p2(slot), 0);
    }
    else {
        cpu_write_pr(c, slot_p1(slot), 0);
        cpu_write_pr(c, slot_p2(slot), 1);
    }
    return 0;
}

int exec_tnat_z_unc(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (slot_p1(slot) == slot_p2(slot)) {
        return -1;
    }

    if (p == 0) {
        cpu_write_pr(c, slot_p1(slot), 0);
        cpu_write_pr(c, slot_p2(slot), 0);
        return 0;
    }
    return exec_tnat_z(c, slot);
}

int exec_tnat_z_and(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }

    if (slot_p1(slot) == slot_p2(slot)) {
        return -1;
    }

    if (cpu_read_nat(c, slot_r3(slot)) == 1) {
        cpu_write_pr(c, slot_p1(slot), 0);
        cpu_write_pr(c, slot_p2(slot), 0);
    }
    return 0;
}

int exec_tnat_nz_and(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }

    if (slot_p1(slot) == slot_p2(slot)) {
        return -1;
    }

    if (cpu_read_nat(c, slot_r3(slot)) == 0) {
        cpu_write_pr(c, slot_p1(slot), 0);
        cpu_write_pr(c, slot_p2(slot), 0);
    }
    return 0;
}

int exec_tnat_z_or(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }

    if (slot_p1(slot) == slot_p2(slot)) {
        return -1;
    }

    if (cpu_read_nat(c, slot_r3(slot)) == 0) {
        cpu_write_pr(c, slot_p1(slot), 1);
        cpu_write_pr(c, slot_p2(slot), 1);
    }
    return 0;
}

int exec_tnat_nz_or(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }

    if (slot_p1(slot) == slot_p2(slot)) {
        return -1;
    }

    if (cpu_read_nat(c, slot_r3(slot)) == 1) {
        cpu_write_pr(c, slot_p1(slot), 1);
        cpu_write_pr(c, slot_p2(slot), 1);
    }
    return 0;
}

int exec_tnat_z_or_andcm(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }

    if (slot_p1(slot) == slot_p2(slot)) {
        return -1;
    }

    if (cpu_read_nat(c, slot_r3(slot)) == 0) {
        cpu_write_pr(c, slot_p1(slot), 1);
        cpu_write_pr(c, slot_p2(slot), 0);
    }
    return 0;
}

int exec_tnat_nz_or_andcm(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }

    if (slot_p1(slot) == slot_p2(slot)) {
        return -1;
    }

    if (cpu_read_nat(c, slot_r3(slot)) == 1) {
        cpu_write_pr(c, slot_p1(slot), 1);
        cpu_write_pr(c, slot_p2(slot), 0);
    }
    return 0;
}

int exec_zxt1(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }

    uint64_t reg_r3_val = cpu_read_gr(c, slot_r3(slot));

    uint64_t NaT_r3 = cpu_read_nat(c, slot_r3(slot));

    uint64_t zxt1_res = reg_r3_val & 0xFFULL;
    int succ_stat = cpu_write_gr(c, slot_r1(slot), zxt1_res);
    if (succ_stat == 0) {
        cpu_write_nat(c, slot_r1(slot), NaT_r3);
    }
    return succ_stat;
}

int exec_zxt2(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }

    uint64_t reg_r3_val = cpu_read_gr(c, slot_r3(slot));

    uint64_t NaT_r3 = cpu_read_nat(c, slot_r3(slot));

    uint64_t zxt2_res = reg_r3_val & 0xFFFFULL;
    int succ_stat = cpu_write_gr(c, slot_r1(slot), zxt2_res);
    if (succ_stat == 0) {
        cpu_write_nat(c, slot_r1(slot), NaT_r3);
    }
    return succ_stat;
}

int exec_zxt4(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }

    uint64_t reg_r3_val = cpu_read_gr(c, slot_r3(slot));

    uint64_t NaT_r3 = cpu_read_nat(c, slot_r3(slot));

    uint64_t zxt4_res = reg_r3_val & 0xFFFFFFFFULL;
    int succ_stat = cpu_write_gr(c, slot_r1(slot), zxt4_res);
    if (succ_stat == 0) {
        cpu_write_nat(c, slot_r1(slot), NaT_r3);
    }
    return succ_stat;
}

int exec_sxt1(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }

    uint64_t reg_r3_val = cpu_read_gr(c, slot_r3(slot));

    uint64_t NaT_r3 = cpu_read_nat(c, slot_r3(slot));

    uint64_t sxt1_res = sign_extend(reg_r3_val & 0xFFULL, 8);
    int succ_stat = cpu_write_gr(c, slot_r1(slot), sxt1_res);
    if (succ_stat == 0) {
        cpu_write_nat(c, slot_r1(slot), NaT_r3);
    }
    return succ_stat;
}

int exec_sxt2(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }

    uint64_t reg_r3_val = cpu_read_gr(c, slot_r3(slot));

    uint64_t NaT_r3 = cpu_read_nat(c, slot_r3(slot));

    uint64_t sxt2_res = sign_extend(reg_r3_val & 0xFFFFULL, 16);
    int succ_stat = cpu_write_gr(c, slot_r1(slot), sxt2_res);
    if (succ_stat == 0) {
        cpu_write_nat(c, slot_r1(slot), NaT_r3);
    }
    return succ_stat;
}

int exec_sxt4(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }

    uint64_t reg_r3_val = cpu_read_gr(c, slot_r3(slot));

    uint64_t NaT_r3 = cpu_read_nat(c, slot_r3(slot));

    uint64_t sxt4_res = sign_extend(reg_r3_val & 0xFFFFFFFFULL, 32);
    int succ_stat = cpu_write_gr(c, slot_r1(slot), sxt4_res);
    if (succ_stat == 0) {
        cpu_write_nat(c, slot_r1(slot), NaT_r3);
    }
    return succ_stat;
}

int exec_czx1_l(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }

    uint64_t reg_r3_val = cpu_read_gr(c, slot_r3(slot));

    uint64_t NaT_r3 = cpu_read_nat(c, slot_r3(slot));

    uint64_t czx1_l_res;
    if ((reg_r3_val & 0xFF00000000000000ULL) == 0) {
        czx1_l_res = 0;
    }
    else if ((reg_r3_val & 0x00FF000000000000ULL) == 0) {
        czx1_l_res = 1;
    }
    else if ((reg_r3_val & 0x0000FF0000000000ULL) == 0) {
        czx1_l_res = 2;
    }
    else if ((reg_r3_val & 0x000000FF00000000ULL) == 0) {
        czx1_l_res = 3;
    }
    else if ((reg_r3_val & 0x00000000FF000000ULL) == 0) {
        czx1_l_res = 4;
    }
    else if ((reg_r3_val & 0x0000000000FF0000ULL) == 0) {
        czx1_l_res = 5;
    }
    else if ((reg_r3_val & 0x000000000000FF00ULL) == 0) {
        czx1_l_res = 6;
    }
    else if ((reg_r3_val & 0x00000000000000FFULL) == 0) {
        czx1_l_res = 7;
    }
    else {
        czx1_l_res = 8;
    }

    int succ_stat = cpu_write_gr(c, slot_r1(slot), czx1_l_res);
    if (succ_stat == 0) {
        cpu_write_nat(c, slot_r1(slot), NaT_r3);
    }
    return succ_stat;
}

int exec_czx2_l(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }

    uint64_t reg_r3_val = cpu_read_gr(c, slot_r3(slot));

    uint64_t NaT_r3 = cpu_read_nat(c, slot_r3(slot));

    uint64_t czx2_l_res;
    if ((reg_r3_val & 0xFFFF000000000000ULL) == 0) {
        czx2_l_res = 0;
    }
    else if ((reg_r3_val & 0x0000FFFF00000000ULL) == 0) {
        czx2_l_res = 1;
    }
    else if ((reg_r3_val & 0x00000000FFFF0000ULL) == 0) {
        czx2_l_res = 2;
    }
    else if ((reg_r3_val & 0x000000000000FFFFULL) == 0) {
        czx2_l_res = 3;
    }
    else {
        czx2_l_res = 4;
    }

    int succ_stat = cpu_write_gr(c, slot_r1(slot), czx2_l_res);
    if (succ_stat == 0) {
        cpu_write_nat(c, slot_r1(slot), NaT_r3);
    }
    return succ_stat;
}

int exec_czx1_r(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }

    uint64_t reg_r3_val = cpu_read_gr(c, slot_r3(slot));

    uint64_t NaT_r3 = cpu_read_nat(c, slot_r3(slot));

    uint64_t czx1_r_res;
    if ((reg_r3_val & 0x00000000000000FFULL) == 0) {
        czx1_r_res = 0;
    }
    else if ((reg_r3_val & 0x000000000000FF00ULL) == 0) {
        czx1_r_res = 1;
    }
    else if ((reg_r3_val & 0x0000000000FF0000ULL) == 0) {
        czx1_r_res = 2;
    }
    else if ((reg_r3_val & 0x00000000FF000000ULL) == 0) {
        czx1_r_res = 3;
    }
    else if ((reg_r3_val & 0x000000FF00000000ULL) == 0) {
        czx1_r_res = 4;
    }
    else if ((reg_r3_val & 0x0000FF0000000000ULL) == 0) {
        czx1_r_res = 5;
    }
    else if ((reg_r3_val & 0x00FF000000000000ULL) == 0) {
        czx1_r_res = 6;
    }
    else if ((reg_r3_val & 0xFF00000000000000ULL) == 0) {
        czx1_r_res = 7;
    }
    else {
        czx1_r_res = 8;
    }

    int succ_stat = cpu_write_gr(c, slot_r1(slot), czx1_r_res);
    if (succ_stat == 0) {
        cpu_write_nat(c, slot_r1(slot), NaT_r3);
    }
    return succ_stat;
}

int exec_czx2_r(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }

    uint64_t reg_r3_val = cpu_read_gr(c, slot_r3(slot));

    uint64_t NaT_r3 = cpu_read_nat(c, slot_r3(slot));

    uint64_t czx2_r_res;
    if ((reg_r3_val & 0x000000000000FFFFULL) == 0) {
        czx2_r_res = 0;
    }
    else if ((reg_r3_val & 0x00000000FFFF0000ULL) == 0) {
        czx2_r_res = 1;
    }
    else if ((reg_r3_val & 0x0000FFFF00000000ULL) == 0) {
        czx2_r_res = 2;
    }
    else if ((reg_r3_val & 0xFFFF000000000000ULL) == 0) {
        czx2_r_res = 3;
    }
    else {
        czx2_r_res = 4;
    }

    int succ_stat = cpu_write_gr(c, slot_r1(slot), czx2_r_res);
    if (succ_stat == 0) {
        cpu_write_nat(c, slot_r1(slot), NaT_r3);
    }
    return succ_stat;
}

int exec_nop_i(cpu_regs_state *c, uint64_t slot) {
    (void)c;
    (void)slot;

    return 0;
}

int exec_break_i(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }

    return 1;
}

int exec_chk_s_i(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }

    uint64_t NaT_r2 = cpu_read_nat(c, slot_r2(slot));
    if (NaT_r2 == 0) {
        return 0;
    }

    else {
        c->ip += slot_chk_offset(slot);
        return 2;
    }
}

int exec_mov_from_br(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }

    uint64_t br_val = cpu_read_br(c, slot_b2(slot));
    int succ_stat = cpu_write_gr(c, slot_r1(slot), br_val);
    if (succ_stat == 0) {
        cpu_write_nat(c, slot_r1(slot), 0);
    }
    return succ_stat;
}

int exec_mov_from_ip(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }

    uint64_t ip_val = c->ip;
    int succ_stat = cpu_write_gr(c, slot_r1(slot), ip_val);
    if (succ_stat == 0) {
        cpu_write_nat(c, slot_r1(slot), 0);
    }
    return succ_stat;
}

int exec_mov_from_pr(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }

    uint64_t pr_val = c->pr;
    int succ_stat = cpu_write_gr(c, slot_r1(slot), pr_val);
    if (succ_stat == 0) {
        cpu_write_nat(c, slot_r1(slot), 0);
    }
    return succ_stat;
}

int exec_mov_to_pr(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }

    uint64_t NaT_r2 = cpu_read_nat(c, slot_r2(slot));
    if (NaT_r2 == 1) {
        return 3;
    }

    uint64_t mask = slot_mask17(slot);
    uint64_t reg_val_r2 = cpu_read_gr(c, slot_r2(slot));
    c->pr = (mask & reg_val_r2) | (c->pr & ~mask);
    return 0;
}

int exec_mov_to_pr_rot(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }

    uint64_t num = slot_imm44(slot);
    c->pr = (c->pr & 0xFFFFULL) | num;
    return 0;
}

int exec_mov_to_br(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }

    uint64_t NaT_r2 = cpu_read_nat(c, slot_r2(slot));
    if (NaT_r2 == 1) {
        return 3;
    }

    uint64_t r2_val = cpu_read_gr(c, slot_r2(slot));
    cpu_write_br(c, slot_b1(slot), r2_val);
    return 0;
}

int exec_mov_to_ar_reg(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }

    uint64_t a = slot_ar3(slot);
    if ((a >= 48 && a <= 63) || a >= 112) {
        return 0;
    }
    if (a < 64 || a > 66) {
        return 3;
    }

    uint64_t NaT_r2 = cpu_read_nat(c, slot_r2(slot));
    if (NaT_r2 == 1) {
        return 3;
    }

    uint64_t r2_val = cpu_read_gr(c, slot_r2(slot));
    cpu_write_ar(c, slot_ar3(slot), r2_val);
    return 0;
}

int exec_mov_to_ar_imm(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }

    uint64_t a = slot_ar3(slot);
    if ((a >= 48 && a <= 63) || a >= 112) {
        return 0;
    }
    if (a < 64 || a > 66) {
        return 3;
    }

    cpu_write_ar(c, slot_ar3(slot), slot_imm8(slot));
    return 0;
}

int exec_mov_from_ar(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }

    uint64_t a = slot_ar3(slot);
    if (a < 48 || (a >= 67 && a <= 111)) {
        return 3;
    }

    uint64_t ar_val = cpu_read_ar(c, slot_ar3(slot));
    int succ_stat = cpu_write_gr(c, slot_r1(slot), ar_val);
    if (succ_stat == 0) {
        cpu_write_nat(c, slot_r1(slot), 0);
    }
    return succ_stat;
}

int exec_tf_z(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }

    uint64_t p1 = slot_p1(slot);
    uint64_t p2 = slot_p2(slot);
    if (p1 == p2) {
        return -1;
    }

    uint64_t feat = extract(c->cpuid4, slot_tf_bit(slot), 1);
    if (feat == 0) {
        cpu_write_pr(c, p1, 1);
        cpu_write_pr(c, p2, 0);
    }
    else {
        cpu_write_pr(c, p1, 0);
        cpu_write_pr(c, p2, 1);
    }
    return 0;
}

int exec_tf_z_unc(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);

    uint64_t p1 = slot_p1(slot);
    uint64_t p2 = slot_p2(slot);
    if (p1 == p2) {
        return -1;
    }

    if (p == 0) {
        cpu_write_pr(c, p1, 0);
        cpu_write_pr(c, p2, 0);
        return 0;
    }
    return exec_tf_z(c, slot);
}

int exec_tf_z_and(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }

    uint64_t p1 = slot_p1(slot);
    uint64_t p2 = slot_p2(slot);
    if (p1 == p2) {
        return -1;
    }

    uint64_t feat = extract(c->cpuid4, slot_tf_bit(slot), 1);
    if (feat == 1) {
        cpu_write_pr(c, p1, 0);
        cpu_write_pr(c, p2, 0);
    }
    return 0;
}

int exec_tf_nz_and(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }

    uint64_t p1 = slot_p1(slot);
    uint64_t p2 = slot_p2(slot);
    if (p1 == p2) {
        return -1;
    }

    uint64_t feat = extract(c->cpuid4, slot_tf_bit(slot), 1);
    if (feat == 0) {
        cpu_write_pr(c, p1, 0);
        cpu_write_pr(c, p2, 0);
    }
    return 0;
}

int exec_tf_z_or(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }

    uint64_t p1 = slot_p1(slot);
    uint64_t p2 = slot_p2(slot);
    if (p1 == p2) {
        return -1;
    }

    uint64_t feat = extract(c->cpuid4, slot_tf_bit(slot), 1);
    if (feat == 0) {
        cpu_write_pr(c, p1, 1);
        cpu_write_pr(c, p2, 1);
    }
    return 0;
}

int exec_tf_nz_or(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }

    uint64_t p1 = slot_p1(slot);
    uint64_t p2 = slot_p2(slot);
    if (p1 == p2) {
        return -1;
    }

    uint64_t feat = extract(c->cpuid4, slot_tf_bit(slot), 1);
    if (feat == 1) {
        cpu_write_pr(c, p1, 1);
        cpu_write_pr(c, p2, 1);
    }
    return 0;
}

int exec_tf_z_or_andcm(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }

    uint64_t p1 = slot_p1(slot);
    uint64_t p2 = slot_p2(slot);
    if (p1 == p2) {
        return -1;
    }

    uint64_t feat = extract(c->cpuid4, slot_tf_bit(slot), 1);
    if (feat == 0) {
        cpu_write_pr(c, p1, 1);
        cpu_write_pr(c, p2, 0);
    }
    return 0;
}

int exec_tf_nz_or_andcm(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }

    uint64_t p1 = slot_p1(slot);
    uint64_t p2 = slot_p2(slot);
    if (p1 == p2) {
        return -1;
    }

    uint64_t feat = extract(c->cpuid4, slot_tf_bit(slot), 1);
    if (feat == 1) {
        cpu_write_pr(c, p1, 1);
        cpu_write_pr(c, p2, 0);
    }
    return 0;
}

int exec_hint_i(cpu_regs_state *c, uint64_t slot) {
    (void)c;
    (void)slot;
    return 0;
}

int exec_ld(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }

    uint64_t reg_r3_val = cpu_read_gr(c, slot_r3(slot));

    uint64_t NaT_r3 = cpu_read_nat(c, slot_r3(slot));

    if (NaT_r3 == 1) {
        return 3;
    }

    uint64_t value = 0;

    int read_stat = mem_read(c->mem, reg_r3_val, 1 << (slot_x6_m(slot) & 3), &value);

    if (read_stat != 0) {
        return -1;
    }

    int succ_stat = cpu_write_gr(c, slot_r1(slot), value);
    if (succ_stat == 0) {
        cpu_write_nat(c, slot_r1(slot), NaT_r3);
    }
    return succ_stat;
}

int exec_st(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }

    uint64_t reg_r3_val = cpu_read_gr(c, slot_r3(slot));
    uint64_t reg_r2_val = cpu_read_gr(c, slot_r2(slot));

    uint64_t NaT_r3 = cpu_read_nat(c, slot_r3(slot));
    uint64_t NaT_r2 = cpu_read_nat(c, slot_r2(slot));

    if (NaT_r2 == 1 || NaT_r3 == 1) {
        return 3;
    }

    uint64_t actual_shift = 1 << (slot_x6_m(slot) & 3);

    int write_stat = mem_write(c->mem, reg_r3_val, actual_shift, reg_r2_val);
    if (write_stat != 0) {
        return -1;
    }

    alat_rem_overlap_if_overwriting(c, reg_r3_val, actual_shift);
    return 0;
}

int exec_ld_imm(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }

    if (slot_r1(slot) == 0 || slot_r3(slot) == 0 || slot_r1(slot) == slot_r3(slot)) {
        return -1;
    }

    uint64_t reg_r3_val = cpu_read_gr(c, slot_r3(slot));

    uint64_t NaT_r3 = cpu_read_nat(c, slot_r3(slot));

    if (NaT_r3 == 1) {
        return 3;
    }

    uint64_t value = 0;

    int read_stat = mem_read(c->mem, reg_r3_val, 1 << (slot_x6_m(slot) & 3), &value);

    if (read_stat != 0) {
        return -1;
    }

    int succ_stat = cpu_write_gr(c, slot_r1(slot), value);
    if (succ_stat == 0) {
        cpu_write_nat(c, slot_r1(slot), NaT_r3);
    }

    cpu_write_gr(c, slot_r3(slot), cpu_read_gr(c, slot_r3(slot)) + slot_imm9_m3(slot));
    return 0;
}

int exec_st_imm(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }

    if (slot_r3(slot) == 0) {
        return -1;
    }

    uint64_t reg_r3_val = cpu_read_gr(c, slot_r3(slot));
    uint64_t reg_r2_val = cpu_read_gr(c, slot_r2(slot));

    uint64_t NaT_r3 = cpu_read_nat(c, slot_r3(slot));
    uint64_t NaT_r2 = cpu_read_nat(c, slot_r2(slot));

    if (NaT_r2 == 1 || NaT_r3 == 1) {
        return 3;
    }

    uint64_t actual_shift = 1 << (slot_x6_m(slot) & 3);

    int write_stat = mem_write(c->mem, reg_r3_val, actual_shift, reg_r2_val);
    if (write_stat != 0) {
        return -1;
    }

    alat_rem_overlap_if_overwriting(c, reg_r3_val, actual_shift);

    cpu_write_gr(c, slot_r3(slot), cpu_read_gr(c, slot_r3(slot)) + slot_imm9_m5(slot));
    return write_stat;
}

int exec_ld_reg(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }

    if (slot_r1(slot) == 0 || slot_r3(slot) == 0 || slot_r1(slot) == slot_r3(slot)) {
        return -1;
    }

    uint64_t reg_r2_val = cpu_read_gr(c, slot_r2(slot));
    uint64_t reg_r3_val = cpu_read_gr(c, slot_r3(slot));

    uint64_t NaT_r2 = cpu_read_nat(c, slot_r2(slot));
    uint64_t NaT_r3 = cpu_read_nat(c, slot_r3(slot));

    if (NaT_r3 == 1) {
        return 3;
    }

    uint64_t value = 0;

    int read_stat = mem_read(c->mem, reg_r3_val, 1 << (slot_x6_m(slot) & 3), &value);

    if (read_stat != 0) {
        return -1;
    }

    int succ_stat = cpu_write_gr(c, slot_r1(slot), value);
    if (succ_stat == 0) {
        cpu_write_nat(c, slot_r1(slot), NaT_r3);
    }

    cpu_write_gr(c, slot_r3(slot), cpu_read_gr(c, slot_r3(slot)) + reg_r2_val);
    cpu_write_nat(c, slot_r3(slot), NaT_r2);
    return 0;
}

int exec_st_spill(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }

    uint64_t reg_r3_val = cpu_read_gr(c, slot_r3(slot));
    uint64_t reg_r2_val = cpu_read_gr(c, slot_r2(slot));

    uint64_t NaT_r3 = cpu_read_nat(c, slot_r3(slot));
    uint64_t NaT_r2 = cpu_read_nat(c, slot_r2(slot));

    if (NaT_r3 == 1) {
        return 3;
    }

    uint64_t actual_shift = 1 << (slot_x6_m(slot) & 3);

    int write_stat = mem_write(c->mem, reg_r3_val, actual_shift, reg_r2_val);
    if (write_stat != 0) {
        return -1;
    }

    alat_rem_overlap_if_overwriting(c, reg_r3_val, actual_shift);

    uint64_t bit_pos = extract(reg_r3_val, 3, 6);

    if (NaT_r2 == 1) {
        c->ar[36] |= (1ULL << bit_pos);
    }
    else {
        c->ar[36] &= ~(1ULL << bit_pos);
    }

    return 0;
}

int exec_st_spill_imm(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }

    if (slot_r3(slot) == 0) {
        return -1;
    }

    uint64_t reg_r3_val = cpu_read_gr(c, slot_r3(slot));
    uint64_t reg_r2_val = cpu_read_gr(c, slot_r2(slot));

    uint64_t NaT_r3 = cpu_read_nat(c, slot_r3(slot));
    uint64_t NaT_r2 = cpu_read_nat(c, slot_r2(slot));

    if (NaT_r3 == 1) {
        return 3;
    }

    uint64_t actual_shift = 1 << (slot_x6_m(slot) & 3);

    int write_stat = mem_write(c->mem, reg_r3_val, actual_shift, reg_r2_val);
    if (write_stat != 0) {
        return -1;
    }

    alat_rem_overlap_if_overwriting(c, reg_r3_val, actual_shift);

    uint64_t bit_pos = extract(reg_r3_val, 3, 6);

    if (NaT_r2 == 1) {
        c->ar[36] |= (1ULL << bit_pos);
    }
    else {
        c->ar[36] &= ~(1ULL << bit_pos);
    }

    cpu_write_gr(c, slot_r3(slot), cpu_read_gr(c, slot_r3(slot)) + slot_imm9_m5(slot));

    return 0;
}

int exec_ld_fill(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }

    uint64_t reg_r3_val = cpu_read_gr(c, slot_r3(slot));

    uint64_t NaT_r3 = cpu_read_nat(c, slot_r3(slot));

    if (NaT_r3 == 1) {
        return 3;
    }

    uint64_t value = 0;

    int read_stat = mem_read(c->mem, reg_r3_val, 1 << (slot_x6_m(slot) & 3), &value);

    if (read_stat != 0) {
        return -1;
    }

    uint64_t bit_pos = extract(reg_r3_val, 3, 6);
    uint64_t sticker = extract(c->ar[36], bit_pos, 1);

    int succ_stat = cpu_write_gr(c, slot_r1(slot), value);
    if (succ_stat == 0) {
        cpu_write_nat(c, slot_r1(slot), sticker);
    }
    return succ_stat;
}

int exec_ld_fill_imm(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }

    if (slot_r1(slot) == 0 || slot_r3(slot) == 0 || slot_r1(slot) == slot_r3(slot)) {
        return -1;
    }

    uint64_t reg_r3_val = cpu_read_gr(c, slot_r3(slot));

    uint64_t NaT_r3 = cpu_read_nat(c, slot_r3(slot));

    if (NaT_r3 == 1) {
        return 3;
    }

    uint64_t value = 0;

    int read_stat = mem_read(c->mem, reg_r3_val, 1 << (slot_x6_m(slot) & 3), &value);

    if (read_stat != 0) {
        return -1;
    }

    uint64_t bit_pos = extract(reg_r3_val, 3, 6);
    uint64_t sticker = extract(c->ar[36], bit_pos, 1);

    int succ_stat = cpu_write_gr(c, slot_r1(slot), value);
    if (succ_stat == 0) {
        cpu_write_nat(c, slot_r1(slot), sticker);
    }

    cpu_write_gr(c, slot_r3(slot), cpu_read_gr(c, slot_r3(slot)) + slot_imm9_m3(slot));
    return 0;
}

int exec_ld_fill_reg(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }

    if (slot_r1(slot) == 0 || slot_r3(slot) == 0 || slot_r1(slot) == slot_r3(slot)) {
        return -1;
    }

    uint64_t reg_r2_val = cpu_read_gr(c, slot_r2(slot));
    uint64_t reg_r3_val = cpu_read_gr(c, slot_r3(slot));

    uint64_t NaT_r2 = cpu_read_nat(c, slot_r2(slot));
    uint64_t NaT_r3 = cpu_read_nat(c, slot_r3(slot));

    if (NaT_r3 == 1) {
        return 3;
    }

    uint64_t value = 0;

    int read_stat = mem_read(c->mem, reg_r3_val, 1 << (slot_x6_m(slot) & 3), &value);

    if (read_stat != 0) {
        return -1;
    }

    uint64_t bit_pos = extract(reg_r3_val, 3, 6);
    uint64_t sticker = extract(c->ar[36], bit_pos, 1);

    int succ_stat = cpu_write_gr(c, slot_r1(slot), value);
    if (succ_stat == 0) {
        cpu_write_nat(c, slot_r1(slot), sticker);
    }

    cpu_write_gr(c, slot_r3(slot), cpu_read_gr(c, slot_r3(slot)) + reg_r2_val);
    cpu_write_nat(c, slot_r3(slot), NaT_r2);
    return 0;
}

int exec_ld_s(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }

    uint64_t reg_r3_val = cpu_read_gr(c, slot_r3(slot));

    uint64_t NaT_r3 = cpu_read_nat(c, slot_r3(slot));

    if (NaT_r3 == 1) {
        int succ_stat = cpu_write_gr(c, slot_r1(slot), 0);
        if (succ_stat == 0) {
            cpu_write_nat(c, slot_r1(slot), 1);
        }
        return succ_stat;
    }

    uint64_t value = 0;

    int read_stat = mem_read(c->mem, reg_r3_val, 1 << (slot_x6_m(slot) & 3), &value);

    if (read_stat != 0) {
        int succ_stat = cpu_write_gr(c, slot_r1(slot), 0);
        if (succ_stat == 0) {
            cpu_write_nat(c, slot_r1(slot), 1);
        }
        return succ_stat;
    }

    int succ_stat = cpu_write_gr(c, slot_r1(slot), value);
    if (succ_stat == 0) {
        cpu_write_nat(c, slot_r1(slot), 0);
    }
    return succ_stat;
}

int exec_ld_s_imm(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }

    if (slot_r1(slot) == 0 || slot_r3(slot) == 0 || slot_r1(slot) == slot_r3(slot)) {
        return -1;
    }

    uint64_t reg_r3_val = cpu_read_gr(c, slot_r3(slot));

    uint64_t NaT_r3 = cpu_read_nat(c, slot_r3(slot));

    uint64_t value = 0;
    int defer = NaT_r3;
    if (defer == 0) {
        if (mem_read(c->mem, reg_r3_val, 1 << (slot_x6_m(slot) & 3), &value) != 0) {
            defer = 1;
        }
    }

    cpu_write_gr(c, slot_r1(slot), value);
    cpu_write_nat(c, slot_r1(slot), defer);

    cpu_write_gr(c, slot_r3(slot), reg_r3_val + slot_imm9_m3(slot));
    return 0;
}

int exec_ld_s_reg(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }

    if (slot_r1(slot) == 0 || slot_r3(slot) == 0 || slot_r1(slot) == slot_r3(slot)) {
        return -1;
    }

    uint64_t reg_r2_val = cpu_read_gr(c, slot_r2(slot));
    uint64_t reg_r3_val = cpu_read_gr(c, slot_r3(slot));

    uint64_t NaT_r2 = cpu_read_nat(c, slot_r2(slot));
    uint64_t NaT_r3 = cpu_read_nat(c, slot_r3(slot));

    uint64_t value = 0;
    int defer = NaT_r3;
    if (defer == 0) {
        if (mem_read(c->mem, reg_r3_val, 1 << (slot_x6_m(slot) & 3), &value) != 0) {
            defer = 1;
        }
    }

    cpu_write_gr(c, slot_r1(slot), value);
    cpu_write_nat(c, slot_r1(slot), defer);

    cpu_write_gr(c, slot_r3(slot), reg_r3_val + reg_r2_val);
    cpu_write_nat(c, slot_r3(slot), NaT_r2 | NaT_r3);
    return 0;
}

int exec_ld_a(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }

    uint64_t reg_r3_val = cpu_read_gr(c, slot_r3(slot));

    uint64_t NaT_r3 = cpu_read_nat(c, slot_r3(slot));

    if (NaT_r3 == 1) {
        return 3;
    }

    uint64_t value = 0;

    int size = 1 << (slot_x6_m(slot) & 3);
    int read_stat = mem_read(c->mem, reg_r3_val, size, &value);

    if (read_stat != 0) {
        return -1;
    }

    int succ_stat = cpu_write_gr(c, slot_r1(slot), value);
    if (succ_stat == 0) {
        cpu_write_nat(c, slot_r1(slot), NaT_r3);
        alat_write(c, slot_r1(slot), reg_r3_val, size);
    }
    return succ_stat;
}

int exec_ld_a_imm(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }

    if (slot_r1(slot) == 0 || slot_r3(slot) == 0 || slot_r1(slot) == slot_r3(slot)) {
        return -1;
    }

    uint64_t reg_r3_val = cpu_read_gr(c, slot_r3(slot));

    uint64_t NaT_r3 = cpu_read_nat(c, slot_r3(slot));

    if (NaT_r3 == 1) {
        return 3;
    }

    uint64_t value = 0;

    int size = 1 << (slot_x6_m(slot) & 3);
    int read_stat = mem_read(c->mem, reg_r3_val, size, &value);

    if (read_stat != 0) {
        return -1;
    }

    cpu_write_gr(c, slot_r1(slot), value);
    cpu_write_nat(c, slot_r1(slot), 0);
    alat_write(c, slot_r1(slot), reg_r3_val, size);

    cpu_write_gr(c, slot_r3(slot), reg_r3_val + slot_imm9_m3(slot));
    return 0;
}

int exec_ld_sa_imm(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }

    if (slot_r1(slot) == 0 || slot_r3(slot) == 0 || slot_r1(slot) == slot_r3(slot)) {
        return -1;
    }

    uint64_t reg_r3_val = cpu_read_gr(c, slot_r3(slot));

    uint64_t NaT_r3 = cpu_read_nat(c, slot_r3(slot));

    uint64_t value = 0;

    int size = 1 << (slot_x6_m(slot) & 3);
    int defer = NaT_r3;
    if (defer == 0) {
        if (mem_read(c->mem, reg_r3_val, size, &value) != 0) {
            defer = 1;
        }
    }

    cpu_write_gr(c, slot_r1(slot), value);
    cpu_write_nat(c, slot_r1(slot), defer);
    if (defer == 0) {
        alat_write(c, slot_r1(slot), reg_r3_val, size);
    }
    else {
        alat_remove_reg(c, slot_r1(slot));
    }

    cpu_write_gr(c, slot_r3(slot), reg_r3_val + slot_imm9_m3(slot));
    return 0;
}

int exec_ld_c_clr(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }

    uint64_t reg_r3_val = cpu_read_gr(c, slot_r3(slot));
    uint64_t NaT_r3 = cpu_read_nat(c, slot_r3(slot));

    if (slot_r1(slot) == 0) {
        return -1;
    }
    if (NaT_r3 == 1) {
        return 3;
    }

    int size = 1 << (slot_x6_m(slot) & 3);
    int entry = alat_find(c, slot_r1(slot), reg_r3_val, size);
    if (entry >= 0) {
        c->alat[entry].valid = 0;
        return 0;
    }

    uint64_t value = 0;
    if (mem_read(c->mem, reg_r3_val, size, &value) != 0) {
        return -1;
    }
    alat_remove_reg(c, slot_r1(slot));
    cpu_write_gr(c, slot_r1(slot), value);
    cpu_write_nat(c, slot_r1(slot), 0);
    return 0;
}

int exec_ld_c_clr_reg(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }

    uint64_t reg_r2_val = cpu_read_gr(c, slot_r2(slot));
    uint64_t reg_r3_val = cpu_read_gr(c, slot_r3(slot));
    uint64_t NaT_r2 = cpu_read_nat(c, slot_r2(slot));
    uint64_t NaT_r3 = cpu_read_nat(c, slot_r3(slot));

    if (slot_r1(slot) == 0 || slot_r3(slot) == 0 || slot_r1(slot) == slot_r3(slot)) {
        return -1;
    }
    if (NaT_r3 == 1) {
        return 3;
    }

    int size = 1 << (slot_x6_m(slot) & 3);
    int entry = alat_find(c, slot_r1(slot), reg_r3_val, size);
    if (entry >= 0) {
        c->alat[entry].valid = 0;
    }
    else {
        uint64_t value = 0;
        if (mem_read(c->mem, reg_r3_val, size, &value) != 0) {
            return -1;
        }
        alat_remove_reg(c, slot_r1(slot));
        cpu_write_gr(c, slot_r1(slot), value);
        cpu_write_nat(c, slot_r1(slot), 0);
    }

    cpu_write_gr(c, slot_r3(slot), reg_r3_val + reg_r2_val);
    cpu_write_nat(c, slot_r3(slot), NaT_r2 | NaT_r3);
    return 0;
}

int exec_ld_c_clr_imm(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }

    uint64_t reg_r3_val = cpu_read_gr(c, slot_r3(slot));
    uint64_t NaT_r3 = cpu_read_nat(c, slot_r3(slot));

    if (slot_r1(slot) == 0 || slot_r3(slot) == 0 || slot_r1(slot) == slot_r3(slot)) {
        return -1;
    }
    if (NaT_r3 == 1) {
        return 3;
    }

    int size = 1 << (slot_x6_m(slot) & 3);
    int entry = alat_find(c, slot_r1(slot), reg_r3_val, size);
    if (entry >= 0) {
        c->alat[entry].valid = 0;
    }
    else {
        uint64_t value = 0;
        if (mem_read(c->mem, reg_r3_val, size, &value) != 0) {
            return -1;
        }
        alat_remove_reg(c, slot_r1(slot));
        cpu_write_gr(c, slot_r1(slot), value);
        cpu_write_nat(c, slot_r1(slot), 0);
    }

    cpu_write_gr(c, slot_r3(slot), reg_r3_val + slot_imm9_m3(slot));
    return 0;
}

int exec_ld_c_nc(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }

    uint64_t reg_r3_val = cpu_read_gr(c, slot_r3(slot));
    uint64_t NaT_r3 = cpu_read_nat(c, slot_r3(slot));

    if (slot_r1(slot) == 0) {
        return -1;
    }
    if (NaT_r3 == 1) {
        return 3;
    }

    int size = 1 << (slot_x6_m(slot) & 3);
    if (alat_find(c, slot_r1(slot), reg_r3_val, size) < 0) {
        uint64_t value = 0;
        if (mem_read(c->mem, reg_r3_val, size, &value) != 0) {
            return -1;
        }
        cpu_write_gr(c, slot_r1(slot), value);
        cpu_write_nat(c, slot_r1(slot), 0);
        alat_write(c, slot_r1(slot), reg_r3_val, size);
    }
    return 0;
}

int exec_ld_c_nc_reg(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }

    uint64_t reg_r2_val = cpu_read_gr(c, slot_r2(slot));
    uint64_t reg_r3_val = cpu_read_gr(c, slot_r3(slot));
    uint64_t NaT_r2 = cpu_read_nat(c, slot_r2(slot));
    uint64_t NaT_r3 = cpu_read_nat(c, slot_r3(slot));

    if (slot_r1(slot) == 0 || slot_r3(slot) == 0 || slot_r1(slot) == slot_r3(slot)) {
        return -1;
    }
    if (NaT_r3 == 1) {
        return 3;
    }

    int size = 1 << (slot_x6_m(slot) & 3);
    if (alat_find(c, slot_r1(slot), reg_r3_val, size) < 0) {
        uint64_t value = 0;
        if (mem_read(c->mem, reg_r3_val, size, &value) != 0) {
            return -1;
        }
        cpu_write_gr(c, slot_r1(slot), value);
        cpu_write_nat(c, slot_r1(slot), 0);
        alat_write(c, slot_r1(slot), reg_r3_val, size);
    }

    cpu_write_gr(c, slot_r3(slot), reg_r3_val + reg_r2_val);
    cpu_write_nat(c, slot_r3(slot), NaT_r2 | NaT_r3);
    return 0;
}

int exec_ld_c_nc_imm(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }

    uint64_t reg_r3_val = cpu_read_gr(c, slot_r3(slot));
    uint64_t NaT_r3 = cpu_read_nat(c, slot_r3(slot));

    if (slot_r1(slot) == 0 || slot_r3(slot) == 0 || slot_r1(slot) == slot_r3(slot)) {
        return -1;
    }
    if (NaT_r3 == 1) {
        return 3;
    }

    int size = 1 << (slot_x6_m(slot) & 3);
    if (alat_find(c, slot_r1(slot), reg_r3_val, size) < 0) {
        uint64_t value = 0;
        if (mem_read(c->mem, reg_r3_val, size, &value) != 0) {
            return -1;
        }
        cpu_write_gr(c, slot_r1(slot), value);
        cpu_write_nat(c, slot_r1(slot), 0);
        alat_write(c, slot_r1(slot), reg_r3_val, size);
    }

    cpu_write_gr(c, slot_r3(slot), reg_r3_val + slot_imm9_m3(slot));
    return 0;
}

int exec_ld_a_reg(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }

    uint64_t reg_r2_val = cpu_read_gr(c, slot_r2(slot));
    uint64_t reg_r3_val = cpu_read_gr(c, slot_r3(slot));

    uint64_t NaT_r2 = cpu_read_nat(c, slot_r2(slot));
    uint64_t NaT_r3 = cpu_read_nat(c, slot_r3(slot));

    if (slot_r1(slot) == 0 || slot_r3(slot) == 0 || slot_r1(slot) == slot_r3(slot)) {
        return -1;
    }

    if (NaT_r3 == 1) {
        return 3;
    }

    uint64_t value = 0;

    int size = 1 << (slot_x6_m(slot) & 3);
    int read_stat = mem_read(c->mem, reg_r3_val, size, &value);

    if (read_stat != 0) {
        return -1;
    }

    cpu_write_gr(c, slot_r1(slot), value);
    cpu_write_nat(c, slot_r1(slot), 0);
    alat_write(c, slot_r1(slot), reg_r3_val, size);

    cpu_write_gr(c, slot_r3(slot), reg_r3_val + reg_r2_val);
    cpu_write_nat(c, slot_r3(slot), NaT_r2 | NaT_r3);
    return 0;
}

int exec_ld_sa(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }

    uint64_t reg_r3_val = cpu_read_gr(c, slot_r3(slot));

    uint64_t NaT_r3 = cpu_read_nat(c, slot_r3(slot));

    if (slot_r1(slot) == 0) {
        return -1;
    }

    uint64_t value = 0;

    int size = 1 << (slot_x6_m(slot) & 3);
    int defer = NaT_r3;
    if (defer == 0) {
        if (mem_read(c->mem, reg_r3_val, size, &value) != 0) {
            defer = 1;
        }
    }

    cpu_write_gr(c, slot_r1(slot), value);
    cpu_write_nat(c, slot_r1(slot), defer);
    if (defer == 0) {
        alat_write(c, slot_r1(slot), reg_r3_val, size);
    }
    else {
        alat_remove_reg(c, slot_r1(slot));
    }
    return 0;
}

int exec_ld_sa_reg(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }

    uint64_t reg_r2_val = cpu_read_gr(c, slot_r2(slot));
    uint64_t reg_r3_val = cpu_read_gr(c, slot_r3(slot));

    uint64_t NaT_r2 = cpu_read_nat(c, slot_r2(slot));
    uint64_t NaT_r3 = cpu_read_nat(c, slot_r3(slot));

    if (slot_r1(slot) == 0 || slot_r3(slot) == 0 || slot_r1(slot) == slot_r3(slot)) {
        return -1;
    }

    uint64_t value = 0;

    int size = 1 << (slot_x6_m(slot) & 3);
    int defer = NaT_r3;
    if (defer == 0) {
        if (mem_read(c->mem, reg_r3_val, size, &value) != 0) {
            defer = 1;
        }
    }

    cpu_write_gr(c, slot_r1(slot), value);
    cpu_write_nat(c, slot_r1(slot), defer);
    if (defer == 0) {
        alat_write(c, slot_r1(slot), reg_r3_val, size);
    }
    else {
        alat_remove_reg(c, slot_r1(slot));
    }

    cpu_write_gr(c, slot_r3(slot), reg_r3_val + reg_r2_val);
    cpu_write_nat(c, slot_r3(slot), NaT_r2 | NaT_r3);
    return 0;
}

int exec_ld16(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }

    uint64_t reg_r3_val = cpu_read_gr(c, slot_r3(slot));

    uint64_t NaT_r3 = cpu_read_nat(c, slot_r3(slot));

    if (slot_r1(slot) == 0) {
        return -1;
    }

    if (NaT_r3 == 1) {
        return 3;
    }

    uint64_t low = 0;
    uint64_t high = 0;

    int read_stat_1 = mem_read(c->mem, reg_r3_val, 8, &low);
    int read_stat_2 = mem_read(c->mem, reg_r3_val + 8, 8, &high);

    if (read_stat_1 != 0 || read_stat_2 != 0) {
        return -1;
    }

    cpu_write_gr(c, slot_r1(slot), low);
    cpu_write_nat(c, slot_r1(slot), 0);
    cpu_write_ar(c, 25, high);
    return 0;
}

int exec_st16(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }

    uint64_t reg_r3_val = cpu_read_gr(c, slot_r3(slot));
    uint64_t reg_r2_val = cpu_read_gr(c, slot_r2(slot));
    uint64_t csd_val = cpu_read_ar(c, 25);

    uint64_t NaT_r3 = cpu_read_nat(c, slot_r3(slot));
    uint64_t NaT_r2 = cpu_read_nat(c, slot_r2(slot));

    if (NaT_r2 == 1 || NaT_r3 == 1) {
        return 3;
    }

    uint64_t spare = 0;

    int read_stat_1 = mem_read(c->mem, reg_r3_val, 8, &spare);
    int read_stat_2 = mem_read(c->mem, reg_r3_val + 8, 8, &spare);

    if (read_stat_1 != 0 || read_stat_2 != 0) {
        return -1;
    }

    mem_write(c->mem, reg_r3_val, 8, reg_r2_val);
    mem_write(c->mem, reg_r3_val + 8, 8, csd_val);

    alat_rem_overlap_if_overwriting(c, reg_r3_val, 16);
    return 0;
}

int exec_lfetch(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }

    uint64_t reg_r3_val = cpu_read_gr(c, slot_r3(slot));
    uint64_t NaT_r3 = cpu_read_nat(c, slot_r3(slot));

    if (slot_x6_m(slot) & 2) {
        if (NaT_r3 == 1) {
            return 3;
        }
        uint64_t spare = 0;
        if (mem_read(c->mem, reg_r3_val, 1, &spare) != 0) {
            return -1;
        }
    }
    return 0;
}

int exec_lfetch_reg(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }

    uint64_t reg_r2_val = cpu_read_gr(c, slot_r2(slot));
    uint64_t reg_r3_val = cpu_read_gr(c, slot_r3(slot));
    uint64_t NaT_r2 = cpu_read_nat(c, slot_r2(slot));
    uint64_t NaT_r3 = cpu_read_nat(c, slot_r3(slot));

    if (slot_r3(slot) == 0) {
        return -1;
    }

    if (slot_x6_m(slot) & 2) {
        if (NaT_r3 == 1) {
            return 3;
        }
        uint64_t spare = 0;
        if (mem_read(c->mem, reg_r3_val, 1, &spare) != 0) {
            return -1;
        }
    }

    cpu_write_gr(c, slot_r3(slot), reg_r3_val + reg_r2_val);
    cpu_write_nat(c, slot_r3(slot), NaT_r2 | NaT_r3);
    return 0;
}

int exec_lfetch_imm(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }

    uint64_t reg_r3_val = cpu_read_gr(c, slot_r3(slot));
    uint64_t NaT_r3 = cpu_read_nat(c, slot_r3(slot));

    if (slot_r3(slot) == 0) {
        return -1;
    }

    if (slot_x6_m(slot) & 2) {
        if (NaT_r3 == 1) {
            return 3;
        }
        uint64_t spare = 0;
        if (mem_read(c->mem, reg_r3_val, 1, &spare) != 0) {
            return -1;
        }
    }

    cpu_write_gr(c, slot_r3(slot), reg_r3_val + slot_imm9_m3(slot));
    cpu_write_nat(c, slot_r3(slot), NaT_r3);
    return 0;
}

int exec_cmpxchg(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }

    uint64_t reg_r3_val = cpu_read_gr(c, slot_r3(slot));
    uint64_t reg_r2_val = cpu_read_gr(c, slot_r2(slot));

    uint64_t NaT_r3 = cpu_read_nat(c, slot_r3(slot));
    uint64_t NaT_r2 = cpu_read_nat(c, slot_r2(slot));

    if (slot_r1(slot) == 0) {
        return -1;
    }

    if (NaT_r2 == 1 || NaT_r3 == 1) {
        return 3;
    }

    int size = 1 << (slot_x6_m(slot) & 3);

    if (reg_r3_val & (size - 1)) {
        return -1;
    }

    uint64_t old = 0;

    if (mem_read(c->mem, reg_r3_val, size, &old) != 0) {
        return -1;
    }

    if (cpu_read_ar(c, 32) == old) {
        mem_write(c->mem, reg_r3_val, size, reg_r2_val);
        alat_rem_overlap_if_overwriting(c, reg_r3_val, size);
    }

    cpu_write_gr(c, slot_r1(slot), old);
    cpu_write_nat(c, slot_r1(slot), 0);
    return 0;
}

int exec_xchg(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }

    uint64_t reg_r3_val = cpu_read_gr(c, slot_r3(slot));
    uint64_t reg_r2_val = cpu_read_gr(c, slot_r2(slot));

    uint64_t NaT_r3 = cpu_read_nat(c, slot_r3(slot));
    uint64_t NaT_r2 = cpu_read_nat(c, slot_r2(slot));

    if (slot_r1(slot) == 0) {
        return -1;
    }

    if (NaT_r2 == 1 || NaT_r3 == 1) {
        return 3;
    }

    int size = 1 << (slot_x6_m(slot) & 3);

    if (reg_r3_val & (size - 1)) {
        return -1;
    }

    uint64_t old = 0;

    if (mem_read(c->mem, reg_r3_val, size, &old) != 0) {
        return -1;
    }

    mem_write(c->mem, reg_r3_val, size, reg_r2_val);
    alat_rem_overlap_if_overwriting(c, reg_r3_val, size);

    cpu_write_gr(c, slot_r1(slot), old);
    cpu_write_nat(c, slot_r1(slot), 0);
    return 0;
}

int exec_cmp8xchg16(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }

    uint64_t reg_r3_val = cpu_read_gr(c, slot_r3(slot));
    uint64_t reg_r2_val = cpu_read_gr(c, slot_r2(slot));
    uint64_t ccv_val = cpu_read_ar(c, 32);
    uint64_t csd_val = cpu_read_ar(c, 25);

    uint64_t NaT_r3 = cpu_read_nat(c, slot_r3(slot));
    uint64_t NaT_r2 = cpu_read_nat(c, slot_r2(slot));

    if (slot_r1(slot) == 0) {
        return -1;
    }

    if (NaT_r2 == 1 || NaT_r3 == 1) {
        return 3;
    }

    if (reg_r3_val & 7) {
        return -1;
    }

    uint64_t old = 0;

    if (mem_read(c->mem, reg_r3_val, 8, &old) != 0) {
        return -1;
    }

    if (ccv_val == old) {
        uint64_t base = reg_r3_val & ~(uint64_t)8;
        uint64_t spare = 0;

        int read_stat_1 = mem_read(c->mem, base, 8, &spare);
        int read_stat_2 = mem_read(c->mem, base + 8, 8, &spare);

        if (read_stat_1 != 0 || read_stat_2 != 0) {
            return -1;
        }

        mem_write(c->mem, base, 8, reg_r2_val);
        mem_write(c->mem, base + 8, 8, csd_val);
        alat_rem_overlap_if_overwriting(c, base, 16);
    }

    cpu_write_gr(c, slot_r1(slot), old);
    cpu_write_nat(c, slot_r1(slot), 0);
    return 0;
}

int exec_fetchadd(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }

    uint64_t reg_r3_val = cpu_read_gr(c, slot_r3(slot));

    uint64_t NaT_r3 = cpu_read_nat(c, slot_r3(slot));

    if (slot_r1(slot) == 0) {
        return -1;
    }

    if (NaT_r3 == 1) {
        return 3;
    }

    int size = 1 << (slot_x6_m(slot) & 3);

    if (reg_r3_val & (size - 1)) {
        return -1;
    }

    uint64_t old = 0;

    if (mem_read(c->mem, reg_r3_val, size, &old) != 0) {
        return -1;
    }

    mem_write(c->mem, reg_r3_val, size, old + slot_inc3(slot));
    alat_rem_overlap_if_overwriting(c, reg_r3_val, size);

    cpu_write_gr(c, slot_r1(slot), old);
    cpu_write_nat(c, slot_r1(slot), 0);
    return 0;
}

int exec_chk_s_m(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }

    uint64_t NaT_r2 = cpu_read_nat(c, slot_r2(slot));

    if (NaT_r2 == 0) {
        return 0;
    }

    uint64_t imm21 = (extract(slot, 36, 1) << 20) | (slot_imm13c(slot) << 7) | slot_imm7a(slot);
    c->ip = c->ip + ((uint64_t)sign_extend(imm21, 21) << 4);
    return 2;
}

int exec_chk_a(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }

    int entry = alat_find_reg(c, slot_r1(slot));

    if (entry >= 0 && slot_r1(slot) != 0) {
        if (extract(slot, 33, 3) == 5) {
            c->alat[entry].valid = 0;
        }
        return 0;
    }

    uint64_t imm21 = (extract(slot, 36, 1) << 20) | extract(slot, 13, 20);
    c->ip = c->ip + ((uint64_t)sign_extend(imm21, 21) << 4);
    return 2;
}

int exec_invala(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }

    for (int i = 0; i < 32; i++) {
        c->alat[i].valid = 0;
    }
    return 0;
}

int exec_fence(cpu_regs_state *c, uint64_t slot) {
    (void)c;
    (void)slot;
    return 0;
}

int exec_invala_e(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }

    alat_remove_reg(c, slot_r1(slot));
    return 0;
}

int exec_mov_m_to_ar(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }

    int kind = cpu_ar_m_kind((int)slot_ar3(slot));
    if (kind == -1 || slot_ar3(slot) == 17) {
        return -1;
    }
    if (kind == 1) {
        return 0;
    }

    uint64_t reg_r2_val = cpu_read_gr(c, slot_r2(slot));
    uint64_t NaT_r2 = cpu_read_nat(c, slot_r2(slot));

    if (NaT_r2 == 1) {
        return 3;
    }

    cpu_write_ar(c, slot_r3(slot), reg_r2_val);
    return 0;
}

int exec_mov_m_to_ar_imm(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }

    int kind = cpu_ar_m_kind((int)slot_ar3(slot));
    if (kind == -1 || slot_ar3(slot) == 17) {
        return -1;
    }
    if (kind == 1) {
        return 0;
    }

    cpu_write_ar(c, slot_ar3(slot), slot_imm8(slot));
    return 0;
}

int exec_mov_m_from_ar(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }

    if (cpu_ar_m_kind((int)slot_ar3(slot)) == -1) {
        return -1;
    }

    if (slot_r1(slot) == 0) {
        return -1;
    }

    cpu_write_gr(c, slot_r1(slot), cpu_read_ar(c, slot_ar3(slot)));
    cpu_write_nat(c, slot_r1(slot), 0);
    return 0;
}

int exec_mov_to_cr(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }

    uint64_t reg_r2_val = cpu_read_gr(c, slot_r2(slot));
    uint64_t NaT_r2 = cpu_read_nat(c, slot_r2(slot));

    if (NaT_r2 == 1) {
        return 3;
    }

    c->cr[slot_r3(slot)] = reg_r2_val;
    return 0;
}

int exec_mov_from_cr(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }

    if (slot_r1(slot) == 0) {
        return -1;
    }

    cpu_write_gr(c, slot_r1(slot), c->cr[slot_r3(slot)]);
    cpu_write_nat(c, slot_r1(slot), 0);
    return 0;
}

int exec_alloc(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    if (qp != 0) {
        return -1;
    }

    uint64_t r1 = slot_r1(slot);
    uint64_t sof = slot_sof(slot);
    uint64_t sol = slot_sol(slot);
    uint64_t sor = slot_sor(slot);

    if (r1 == 0) {
        return -1;
    }

    if (r1 >= 32 && r1 - 32 >= sof) {
        return -1;
    }

    if (sof > 96 || sol > sof || sor * 8 > sof) {
        return -1;
    }

    if (sor != c->cfm_sor && (c->cfm_rrb_gr != 0 || c->cfm_rrb_fr != 0 || c->cfm_rrb_pr != 0)) {
        return 3;
    }

    uint64_t pfs = cpu_read_ar(c, 64);

    c->cfm_sof = sof;
    c->cfm_sol = sol;
    c->cfm_sor = sor;

    cpu_write_gr(c, r1, pfs);
    cpu_write_nat(c, r1, 0);
    return 0;
}

int exec_mov_from_psr_um(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }

    uint64_t r1 = slot_r1(slot);

    if (r1 == 0) {
        return -1;
    }

    uint64_t um = c->psr & 0x3F;

    cpu_write_gr(c, r1, um);
    cpu_write_nat(c, r1, 0);
    return 0;
}

int exec_mov_to_psr_um(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }

    uint64_t reg_r2_val = cpu_read_gr(c, slot_r2(slot));
    uint64_t NaT_r2 = cpu_read_nat(c, slot_r2(slot));

    if (NaT_r2 == 1) {
        return 3;
    }

    if (reg_r2_val & ~0x3Eull) {
        return 3;
    }

    uint64_t mask = 0x3F;
    uint64_t sp = extract(c->psr, 20, 1);

    if (sp == 1) {
        mask = 0x3B;
    }

    c->psr = (c->psr & ~mask) | (reg_r2_val & mask);
    return 0;
}

int exec_mov_from_psr(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }

    uint64_t r1 = slot_r1(slot);
    uint64_t cpl = extract(c->psr, 32, 2);
    uint64_t vm = extract(c->psr, 46, 1);

    if (r1 == 0) {
        return -1;
    }

    if (cpl != 0 || vm == 1) {
        return 3;
    }

    uint64_t val = extract(c->psr, 0, 32);
    val |= extract(c->psr, 35, 2) << 35;

    cpu_write_gr(c, r1, val);
    cpu_write_nat(c, r1, 0);
    return 0;
}

int exec_mov_to_psr_l(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }

    uint64_t reg_r2_val = cpu_read_gr(c, slot_r2(slot));
    uint64_t NaT_r2 = cpu_read_nat(c, slot_r2(slot));
    uint64_t cpl = extract(c->psr, 32, 2);
    uint64_t vm = extract(c->psr, 46, 1);

    if (cpl != 0) {
        return 3;
    }

    if (NaT_r2 == 1) {
        return 3;
    }

    if (reg_r2_val & 0xF0011FC1ull) {
        return 3;
    }

    if (vm == 1) {
        return 3;
    }

    c->psr = (c->psr & 0xFFFFFFFF00000000ull) | (reg_r2_val & 0xFFFFFFFFull);
    return 0;
}

int exec_break_m(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }

    return 1;
}

int exec_nop_m(cpu_regs_state *c, uint64_t slot) {
    (void)c;
    (void)slot;
    return 0;
}

int exec_hint_m(cpu_regs_state *c, uint64_t slot) {
    (void)c;
    (void)slot;
    return 0;
}

int exec_ssm(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }

    uint64_t mask = slot_imm24(slot);
    uint64_t cpl = extract(c->psr, 32, 2);
    uint64_t vm = extract(c->psr, 46, 1);
    if (cpl != 0) {
        return 3;
    }
    if ((mask & 0x11FC1) != 0) {
        return 3;
    }
    if (vm == 1) {
        return 3;
    }
    c->psr = c->psr | mask;
    return 0;
}

int exec_rsm(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }

    uint64_t mask = slot_imm24(slot);
    uint64_t cpl = extract(c->psr, 32, 2);
    uint64_t vm = extract(c->psr, 46, 1);
    if (cpl != 0) {
        return 3;
    }
    if ((mask & 0x11FC1) != 0) {
        return 3;
    }
    if (vm == 1) {
        return 3;
    }
    c->psr = c->psr & ~mask;
    return 0;
}

int exec_sum(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }

    uint64_t mask = slot_imm24(slot);
    uint64_t sp = extract(c->psr, 20, 1);
    if ((mask & 0xFFFFC1) != 0) {
        return 3;
    }
    if (sp != 0) {
        mask = mask & ~(uint64_t)4;
    }
    c->psr = c->psr | mask;
    return 0;
}

int exec_rum(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }

    uint64_t mask = slot_imm24(slot);
    uint64_t sp = extract(c->psr, 20, 1);
    if ((mask & 0xFFFFC1) != 0) {
        return 3;
    }
    if (sp != 0) {
        mask = mask & ~(uint64_t)4;
    }
    c->psr = c->psr & ~mask;
    return 0;
}

int exec_fc(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }

    uint64_t r3 = slot_r3(slot);
    int nat = cpu_read_nat(c, r3);
    uint64_t addr = cpu_read_gr(c, r3);
    uint64_t out = 0;

    if (nat != 0) {
        return 3;
    }
    if (mem_read(c->mem, addr, 1, &out) != 0) {
        return -1;
    }
    return 0;
}

int exec_mov_from_cpuid(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }

    uint64_t r1 = slot_r1(slot);
    uint64_t r3 = slot_r3(slot);
    int nat = cpu_read_nat(c, r3);
    uint64_t r3_val = cpu_read_gr(c, r3);
    uint64_t index = extract(r3_val, 0, 8);
    uint64_t vm = extract(c->psr, 46, 1);
    uint64_t val = 0;

    if (r1 == 0) {
        return -1;
    }
    if (nat != 0) {
        return 3;
    }
    if (index > 4) {
        return 3;
    }
    if (vm == 1) {
        return 3;
    }

    if (index == 0) {
        val = 0x49656E69756E6547ULL;
    }
    else if (index == 1) {
        val = 0x000000006C65746EULL;
    }
    else if (index == 3) {
        val = 0x000000001F000004ULL;
    }
    else if (index == 4) {
        val = c->cpuid4;
    }

    cpu_write_gr(c, r1, val);
    cpu_write_nat(c, r1, 0);
    return 0;
}

int exec_br_cond(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }

    uint64_t offset = slot_imm21b(slot) << 4;
    uint64_t target = (c->ip + offset) & ~(uint64_t)0xf;
    c->ip = target;
    return 2;
}

int exec_br_cloop(cpu_regs_state *c, uint64_t slot) {
    uint64_t lc = cpu_read_ar(c, 65);
    if (lc == 0) {
        return 0;
    }

    uint64_t offset = slot_imm21b(slot) << 4;
    uint64_t target = (c->ip + offset) & ~(uint64_t)0xf;
    cpu_write_ar(c, 65, lc - 1);
    c->ip = target;
    return 2;
}

int exec_br_cond_ind(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }

    uint64_t b2 = slot_b2(slot);
    uint64_t target = cpu_read_br(c, (int)b2);
    c->ip = target & ~(uint64_t)0xf;
    return 2;
}

int exec_br_ia(cpu_regs_state *c, uint64_t slot) {
    (void)c;
    (void)slot;
    return 3;
}

int exec_brp(cpu_regs_state *c, uint64_t slot) {
    (void)c;
    (void)slot;
    return 0;
}

int exec_break_b(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }

    return 1;
}

int exec_nop_b(cpu_regs_state *c, uint64_t slot) {
    (void)c;
    (void)slot;
    return 0;
}

int exec_hint_b(cpu_regs_state *c, uint64_t slot) {
    (void)c;
    (void)slot;
    return 0;
}

int exec_br_ctop(cpu_regs_state *c, uint64_t slot) {
    uint64_t lc = cpu_read_ar(c, 65);
    uint64_t ec = cpu_read_ar(c, 66);
    uint64_t target = (c->ip + (slot_imm21b(slot) << 4)) & ~(uint64_t)0xF;
    int taken = 0;
    if (lc != 0 || ec > 1) {
        taken = 1;
    }

    if (lc != 0) {
        cpu_write_ar(c, 65, lc - 1);
        cpu_write_pr(c, 63, 1);
        cpu_rotate_regs(c);
    }
    else if (ec != 0) {
        cpu_write_ar(c, 66, ec - 1);
        cpu_write_pr(c, 63, 0);
        cpu_rotate_regs(c);
    }
    else {
        cpu_write_pr(c, 63, 0);
    }

    if (taken == 1) {
        c->ip = target;
        return 2;
    }
    return 0;
}

int exec_br_cexit(cpu_regs_state *c, uint64_t slot) {
    uint64_t lc = cpu_read_ar(c, 65);
    uint64_t ec = cpu_read_ar(c, 66);
    uint64_t target = (c->ip + (slot_imm21b(slot) << 4)) & ~(uint64_t)0xF;
    int taken = 1;
    if (lc != 0 || ec > 1) {
        taken = 0;
    }

    if (lc != 0) {
        cpu_write_ar(c, 65, lc - 1);
        cpu_write_pr(c, 63, 1);
        cpu_rotate_regs(c);
    }
    else if (ec != 0) {
        cpu_write_ar(c, 66, ec - 1);
        cpu_write_pr(c, 63, 0);
        cpu_rotate_regs(c);
    }
    else {
        cpu_write_pr(c, 63, 0);
    }

    if (taken == 1) {
        c->ip = target;
        return 2;
    }
    return 0;
}

int exec_br_wtop(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    uint64_t ec = cpu_read_ar(c, 66);
    uint64_t target = (c->ip + (slot_imm21b(slot) << 4)) & ~(uint64_t)0xF;
    int taken = 0;
    if (p != 0 || ec > 1) {
        taken = 1;
    }

    if (p != 0) {
        cpu_write_pr(c, 63, 0);
        cpu_rotate_regs(c);
    }
    else if (ec != 0) {
        cpu_write_ar(c, 66, ec - 1);
        cpu_write_pr(c, 63, 0);
        cpu_rotate_regs(c);
    }
    else {
        cpu_write_pr(c, 63, 0);
    }

    if (taken == 1) {
        c->ip = target;
        return 2;
    }
    return 0;
}

int exec_br_wexit(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    uint64_t ec = cpu_read_ar(c, 66);
    uint64_t target = (c->ip + (slot_imm21b(slot) << 4)) & ~(uint64_t)0xF;
    int taken = 1;
    if (p != 0 || ec > 1) {
        taken = 0;
    }

    if (p != 0) {
        cpu_write_pr(c, 63, 0);
        cpu_rotate_regs(c);
    }
    else if (ec != 0) {
        cpu_write_ar(c, 66, ec - 1);
        cpu_write_pr(c, 63, 0);
        cpu_rotate_regs(c);
    }
    else {
        cpu_write_pr(c, 63, 0);
    }

    if (taken == 1) {
        c->ip = target;
        return 2;
    }
    return 0;
}

int exec_br_call(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }

    uint64_t b1 = slot_b1(slot);
    uint64_t target = (c->ip + (slot_imm21b(slot) << 4)) & ~(uint64_t)0xf;
    if (cpu_call_frame(c) != 0) {
        return 3;
    }
    cpu_write_br(c, (int)b1, c->ip + 16);
    c->ip = target;
    return 2;
}

int exec_br_call_ind(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }

    uint64_t b1 = slot_b1(slot);
    uint64_t b2 = slot_b2(slot);
    uint64_t target = cpu_read_br(c, (int)b2) & ~(uint64_t)0xf;
    if (cpu_call_frame(c) != 0) {
        return 3;
    }
    cpu_write_br(c, (int)b1, c->ip + 16);
    c->ip = target;
    return 2;
}

int exec_br_ret(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }

    uint64_t b2 = slot_b2(slot);
    uint64_t target = cpu_read_br(c, (int)b2) & ~(uint64_t)0xf;
    cpu_ret_frame(c);
    c->ip = target;
    return 2;
}

int exec_clrrrb(cpu_regs_state *c, uint64_t slot) {
    (void)slot;
    c->cfm_rrb_gr = 0;
    c->cfm_rrb_fr = 0;
    c->cfm_rrb_pr = 0;
    return 0;
}

int exec_clrrrb_pr(cpu_regs_state *c, uint64_t slot) {
    (void)slot;
    c->cfm_rrb_pr = 0;
    return 0;
}

int exec_cover(cpu_regs_state *c, uint64_t slot) {
    (void)slot;
    if (c->bof + c->cfm_sof > 8000) {
        return 3;
    }

    if (extract(c->psr, 13, 1) == 0) {
        uint64_t cfm = c->cfm_sof | (c->cfm_sol << 7) | (c->cfm_sor << 14);
        cfm |= (c->cfm_rrb_gr << 18) | (c->cfm_rrb_fr << 25) | (c->cfm_rrb_pr << 32);
        c->cr[23] = cfm | (1ULL << 63);
    }
    c->bof += c->cfm_sof;
    c->cfm_sof = 0;
    c->cfm_sol = 0;
    c->cfm_sor = 0;
    c->cfm_rrb_gr = 0;
    c->cfm_rrb_fr = 0;
    c->cfm_rrb_pr = 0;
    return 0;
}

int exec_bsw0(cpu_regs_state *c, uint64_t slot) {
    (void)slot;
    if (extract(c->psr, 32, 2) != 0) {
        return 3;
    }

    cpu_switch_bank(c, 0);
    return 0;
}

int exec_bsw1(cpu_regs_state *c, uint64_t slot) {
    (void)slot;
    if (extract(c->psr, 32, 2) != 0) {
        return 3;
    }

    cpu_switch_bank(c, 1);
    return 0;
}

int exec_rfi(cpu_regs_state *c, uint64_t slot) {
    (void)slot;
    uint64_t ipsr = c->cr[16];
    if (extract(c->psr, 32, 2) != 0 || extract(ipsr, 34, 1) == 1) {
        return 3;
    }

    uint64_t target = c->cr[19] & ~(uint64_t)0xf;
    uint64_t ifs = c->cr[23];
    cpu_switch_bank(c, extract(ipsr, 44, 1));
    c->psr = ipsr;
    if (extract(ifs, 63, 1) == 1) {
        uint64_t sof = extract(ifs, 0, 7);
        if (sof > c->bof) {
            c->cfm_sof = 0;
            c->cfm_sol = 0;
            c->cfm_sor = 0;
            c->cfm_rrb_gr = 0;
            c->cfm_rrb_fr = 0;
            c->cfm_rrb_pr = 0;
        } else {
            c->bof -= sof;
            c->cfm_sof = sof;
            c->cfm_sol = extract(ifs, 7, 7);
            c->cfm_sor = extract(ifs, 14, 4);
            c->cfm_rrb_gr = extract(ifs, 18, 7);
            c->cfm_rrb_fr = extract(ifs, 25, 7);
            c->cfm_rrb_pr = extract(ifs, 32, 6);
        }
    }
    c->ip = target;
    return 2;
}

int exec_epc(cpu_regs_state *c, uint64_t slot) {
    (void)slot;
    uint64_t ppl = extract(c->ar[64], 62, 2);
    uint64_t cpl = extract(c->psr, 32, 2);
    if (ppl < cpl || extract(c->psr, 36, 1) == 1) {
        return 3;
    }

    c->psr = c->psr & ~(3ULL << 32);
    return 0;
}

int exec_vmsw0(cpu_regs_state *c, uint64_t slot) {
    (void)c;
    (void)slot;
    return 3;
}

int exec_vmsw1(cpu_regs_state *c, uint64_t slot) {
    (void)c;
    (void)slot;
    return 3;
}

int exec_movl(cpu_regs_state *c, uint64_t lslot, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }

    uint64_t r1 = slot_r1(slot);
    uint64_t imm = slot_imm64(lslot, slot);
    if (cpu_write_gr(c, r1, imm) != 0) {
        return -1;
    }
    cpu_write_nat(c, r1, 0);
    return 0;
}

int exec_brl_cond(cpu_regs_state *c, uint64_t lslot, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }

    uint64_t offset = slot_imm60(lslot, slot) << 4;
    c->ip = (c->ip + offset) & ~(uint64_t)0xf;
    return 2;
}

int exec_brl_call(cpu_regs_state *c, uint64_t lslot, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }

    uint64_t b1 = slot_b1(slot);
    uint64_t offset = slot_imm60(lslot, slot) << 4;
    uint64_t target = (c->ip + offset) & ~(uint64_t)0xf;
    if (cpu_call_frame(c) != 0) {
        return 3;
    }
    cpu_write_br(c, (int)b1, c->ip + 16);
    c->ip = target;
    return 2;
}

int exec_break_x(cpu_regs_state *c, uint64_t slot) {
    uint64_t qp = slot_qp(slot);
    int p = cpu_read_pr(c, (int)qp);
    if (p == 0) {
        return 0;
    }

    return 1;
}

int exec_nop_x(cpu_regs_state *c, uint64_t slot) {
    (void)c;
    (void)slot;
    return 0;
}

int exec_hint_x(cpu_regs_state *c, uint64_t slot) {
    (void)c;
    (void)slot;
    return 0;
}
