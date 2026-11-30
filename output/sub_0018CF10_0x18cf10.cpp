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

// Function: sub_0018CF10
// Address: 0x18cf10 - 0x18cff0
void sub_0018CF10_0x18cf10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018CF10_0x18cf10");
#endif

    switch (ctx->pc) {
        case 0x18cf40u: goto label_18cf40;
        case 0x18cf50u: goto label_18cf50;
        case 0x18cf94u: goto label_18cf94;
        case 0x18cfd0u: goto label_18cfd0;
        default: break;
    }

    ctx->pc = 0x18cf10u;

    // 0x18cf10: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x18cf10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x18cf14: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x18cf14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x18cf18: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x18cf18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x18cf1c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x18cf1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x18cf20: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x18cf20u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18cf24: 0x94820040  lhu         $v0, 0x40($a0)
    ctx->pc = 0x18cf24u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 64)));
    // 0x18cf28: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x18CF28u;
    {
        const bool branch_taken_0x18cf28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x18CF2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18CF28u;
        // 0x18cf2c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18cf28) {
            ctx->pc = 0x18CF50u;
            goto label_18cf50;
        }
    }
    ctx->pc = 0x18CF30u;
    // 0x18cf30: 0x26040020  addiu       $a0, $s0, 0x20
    ctx->pc = 0x18cf30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    // 0x18cf34: 0x26060030  addiu       $a2, $s0, 0x30
    ctx->pc = 0x18cf34u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
    // 0x18cf38: 0xc04604a  jal         func_118128
    ctx->pc = 0x18CF38u;
    SET_GPR_U32(ctx, 31, 0x18CF40u);
    ctx->pc = 0x18CF3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18CF38u;
    // 0x18cf3c: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x18CF38u, 0x18CF40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18CF40u;
label_18cf40:
    // 0x18cf40: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x18cf40u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18cf44: 0x26040010  addiu       $a0, $s0, 0x10
    ctx->pc = 0x18cf44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x18cf48: 0xc0460b6  jal         func_1182D8
    ctx->pc = 0x18CF48u;
    SET_GPR_U32(ctx, 31, 0x18CF50u);
    ctx->pc = 0x18CF4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18CF48u;
    // 0x18cf4c: 0x26050020  addiu       $a1, $s0, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1182D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1182D8u, 0x18CF48u, 0x18CF50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18CF50u;
label_18cf50:
    // 0x18cf50: 0x96020040  lhu         $v0, 0x40($s0)
    ctx->pc = 0x18cf50u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 64)));
    // 0x18cf54: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x18cf54u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18cf58: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x18cf58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x18cf5c: 0xa6020040  sh          $v0, 0x40($s0)
    ctx->pc = 0x18cf5cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 64), (uint16_t)GPR_U32(ctx, 2));
    // 0x18cf60: 0xc602000c  lwc1        $f2, 0xC($s0)
    ctx->pc = 0x18cf60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x18cf64: 0xc6010004  lwc1        $f1, 0x4($s0)
    ctx->pc = 0x18cf64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18cf68: 0x46020840  add.s       $f1, $f1, $f2
    ctx->pc = 0x18cf68u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x18cf6c: 0xe6010004  swc1        $f1, 0x4($s0)
    ctx->pc = 0x18cf6cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x18cf70: 0xc6010008  lwc1        $f1, 0x8($s0)
    ctx->pc = 0x18cf70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18cf74: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x18cf74u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x18cf78: 0x0  nop
    ctx->pc = 0x18cf78u;
    // NOP
    // 0x18cf7c: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x18CF7Cu;
    {
        const bool branch_taken_0x18cf7c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x18cf7c) {
            ctx->pc = 0x18CF94u;
            goto label_18cf94;
        }
    }
    ctx->pc = 0x18CF84u;
    // 0x18cf84: 0xc6000004  lwc1        $f0, 0x4($s0)
    ctx->pc = 0x18cf84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18cf88: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x18cf88u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x18cf8c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x18CF8Cu;
    {
        const bool branch_taken_0x18cf8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18CF90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18CF8Cu;
        // 0x18cf90: 0xe6000008  swc1        $f0, 0x8($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x18cf8c) {
            ctx->pc = 0x18CF9Cu;
            goto label_18cf9c;
        }
    }
    ctx->pc = 0x18CF94u;
label_18cf94:
    // 0x18cf94: 0xc6000004  lwc1        $f0, 0x4($s0)
    ctx->pc = 0x18cf94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18cf98: 0xe6000008  swc1        $f0, 0x8($s0)
    ctx->pc = 0x18cf98u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
label_18cf9c:
    // 0x18cf9c: 0x96020042  lhu         $v0, 0x42($s0)
    ctx->pc = 0x18cf9cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 66)));
    // 0x18cfa0: 0x96030040  lhu         $v1, 0x40($s0)
    ctx->pc = 0x18cfa0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 64)));
    // 0x18cfa4: 0x24420006  addiu       $v0, $v0, 0x6
    ctx->pc = 0x18cfa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6));
    // 0x18cfa8: 0x43082a  slt         $at, $v0, $v1
    ctx->pc = 0x18cfa8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x18cfac: 0x1020000a  beqz        $at, . + 4 + (0xA << 2)
    ctx->pc = 0x18CFACu;
    {
        const bool branch_taken_0x18cfac = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x18cfac) {
            ctx->pc = 0x18CFD8u;
            goto label_18cfd8;
        }
    }
    ctx->pc = 0x18CFB4u;
    // 0x18cfb4: 0x92020003  lbu         $v0, 0x3($s0)
    ctx->pc = 0x18cfb4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3)));
    // 0x18cfb8: 0x28410009  slti        $at, $v0, 0x9
    ctx->pc = 0x18cfb8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x18cfbc: 0x14200004  bnez        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x18CFBCu;
    {
        const bool branch_taken_0x18cfbc = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x18cfbc) {
            ctx->pc = 0x18CFD0u;
            goto label_18cfd0;
        }
    }
    ctx->pc = 0x18CFC4u;
    // 0x18cfc4: 0x2442fff8  addiu       $v0, $v0, -0x8
    ctx->pc = 0x18cfc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967288));
    // 0x18cfc8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x18CFC8u;
    {
        const bool branch_taken_0x18cfc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18CFCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18CFC8u;
        // 0x18cfcc: 0xa2020003  sb          $v0, 0x3($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 3), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18cfc8) {
            ctx->pc = 0x18CFD8u;
            goto label_18cfd8;
        }
    }
    ctx->pc = 0x18CFD0u;
label_18cfd0:
    // 0x18cfd0: 0xa2000003  sb          $zero, 0x3($s0)
    ctx->pc = 0x18cfd0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 3), (uint8_t)GPR_U32(ctx, 0));
    // 0x18cfd4: 0xa6000042  sh          $zero, 0x42($s0)
    ctx->pc = 0x18cfd4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 66), (uint16_t)GPR_U32(ctx, 0));
label_18cfd8:
    // 0x18cfd8: 0x96020042  lhu         $v0, 0x42($s0)
    ctx->pc = 0x18cfd8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 66)));
    // 0x18cfdc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x18cfdcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x18cfe0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x18cfe0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18cfe4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x18cfe4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18cfe8: 0x3e00008  jr          $ra
    ctx->pc = 0x18CFE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18CFECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18CFE8u;
        // 0x18cfec: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18CFE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18CFF0u;
}
