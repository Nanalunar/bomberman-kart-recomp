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

// Function: sub_0012C970
// Address: 0x12c970 - 0x12ca60
void sub_0012C970_0x12c970(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012C970_0x12c970");
#endif

    switch (ctx->pc) {
        case 0x12c99cu: goto label_12c99c;
        case 0x12c9f0u: goto label_12c9f0;
        case 0x12c9f8u: goto label_12c9f8;
        case 0x12ca20u: goto label_12ca20;
        case 0x12ca2cu: goto label_12ca2c;
        case 0x12ca40u: goto label_12ca40;
        default: break;
    }

    ctx->pc = 0x12c970u;

    // 0x12c970: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x12c970u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x12c974: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x12c974u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x12c978: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x12c978u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x12c97c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x12c97cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x12c980: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x12c980u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12c984: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x12c984u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x12c988: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x12c988u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12c98c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x12c98cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12c990: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x12c990u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x12c994: 0xc046044  jal         func_118110
    ctx->pc = 0x12C994u;
    SET_GPR_U32(ctx, 31, 0x12C99Cu);
    ctx->pc = 0x12C998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12C994u;
    // 0x12c998: 0xe7b40000  swc1        $f20, 0x0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x118110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118110u, 0x12C994u, 0x12C99Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12C99Cu;
label_12c99c:
    // 0x12c99c: 0xc6220010  lwc1        $f2, 0x10($s1)
    ctx->pc = 0x12c99cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x12c9a0: 0xc6010010  lwc1        $f1, 0x10($s0)
    ctx->pc = 0x12c9a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12c9a4: 0xc7a00050  lwc1        $f0, 0x50($sp)
    ctx->pc = 0x12c9a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12c9a8: 0x46011500  add.s       $f20, $f2, $f1
    ctx->pc = 0x12c9a8u;
    ctx->f[20] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
    // 0x12c9ac: 0x46140036  c.le.s      $f0, $f20
    ctx->pc = 0x12c9acu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12c9b0: 0x0  nop
    ctx->pc = 0x12c9b0u;
    // NOP
    // 0x12c9b4: 0x4500000c  bc1f        . + 4 + (0xC << 2)
    ctx->pc = 0x12C9B4u;
    {
        const bool branch_taken_0x12c9b4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x12C9B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C9B4u;
        // 0x12c9b8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12c9b4) {
            ctx->pc = 0x12C9E8u;
            goto label_12c9e8;
        }
    }
    ctx->pc = 0x12C9BCu;
    // 0x12c9bc: 0xc7a00054  lwc1        $f0, 0x54($sp)
    ctx->pc = 0x12c9bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12c9c0: 0x46140036  c.le.s      $f0, $f20
    ctx->pc = 0x12c9c0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12c9c4: 0x0  nop
    ctx->pc = 0x12c9c4u;
    // NOP
    // 0x12c9c8: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x12C9C8u;
    {
        const bool branch_taken_0x12c9c8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x12c9c8) {
            ctx->pc = 0x12C9E4u;
            goto label_12c9e4;
        }
    }
    ctx->pc = 0x12C9D0u;
    // 0x12c9d0: 0xc7a00058  lwc1        $f0, 0x58($sp)
    ctx->pc = 0x12c9d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12c9d4: 0x46140036  c.le.s      $f0, $f20
    ctx->pc = 0x12c9d4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12c9d8: 0x0  nop
    ctx->pc = 0x12c9d8u;
    // NOP
    // 0x12c9dc: 0x45010004  bc1t        . + 4 + (0x4 << 2)
    ctx->pc = 0x12C9DCu;
    {
        const bool branch_taken_0x12c9dc = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x12C9E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C9DCu;
        // 0x12c9e0: 0x27a40050  addiu       $a0, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12c9dc) {
            ctx->pc = 0x12C9F0u;
            goto label_12c9f0;
        }
    }
    ctx->pc = 0x12C9E4u;
label_12c9e4:
    // 0x12c9e4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x12c9e4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_12c9e8:
    // 0x12c9e8: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x12C9E8u;
    {
        const bool branch_taken_0x12c9e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12C9ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C9E8u;
        // 0x12c9ec: 0xdfbf0040  ld          $ra, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12c9e8) {
            ctx->pc = 0x12CA48u;
            goto label_12ca48;
        }
    }
    ctx->pc = 0x12C9F0u;
label_12c9f0:
    // 0x12c9f0: 0xc045b82  jal         func_116E08
    ctx->pc = 0x12C9F0u;
    SET_GPR_U32(ctx, 31, 0x12C9F8u);
    ctx->pc = 0x116E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116E08u, 0x12C9F0u, 0x12C9F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12C9F8u;
label_12c9f8:
    // 0x12c9f8: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x12c9f8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12c9fc: 0x0  nop
    ctx->pc = 0x12c9fcu;
    // NOP
    // 0x12ca00: 0x45000010  bc1f        . + 4 + (0x10 << 2)
    ctx->pc = 0x12CA00u;
    {
        const bool branch_taken_0x12ca00 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x12CA04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12CA00u;
        // 0x12ca04: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12ca00) {
            ctx->pc = 0x12CA44u;
            goto label_12ca44;
        }
    }
    ctx->pc = 0x12CA08u;
    // 0x12ca08: 0x1240000e  beqz        $s2, . + 4 + (0xE << 2)
    ctx->pc = 0x12CA08u;
    {
        const bool branch_taken_0x12ca08 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x12CA0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12CA08u;
        // 0x12ca0c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12ca08) {
            ctx->pc = 0x12CA44u;
            goto label_12ca44;
        }
    }
    ctx->pc = 0x12CA10u;
    // 0x12ca10: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x12ca10u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12ca14: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x12ca14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x12ca18: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x12CA18u;
    SET_GPR_U32(ctx, 31, 0x12CA20u);
    ctx->pc = 0x12CA1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12CA18u;
    // 0x12ca1c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x12CA18u, 0x12CA20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12CA20u;
label_12ca20:
    // 0x12ca20: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x12ca20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x12ca24: 0xc046102  jal         func_118408
    ctx->pc = 0x12CA24u;
    SET_GPR_U32(ctx, 31, 0x12CA2Cu);
    ctx->pc = 0x12CA28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12CA24u;
    // 0x12ca28: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118408u, 0x12CA24u, 0x12CA2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12CA2Cu;
label_12ca2c:
    // 0x12ca2c: 0xc62c0010  lwc1        $f12, 0x10($s1)
    ctx->pc = 0x12ca2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x12ca30: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x12ca30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12ca34: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x12ca34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12ca38: 0xc04608c  jal         func_118230
    ctx->pc = 0x12CA38u;
    SET_GPR_U32(ctx, 31, 0x12CA40u);
    ctx->pc = 0x12CA3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12CA38u;
    // 0x12ca3c: 0x27a60050  addiu       $a2, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118230u, 0x12CA38u, 0x12CA40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12CA40u;
label_12ca40:
    // 0x12ca40: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x12ca40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_12ca44:
    // 0x12ca44: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x12ca44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_12ca48:
    // 0x12ca48: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x12ca48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x12ca4c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x12ca4cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x12ca50: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x12ca50u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x12ca54: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x12ca54u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x12ca58: 0x3e00008  jr          $ra
    ctx->pc = 0x12CA58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12CA5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12CA58u;
        // 0x12ca5c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12CA58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12CA60u;
}
