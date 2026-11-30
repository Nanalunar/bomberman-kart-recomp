#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include <ps2_recompiled_stubs.h>

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: sub_00187F80
// Address: 0x187f80 - 0x188070
void sub_00187F80_0x187f80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00187F80_0x187f80");
#endif

    switch (ctx->pc) {
        case 0x187fc8u: goto label_187fc8;
        case 0x187ff0u: goto label_187ff0;
        case 0x188008u: goto label_188008;
        default: break;
    }

    ctx->pc = 0x187f80u;

    // 0x187f80: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x187f80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x187f84: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x187f84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x187f88: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x187f88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x187f8c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x187f8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x187f90: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x187f90u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x187f94: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x187f94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x187f98: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x187f98u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x187f9c: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x187f9cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x187fa0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x187fa0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x187fa4: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x187fa4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x187fa8: 0xa0870000  sb          $a3, 0x0($a0)
    ctx->pc = 0x187fa8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 7));
    // 0x187fac: 0x46006d06  mov.s       $f20, $f13
    ctx->pc = 0x187facu;
    ctx->f[20] = FPU_MOV_S(ctx->f[13]);
    // 0x187fb0: 0xa0880001  sb          $t0, 0x1($a0)
    ctx->pc = 0x187fb0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 1), (uint8_t)GPR_U32(ctx, 8));
    // 0x187fb4: 0x46006546  mov.s       $f21, $f12
    ctx->pc = 0x187fb4u;
    ctx->f[21] = FPU_MOV_S(ctx->f[12]);
    // 0x187fb8: 0xa0890002  sb          $t1, 0x2($a0)
    ctx->pc = 0x187fb8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 2), (uint8_t)GPR_U32(ctx, 9));
    // 0x187fbc: 0xa08a0003  sb          $t2, 0x3($a0)
    ctx->pc = 0x187fbcu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 3), (uint8_t)GPR_U32(ctx, 10));
    // 0x187fc0: 0xc048068  jal         func_1201A0
    ctx->pc = 0x187FC0u;
    SET_GPR_U32(ctx, 31, 0x187FC8u);
    ctx->pc = 0x187FC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x187FC0u;
    // 0x187fc4: 0xe48c0004  swc1        $f12, 0x4($a0) (Delay Slot)
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1201A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1201A0u, 0x187FC0u, 0x187FC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187FC8u;
label_187fc8:
    // 0x187fc8: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x187fc8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x187fcc: 0x4810004  bgez        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x187FCCu;
    {
        const bool branch_taken_0x187fcc = (GPR_S64(ctx, 4) >= 0);
        ctx->pc = 0x187FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187FCCu;
        // 0x187fd0: 0x30830001  andi        $v1, $a0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x187fcc) {
            ctx->pc = 0x187FE0u;
            goto label_187fe0;
        }
    }
    ctx->pc = 0x187FD4u;
    // 0x187fd4: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x187FD4u;
    {
        const bool branch_taken_0x187fd4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x187fd4) {
            ctx->pc = 0x187FE0u;
            goto label_187fe0;
        }
    }
    ctx->pc = 0x187FDCu;
    // 0x187fdc: 0x2463fffe  addiu       $v1, $v1, -0x2
    ctx->pc = 0x187fdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967294));
label_187fe0:
    // 0x187fe0: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x187FE0u;
    {
        const bool branch_taken_0x187fe0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x187FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187FE0u;
        // 0x187fe4: 0x4600a807  neg.s       $f0, $f21 (Delay Slot)
        ctx->f[0] = FPU_NEG_S(ctx->f[21]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x187fe0) {
            ctx->pc = 0x187FF0u;
            goto label_187ff0;
        }
    }
    ctx->pc = 0x187FE8u;
    // 0x187fe8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x187FE8u;
    {
        const bool branch_taken_0x187fe8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x187FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187FE8u;
        // 0x187fec: 0xe6150008  swc1        $f21, 0x8($s0) (Delay Slot)
        { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x187fe8) {
            ctx->pc = 0x187FF4u;
            goto label_187ff4;
        }
    }
    ctx->pc = 0x187FF0u;
label_187ff0:
    // 0x187ff0: 0xe6000008  swc1        $f0, 0x8($s0)
    ctx->pc = 0x187ff0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
label_187ff4:
    // 0x187ff4: 0x6200004  bltz        $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x187FF4u;
    {
        const bool branch_taken_0x187ff4 = (GPR_S64(ctx, 17) < 0);
        ctx->pc = 0x187FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187FF4u;
        // 0x187ff8: 0x4615a041  sub.s       $f1, $f20, $f21 (Delay Slot)
        ctx->f[1] = FPU_SUB_S(ctx->f[20], ctx->f[21]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x187ff4) {
            ctx->pc = 0x188008u;
            goto label_188008;
        }
    }
    ctx->pc = 0x187FFCu;
    // 0x187ffc: 0x44910000  mtc1        $s1, $f0
    ctx->pc = 0x187ffcu;
    { uint32_t bits = GPR_U32(ctx, 17); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x188000: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x188000u;
    {
        const bool branch_taken_0x188000 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x188004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x188000u;
        // 0x188004: 0x46800020  cvt.s.w     $f0, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x188000) {
            ctx->pc = 0x188024u;
            goto label_188024;
        }
    }
    ctx->pc = 0x188008u;
label_188008:
    // 0x188008: 0x112042  srl         $a0, $s1, 1
    ctx->pc = 0x188008u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 17), 1));
    // 0x18800c: 0x32230001  andi        $v1, $s1, 0x1
    ctx->pc = 0x18800cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x188010: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x188010u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x188014: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x188014u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x188018: 0x0  nop
    ctx->pc = 0x188018u;
    // NOP
    // 0x18801c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x18801cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x188020: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x188020u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_188024:
    // 0x188024: 0x0  nop
    ctx->pc = 0x188024u;
    // NOP
    // 0x188028: 0x0  nop
    ctx->pc = 0x188028u;
    // NOP
    // 0x18802c: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x18802cu;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x188030: 0xe600000c  swc1        $f0, 0xC($s0)
    ctx->pc = 0x188030u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
    // 0x188034: 0x7a430000  lq          $v1, 0x0($s2)
    ctx->pc = 0x188034u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x188038: 0x7e030010  sq          $v1, 0x10($s0)
    ctx->pc = 0x188038u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 16), GPR_VEC(ctx, 3));
    // 0x18803c: 0xe6140020  swc1        $f20, 0x20($s0)
    ctx->pc = 0x18803cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 32), bits); }
    // 0x188040: 0xa6000024  sh          $zero, 0x24($s0)
    ctx->pc = 0x188040u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 36), (uint16_t)GPR_U32(ctx, 0));
    // 0x188044: 0xa6110026  sh          $s1, 0x26($s0)
    ctx->pc = 0x188044u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 38), (uint16_t)GPR_U32(ctx, 17));
    // 0x188048: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x188048u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x18804c: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x18804cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x188050: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x188050u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x188054: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x188054u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x188058: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x188058u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x18805c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x18805cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x188060: 0x3e00008  jr          $ra
    ctx->pc = 0x188060u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x188064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x188060u;
        // 0x188064: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x188060u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x188068u;
    // 0x188068: 0x0  nop
    ctx->pc = 0x188068u;
    // NOP
    // 0x18806c: 0x0  nop
    ctx->pc = 0x18806cu;
    // NOP
    ctx->pc = 0x188070u;
}
