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

// Function: sub_0019EA30
// Address: 0x19ea30 - 0x19eb50
void sub_0019EA30_0x19ea30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019EA30_0x19ea30");
#endif

    switch (ctx->pc) {
        case 0x19ea78u: goto label_19ea78;
        case 0x19eaa0u: goto label_19eaa0;
        case 0x19eab8u: goto label_19eab8;
        case 0x19eafcu: goto label_19eafc;
        case 0x19eb24u: goto label_19eb24;
        default: break;
    }

    ctx->pc = 0x19ea30u;

    // 0x19ea30: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x19ea30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x19ea34: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x19ea34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x19ea38: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x19ea38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x19ea3c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x19ea3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x19ea40: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x19ea40u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19ea44: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x19ea44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x19ea48: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x19ea48u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19ea4c: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x19ea4cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x19ea50: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x19ea50u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19ea54: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x19ea54u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x19ea58: 0xa0870000  sb          $a3, 0x0($a0)
    ctx->pc = 0x19ea58u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 7));
    // 0x19ea5c: 0x46006d06  mov.s       $f20, $f13
    ctx->pc = 0x19ea5cu;
    ctx->f[20] = FPU_MOV_S(ctx->f[13]);
    // 0x19ea60: 0xa0880001  sb          $t0, 0x1($a0)
    ctx->pc = 0x19ea60u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 1), (uint8_t)GPR_U32(ctx, 8));
    // 0x19ea64: 0x46006546  mov.s       $f21, $f12
    ctx->pc = 0x19ea64u;
    ctx->f[21] = FPU_MOV_S(ctx->f[12]);
    // 0x19ea68: 0xa0890002  sb          $t1, 0x2($a0)
    ctx->pc = 0x19ea68u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 2), (uint8_t)GPR_U32(ctx, 9));
    // 0x19ea6c: 0xa08a0003  sb          $t2, 0x3($a0)
    ctx->pc = 0x19ea6cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 3), (uint8_t)GPR_U32(ctx, 10));
    // 0x19ea70: 0xc048068  jal         func_1201A0
    ctx->pc = 0x19EA70u;
    SET_GPR_U32(ctx, 31, 0x19EA78u);
    ctx->pc = 0x19EA74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19EA70u;
    // 0x19ea74: 0xe48c0004  swc1        $f12, 0x4($a0) (Delay Slot)
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1201A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1201A0u, 0x19EA70u, 0x19EA78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19EA78u;
label_19ea78:
    // 0x19ea78: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x19ea78u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x19ea7c: 0x4610004  bgez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x19EA7Cu;
    {
        const bool branch_taken_0x19ea7c = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x19EA80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19EA7Cu;
        // 0x19ea80: 0x30620001  andi        $v0, $v1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x19ea7c) {
            ctx->pc = 0x19EA90u;
            goto label_19ea90;
        }
    }
    ctx->pc = 0x19EA84u;
    // 0x19ea84: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x19EA84u;
    {
        const bool branch_taken_0x19ea84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x19ea84) {
            ctx->pc = 0x19EA90u;
            goto label_19ea90;
        }
    }
    ctx->pc = 0x19EA8Cu;
    // 0x19ea8c: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x19ea8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_19ea90:
    // 0x19ea90: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x19EA90u;
    {
        const bool branch_taken_0x19ea90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x19EA94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19EA90u;
        // 0x19ea94: 0x4600a807  neg.s       $f0, $f21 (Delay Slot)
        ctx->f[0] = FPU_NEG_S(ctx->f[21]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x19ea90) {
            ctx->pc = 0x19EAA0u;
            goto label_19eaa0;
        }
    }
    ctx->pc = 0x19EA98u;
    // 0x19ea98: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x19EA98u;
    {
        const bool branch_taken_0x19ea98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19EA9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19EA98u;
        // 0x19ea9c: 0xe6150008  swc1        $f21, 0x8($s0) (Delay Slot)
        { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x19ea98) {
            ctx->pc = 0x19EAA4u;
            goto label_19eaa4;
        }
    }
    ctx->pc = 0x19EAA0u;
label_19eaa0:
    // 0x19eaa0: 0xe6000008  swc1        $f0, 0x8($s0)
    ctx->pc = 0x19eaa0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
label_19eaa4:
    // 0x19eaa4: 0x6200004  bltz        $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x19EAA4u;
    {
        const bool branch_taken_0x19eaa4 = (GPR_S64(ctx, 17) < 0);
        ctx->pc = 0x19EAA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19EAA4u;
        // 0x19eaa8: 0x4615a041  sub.s       $f1, $f20, $f21 (Delay Slot)
        ctx->f[1] = FPU_SUB_S(ctx->f[20], ctx->f[21]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x19eaa4) {
            ctx->pc = 0x19EAB8u;
            goto label_19eab8;
        }
    }
    ctx->pc = 0x19EAACu;
    // 0x19eaac: 0x44910000  mtc1        $s1, $f0
    ctx->pc = 0x19eaacu;
    { uint32_t bits = GPR_U32(ctx, 17); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19eab0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x19EAB0u;
    {
        const bool branch_taken_0x19eab0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19EAB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19EAB0u;
        // 0x19eab4: 0x46800020  cvt.s.w     $f0, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x19eab0) {
            ctx->pc = 0x19EAD4u;
            goto label_19ead4;
        }
    }
    ctx->pc = 0x19EAB8u;
label_19eab8:
    // 0x19eab8: 0x111842  srl         $v1, $s1, 1
    ctx->pc = 0x19eab8u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 17), 1));
    // 0x19eabc: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x19eabcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x19eac0: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x19eac0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x19eac4: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x19eac4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19eac8: 0x0  nop
    ctx->pc = 0x19eac8u;
    // NOP
    // 0x19eacc: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x19eaccu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x19ead0: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x19ead0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_19ead4:
    // 0x19ead4: 0x0  nop
    ctx->pc = 0x19ead4u;
    // NOP
    // 0x19ead8: 0x0  nop
    ctx->pc = 0x19ead8u;
    // NOP
    // 0x19eadc: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x19eadcu;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x19eae0: 0xe600000c  swc1        $f0, 0xC($s0)
    ctx->pc = 0x19eae0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
    // 0x19eae4: 0x7a420000  lq          $v0, 0x0($s2)
    ctx->pc = 0x19eae4u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x19eae8: 0x7e020010  sq          $v0, 0x10($s0)
    ctx->pc = 0x19eae8u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 16), GPR_VEC(ctx, 2));
    // 0x19eaec: 0xe6140020  swc1        $f20, 0x20($s0)
    ctx->pc = 0x19eaecu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 32), bits); }
    // 0x19eaf0: 0xa6000028  sh          $zero, 0x28($s0)
    ctx->pc = 0x19eaf0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 40), (uint16_t)GPR_U32(ctx, 0));
    // 0x19eaf4: 0xc048068  jal         func_1201A0
    ctx->pc = 0x19EAF4u;
    SET_GPR_U32(ctx, 31, 0x19EAFCu);
    ctx->pc = 0x19EAF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19EAF4u;
    // 0x19eaf8: 0xa611002a  sh          $s1, 0x2A($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 42), (uint16_t)GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1201A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1201A0u, 0x19EAF4u, 0x19EAFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19EAFCu;
label_19eafc:
    // 0x19eafc: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x19eafcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x19eb00: 0x4810004  bgez        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x19EB00u;
    {
        const bool branch_taken_0x19eb00 = (GPR_S64(ctx, 4) >= 0);
        ctx->pc = 0x19EB04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19EB00u;
        // 0x19eb04: 0x30830001  andi        $v1, $a0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x19eb00) {
            ctx->pc = 0x19EB14u;
            goto label_19eb14;
        }
    }
    ctx->pc = 0x19EB08u;
    // 0x19eb08: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x19EB08u;
    {
        const bool branch_taken_0x19eb08 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x19eb08) {
            ctx->pc = 0x19EB14u;
            goto label_19eb14;
        }
    }
    ctx->pc = 0x19EB10u;
    // 0x19eb10: 0x2463fffe  addiu       $v1, $v1, -0x2
    ctx->pc = 0x19eb10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967294));
label_19eb14:
    // 0x19eb14: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x19EB14u;
    {
        const bool branch_taken_0x19eb14 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x19eb14) {
            ctx->pc = 0x19EB24u;
            goto label_19eb24;
        }
    }
    ctx->pc = 0x19EB1Cu;
    // 0x19eb1c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x19EB1Cu;
    {
        const bool branch_taken_0x19eb1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19EB20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19EB1Cu;
        // 0x19eb20: 0xae000024  sw          $zero, 0x24($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19eb1c) {
            ctx->pc = 0x19EB2Cu;
            goto label_19eb2c;
        }
    }
    ctx->pc = 0x19EB24u;
label_19eb24:
    // 0x19eb24: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x19eb24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19eb28: 0xae030024  sw          $v1, 0x24($s0)
    ctx->pc = 0x19eb28u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 3));
label_19eb2c:
    // 0x19eb2c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x19eb2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x19eb30: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x19eb30u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x19eb34: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x19eb34u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x19eb38: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x19eb38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x19eb3c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x19eb3cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x19eb40: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x19eb40u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19eb44: 0x3e00008  jr          $ra
    ctx->pc = 0x19EB44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19EB48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19EB44u;
        // 0x19eb48: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19EB44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19EB4Cu;
    // 0x19eb4c: 0x0  nop
    ctx->pc = 0x19eb4cu;
    // NOP
    ctx->pc = 0x19eb50u;
}
