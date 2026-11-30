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

// Function: sub_0019E9A0
// Address: 0x19e9a0 - 0x19ea30
void sub_0019E9A0_0x19e9a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019E9A0_0x19e9a0");
#endif

    switch (ctx->pc) {
        case 0x19e9e4u: goto label_19e9e4;
        case 0x19ea20u: goto label_19ea20;
        default: break;
    }

    ctx->pc = 0x19e9a0u;

    // 0x19e9a0: 0x94820028  lhu         $v0, 0x28($a0)
    ctx->pc = 0x19e9a0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 40)));
    // 0x19e9a4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x19e9a4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19e9a8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x19e9a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x19e9ac: 0xa4820028  sh          $v0, 0x28($a0)
    ctx->pc = 0x19e9acu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 40), (uint16_t)GPR_U32(ctx, 2));
    // 0x19e9b0: 0xc482000c  lwc1        $f2, 0xC($a0)
    ctx->pc = 0x19e9b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x19e9b4: 0xc4810004  lwc1        $f1, 0x4($a0)
    ctx->pc = 0x19e9b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x19e9b8: 0x46020840  add.s       $f1, $f1, $f2
    ctx->pc = 0x19e9b8u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x19e9bc: 0xe4810004  swc1        $f1, 0x4($a0)
    ctx->pc = 0x19e9bcu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
    // 0x19e9c0: 0xc4810008  lwc1        $f1, 0x8($a0)
    ctx->pc = 0x19e9c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x19e9c4: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x19e9c4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x19e9c8: 0x0  nop
    ctx->pc = 0x19e9c8u;
    // NOP
    // 0x19e9cc: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x19E9CCu;
    {
        const bool branch_taken_0x19e9cc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x19e9cc) {
            ctx->pc = 0x19E9E4u;
            goto label_19e9e4;
        }
    }
    ctx->pc = 0x19E9D4u;
    // 0x19e9d4: 0xc4800004  lwc1        $f0, 0x4($a0)
    ctx->pc = 0x19e9d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x19e9d8: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x19e9d8u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x19e9dc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x19E9DCu;
    {
        const bool branch_taken_0x19e9dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19E9E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E9DCu;
        // 0x19e9e0: 0xe4800008  swc1        $f0, 0x8($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e9dc) {
            ctx->pc = 0x19E9ECu;
            goto label_19e9ec;
        }
    }
    ctx->pc = 0x19E9E4u;
label_19e9e4:
    // 0x19e9e4: 0xc4800004  lwc1        $f0, 0x4($a0)
    ctx->pc = 0x19e9e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x19e9e8: 0xe4800008  swc1        $f0, 0x8($a0)
    ctx->pc = 0x19e9e8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 8), bits); }
label_19e9ec:
    // 0x19e9ec: 0xc4810004  lwc1        $f1, 0x4($a0)
    ctx->pc = 0x19e9ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x19e9f0: 0xc4800020  lwc1        $f0, 0x20($a0)
    ctx->pc = 0x19e9f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x19e9f4: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x19e9f4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x19e9f8: 0x0  nop
    ctx->pc = 0x19e9f8u;
    // NOP
    // 0x19e9fc: 0x4501000a  bc1t        . + 4 + (0xA << 2)
    ctx->pc = 0x19E9FCu;
    {
        const bool branch_taken_0x19e9fc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x19e9fc) {
            ctx->pc = 0x19EA28u;
            goto label_19ea28;
        }
    }
    ctx->pc = 0x19EA04u;
    // 0x19ea04: 0x90820003  lbu         $v0, 0x3($a0)
    ctx->pc = 0x19ea04u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 3)));
    // 0x19ea08: 0x28410009  slti        $at, $v0, 0x9
    ctx->pc = 0x19ea08u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x19ea0c: 0x14200004  bnez        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x19EA0Cu;
    {
        const bool branch_taken_0x19ea0c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x19ea0c) {
            ctx->pc = 0x19EA20u;
            goto label_19ea20;
        }
    }
    ctx->pc = 0x19EA14u;
    // 0x19ea14: 0x2442fff8  addiu       $v0, $v0, -0x8
    ctx->pc = 0x19ea14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967288));
    // 0x19ea18: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x19EA18u;
    {
        const bool branch_taken_0x19ea18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19EA1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19EA18u;
        // 0x19ea1c: 0xa0820003  sb          $v0, 0x3($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 3), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19ea18) {
            ctx->pc = 0x19EA28u;
            goto label_19ea28;
        }
    }
    ctx->pc = 0x19EA20u;
label_19ea20:
    // 0x19ea20: 0xa0800003  sb          $zero, 0x3($a0)
    ctx->pc = 0x19ea20u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 3), (uint8_t)GPR_U32(ctx, 0));
    // 0x19ea24: 0xa480002a  sh          $zero, 0x2A($a0)
    ctx->pc = 0x19ea24u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 42), (uint16_t)GPR_U32(ctx, 0));
label_19ea28:
    // 0x19ea28: 0x3e00008  jr          $ra
    ctx->pc = 0x19EA28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19EA2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19EA28u;
        // 0x19ea2c: 0x9482002a  lhu         $v0, 0x2A($a0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 42)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19EA28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19EA30u;
}
