#include "dispatch.h"
#include "decode.h"
#include "exec.h"
#include "bits.h"

static int run_a(cpu_regs_state *c, uint64_t slot) {
    if (is_add(slot)) {
        return exec_add(c, slot);
    }
    if (is_sub(slot)) {
        return exec_sub(c, slot);
    }
    if (is_and(slot)) {
        return exec_and(c, slot);
    }
    if (is_andcm(slot)) {
        return exec_andcm(c, slot);
    }
    if (is_or(slot)) {
        return exec_or(c, slot);
    }
    if (is_xor(slot)) {
        return exec_xor(c, slot);
    }
    if (is_adds(slot)) {
        return exec_adds(c, slot);
    }
    if (is_addl(slot)) {
        return exec_addl(c, slot);
    }
    if (is_sub_imm(slot)) {
        return exec_sub_imm(c, slot);
    }
    if (is_and_imm(slot)) {
        return exec_and_imm(c, slot);
    }
    if (is_andcm_imm(slot)) {
        return exec_andcm_imm(c, slot);
    }
    if (is_or_imm(slot)) {
        return exec_or_imm(c, slot);
    }
    if (is_xor_imm(slot)) {
        return exec_xor_imm(c, slot);
    }
    if (is_cmp_eq(slot)) {
        return exec_cmp_eq(c, slot);
    }
    if (is_cmp_lt(slot)) {
        return exec_cmp_lt(c, slot);
    }
    if (is_cmp_ltu(slot)) {
        return exec_cmp_ltu(c, slot);
    }
    if (is_cmp_eq_unc(slot)) {
        return exec_cmp_eq_unc(c, slot);
    }
    if (is_cmp_lt_unc(slot)) {
        return exec_cmp_lt_unc(c, slot);
    }
    if (is_cmp_ltu_unc(slot)) {
        return exec_cmp_ltu_unc(c, slot);
    }
    if (is_cmp_eq_and(slot)) {
        return exec_cmp_eq_and(c, slot);
    }
    if (is_cmp_eq_or(slot)) {
        return exec_cmp_eq_or(c, slot);
    }
    if (is_cmp_eq_or_andcm(slot)) {
        return exec_cmp_eq_or_andcm(c, slot);
    }
    if (is_cmp_ne_and(slot)) {
        return exec_cmp_ne_and(c, slot);
    }
    if (is_cmp_ne_or(slot)) {
        return exec_cmp_ne_or(c, slot);
    }
    if (is_cmp_ne_or_andcm(slot)) {
        return exec_cmp_ne_or_andcm(c, slot);
    }
    if (is_cmp4_lt(slot)) {
        return exec_cmp4_lt(c, slot);
    }
    if (is_cmp4_ltu(slot)) {
        return exec_cmp4_ltu(c, slot);
    }
    if (is_cmp4_eq(slot)) {
        return exec_cmp4_eq(c, slot);
    }
    if (is_cmp4_lt_unc(slot)) {
        return exec_cmp4_lt_unc(c, slot);
    }
    if (is_cmp4_ltu_unc(slot)) {
        return exec_cmp4_ltu_unc(c, slot);
    }
    if (is_cmp4_eq_unc(slot)) {
        return exec_cmp4_eq_unc(c, slot);
    }
    if (is_cmp4_eq_and(slot)) {
        return exec_cmp4_eq_and(c, slot);
    }
    if (is_cmp4_eq_or(slot)) {
        return exec_cmp4_eq_or(c, slot);
    }
    if (is_cmp4_eq_or_andcm(slot)) {
        return exec_cmp4_eq_or_andcm(c, slot);
    }
    if (is_cmp4_ne_and(slot)) {
        return exec_cmp4_ne_and(c, slot);
    }
    if (is_cmp4_ne_or(slot)) {
        return exec_cmp4_ne_or(c, slot);
    }
    if (is_cmp4_ne_or_andcm(slot)) {
        return exec_cmp4_ne_or_andcm(c, slot);
    }
    if (is_cmp_eq_imm(slot)) {
        return exec_cmp_eq_imm(c, slot);
    }
    if (is_cmp_lt_imm(slot)) {
        return exec_cmp_lt_imm(c, slot);
    }
    if (is_cmp_ltu_imm(slot)) {
        return exec_cmp_ltu_imm(c, slot);
    }
    if (is_cmp_lt_unc_imm(slot)) {
        return exec_cmp_lt_unc_imm(c, slot);
    }
    if (is_cmp_ltu_unc_imm(slot)) {
        return exec_cmp_ltu_unc_imm(c, slot);
    }
    if (is_cmp_eq_unc_imm(slot)) {
        return exec_cmp_eq_unc_imm(c, slot);
    }
    if (is_cmp_eq_and_imm(slot)) {
        return exec_cmp_eq_and_imm(c, slot);
    }
    if (is_cmp_eq_or_imm(slot)) {
        return exec_cmp_eq_or_imm(c, slot);
    }
    if (is_cmp_eq_or_andcm_imm(slot)) {
        return exec_cmp_eq_or_andcm_imm(c, slot);
    }
    if (is_cmp_ne_and_imm(slot)) {
        return exec_cmp_ne_and_imm(c, slot);
    }
    if (is_cmp_ne_or_imm(slot)) {
        return exec_cmp_ne_or_imm(c, slot);
    }
    if (is_cmp_ne_or_andcm_imm(slot)) {
        return exec_cmp_ne_or_andcm_imm(c, slot);
    }
    if (is_cmp4_lt_imm(slot)) {
        return exec_cmp4_lt_imm(c, slot);
    }
    if (is_cmp4_ltu_imm(slot)) {
        return exec_cmp4_ltu_imm(c, slot);
    }
    if (is_cmp4_eq_imm(slot)) {
        return exec_cmp4_eq_imm(c, slot);
    }
    if (is_cmp4_lt_unc_imm(slot)) {
        return exec_cmp4_lt_unc_imm(c, slot);
    }
    if (is_cmp4_ltu_unc_imm(slot)) {
        return exec_cmp4_ltu_unc_imm(c, slot);
    }
    if (is_cmp4_eq_unc_imm(slot)) {
        return exec_cmp4_eq_unc_imm(c, slot);
    }
    if (is_cmp4_eq_and_imm(slot)) {
        return exec_cmp4_eq_and_imm(c, slot);
    }
    if (is_cmp4_eq_or_imm(slot)) {
        return exec_cmp4_eq_or_imm(c, slot);
    }
    if (is_cmp4_eq_or_andcm_imm(slot)) {
        return exec_cmp4_eq_or_andcm_imm(c, slot);
    }
    if (is_cmp4_ne_and_imm(slot)) {
        return exec_cmp4_ne_and_imm(c, slot);
    }
    if (is_cmp4_ne_or_imm(slot)) {
        return exec_cmp4_ne_or_imm(c, slot);
    }
    if (is_cmp4_ne_or_andcm_imm(slot)) {
        return exec_cmp4_ne_or_andcm_imm(c, slot);
    }
    if (is_shladd(slot)) {
        return exec_shladd(c, slot);
    }
    if (is_shladdp4(slot)) {
        return exec_shladdp4(c, slot);
    }
    if (is_cmp_gt_and(slot)) {
        return exec_cmp_gt_and(c, slot);
    }
    if (is_cmp_gt_or(slot)) {
        return exec_cmp_gt_or(c, slot);
    }
    if (is_cmp_gt_or_andcm(slot)) {
        return exec_cmp_gt_or_andcm(c, slot);
    }
    if (is_cmp_le_and(slot)) {
        return exec_cmp_le_and(c, slot);
    }
    if (is_cmp_le_or(slot)) {
        return exec_cmp_le_or(c, slot);
    }
    if (is_cmp_le_or_andcm(slot)) {
        return exec_cmp_le_or_andcm(c, slot);
    }
    if (is_cmp_ge_and(slot)) {
        return exec_cmp_ge_and(c, slot);
    }
    if (is_cmp_ge_or(slot)) {
        return exec_cmp_ge_or(c, slot);
    }
    if (is_cmp_ge_or_andcm(slot)) {
        return exec_cmp_ge_or_andcm(c, slot);
    }
    if (is_cmp_lt_and(slot)) {
        return exec_cmp_lt_and(c, slot);
    }
    if (is_cmp_lt_or(slot)) {
        return exec_cmp_lt_or(c, slot);
    }
    if (is_cmp_lt_or_andcm(slot)) {
        return exec_cmp_lt_or_andcm(c, slot);
    }
    if (is_cmp4_gt_and(slot)) {
        return exec_cmp4_gt_and(c, slot);
    }
    if (is_cmp4_gt_or(slot)) {
        return exec_cmp4_gt_or(c, slot);
    }
    if (is_cmp4_gt_or_andcm(slot)) {
        return exec_cmp4_gt_or_andcm(c, slot);
    }
    if (is_cmp4_le_and(slot)) {
        return exec_cmp4_le_and(c, slot);
    }
    if (is_cmp4_le_or(slot)) {
        return exec_cmp4_le_or(c, slot);
    }
    if (is_cmp4_le_or_andcm(slot)) {
        return exec_cmp4_le_or_andcm(c, slot);
    }
    if (is_cmp4_ge_and(slot)) {
        return exec_cmp4_ge_and(c, slot);
    }
    if (is_cmp4_ge_or(slot)) {
        return exec_cmp4_ge_or(c, slot);
    }
    if (is_cmp4_ge_or_andcm(slot)) {
        return exec_cmp4_ge_or_andcm(c, slot);
    }
    if (is_cmp4_lt_and(slot)) {
        return exec_cmp4_lt_and(c, slot);
    }
    if (is_cmp4_lt_or(slot)) {
        return exec_cmp4_lt_or(c, slot);
    }
    if (is_cmp4_lt_or_andcm(slot)) {
        return exec_cmp4_lt_or_andcm(c, slot);
    }
    return -1;
}

int run_m(cpu_regs_state *c, uint64_t slot) {
    if (slot_opcode(slot) >= 8) {
        return run_a(c, slot);
    }
    if (is_ld(slot)) {
        return exec_ld(c, slot);
    }
    if (is_st(slot)) {
        return exec_st(c, slot);
    }
    if (is_ld_imm(slot)) {
        return exec_ld_imm(c, slot);
    }
    if (is_st_imm(slot)) {
        return exec_st_imm(c, slot);
    }
    if (is_ld_reg(slot)) {
        return exec_ld_reg(c, slot);
    }
    if (is_st_spill(slot)) {
        return exec_st_spill(c, slot);
    }
    if (is_st_spill_imm(slot)) {
        return exec_st_spill_imm(c, slot);
    }
    if (is_ld_fill(slot)) {
        return exec_ld_fill(c, slot);
    }
    if (is_ld_fill_reg(slot)) {
        return exec_ld_fill_reg(c, slot);
    }
    if (is_ld_fill_imm(slot)) {
        return exec_ld_fill_imm(c, slot);
    }
    if (is_ld_s(slot)) {
        return exec_ld_s(c, slot);
    }
    if (is_ld_s_reg(slot)) {
        return exec_ld_s_reg(c, slot);
    }
    if (is_ld_s_imm(slot)) {
        return exec_ld_s_imm(c, slot);
    }
    if (is_ld_a(slot)) {
        return exec_ld_a(c, slot);
    }
    if (is_ld_a_reg(slot)) {
        return exec_ld_a_reg(c, slot);
    }
    if (is_ld_sa(slot)) {
        return exec_ld_sa(c, slot);
    }
    if (is_ld_sa_reg(slot)) {
        return exec_ld_sa_reg(c, slot);
    }
    if (is_ld_c_clr(slot)) {
        return exec_ld_c_clr(c, slot);
    }
    if (is_ld_c_clr_reg(slot)) {
        return exec_ld_c_clr_reg(c, slot);
    }
    if (is_ld_c_nc(slot)) {
        return exec_ld_c_nc(c, slot);
    }
    if (is_ld_c_nc_reg(slot)) {
        return exec_ld_c_nc_reg(c, slot);
    }
    if (is_ld_c_clr_acq(slot)) {
        return exec_ld_c_clr(c, slot);
    }
    if (is_ld_c_clr_acq_reg(slot)) {
        return exec_ld_c_clr_reg(c, slot);
    }
    if (is_ld16(slot)) {
        return exec_ld16(c, slot);
    }
    if (is_ld_a_imm(slot)) {
        return exec_ld_a_imm(c, slot);
    }
    if (is_ld_sa_imm(slot)) {
        return exec_ld_sa_imm(c, slot);
    }
    if (is_ld_c_clr_imm(slot)) {
        return exec_ld_c_clr_imm(c, slot);
    }
    if (is_ld_c_nc_imm(slot)) {
        return exec_ld_c_nc_imm(c, slot);
    }
    if (is_ld_c_clr_acq_imm(slot)) {
        return exec_ld_c_clr_imm(c, slot);
    }
    if (is_st16(slot)) {
        return exec_st16(c, slot);
    }
    if (is_lfetch(slot)) {
        return exec_lfetch(c, slot);
    }
    if (is_lfetch_reg(slot)) {
        return exec_lfetch_reg(c, slot);
    }
    if (is_lfetch_imm(slot)) {
        return exec_lfetch_imm(c, slot);
    }
    if (is_cmpxchg(slot)) {
        return exec_cmpxchg(c, slot);
    }
    if (is_xchg(slot)) {
        return exec_xchg(c, slot);
    }
    if (is_cmp8xchg16(slot)) {
        return exec_cmp8xchg16(c, slot);
    }
    if (is_fetchadd(slot)) {
        return exec_fetchadd(c, slot);
    }
    if (is_chk_s_m(slot)) {
        return exec_chk_s_m(c, slot);
    }
    if (is_chk_a(slot)) {
        return exec_chk_a(c, slot);
    }
    if (is_invala(slot)) {
        return exec_invala(c, slot);
    }
    if (is_fence(slot)) {
        return exec_fence(c, slot);
    }
    if (is_invala_e(slot)) {
        return exec_invala_e(c, slot);
    }
    if (is_mov_m_to_ar(slot)) {
        return exec_mov_m_to_ar(c, slot);
    }
    if (is_mov_m_to_ar_imm(slot)) {
        return exec_mov_m_to_ar_imm(c, slot);
    }
    if (is_mov_m_from_ar(slot)) {
        return exec_mov_m_from_ar(c, slot);
    }
    if (is_mov_to_cr(slot)) {
        return exec_mov_to_cr(c, slot);
    }
    if (is_mov_from_cr(slot)) {
        return exec_mov_from_cr(c, slot);
    }
    if (is_alloc(slot)) {
        return exec_alloc(c, slot);
    }
    if (is_mov_to_psr_l(slot)) {
        return exec_mov_to_psr_l(c, slot);
    }
    if (is_mov_to_psr_um(slot)) {
        return exec_mov_to_psr_um(c, slot);
    }
    if (is_mov_from_psr(slot)) {
        return exec_mov_from_psr(c, slot);
    }
    if (is_mov_from_psr_um(slot)) {
        return exec_mov_from_psr_um(c, slot);
    }
    if (is_break_m(slot)) {
        return exec_break_m(c, slot);
    }
    if (is_nop_m(slot)) {
        return exec_nop_m(c, slot);
    }
    if (is_hint_m(slot)) {
        return exec_hint_m(c, slot);
    }
    if (is_sum(slot)) {
        return exec_sum(c, slot);
    }
    if (is_rum(slot)) {
        return exec_rum(c, slot);
    }
    if (is_ssm(slot)) {
        return exec_ssm(c, slot);
    }
    if (is_rsm(slot)) {
        return exec_rsm(c, slot);
    }
    if (is_fc(slot)) {
        return exec_fc(c, slot);
    }
    if (is_mov_from_cpuid(slot)) {
        return exec_mov_from_cpuid(c, slot);
    }
    return -1;
}

int run_i(cpu_regs_state *c, uint64_t slot) {
    if (slot_opcode(slot) >= 8) {
        return run_a(c, slot);
    }
    if (is_shl(slot)) {
        return exec_shl(c, slot);
    }
    if (is_shr(slot)) {
        return exec_shr(c, slot);
    }
    if (is_shr_u(slot)) {
        return exec_shr_u(c, slot);
    }
    if (is_extr(slot)) {
        return exec_extr(c, slot);
    }
    if (is_extr_u(slot)) {
        return exec_extr_u(c, slot);
    }
    if (is_dep_z_reg(slot)) {
        return exec_dep_z_reg(c, slot);
    }
    if (is_dep_z_imm(slot)) {
        return exec_dep_z_imm(c, slot);
    }
    if (is_dep_merge_reg(slot)) {
        return exec_dep_merge_reg(c, slot);
    }
    if (is_dep_merge_imm(slot)) {
        return exec_dep_merge_imm(c, slot);
    }
    if (is_shrp(slot)) {
        return exec_shrp(c, slot);
    }
    if (is_tbit_z(slot)) {
        return exec_tbit_z(c, slot);
    }
    if (is_tbit_z_unc(slot)) {
        return exec_tbit_z_unc(c, slot);
    }
    if (is_tbit_z_and(slot)) {
        return exec_tbit_z_and(c, slot);
    }
    if (is_tbit_nz_and(slot)) {
        return exec_tbit_nz_and(c, slot);
    }
    if (is_tbit_z_or(slot)) {
        return exec_tbit_z_or(c, slot);
    }
    if (is_tbit_nz_or(slot)) {
        return exec_tbit_nz_or(c, slot);
    }
    if (is_tbit_z_or_andcm(slot)) {
        return exec_tbit_z_or_andcm(c, slot);
    }
    if (is_tbit_nz_or_andcm(slot)) {
        return exec_tbit_nz_or_andcm(c, slot);
    }
    if (is_tnat_z(slot)) {
        return exec_tnat_z(c, slot);
    }
    if (is_tnat_z_unc(slot)) {
        return exec_tnat_z_unc(c, slot);
    }
    if (is_tnat_z_and(slot)) {
        return exec_tnat_z_and(c, slot);
    }
    if (is_tnat_nz_and(slot)) {
        return exec_tnat_nz_and(c, slot);
    }
    if (is_tnat_z_or(slot)) {
        return exec_tnat_z_or(c, slot);
    }
    if (is_tnat_nz_or(slot)) {
        return exec_tnat_nz_or(c, slot);
    }
    if (is_tnat_z_or_andcm(slot)) {
        return exec_tnat_z_or_andcm(c, slot);
    }
    if (is_tnat_nz_or_andcm(slot)) {
        return exec_tnat_nz_or_andcm(c, slot);
    }
    if (is_zxt1(slot)) {
        return exec_zxt1(c, slot);
    }
    if (is_zxt2(slot)) {
        return exec_zxt2(c, slot);
    }
    if (is_zxt4(slot)) {
        return exec_zxt4(c, slot);
    }
    if (is_sxt1(slot)) {
        return exec_sxt1(c, slot);
    }
    if (is_sxt2(slot)) {
        return exec_sxt2(c, slot);
    }
    if (is_sxt4(slot)) {
        return exec_sxt4(c, slot);
    }
    if (is_czx1_l(slot)) {
        return exec_czx1_l(c, slot);
    }
    if (is_czx2_l(slot)) {
        return exec_czx2_l(c, slot);
    }
    if (is_czx1_r(slot)) {
        return exec_czx1_r(c, slot);
    }
    if (is_czx2_r(slot)) {
        return exec_czx2_r(c, slot);
    }
    if (is_nop_i(slot)) {
        return exec_nop_i(c, slot);
    }
    if (is_break_i(slot)) {
        return exec_break_i(c, slot);
    }
    if (is_mov_from_br(slot)) {
        return exec_mov_from_br(c, slot);
    }
    if (is_mov_to_pr(slot)) {
        return exec_mov_to_pr(c, slot);
    }
    if (is_mov_to_pr_rot(slot)) {
        return exec_mov_to_pr_rot(c, slot);
    }
    if (is_mov_from_ip(slot)) {
        return exec_mov_from_ip(c, slot);
    }
    if (is_mov_from_pr(slot)) {
        return exec_mov_from_pr(c, slot);
    }
    if (is_mov_to_br(slot)) {
        return exec_mov_to_br(c, slot);
    }
    if (is_mov_to_ar_reg(slot)) {
        return exec_mov_to_ar_reg(c, slot);
    }
    if (is_mov_to_ar_imm(slot)) {
        return exec_mov_to_ar_imm(c, slot);
    }
    if (is_mov_from_ar(slot)) {
        return exec_mov_from_ar(c, slot);
    }
    if (is_tf_z(slot)) {
        return exec_tf_z(c, slot);
    }
    if (is_tf_z_unc(slot)) {
        return exec_tf_z_unc(c, slot);
    }
    if (is_tf_z_and(slot)) {
        return exec_tf_z_and(c, slot);
    }
    if (is_tf_nz_and(slot)) {
        return exec_tf_nz_and(c, slot);
    }
    if (is_tf_z_or(slot)) {
        return exec_tf_z_or(c, slot);
    }
    if (is_tf_nz_or(slot)) {
        return exec_tf_nz_or(c, slot);
    }
    if (is_tf_z_or_andcm(slot)) {
        return exec_tf_z_or_andcm(c, slot);
    }
    if (is_tf_nz_or_andcm(slot)) {
        return exec_tf_nz_or_andcm(c, slot);
    }
    if (is_hint_i(slot)) {
        return exec_hint_i(c, slot);
    }
    if (is_chk_s_i(slot)) {
        return exec_chk_s_i(c, slot);
    }
    return -1;
}

int run_b(cpu_regs_state *c, uint64_t slot) {
    if (is_br_cond(slot)) {
        return exec_br_cond(c, slot);
    }
    if (is_br_cloop(slot)) {
        return exec_br_cloop(c, slot);
    }
    if (is_br_wexit(slot)) {
        return exec_br_wexit(c, slot);
    }
    if (is_br_wtop(slot)) {
        return exec_br_wtop(c, slot);
    }
    if (is_br_cexit(slot)) {
        return exec_br_cexit(c, slot);
    }
    if (is_br_ctop(slot)) {
        return exec_br_ctop(c, slot);
    }
    if (is_br_call(slot)) {
        return exec_br_call(c, slot);
    }
    if (is_br_cond_ind(slot)) {
        return exec_br_cond_ind(c, slot);
    }
    if (is_br_ia(slot)) {
        return exec_br_ia(c, slot);
    }
    if (is_br_ret(slot)) {
        return exec_br_ret(c, slot);
    }
    if (is_br_call_ind(slot)) {
        return exec_br_call_ind(c, slot);
    }
    if (is_brp(slot)) {
        return exec_brp(c, slot);
    }
    if (is_brp_ind(slot)) {
        return exec_brp(c, slot);
    }
    if (is_brp_ret(slot)) {
        return exec_brp(c, slot);
    }
    if (is_cover(slot)) {
        return exec_cover(c, slot);
    }
    if (is_clrrrb(slot)) {
        return exec_clrrrb(c, slot);
    }
    if (is_clrrrb_pr(slot)) {
        return exec_clrrrb_pr(c, slot);
    }
    if (is_rfi(slot)) {
        return exec_rfi(c, slot);
    }
    if (is_bsw0(slot)) {
        return exec_bsw0(c, slot);
    }
    if (is_bsw1(slot)) {
        return exec_bsw1(c, slot);
    }
    if (is_epc(slot)) {
        return exec_epc(c, slot);
    }
    if (is_vmsw0(slot)) {
        return exec_vmsw0(c, slot);
    }
    if (is_vmsw1(slot)) {
        return exec_vmsw1(c, slot);
    }
    if (is_break_b(slot)) {
        return exec_break_b(c, slot);
    }
    if (is_nop_b(slot)) {
        return exec_nop_b(c, slot);
    }
    if (is_hint_b(slot)) {
        return exec_hint_b(c, slot);
    }
    return -1;
}

int run_f(cpu_regs_state *c, uint64_t slot) {
    (void)c;
    if (slot_opcode(slot) == 0 && extract(slot, 33, 1) == 0 && extract(slot, 27, 6) == 1) {
        return 0;
    }
    return -1;
}

int run_x(cpu_regs_state *c, uint64_t lslot, uint64_t slot) {
    if (is_movl(slot)) {
        return exec_movl(c, lslot, slot);
    }
    if (is_brl_cond(slot)) {
        return exec_brl_cond(c, lslot, slot);
    }
    if (is_brl_call(slot)) {
        return exec_brl_call(c, lslot, slot);
    }
    if (is_break_x(slot)) {
        return exec_break_x(c, slot);
    }
    if (is_nop_x(slot)) {
        return exec_nop_x(c, slot);
    }
    if (is_hint_x(slot)) {
        return exec_hint_x(c, slot);
    }
    return -1;
}
