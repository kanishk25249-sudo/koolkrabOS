#include "decode.h"
#include "bits.h"
#include <stdint.h>

uint64_t slot_opcode(uint64_t slot) {
    return extract(slot, 37, 4);
}

uint64_t slot_qp(uint64_t slot) {
    return extract(slot, 0, 6);
}

uint64_t slot_r1(uint64_t slot) {
    return extract(slot, 6, 7);
}

uint64_t slot_r2(uint64_t slot) {
    return extract(slot, 13, 7);
}

uint64_t slot_r3(uint64_t slot) {
    return extract(slot, 20, 7);
}

uint64_t slot_x2a(uint64_t slot) {
    return extract(slot, 34, 2);
}

uint64_t slot_ve(uint64_t slot) {
    return extract(slot, 33, 1);
}

uint64_t slot_x4(uint64_t slot) {
    return extract(slot, 29, 4);
}

uint64_t slot_x2b(uint64_t slot) {
    return extract(slot, 27, 2);
}

uint64_t slot_imm14(uint64_t slot) {
    uint64_t s = extract(slot, 36, 1);
    uint64_t imm6d = extract(slot, 27, 6);
    uint64_t imm7b = extract(slot, 13, 7);
    uint64_t imm14 = s << 13 | imm6d << 7 | imm7b;
    uint64_t imm14_64 = sign_extend(imm14, 14);
    return imm14_64;
}

uint64_t slot_imm22(uint64_t slot) {
    uint64_t s = extract(slot, 36, 1);
    uint64_t imm5c = extract(slot, 22, 5);
    uint64_t imm9d = extract(slot, 27, 9);
    uint64_t imm7b = extract(slot, 13, 7);
    uint64_t imm22 = s << 21 | imm5c << 16 | imm9d << 7 | imm7b;
    uint64_t imm22_64 = sign_extend(imm22, 22);
    return imm22_64;
}

uint64_t slot_imm8(uint64_t slot) {
    uint64_t s = extract(slot, 36, 1);
    uint64_t imm7b = extract(slot, 13, 7);
    uint64_t imm8 = s << 7 | imm7b;
    uint64_t imm8_64 = sign_extend(imm8, 8);
    return imm8_64;
}

uint64_t slot_p1(uint64_t slot) {
    return extract(slot, 6, 6);
}

uint64_t slot_p2(uint64_t slot) {
    return extract(slot, 27, 6);
}

uint64_t slot_r3_2bit(uint64_t slot) {
    return extract(slot, 20, 2);
}

uint64_t slot_c(uint64_t slot) {
    return extract(slot, 12, 1);
}

uint64_t slot_ta(uint64_t slot) {
    return extract(slot, 33, 1);
}

uint64_t slot_tb(uint64_t slot) {
    return extract(slot, 36, 1);
}

uint64_t slot_ct2d(uint64_t slot) {
    return extract(slot, 27, 2);
}

uint64_t slot_za(uint64_t slot) {
    return extract(slot, 36, 1);
}

uint64_t slot_zb(uint64_t slot) {
    return extract(slot, 33, 1);
}

uint64_t slot_ve_i(uint64_t slot) {
    return extract(slot, 32, 1);
}

uint64_t slot_x2c(uint64_t slot) {
    return extract(slot, 30, 2);
}

uint64_t slot_x2b_i(uint64_t slot) {
    return extract(slot, 28, 2);
}

uint64_t slot_len6d(uint64_t slot) {
    return extract(slot, 27, 6);
}

uint64_t slot_pos6b(uint64_t slot) {
    return extract(slot, 14, 6);
}

uint64_t slot_y(uint64_t slot) {
    return extract(slot, 13, 1);
}

uint64_t slot_cpos6c(uint64_t slot) {
    return extract(slot, 20, 6);
}

uint64_t slot_y_26(uint64_t slot) {
    return extract(slot, 26, 1);
}

uint64_t slot_cpos6d(uint64_t slot) {
    return extract(slot, 31, 6);
}

uint64_t slot_len4d(uint64_t slot) {
    return extract(slot, 27, 4);
}

uint64_t slot_count6d(uint64_t slot) {
    return extract(slot, 27, 6);
}

uint64_t slot_x3(uint64_t slot) {
    return extract(slot, 33, 3);
}

uint64_t slot_x6(uint64_t slot) {
    return extract(slot, 27, 6);
}

uint64_t slot_imm7a(uint64_t slot) {
    return extract(slot, 6, 7);
}

uint64_t slot_imm13c(uint64_t slot) {
    return extract(slot, 20, 13);
}

uint64_t slot_chk_offset(uint64_t slot) {
    uint64_t imm7a = extract(slot, 6, 7);
    uint64_t imm13c = extract(slot, 20, 13);
    uint64_t s = extract(slot, 36, 1);

    uint64_t imm21 = (s << 20) | (imm13c << 7) | imm7a;

    return sign_extend(imm21, 21) << 4;
}

uint64_t slot_b2(uint64_t slot) {
    return extract(slot, 13, 3);
}

uint64_t slot_mask17(uint64_t slot) {
    uint64_t mask7a = extract(slot, 6, 7);
    uint64_t mask8c = extract(slot, 24, 8);
    uint64_t s = extract(slot, 36, 1);

    uint64_t imm16 = (s << 15) | (mask8c << 7) | mask7a;

    return sign_extend(imm16, 16) << 1;
}

uint64_t slot_imm44(uint64_t slot) {
    uint64_t imm27a = extract(slot, 6, 27);
    uint64_t s = extract(slot, 36, 1);

    uint64_t imm28 = (s << 27) | imm27a;

    return sign_extend(imm28, 28) << 16;
}

uint64_t slot_b1(uint64_t slot) {
    return extract(slot, 6, 3);
}

uint64_t slot_ar3(uint64_t slot) {
    return extract(slot, 20, 7);
}

uint64_t slot_tf_bit(uint64_t slot) {
    return 32 + extract(slot, 14, 5);
}

uint64_t slot_x6_m(uint64_t slot) {
    return extract(slot, 30, 6);
}

uint64_t slot_imm9_m3(uint64_t slot) {
    uint64_t s = extract(slot, 36, 1);
    uint64_t i = extract(slot, 27, 1);
    uint64_t imm7b = extract(slot, 13, 7);
    return sign_extend((s << 8) | (i << 7) | imm7b, 9);
}

uint64_t slot_imm9_m5(uint64_t slot) {
    uint64_t s = extract(slot, 36, 1);
    uint64_t i = extract(slot, 27, 1);
    return sign_extend((s << 8) | (i << 7) | slot_imm7a(slot), 9);
}

uint64_t slot_inc3(uint64_t slot) {
    uint64_t i2b = extract(slot, 13, 2);
    uint64_t value = 1;
    if (i2b != 3) {
        value = (uint64_t)1 << (4 - i2b);
    }
    if (extract(slot, 15, 1) == 1) {
        value = 0 - value;
    }
    return value;
}

uint64_t slot_sof(uint64_t slot) {
    return extract(slot, 13, 7);
}

uint64_t slot_sol(uint64_t slot) {
    return extract(slot, 20, 7);
}

uint64_t slot_sor(uint64_t slot) {
    return extract(slot, 27, 4);
}

uint64_t slot_imm24(uint64_t slot) {
    uint64_t i = extract(slot, 36, 1);
    uint64_t i2d = extract(slot, 31, 2);
    uint64_t imm21a = extract(slot, 6, 21);
    return (i << 23) | (i2d << 21) | imm21a;
}

uint64_t slot_imm21b(uint64_t slot) {
    uint64_t imm20b = extract(slot, 13, 20);
    uint64_t s = extract(slot, 36, 1);
    uint64_t imm21 = (s << 20) | imm20b;
    return sign_extend(imm21, 21);
}

int is_add(uint64_t slot) {
    if (slot_opcode(slot) == 8 && slot_x2a(slot) == 0 && slot_ve(slot) == 0 && slot_x4(slot) == 0 && slot_x2b(slot) == 0) {
        return 1;
    }
    return 0;
}

int is_sub(uint64_t slot) {
    if (slot_opcode(slot) == 8 && slot_x2a(slot) == 0 && slot_ve(slot) == 0 && slot_x4(slot) == 1 && slot_x2b(slot) == 1) {
        return 1;
    }
    return 0;
}

int is_and(uint64_t slot) {
    if (slot_opcode(slot) == 8 && slot_x2a(slot) == 0 && slot_ve(slot) == 0 && slot_x4(slot) == 3 && slot_x2b(slot) == 0) {
        return 1;
    }
    return 0;
}

int is_andcm(uint64_t slot) {
    if (slot_opcode(slot) == 8 && slot_x2a(slot) == 0 && slot_ve(slot) == 0 && slot_x4(slot) == 3 && slot_x2b(slot) == 1) {
        return 1;
    }
    return 0;
}

int is_or(uint64_t slot) {
    if (slot_opcode(slot) == 8 && slot_x2a(slot) == 0 && slot_ve(slot) == 0 && slot_x4(slot) == 3 && slot_x2b(slot) == 2) {
        return 1;
    }
    return 0;
}

int is_xor(uint64_t slot) {
    if (slot_opcode(slot) == 8 && slot_x2a(slot) == 0 && slot_ve(slot) == 0 && slot_x4(slot) == 3 && slot_x2b(slot) == 3) {
        return 1;
    }
    return 0;
}

int is_adds(uint64_t slot) {
    if (slot_opcode(slot) == 8 && slot_x2a(slot) == 2 && slot_ve(slot) == 0) {
        return 1;
    }
    return 0;
}

int is_addl(uint64_t slot) {
    if (slot_opcode(slot) == 9) {
        return 1;
    }
    return 0;
}

int is_sub_imm(uint64_t slot) {
    if (slot_opcode(slot) == 8 && slot_x2a(slot) == 0 && slot_ve(slot) == 0 && slot_x4(slot) == 9 && slot_x2b(slot) == 1) {
        return 1;
    }
    return 0;
}

int is_and_imm(uint64_t slot) {
    if (slot_opcode(slot) == 8 && slot_x2a(slot) == 0 && slot_ve(slot) == 0 && slot_x4(slot) == 11 && slot_x2b(slot) == 0) {
        return 1;
    }
    return 0;
}

int is_andcm_imm(uint64_t slot) {
    if (slot_opcode(slot) == 8 && slot_x2a(slot) == 0 && slot_ve(slot) == 0 && slot_x4(slot) == 11 && slot_x2b(slot) == 1) {
        return 1;
    }
    return 0;
}

int is_or_imm(uint64_t slot) {
    if (slot_opcode(slot) == 8 && slot_x2a(slot) == 0 && slot_ve(slot) == 0 && slot_x4(slot) == 11 && slot_x2b(slot) == 2) {
        return 1;
    }
    return 0;
}

int is_xor_imm(uint64_t slot) {
    if (slot_opcode(slot) == 8 && slot_x2a(slot) == 0 && slot_ve(slot) == 0 && slot_x4(slot) == 11 && slot_x2b(slot) == 3) {
        return 1;
    }
    return 0;
}

int is_cmp_eq(uint64_t slot) {
    if (slot_opcode(slot) == 14 && slot_x2a(slot) == 0 && slot_tb(slot) == 0 && slot_ta(slot) == 0 && slot_c(slot) == 0) {
        return 1;
    }
    return 0;
}

int is_cmp_lt(uint64_t slot) {
    if (slot_opcode(slot) == 12 && slot_x2a(slot) == 0 && slot_tb(slot) == 0 && slot_ta(slot) == 0 && slot_c(slot) == 0) {
        return 1;
    }
    return 0;
}

int is_cmp_ltu(uint64_t slot) {
    if (slot_opcode(slot) == 13 && slot_x2a(slot) == 0 && slot_tb(slot) == 0 && slot_ta(slot) == 0 && slot_c(slot) == 0) {
        return 1;
    }
    return 0;
}

int is_cmp_eq_unc(uint64_t slot) {
    if (slot_opcode(slot) == 14 && slot_x2a(slot) == 0 && slot_tb(slot) == 0 && slot_ta(slot) == 0 && slot_c(slot) == 1) {
        return 1;
    }
    return 0;
}

int is_cmp_lt_unc(uint64_t slot) {
    if (slot_opcode(slot) == 12 && slot_x2a(slot) == 0 && slot_tb(slot) == 0 && slot_ta(slot) == 0 && slot_c(slot) == 1) {
        return 1;
    }
    return 0;
}

int is_cmp_ltu_unc(uint64_t slot) {
    if (slot_opcode(slot) == 13 && slot_x2a(slot) == 0 && slot_tb(slot) == 0 && slot_ta(slot) == 0 && slot_c(slot) == 1) {
        return 1;
    }
    return 0;
}

int is_cmp_eq_and(uint64_t slot) {
    if (slot_opcode(slot) == 12 && slot_x2a(slot) == 0 && slot_tb(slot) == 0 && slot_ta(slot) == 1 && slot_c(slot) == 0) {
        return 1;
    }
    return 0;
}

int is_cmp_eq_or(uint64_t slot) {
    if (slot_opcode(slot) == 13 && slot_x2a(slot) == 0 && slot_tb(slot) == 0 && slot_ta(slot) == 1 && slot_c(slot) == 0) {
        return 1;
    }
    return 0;
}

int is_cmp_eq_or_andcm(uint64_t slot) {
    if (slot_opcode(slot) == 14 && slot_x2a(slot) == 0 && slot_tb(slot) == 0 && slot_ta(slot) == 1 && slot_c(slot) == 0) {
        return 1;
    }
    return 0;
}

int is_cmp_ne_and(uint64_t slot) {
    if (slot_opcode(slot) == 12 && slot_x2a(slot) == 0 && slot_tb(slot) == 0 && slot_ta(slot) == 1 && slot_c(slot) == 1) {
        return 1;
    }
    return 0;
}

int is_cmp_ne_or(uint64_t slot) {
    if (slot_opcode(slot) == 13 && slot_x2a(slot) == 0 && slot_tb(slot) == 0 && slot_ta(slot) == 1 && slot_c(slot) == 1) {
        return 1;
    }
    return 0;
}

int is_cmp_ne_or_andcm(uint64_t slot) {
    if (slot_opcode(slot) == 14 && slot_x2a(slot) == 0 && slot_tb(slot) == 0 && slot_ta(slot) == 1 && slot_c(slot) == 1) {
        return 1;
    }
    return 0;
}

int is_cmp4_lt(uint64_t slot) {
    if (slot_opcode(slot) == 12 && slot_x2a(slot) == 1 && slot_tb(slot) == 0 && slot_ta(slot) == 0 && slot_c(slot) == 0) {
        return 1;
    }
    return 0;
}

int is_cmp4_ltu(uint64_t slot) {
    if (slot_opcode(slot) == 13 && slot_x2a(slot) == 1 && slot_tb(slot) == 0 && slot_ta(slot) == 0 && slot_c(slot) == 0) {
        return 1;
    }
    return 0;
}

int is_cmp4_eq(uint64_t slot) {
    if (slot_opcode(slot) == 14 && slot_x2a(slot) == 1 && slot_tb(slot) == 0 && slot_ta(slot) == 0 && slot_c(slot) == 0) {
        return 1;
    }
    return 0;
}

int is_cmp4_lt_unc(uint64_t slot) {
    if (slot_opcode(slot) == 12 && slot_x2a(slot) == 1 && slot_tb(slot) == 0 && slot_ta(slot) == 0 && slot_c(slot) == 1) {
        return 1;
    }
    return 0;
}

int is_cmp4_ltu_unc(uint64_t slot) {
    if (slot_opcode(slot) == 13 && slot_x2a(slot) == 1 && slot_tb(slot) == 0 && slot_ta(slot) == 0 && slot_c(slot) == 1) {
        return 1;
    }
    return 0;
}

int is_cmp4_eq_unc(uint64_t slot) {
    if (slot_opcode(slot) == 14 && slot_x2a(slot) == 1 && slot_tb(slot) == 0 && slot_ta(slot) == 0 && slot_c(slot) == 1) {
        return 1;
    }
    return 0;
}

int is_cmp4_eq_and(uint64_t slot) {
    if (slot_opcode(slot) == 12 && slot_x2a(slot) == 1 && slot_tb(slot) == 0 && slot_ta(slot) == 1 && slot_c(slot) == 0) {
        return 1;
    }
    return 0;
}

int is_cmp4_eq_or(uint64_t slot) {
    if (slot_opcode(slot) == 13 && slot_x2a(slot) == 1 && slot_tb(slot) == 0 && slot_ta(slot) == 1 && slot_c(slot) == 0) {
        return 1;
    }
    return 0;
}

int is_cmp4_eq_or_andcm(uint64_t slot) {
    if (slot_opcode(slot) == 14 && slot_x2a(slot) == 1 && slot_tb(slot) == 0 && slot_ta(slot) == 1 && slot_c(slot) == 0) {
        return 1;
    }
    return 0;
}

int is_cmp4_ne_and(uint64_t slot) {
    if (slot_opcode(slot) == 12 && slot_x2a(slot) == 1 && slot_tb(slot) == 0 && slot_ta(slot) == 1 && slot_c(slot) == 1) {
        return 1;
    }
    return 0;
}

int is_cmp4_ne_or(uint64_t slot) {
    if (slot_opcode(slot) == 13 && slot_x2a(slot) == 1 && slot_tb(slot) == 0 && slot_ta(slot) == 1 && slot_c(slot) == 1) {
        return 1;
    }
    return 0;
}

int is_cmp4_ne_or_andcm(uint64_t slot) {
    if (slot_opcode(slot) == 14 && slot_x2a(slot) == 1 && slot_tb(slot) == 0 && slot_ta(slot) == 1 && slot_c(slot) == 1) {
        return 1;
    }
    return 0;
}

int is_cmp_eq_imm(uint64_t slot) {
    if (slot_opcode(slot) == 14 && slot_x2a(slot) == 2 && slot_ta(slot) == 0 && slot_c(slot) == 0) {
        return 1;
    }
    return 0;
}

int is_cmp_lt_imm(uint64_t slot) {
    if (slot_opcode(slot) == 12 && slot_x2a(slot) == 2 && slot_ta(slot) == 0 && slot_c(slot) == 0) {
        return 1;
    }
    return 0;
}

int is_cmp_ltu_imm(uint64_t slot) {
    if (slot_opcode(slot) == 13 && slot_x2a(slot) == 2 && slot_ta(slot) == 0 && slot_c(slot) == 0) {
        return 1;
    }
    return 0;
}

int is_cmp_lt_unc_imm(uint64_t slot) {
    if (slot_opcode(slot) == 12 && slot_x2a(slot) == 2 && slot_ta(slot) == 0 && slot_c(slot) == 1) {
        return 1;
    }
    return 0;
}

int is_cmp_ltu_unc_imm(uint64_t slot) {
    if (slot_opcode(slot) == 13 && slot_x2a(slot) == 2 && slot_ta(slot) == 0 && slot_c(slot) == 1) {
        return 1;
    }
    return 0;
}

int is_cmp_eq_unc_imm(uint64_t slot) {
    if (slot_opcode(slot) == 14 && slot_x2a(slot) == 2 && slot_ta(slot) == 0 && slot_c(slot) == 1) {
        return 1;
    }
    return 0;
}

int is_cmp_eq_and_imm(uint64_t slot) {
    if (slot_opcode(slot) == 12 && slot_x2a(slot) == 2 && slot_ta(slot) == 1 && slot_c(slot) == 0) {
        return 1;
    }
    return 0;
}

int is_cmp_eq_or_imm(uint64_t slot) {
    if (slot_opcode(slot) == 13 && slot_x2a(slot) == 2 && slot_ta(slot) == 1 && slot_c(slot) == 0) {
        return 1;
    }
    return 0;
}

int is_cmp_eq_or_andcm_imm(uint64_t slot) {
    if (slot_opcode(slot) == 14 && slot_x2a(slot) == 2 && slot_ta(slot) == 1 && slot_c(slot) == 0) {
        return 1;
    }
    return 0;
}

int is_cmp_ne_and_imm(uint64_t slot) {
    if (slot_opcode(slot) == 12 && slot_x2a(slot) == 2 && slot_ta(slot) == 1 && slot_c(slot) == 1) {
        return 1;
    }
    return 0;
}

int is_cmp_ne_or_imm(uint64_t slot) {
    if (slot_opcode(slot) == 13 && slot_x2a(slot) == 2 && slot_ta(slot) == 1 && slot_c(slot) == 1) {
        return 1;
    }
    return 0;
}

int is_cmp_ne_or_andcm_imm(uint64_t slot) {
    if (slot_opcode(slot) == 14 && slot_x2a(slot) == 2 && slot_ta(slot) == 1 && slot_c(slot) == 1) {
        return 1;
    }
    return 0;
}

int is_cmp4_lt_imm(uint64_t slot) {
    if (slot_opcode(slot) == 12 && slot_x2a(slot) == 3 && slot_ta(slot) == 0 && slot_c(slot) == 0) {
        return 1;
    }
    return 0;
}

int is_cmp4_ltu_imm(uint64_t slot) {
    if (slot_opcode(slot) == 13 && slot_x2a(slot) == 3 && slot_ta(slot) == 0 && slot_c(slot) == 0) {
        return 1;
    }
    return 0;
}

int is_cmp4_eq_imm(uint64_t slot) {
    if (slot_opcode(slot) == 14 && slot_x2a(slot) == 3 && slot_ta(slot) == 0 && slot_c(slot) == 0) {
        return 1;
    }
    return 0;
}

int is_cmp4_lt_unc_imm(uint64_t slot) {
    if (slot_opcode(slot) == 12 && slot_x2a(slot) == 3 && slot_ta(slot) == 0 && slot_c(slot) == 1) {
        return 1;
    }
    return 0;
}

int is_cmp4_ltu_unc_imm(uint64_t slot) {
    if (slot_opcode(slot) == 13 && slot_x2a(slot) == 3 && slot_ta(slot) == 0 && slot_c(slot) == 1) {
        return 1;
    }
    return 0;
}

int is_cmp4_eq_unc_imm(uint64_t slot) {
    if (slot_opcode(slot) == 14 && slot_x2a(slot) == 3 && slot_ta(slot) == 0 && slot_c(slot) == 1) {
        return 1;
    }
    return 0;
}

int is_cmp4_eq_and_imm(uint64_t slot) {
    if (slot_opcode(slot) == 12 && slot_x2a(slot) == 3 && slot_ta(slot) == 1 && slot_c(slot) == 0) {
        return 1;
    }
    return 0;
}

int is_cmp4_eq_or_imm(uint64_t slot) {
    if (slot_opcode(slot) == 13 && slot_x2a(slot) == 3 && slot_ta(slot) == 1 && slot_c(slot) == 0) {
        return 1;
    }
    return 0;
}

int is_cmp4_eq_or_andcm_imm(uint64_t slot) {
    if (slot_opcode(slot) == 14 && slot_x2a(slot) == 3 && slot_ta(slot) == 1 && slot_c(slot) == 0) {
        return 1;
    }
    return 0;
}

int is_cmp4_ne_and_imm(uint64_t slot) {
    if (slot_opcode(slot) == 12 && slot_x2a(slot) == 3 && slot_ta(slot) == 1 && slot_c(slot) == 1) {
        return 1;
    }
    return 0;
}

int is_cmp4_ne_or_imm(uint64_t slot) {
    if (slot_opcode(slot) == 13 && slot_x2a(slot) == 3 && slot_ta(slot) == 1 && slot_c(slot) == 1) {
        return 1;
    }
    return 0;
}

int is_cmp4_ne_or_andcm_imm(uint64_t slot) {
    if (slot_opcode(slot) == 14 && slot_x2a(slot) == 3 && slot_ta(slot) == 1 && slot_c(slot) == 1) {
        return 1;
    }
    return 0;
}

int is_shladd(uint64_t slot) {
    if (slot_opcode(slot) == 8 && slot_x2a(slot) == 0 && slot_ve(slot) == 0 && slot_x4(slot) == 4) {
        return 1;
    }
    return 0;
}

int is_shladdp4(uint64_t slot) {
    if (slot_opcode(slot) == 8 && slot_x2a(slot) == 0 && slot_ve(slot) == 0 && slot_x4(slot) == 6) {
        return 1;
    }
    return 0;
}

int is_cmp_gt_and(uint64_t slot) {
    if (slot_opcode(slot) == 12 && slot_tb(slot) == 1 && slot_x2a(slot) == 0 && slot_ta(slot) == 0 && slot_c(slot) == 0 && extract(slot, 13, 7) == 0) {
        return 1;
    }
    return 0;
}

int is_cmp_gt_or(uint64_t slot) {
    if (slot_opcode(slot) == 13 && slot_tb(slot) == 1 && slot_x2a(slot) == 0 && slot_ta(slot) == 0 && slot_c(slot) == 0 && extract(slot, 13, 7) == 0) {
        return 1;
    }
    return 0;
}

int is_cmp_gt_or_andcm(uint64_t slot) {
    if (slot_opcode(slot) == 14 && slot_tb(slot) == 1 && slot_x2a(slot) == 0 && slot_ta(slot) == 0 && slot_c(slot) == 0 && extract(slot, 13, 7) == 0) {
        return 1;
    }
    return 0;
}

int is_cmp_le_and(uint64_t slot) {
    if (slot_opcode(slot) == 12 && slot_tb(slot) == 1 && slot_x2a(slot) == 0 && slot_ta(slot) == 0 && slot_c(slot) == 1 && extract(slot, 13, 7) == 0) {
        return 1;
    }
    return 0;
}

int is_cmp_le_or(uint64_t slot) {
    if (slot_opcode(slot) == 13 && slot_tb(slot) == 1 && slot_x2a(slot) == 0 && slot_ta(slot) == 0 && slot_c(slot) == 1 && extract(slot, 13, 7) == 0) {
        return 1;
    }
    return 0;
}

int is_cmp_le_or_andcm(uint64_t slot) {
    if (slot_opcode(slot) == 14 && slot_tb(slot) == 1 && slot_x2a(slot) == 0 && slot_ta(slot) == 0 && slot_c(slot) == 1 && extract(slot, 13, 7) == 0) {
        return 1;
    }
    return 0;
}

int is_cmp_ge_and(uint64_t slot) {
    if (slot_opcode(slot) == 12 && slot_tb(slot) == 1 && slot_x2a(slot) == 0 && slot_ta(slot) == 1 && slot_c(slot) == 0 && extract(slot, 13, 7) == 0) {
        return 1;
    }
    return 0;
}

int is_cmp_ge_or(uint64_t slot) {
    if (slot_opcode(slot) == 13 && slot_tb(slot) == 1 && slot_x2a(slot) == 0 && slot_ta(slot) == 1 && slot_c(slot) == 0 && extract(slot, 13, 7) == 0) {
        return 1;
    }
    return 0;
}

int is_cmp_ge_or_andcm(uint64_t slot) {
    if (slot_opcode(slot) == 14 && slot_tb(slot) == 1 && slot_x2a(slot) == 0 && slot_ta(slot) == 1 && slot_c(slot) == 0 && extract(slot, 13, 7) == 0) {
        return 1;
    }
    return 0;
}

int is_cmp_lt_and(uint64_t slot) {
    if (slot_opcode(slot) == 12 && slot_tb(slot) == 1 && slot_x2a(slot) == 0 && slot_ta(slot) == 1 && slot_c(slot) == 1 && extract(slot, 13, 7) == 0) {
        return 1;
    }
    return 0;
}

int is_cmp_lt_or(uint64_t slot) {
    if (slot_opcode(slot) == 13 && slot_tb(slot) == 1 && slot_x2a(slot) == 0 && slot_ta(slot) == 1 && slot_c(slot) == 1 && extract(slot, 13, 7) == 0) {
        return 1;
    }
    return 0;
}

int is_cmp_lt_or_andcm(uint64_t slot) {
    if (slot_opcode(slot) == 14 && slot_tb(slot) == 1 && slot_x2a(slot) == 0 && slot_ta(slot) == 1 && slot_c(slot) == 1 && extract(slot, 13, 7) == 0) {
        return 1;
    }
    return 0;
}

int is_cmp4_gt_and(uint64_t slot) {
    if (slot_opcode(slot) == 12 && slot_tb(slot) == 1 && slot_x2a(slot) == 1 && slot_ta(slot) == 0 && slot_c(slot) == 0 && extract(slot, 13, 7) == 0) {
        return 1;
    }
    return 0;
}

int is_cmp4_gt_or(uint64_t slot) {
    if (slot_opcode(slot) == 13 && slot_tb(slot) == 1 && slot_x2a(slot) == 1 && slot_ta(slot) == 0 && slot_c(slot) == 0 && extract(slot, 13, 7) == 0) {
        return 1;
    }
    return 0;
}

int is_cmp4_gt_or_andcm(uint64_t slot) {
    if (slot_opcode(slot) == 14 && slot_tb(slot) == 1 && slot_x2a(slot) == 1 && slot_ta(slot) == 0 && slot_c(slot) == 0 && extract(slot, 13, 7) == 0) {
        return 1;
    }
    return 0;
}

int is_cmp4_le_and(uint64_t slot) {
    if (slot_opcode(slot) == 12 && slot_tb(slot) == 1 && slot_x2a(slot) == 1 && slot_ta(slot) == 0 && slot_c(slot) == 1 && extract(slot, 13, 7) == 0) {
        return 1;
    }
    return 0;
}

int is_cmp4_le_or(uint64_t slot) {
    if (slot_opcode(slot) == 13 && slot_tb(slot) == 1 && slot_x2a(slot) == 1 && slot_ta(slot) == 0 && slot_c(slot) == 1 && extract(slot, 13, 7) == 0) {
        return 1;
    }
    return 0;
}

int is_cmp4_le_or_andcm(uint64_t slot) {
    if (slot_opcode(slot) == 14 && slot_tb(slot) == 1 && slot_x2a(slot) == 1 && slot_ta(slot) == 0 && slot_c(slot) == 1 && extract(slot, 13, 7) == 0) {
        return 1;
    }
    return 0;
}

int is_cmp4_ge_and(uint64_t slot) {
    if (slot_opcode(slot) == 12 && slot_tb(slot) == 1 && slot_x2a(slot) == 1 && slot_ta(slot) == 1 && slot_c(slot) == 0 && extract(slot, 13, 7) == 0) {
        return 1;
    }
    return 0;
}

int is_cmp4_ge_or(uint64_t slot) {
    if (slot_opcode(slot) == 13 && slot_tb(slot) == 1 && slot_x2a(slot) == 1 && slot_ta(slot) == 1 && slot_c(slot) == 0 && extract(slot, 13, 7) == 0) {
        return 1;
    }
    return 0;
}

int is_cmp4_ge_or_andcm(uint64_t slot) {
    if (slot_opcode(slot) == 14 && slot_tb(slot) == 1 && slot_x2a(slot) == 1 && slot_ta(slot) == 1 && slot_c(slot) == 0 && extract(slot, 13, 7) == 0) {
        return 1;
    }
    return 0;
}

int is_cmp4_lt_and(uint64_t slot) {
    if (slot_opcode(slot) == 12 && slot_tb(slot) == 1 && slot_x2a(slot) == 1 && slot_ta(slot) == 1 && slot_c(slot) == 1 && extract(slot, 13, 7) == 0) {
        return 1;
    }
    return 0;
}

int is_cmp4_lt_or(uint64_t slot) {
    if (slot_opcode(slot) == 13 && slot_tb(slot) == 1 && slot_x2a(slot) == 1 && slot_ta(slot) == 1 && slot_c(slot) == 1 && extract(slot, 13, 7) == 0) {
        return 1;
    }
    return 0;
}

int is_cmp4_lt_or_andcm(uint64_t slot) {
    if (slot_opcode(slot) == 14 && slot_tb(slot) == 1 && slot_x2a(slot) == 1 && slot_ta(slot) == 1 && slot_c(slot) == 1 && extract(slot, 13, 7) == 0) {
        return 1;
    }
    return 0;
}

int is_shl(uint64_t slot) {
    if (slot_opcode(slot) == 7 && slot_za(slot) == 1 && slot_x2a(slot) == 0 && slot_zb(slot) == 1 && slot_ve_i(slot) == 0 && slot_x2c(slot) == 1 && slot_x2b_i(slot) == 0) {
        return 1;
    }
    return 0;
}

int is_shr(uint64_t slot) {
    if (slot_opcode(slot) == 7 && slot_za(slot) == 1 && slot_x2a(slot) == 0 && slot_zb(slot) == 1 && slot_ve_i(slot) == 0 && slot_x2c(slot) == 0 && slot_x2b_i(slot) == 2) {
        return 1;
    }
    return 0;
}

int is_shr_u(uint64_t slot) {
    if (slot_opcode(slot) == 7 && slot_za(slot) == 1 && slot_x2a(slot) == 0 && slot_zb(slot) == 1 && slot_ve_i(slot) == 0 && slot_x2c(slot) == 0 && slot_x2b_i(slot) == 0) {
        return 1;
    }
    return 0;
}

int is_extr(uint64_t slot) {
    if (slot_opcode(slot) == 5 && slot_x2a(slot) == 1 && slot_ta(slot) == 0 && slot_y(slot) == 1) {
        return 1;
    }
    return 0;
}

int is_extr_u(uint64_t slot) {
    if (slot_opcode(slot) == 5 && slot_x2a(slot) == 1 && slot_ta(slot) == 0 && slot_y(slot) == 0) {
        return 1;
    }
    return 0;
}

int is_dep_z_reg(uint64_t slot) {
    if (slot_opcode(slot) == 5 && slot_x2a(slot) == 1 && slot_ta(slot) == 1 && slot_y_26(slot) == 0) {
        return 1;
    }
    return 0;
}

int is_dep_z_imm(uint64_t slot) {
    if (slot_opcode(slot) == 5 && slot_x2a(slot) == 1 && slot_ta(slot) == 1 && slot_y_26(slot) == 1) {
        return 1;
    }
    return 0;
}

int is_dep_merge_reg(uint64_t slot) {
    if (slot_opcode(slot) == 4) {
        return 1;
    }
    return 0;
}

int is_dep_merge_imm(uint64_t slot) {
    if (slot_opcode(slot) == 5 && slot_x2a(slot) == 3 && slot_ta(slot) == 1) {
        return 1;
    }
    return 0;
}

int is_shrp(uint64_t slot) {
    if (slot_opcode(slot) == 5 && slot_x2a(slot) == 3 && slot_ta(slot) == 0) {
        return 1;
    }
    return 0;
}

int is_tbit_z(uint64_t slot) {
    if (slot_opcode(slot) == 5 && slot_x2a(slot) == 0 && slot_tb(slot) == 0 && slot_ta(slot) == 0 && slot_y(slot) == 0 && slot_c(slot) == 0) {
        return 1;
    }
    return 0;
}

int is_tbit_z_unc(uint64_t slot) {
    if (slot_opcode(slot) == 5 && slot_x2a(slot) == 0 && slot_tb(slot) == 0 && slot_ta(slot) == 0 && slot_y(slot) == 0 && slot_c(slot) == 1) {
        return 1;
    }
    return 0;
}

int is_tbit_z_and(uint64_t slot) {
    if (slot_opcode(slot) == 5 && slot_x2a(slot) == 0 && slot_tb(slot) == 1 && slot_ta(slot) == 0 && slot_y(slot) == 0 && slot_c(slot) == 0) {
        return 1;
    }
    return 0;
}

int is_tbit_nz_and(uint64_t slot) {
    if (slot_opcode(slot) == 5 && slot_x2a(slot) == 0 && slot_tb(slot) == 1 && slot_ta(slot) == 0 && slot_y(slot) == 0 && slot_c(slot) == 1) {
        return 1;
    }
    return 0;
}

int is_tbit_z_or(uint64_t slot) {
    if (slot_opcode(slot) == 5 && slot_x2a(slot) == 0 && slot_tb(slot) == 0 && slot_ta(slot) == 1 && slot_y(slot) == 0 && slot_c(slot) == 0) {
        return 1;
    }
    return 0;
}

int is_tbit_nz_or(uint64_t slot) {
    if (slot_opcode(slot) == 5 && slot_x2a(slot) == 0 && slot_tb(slot) == 0 && slot_ta(slot) == 1 && slot_y(slot) == 0 && slot_c(slot) == 1) {
        return 1;
    }
    return 0;
}

int is_tbit_z_or_andcm(uint64_t slot) {
    if (slot_opcode(slot) == 5 && slot_x2a(slot) == 0 && slot_tb(slot) == 1 && slot_ta(slot) == 1 && slot_y(slot) == 0 && slot_c(slot) == 0) {
        return 1;
    }
    return 0;
}

int is_tbit_nz_or_andcm(uint64_t slot) {
    if (slot_opcode(slot) == 5 && slot_x2a(slot) == 0 && slot_tb(slot) == 1 && slot_ta(slot) == 1 && slot_y(slot) == 0 && slot_c(slot) == 1) {
        return 1;
    }
    return 0;
}

int is_tnat_z(uint64_t slot) {
    if (slot_opcode(slot) == 5 && slot_x2a(slot) == 0 && slot_tb(slot) == 0 && slot_ta(slot) == 0 && slot_y(slot) == 1 && extract(slot, 19, 1) == 0 && slot_c(slot) == 0) {
        return 1;
    }
    return 0;
}

int is_tnat_z_unc(uint64_t slot) {
    if (slot_opcode(slot) == 5 && slot_x2a(slot) == 0 && slot_tb(slot) == 0 && slot_ta(slot) == 0 && slot_y(slot) == 1 && extract(slot, 19, 1) == 0 && slot_c(slot) == 1) {
        return 1;
    }
    return 0;
}

int is_tnat_z_and(uint64_t slot) {
    if (slot_opcode(slot) == 5 && slot_x2a(slot) == 0 && slot_tb(slot) == 1 && slot_ta(slot) == 0 && slot_y(slot) == 1 && extract(slot, 19, 1) == 0 && slot_c(slot) == 0) {
        return 1;
    }
    return 0;
}

int is_tnat_nz_and(uint64_t slot) {
    if (slot_opcode(slot) == 5 && slot_x2a(slot) == 0 && slot_tb(slot) == 1 && slot_ta(slot) == 0 && slot_y(slot) == 1 && extract(slot, 19, 1) == 0 && slot_c(slot) == 1) {
        return 1;
    }
    return 0;
}

int is_tnat_z_or(uint64_t slot) {
    if (slot_opcode(slot) == 5 && slot_x2a(slot) == 0 && slot_tb(slot) == 0 && slot_ta(slot) == 1 && slot_y(slot) == 1 && extract(slot, 19, 1) == 0 && slot_c(slot) == 0) {
        return 1;
    }
    return 0;
}

int is_tnat_nz_or(uint64_t slot) {
    if (slot_opcode(slot) == 5 && slot_x2a(slot) == 0 && slot_tb(slot) == 0 && slot_ta(slot) == 1 && slot_y(slot) == 1 && extract(slot, 19, 1) == 0 && slot_c(slot) == 1) {
        return 1;
    }
    return 0;
}

int is_tnat_z_or_andcm(uint64_t slot) {
    if (slot_opcode(slot) == 5 && slot_x2a(slot) == 0 && slot_tb(slot) == 1 && slot_ta(slot) == 1 && slot_y(slot) == 1 && extract(slot, 19, 1) == 0 && slot_c(slot) == 0) {
        return 1;
    }
    return 0;
}

int is_tnat_nz_or_andcm(uint64_t slot) {
    if (slot_opcode(slot) == 5 && slot_x2a(slot) == 0 && slot_tb(slot) == 1 && slot_ta(slot) == 1 && slot_y(slot) == 1 && extract(slot, 19, 1) == 0 && slot_c(slot) == 1) {
        return 1;
    }
    return 0;
}

int is_zxt1(uint64_t slot) {
    if (slot_opcode(slot) == 0 && slot_x3(slot) == 0 && slot_x6(slot) == 0x10) {
        return 1;
    }
    return 0;
}

int is_zxt2(uint64_t slot) {
    if (slot_opcode(slot) == 0 && slot_x3(slot) == 0 && slot_x6(slot) == 0x11) {
        return 1;
    }
    return 0;
}

int is_zxt4(uint64_t slot) {
    if (slot_opcode(slot) == 0 && slot_x3(slot) == 0 && slot_x6(slot) == 0x12) {
        return 1;
    }
    return 0;
}

int is_sxt1(uint64_t slot) {
    if (slot_opcode(slot) == 0 && slot_x3(slot) == 0 && slot_x6(slot) == 0x14) {
        return 1;
    }
    return 0;
}

int is_sxt2(uint64_t slot) {
    if (slot_opcode(slot) == 0 && slot_x3(slot) == 0 && slot_x6(slot) == 0x15) {
        return 1;
    }
    return 0;
}

int is_sxt4(uint64_t slot) {
    if (slot_opcode(slot) == 0 && slot_x3(slot) == 0 && slot_x6(slot) == 0x16) {
        return 1;
    }
    return 0;
}

int is_czx1_l(uint64_t slot) {
    if (slot_opcode(slot) == 0 && slot_x3(slot) == 0 && slot_x6(slot) == 0x18) {
        return 1;
    }
    return 0;
}

int is_czx2_l(uint64_t slot) {
    if (slot_opcode(slot) == 0 && slot_x3(slot) == 0 && slot_x6(slot) == 0x19) {
        return 1;
    }
    return 0;
}

int is_czx1_r(uint64_t slot) {
    if (slot_opcode(slot) == 0 && slot_x3(slot) == 0 && slot_x6(slot) == 0x1C) {
        return 1;
    }
    return 0;
}

int is_czx2_r(uint64_t slot) {
    if (slot_opcode(slot) == 0 && slot_x3(slot) == 0 && slot_x6(slot) == 0x1D) {
        return 1;
    }
    return 0;
}

int is_nop_i(uint64_t slot) {
    if (slot_opcode(slot) == 0 && slot_x3(slot) == 0 && slot_x6(slot) == 0x01 && slot_y_26(slot) == 0) {
        return 1;
    }
    return 0;
}

int is_break_i(uint64_t slot) {
    if (slot_opcode(slot) == 0 && slot_x3(slot) == 0 && slot_x6(slot) == 0x00) {
        return 1;
    }
    return 0;
}

int is_mov_from_br(uint64_t slot) {
    if (slot_opcode(slot) == 0 && slot_x3(slot) == 0 && slot_x6(slot) == 0x31) {
        return 1;
    }
    return 0;
}

int is_mov_to_pr(uint64_t slot) {
    if (slot_opcode(slot) == 0 && slot_x3(slot) == 3) {
        return 1;
    }
    return 0;
}

int is_mov_to_pr_rot(uint64_t slot) {
    if (slot_opcode(slot) == 0 && slot_x3(slot) == 2) {
        return 1;
    }
    return 0;
}

int is_mov_from_ip(uint64_t slot) {
    if (slot_opcode(slot) == 0 && slot_x3(slot) == 0 && slot_x6(slot) == 0x30) {
        return 1;
    }
    return 0;
}

int is_mov_from_pr(uint64_t slot) {
    if (slot_opcode(slot) == 0 && slot_x3(slot) == 0 && slot_x6(slot) == 0x33) {
        return 1;
    }
    return 0;
}

int is_mov_to_br(uint64_t slot) {
    if (slot_opcode(slot) == 0 && slot_x3(slot) == 7) {
        return 1;
    }
    return 0;
}

int is_mov_to_ar_reg(uint64_t slot) {
    if (slot_opcode(slot) == 0 && slot_x3(slot) == 0 && slot_x6(slot) == 0x2A) {
        return 1;
    }
    return 0;
}

int is_mov_to_ar_imm(uint64_t slot) {
    if (slot_opcode(slot) == 0 && slot_x3(slot) == 0 && slot_x6(slot) == 0x0A) {
        return 1;
    }
    return 0;
}

int is_mov_from_ar(uint64_t slot) {
    if (slot_opcode(slot) == 0 && slot_x3(slot) == 0 && slot_x6(slot) == 0x32) {
        return 1;
    }
    return 0;
}

int is_tf_z(uint64_t slot) {
    if (slot_opcode(slot) == 5 && slot_x2a(slot) == 0 && slot_tb(slot) == 0 && slot_ta(slot) == 0 && slot_y(slot) == 1 && extract(slot, 19, 1) == 1 && slot_c(slot) == 0) {
        return 1;
    }
    return 0;
}

int is_tf_z_unc(uint64_t slot) {
    if (slot_opcode(slot) == 5 && slot_x2a(slot) == 0 && slot_tb(slot) == 0 && slot_ta(slot) == 0 && slot_y(slot) == 1 && extract(slot, 19, 1) == 1 && slot_c(slot) == 1) {
        return 1;
    }
    return 0;
}

int is_tf_z_and(uint64_t slot) {
    if (slot_opcode(slot) == 5 && slot_x2a(slot) == 0 && slot_tb(slot) == 1 && slot_ta(slot) == 0 && slot_y(slot) == 1 && extract(slot, 19, 1) == 1 && slot_c(slot) == 0) {
        return 1;
    }
    return 0;
}

int is_tf_nz_and(uint64_t slot) {
    if (slot_opcode(slot) == 5 && slot_x2a(slot) == 0 && slot_tb(slot) == 1 && slot_ta(slot) == 0 && slot_y(slot) == 1 && extract(slot, 19, 1) == 1 && slot_c(slot) == 1) {
        return 1;
    }
    return 0;
}

int is_tf_z_or(uint64_t slot) {
    if (slot_opcode(slot) == 5 && slot_x2a(slot) == 0 && slot_tb(slot) == 0 && slot_ta(slot) == 1 && slot_y(slot) == 1 && extract(slot, 19, 1) == 1 && slot_c(slot) == 0) {
        return 1;
    }
    return 0;
}

int is_tf_nz_or(uint64_t slot) {
    if (slot_opcode(slot) == 5 && slot_x2a(slot) == 0 && slot_tb(slot) == 0 && slot_ta(slot) == 1 && slot_y(slot) == 1 && extract(slot, 19, 1) == 1 && slot_c(slot) == 1) {
        return 1;
    }
    return 0;
}

int is_tf_z_or_andcm(uint64_t slot) {
    if (slot_opcode(slot) == 5 && slot_x2a(slot) == 0 && slot_tb(slot) == 1 && slot_ta(slot) == 1 && slot_y(slot) == 1 && extract(slot, 19, 1) == 1 && slot_c(slot) == 0) {
        return 1;
    }
    return 0;
}

int is_tf_nz_or_andcm(uint64_t slot) {
    if (slot_opcode(slot) == 5 && slot_x2a(slot) == 0 && slot_tb(slot) == 1 && slot_ta(slot) == 1 && slot_y(slot) == 1 && extract(slot, 19, 1) == 1 && slot_c(slot) == 1) {
        return 1;
    }
    return 0;
}

int is_hint_i(uint64_t slot) {
    if (slot_opcode(slot) == 0 && slot_x3(slot) == 0 && slot_x6(slot) == 0x01 && slot_y_26(slot) == 1) {
        return 1;
    }
    return 0;
}

int is_chk_s_i(uint64_t slot) {
    if (slot_opcode(slot) == 0 && slot_x3(slot) == 1) {
        return 1;
    }
    return 0;
}

int is_ld(uint64_t slot) {
    uint64_t x6 = slot_x6_m(slot);
    if (slot_opcode(slot) == 4 && extract(slot, 36, 1) == 0 && extract(slot, 27, 1) == 0 && (x6 <= 3 || (x6 >= 0x10 && x6 <= 0x17))) {
        return 1;
    }
    return 0;
}

int is_ld_reg(uint64_t slot) {
    uint64_t x6 = slot_x6_m(slot);
    if (slot_opcode(slot) == 4 && extract(slot, 36, 1) == 1 && extract(slot, 27, 1) == 0 && (x6 <= 3 || (x6 >= 0x10 && x6 <= 0x17))) {
        return 1;
    }
    return 0;
}

int is_ld_imm(uint64_t slot) {
    uint64_t x6 = slot_x6_m(slot);
    if (slot_opcode(slot) == 5 && (x6 <= 3 || (x6 >= 0x10 && x6 <= 0x17))) {
        return 1;
    }
    return 0;
}

int is_st(uint64_t slot) {
    uint64_t x6 = slot_x6_m(slot);
    if (slot_opcode(slot) == 4 && extract(slot, 36, 1) == 0 && extract(slot, 27, 1) == 0 && x6 >= 0x30 && x6 <= 0x37) {
        return 1;
    }
    return 0;
}

int is_st_imm(uint64_t slot) {
    uint64_t x6 = slot_x6_m(slot);
    if (slot_opcode(slot) == 5 && x6 >= 0x30 && x6 <= 0x37) {
        return 1;
    }
    return 0;
}

int is_st_spill(uint64_t slot) {
    if (slot_opcode(slot) == 4 && extract(slot, 36, 1) == 0 && extract(slot, 27, 1) == 0 && slot_x6_m(slot) == 0x3B) {
        return 1;
    }
    return 0;
}

int is_st_spill_imm(uint64_t slot) {
    if (slot_opcode(slot) == 5 && slot_x6_m(slot) == 0x3B) {
        return 1;
    }
    return 0;
}

int is_ld_fill(uint64_t slot) {
    if (slot_opcode(slot) == 4 && extract(slot, 36, 1) == 0 && extract(slot, 27, 1) == 0 && slot_x6_m(slot) == 0x1B) {
        return 1;
    }
    return 0;
}

int is_ld_fill_reg(uint64_t slot) {
    if (slot_opcode(slot) == 4 && extract(slot, 36, 1) == 1 && extract(slot, 27, 1) == 0 && slot_x6_m(slot) == 0x1B) {
        return 1;
    }
    return 0;
}

int is_ld_fill_imm(uint64_t slot) {
    if (slot_opcode(slot) == 5 && slot_x6_m(slot) == 0x1B) {
        return 1;
    }
    return 0;
}

int is_ld_s(uint64_t slot) {
    if (slot_opcode(slot) == 4 && extract(slot, 36, 1) == 0 && extract(slot, 27, 1) == 0 && slot_x6_m(slot) >= 0x04 && slot_x6_m(slot) <= 0x07) {
        return 1;
    }
    return 0;
}

int is_ld_s_reg(uint64_t slot) {
    if (slot_opcode(slot) == 4 && extract(slot, 36, 1) == 1 && extract(slot, 27, 1) == 0 && slot_x6_m(slot) >= 0x04 && slot_x6_m(slot) <= 0x07) {
        return 1;
    }
    return 0;
}

int is_ld_s_imm(uint64_t slot) {
    if (slot_opcode(slot) == 5 && slot_x6_m(slot) >= 0x04 && slot_x6_m(slot) <= 0x07) {
        return 1;
    }
    return 0;
}

int is_ld_a(uint64_t slot) {
    if (slot_opcode(slot) == 4 && extract(slot, 36, 1) == 0 && extract(slot, 27, 1) == 0 && slot_x6_m(slot) >= 0x08 && slot_x6_m(slot) <= 0x0B) {
        return 1;
    }
    return 0;
}

int is_ld_a_reg(uint64_t slot) {
    if (slot_opcode(slot) == 4 && extract(slot, 36, 1) == 1 && extract(slot, 27, 1) == 0 && slot_x6_m(slot) >= 0x08 && slot_x6_m(slot) <= 0x0B) {
        return 1;
    }
    return 0;
}

int is_ld_sa(uint64_t slot) {
    if (slot_opcode(slot) == 4 && extract(slot, 36, 1) == 0 && extract(slot, 27, 1) == 0 && slot_x6_m(slot) >= 0x0C && slot_x6_m(slot) <= 0x0F) {
        return 1;
    }
    return 0;
}

int is_ld_sa_reg(uint64_t slot) {
    if (slot_opcode(slot) == 4 && extract(slot, 36, 1) == 1 && extract(slot, 27, 1) == 0 && slot_x6_m(slot) >= 0x0C && slot_x6_m(slot) <= 0x0F) {
        return 1;
    }
    return 0;
}

int is_ld_c_clr(uint64_t slot) {
    if (slot_opcode(slot) == 4 && extract(slot, 36, 1) == 0 && extract(slot, 27, 1) == 0 && slot_x6_m(slot) >= 0x20 && slot_x6_m(slot) <= 0x23) {
        return 1;
    }
    return 0;
}

int is_ld_c_clr_reg(uint64_t slot) {
    if (slot_opcode(slot) == 4 && extract(slot, 36, 1) == 1 && extract(slot, 27, 1) == 0 && slot_x6_m(slot) >= 0x20 && slot_x6_m(slot) <= 0x23) {
        return 1;
    }
    return 0;
}

int is_ld_c_nc(uint64_t slot) {
    if (slot_opcode(slot) == 4 && extract(slot, 36, 1) == 0 && extract(slot, 27, 1) == 0 && slot_x6_m(slot) >= 0x24 && slot_x6_m(slot) <= 0x27) {
        return 1;
    }
    return 0;
}

int is_ld_c_nc_reg(uint64_t slot) {
    if (slot_opcode(slot) == 4 && extract(slot, 36, 1) == 1 && extract(slot, 27, 1) == 0 && slot_x6_m(slot) >= 0x24 && slot_x6_m(slot) <= 0x27) {
        return 1;
    }
    return 0;
}

int is_ld_c_clr_acq(uint64_t slot) {
    if (slot_opcode(slot) == 4 && extract(slot, 36, 1) == 0 && extract(slot, 27, 1) == 0 && slot_x6_m(slot) >= 0x28 && slot_x6_m(slot) <= 0x2B) {
        return 1;
    }
    return 0;
}

int is_ld_c_clr_acq_reg(uint64_t slot) {
    if (slot_opcode(slot) == 4 && extract(slot, 36, 1) == 1 && extract(slot, 27, 1) == 0 && slot_x6_m(slot) >= 0x28 && slot_x6_m(slot) <= 0x2B) {
        return 1;
    }
    return 0;
}

int is_ld16(uint64_t slot) {
    if (slot_opcode(slot) == 4 && extract(slot, 36, 1) == 0 && extract(slot, 27, 1) == 1 && (slot_x6_m(slot) == 0x28 || slot_x6_m(slot) == 0x2C)) {
        return 1;
    }
    return 0;
}

int is_ld_a_imm(uint64_t slot) {
    if (slot_opcode(slot) == 5 && slot_x6_m(slot) >= 0x08 && slot_x6_m(slot) <= 0x0B) {
        return 1;
    }
    return 0;
}

int is_ld_sa_imm(uint64_t slot) {
    if (slot_opcode(slot) == 5 && slot_x6_m(slot) >= 0x0C && slot_x6_m(slot) <= 0x0F) {
        return 1;
    }
    return 0;
}

int is_ld_c_clr_imm(uint64_t slot) {
    if (slot_opcode(slot) == 5 && slot_x6_m(slot) >= 0x20 && slot_x6_m(slot) <= 0x23) {
        return 1;
    }
    return 0;
}

int is_ld_c_nc_imm(uint64_t slot) {
    if (slot_opcode(slot) == 5 && slot_x6_m(slot) >= 0x24 && slot_x6_m(slot) <= 0x27) {
        return 1;
    }
    return 0;
}

int is_ld_c_clr_acq_imm(uint64_t slot) {
    if (slot_opcode(slot) == 5 && slot_x6_m(slot) >= 0x28 && slot_x6_m(slot) <= 0x2B) {
        return 1;
    }
    return 0;
}

int is_st16(uint64_t slot) {
    if (slot_opcode(slot) == 4 && extract(slot, 36, 1) == 0 && extract(slot, 27, 1) == 1 && (slot_x6_m(slot) == 0x30 || slot_x6_m(slot) == 0x34)) {
        return 1;
    }
    return 0;
}

int is_lfetch(uint64_t slot) {
    if (slot_opcode(slot) == 6 && extract(slot, 36, 1) == 0 && extract(slot, 27, 1) == 0 && slot_x6_m(slot) >= 0x2C && slot_x6_m(slot) <= 0x2F) {
        return 1;
    }
    return 0;
}

int is_lfetch_reg(uint64_t slot) {
    if (slot_opcode(slot) == 6 && extract(slot, 36, 1) == 1 && extract(slot, 27, 1) == 0 && slot_x6_m(slot) >= 0x2C && slot_x6_m(slot) <= 0x2F) {
        return 1;
    }
    return 0;
}

int is_lfetch_imm(uint64_t slot) {
    if (slot_opcode(slot) == 7 && slot_x6_m(slot) >= 0x2C && slot_x6_m(slot) <= 0x2F) {
        return 1;
    }
    return 0;
}

int is_cmpxchg(uint64_t slot) {
    if (slot_opcode(slot) == 4 && extract(slot, 36, 1) == 0 && extract(slot, 27, 1) == 1 && slot_x6_m(slot) <= 0x07) {
        return 1;
    }
    return 0;
}

int is_xchg(uint64_t slot) {
    if (slot_opcode(slot) == 4 && extract(slot, 36, 1) == 0 && extract(slot, 27, 1) == 1 && slot_x6_m(slot) >= 0x08 && slot_x6_m(slot) <= 0x0B) {
        return 1;
    }
    return 0;
}

int is_cmp8xchg16(uint64_t slot) {
    if (slot_opcode(slot) == 4 && extract(slot, 36, 1) == 0 && extract(slot, 27, 1) == 1 && (slot_x6_m(slot) == 0x20 || slot_x6_m(slot) == 0x24)) {
        return 1;
    }
    return 0;
}

int is_fetchadd(uint64_t slot) {
    if (slot_opcode(slot) == 4 && extract(slot, 36, 1) == 0 && extract(slot, 27, 1) == 1 && (slot_x6_m(slot) == 0x12 || slot_x6_m(slot) == 0x13 || slot_x6_m(slot) == 0x16 || slot_x6_m(slot) == 0x17)) {
        return 1;
    }
    return 0;
}

int is_chk_s_m(uint64_t slot) {
    if (slot_opcode(slot) == 1 && extract(slot, 33, 3) == 1) {
        return 1;
    }
    return 0;
}

int is_chk_a(uint64_t slot) {
    if (slot_opcode(slot) == 0 && (extract(slot, 33, 3) == 4 || extract(slot, 33, 3) == 5)) {
        return 1;
    }
    return 0;
}

int is_invala(uint64_t slot) {
    if (slot_opcode(slot) == 0 && extract(slot, 33, 3) == 0 && extract(slot, 31, 2) == 1 && extract(slot, 27, 4) == 0) {
        return 1;
    }
    return 0;
}
int is_fence(uint64_t slot) {
    uint64_t x2 = extract(slot, 31, 2);
    uint64_t x4 = extract(slot, 27, 4);
    if (slot_opcode(slot) == 0 && extract(slot, 33, 3) == 0 && ((x2 == 2 && (x4 == 0 || x4 == 2 || x4 == 3)) || (x2 == 3 && (x4 == 0 || x4 == 1 || x4 == 3)))) {
        return 1;
    }
    return 0;
}

int is_invala_e(uint64_t slot) {
    if (slot_opcode(slot) == 0 && extract(slot, 33, 3) == 0 && extract(slot, 31, 2) == 1 && extract(slot, 27, 4) == 2) {
        return 1;
    }
    return 0;
}

int is_mov_m_to_ar(uint64_t slot) {
    if (slot_opcode(slot) == 1 && extract(slot, 33, 3) == 0 && extract(slot, 27, 6) == 0x2A) {
        return 1;
    }
    return 0;
}

int is_mov_m_to_ar_imm(uint64_t slot) {
    if (slot_opcode(slot) == 0 && extract(slot, 33, 3) == 0 && extract(slot, 31, 2) == 2 && extract(slot, 27, 4) == 8) {
        return 1;
    }
    return 0;
}

int is_mov_m_from_ar(uint64_t slot) {
    if (slot_opcode(slot) == 1 && extract(slot, 33, 3) == 0 && extract(slot, 27, 6) == 0x22) {
        return 1;
    }
    return 0;
}

int is_mov_to_cr(uint64_t slot) {
    if (slot_opcode(slot) == 1 && extract(slot, 33, 3) == 0 && extract(slot, 27, 6) == 0x2C) {
        return 1;
    }
    return 0;
}

int is_mov_from_cr(uint64_t slot) {
    if (slot_opcode(slot) == 1 && extract(slot, 33, 3) == 0 && extract(slot, 27, 6) == 0x24) {
        return 1;
    }
    return 0;
}

int is_alloc(uint64_t slot) {
    if (slot_opcode(slot) == 1 && extract(slot, 33, 3) == 6) {
        return 1;
    }
    return 0;
}

int is_mov_to_psr_l(uint64_t slot) {
    if (slot_opcode(slot) == 1 && extract(slot, 33, 3) == 0 && extract(slot, 27, 6) == 0x2D) {
        return 1;
    }
    return 0;
}

int is_mov_to_psr_um(uint64_t slot) {
    if (slot_opcode(slot) == 1 && extract(slot, 33, 3) == 0 && extract(slot, 27, 6) == 0x29) {
        return 1;
    }
    return 0;
}

int is_mov_from_psr(uint64_t slot) {
    if (slot_opcode(slot) == 1 && extract(slot, 33, 3) == 0 && extract(slot, 27, 6) == 0x25) {
        return 1;
    }
    return 0;
}

int is_mov_from_psr_um(uint64_t slot) {
    if (slot_opcode(slot) == 1 && extract(slot, 33, 3) == 0 && extract(slot, 27, 6) == 0x21) {
        return 1;
    }
    return 0;
}

int is_break_m(uint64_t slot) {
    if (slot_opcode(slot) == 0 && extract(slot, 33, 3) == 0 && extract(slot, 31, 2) == 0 && extract(slot, 27, 4) == 0) {
        return 1;
    }
    return 0;
}

int is_nop_m(uint64_t slot) {
    if (slot_opcode(slot) == 0 && extract(slot, 33, 3) == 0 && extract(slot, 31, 2) == 0 && extract(slot, 27, 4) == 1 && extract(slot, 26, 1) == 0) {
        return 1;
    }
    return 0;
}

int is_hint_m(uint64_t slot) {
    if (slot_opcode(slot) == 0 && extract(slot, 33, 3) == 0 && extract(slot, 31, 2) == 0 && extract(slot, 27, 4) == 1 && extract(slot, 26, 1) == 1) {
        return 1;
    }
    return 0;
}

int is_sum(uint64_t slot) {
    if (slot_opcode(slot) == 0 && extract(slot, 33, 3) == 0 && extract(slot, 27, 4) == 4) {
        return 1;
    }
    return 0;
}

int is_rum(uint64_t slot) {
    if (slot_opcode(slot) == 0 && extract(slot, 33, 3) == 0 && extract(slot, 27, 4) == 5) {
        return 1;
    }
    return 0;
}

int is_ssm(uint64_t slot) {
    if (slot_opcode(slot) == 0 && extract(slot, 33, 3) == 0 && extract(slot, 27, 4) == 6) {
        return 1;
    }
    return 0;
}

int is_rsm(uint64_t slot) {
    if (slot_opcode(slot) == 0 && extract(slot, 33, 3) == 0 && extract(slot, 27, 4) == 7) {
        return 1;
    }
    return 0;
}

int is_fc(uint64_t slot) {
    if (slot_opcode(slot) == 1 && extract(slot, 33, 3) == 0 && extract(slot, 27, 6) == 0x30) {
        return 1;
    }
    return 0;
}

int is_mov_from_cpuid(uint64_t slot) {
    if (slot_opcode(slot) == 1 && extract(slot, 33, 3) == 0 && extract(slot, 27, 6) == 0x17) {
        return 1;
    }
    return 0;
}

int is_br_cond(uint64_t slot) {
    if (slot_opcode(slot) == 4 && extract(slot, 6, 3) == 0) {
        return 1;
    }
    return 0;
}

int is_br_cloop(uint64_t slot) {
    if (slot_opcode(slot) == 4 && extract(slot, 6, 3) == 5) {
        return 1;
    }
    return 0;
}

int is_br_wexit(uint64_t slot) {
    if (slot_opcode(slot) == 4 && extract(slot, 6, 3) == 2) {
        return 1;
    }
    return 0;
}

int is_br_wtop(uint64_t slot) {
    if (slot_opcode(slot) == 4 && extract(slot, 6, 3) == 3) {
        return 1;
    }
    return 0;
}

int is_br_cexit(uint64_t slot) {
    if (slot_opcode(slot) == 4 && extract(slot, 6, 3) == 6) {
        return 1;
    }
    return 0;
}

int is_br_ctop(uint64_t slot) {
    if (slot_opcode(slot) == 4 && extract(slot, 6, 3) == 7) {
        return 1;
    }
    return 0;
}

int is_br_call(uint64_t slot) {
    if (slot_opcode(slot) == 5) {
        return 1;
    }
    return 0;
}

int is_br_cond_ind(uint64_t slot) {
    if (slot_opcode(slot) == 0 && extract(slot, 27, 6) == 0x20 && extract(slot, 6, 3) == 0) {
        return 1;
    }
    return 0;
}

int is_br_ia(uint64_t slot) {
    if (slot_opcode(slot) == 0 && extract(slot, 27, 6) == 0x20 && extract(slot, 6, 3) == 1) {
        return 1;
    }
    return 0;
}

int is_br_ret(uint64_t slot) {
    if (slot_opcode(slot) == 0 && extract(slot, 27, 6) == 0x21 && extract(slot, 6, 3) == 4) {
        return 1;
    }
    return 0;
}

int is_br_call_ind(uint64_t slot) {
    if (slot_opcode(slot) == 1) {
        return 1;
    }
    return 0;
}

int is_brp(uint64_t slot) {
    if (slot_opcode(slot) == 7) {
        return 1;
    }
    return 0;
}

int is_brp_ind(uint64_t slot) {
    if (slot_opcode(slot) == 2 && extract(slot, 27, 6) == 0x10) {
        return 1;
    }
    return 0;
}

int is_brp_ret(uint64_t slot) {
    if (slot_opcode(slot) == 2 && extract(slot, 27, 6) == 0x11) {
        return 1;
    }
    return 0;
}

int is_cover(uint64_t slot) {
    if (slot_opcode(slot) == 0 && extract(slot, 27, 6) == 0x02) {
        return 1;
    }
    return 0;
}

int is_clrrrb(uint64_t slot) {
    if (slot_opcode(slot) == 0 && extract(slot, 27, 6) == 0x04) {
        return 1;
    }
    return 0;
}

int is_clrrrb_pr(uint64_t slot) {
    if (slot_opcode(slot) == 0 && extract(slot, 27, 6) == 0x05) {
        return 1;
    }
    return 0;
}

int is_rfi(uint64_t slot) {
    if (slot_opcode(slot) == 0 && extract(slot, 27, 6) == 0x08) {
        return 1;
    }
    return 0;
}

int is_bsw0(uint64_t slot) {
    if (slot_opcode(slot) == 0 && extract(slot, 27, 6) == 0x0C) {
        return 1;
    }
    return 0;
}

int is_bsw1(uint64_t slot) {
    if (slot_opcode(slot) == 0 && extract(slot, 27, 6) == 0x0D) {
        return 1;
    }
    return 0;
}

int is_epc(uint64_t slot) {
    if (slot_opcode(slot) == 0 && extract(slot, 27, 6) == 0x10) {
        return 1;
    }
    return 0;
}

int is_vmsw0(uint64_t slot) {
    if (slot_opcode(slot) == 0 && extract(slot, 27, 6) == 0x18) {
        return 1;
    }
    return 0;
}

int is_vmsw1(uint64_t slot) {
    if (slot_opcode(slot) == 0 && extract(slot, 27, 6) == 0x19) {
        return 1;
    }
    return 0;
}

int is_break_b(uint64_t slot) {
    if (slot_opcode(slot) == 0 && extract(slot, 27, 6) == 0x00) {
        return 1;
    }
    return 0;
}

int is_nop_b(uint64_t slot) {
    if (slot_opcode(slot) == 2 && extract(slot, 27, 6) == 0x00) {
        return 1;
    }
    return 0;
}

int is_hint_b(uint64_t slot) {
    if (slot_opcode(slot) == 2 && extract(slot, 27, 6) == 0x01) {
        return 1;
    }
    return 0;
}

int is_movl(uint64_t slot) {
    if (slot_opcode(slot) == 6 && extract(slot, 20, 1) == 0) {
        return 1;
    }
    return 0;
}

int is_brl_cond(uint64_t slot) {
    if (slot_opcode(slot) == 0xC && extract(slot, 6, 3) == 0) {
        return 1;
    }
    return 0;
}

int is_brl_call(uint64_t slot) {
    if (slot_opcode(slot) == 0xD) {
        return 1;
    }
    return 0;
}

int is_break_x(uint64_t slot) {
    if (slot_opcode(slot) == 0 && extract(slot, 33, 3) == 0 && extract(slot, 27, 6) == 0) {
        return 1;
    }
    return 0;
}

int is_nop_x(uint64_t slot) {
    if (slot_opcode(slot) == 0 && extract(slot, 33, 3) == 0 && extract(slot, 27, 6) == 1 && extract(slot, 26, 1) == 0) {
        return 1;
    }
    return 0;
}

int is_hint_x(uint64_t slot) {
    if (slot_opcode(slot) == 0 && extract(slot, 33, 3) == 0 && extract(slot, 27, 6) == 1 && extract(slot, 26, 1) == 1) {
        return 1;
    }
    return 0;
}

uint64_t slot_imm64(uint64_t lslot, uint64_t slot) {
    uint64_t i = extract(slot, 36, 1);
    uint64_t imm9d = extract(slot, 27, 9);
    uint64_t imm5c = extract(slot, 22, 5);
    uint64_t ic = extract(slot, 21, 1);
    uint64_t imm7b = extract(slot, 13, 7);
    return (i << 63) | (lslot << 22) | (ic << 21) | (imm5c << 16) | (imm9d << 7) | imm7b;
}

uint64_t slot_imm60(uint64_t lslot, uint64_t slot) {
    uint64_t i = extract(slot, 36, 1);
    uint64_t imm39 = extract(lslot, 2, 39);
    uint64_t imm20b = extract(slot, 13, 20);
    return (i << 59) | (imm39 << 20) | imm20b;
}
