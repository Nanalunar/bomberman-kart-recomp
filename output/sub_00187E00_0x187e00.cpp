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

// Function: sub_00187E00
// Address: 0x187e00 - 0x187e90
void sub_00187E00_0x187e00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00187E00_0x187e00");
#endif

    switch (ctx->pc) {
        case 0x187e44u: goto label_187e44;
        case 0x187e80u: goto label_187e80;
        default: break;
    }

    ctx->pc = 0x187e00u;

    // 0x187e00: 0x94820024  lhu         $v0, 0x24($a0)
    ctx->pc = 0x187e00u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 36)));
    // 0x187e04: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x187e04u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x187e08: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x187e08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x187e0c: 0xa4820024  sh          $v0, 0x24($a0)
    ctx->pc = 0x187e0cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 36), (uint16_t)GPR_U32(ctx, 2));
    // 0x187e10: 0xc482000c  lwc1        $f2, 0xC($a0)
    ctx->pc = 0x187e10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x187e14: 0xc4810004  lwc1        $f1, 0x4($a0)
    ctx->pc = 0x187e14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x187e18: 0x46020840  add.s       $f1, $f1, $f2
    ctx->pc = 0x187e18u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x187e1c: 0xe4810004  swc1        $f1, 0x4($a0)
    ctx->pc = 0x187e1cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
    // 0x187e20: 0xc4810008  lwc1        $f1, 0x8($a0)
    ctx->pc = 0x187e20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x187e24: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x187e24u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x187e28: 0x0  nop
    ctx->pc = 0x187e28u;
    // NOP
    // 0x187e2c: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x187E2Cu;
    {
        const bool branch_taken_0x187e2c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x187e2c) {
            ctx->pc = 0x187E44u;
            goto label_187e44;
        }
    }
    ctx->pc = 0x187E34u;
    // 0x187e34: 0xc4800004  lwc1        $f0, 0x4($a0)
    ctx->pc = 0x187e34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x187e38: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x187e38u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x187e3c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x187E3Cu;
    {
        const bool branch_taken_0x187e3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x187E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187E3Cu;
        // 0x187e40: 0xe4800008  swc1        $f0, 0x8($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x187e3c) {
            ctx->pc = 0x187E4Cu;
            goto label_187e4c;
        }
    }
    ctx->pc = 0x187E44u;
label_187e44:
    // 0x187e44: 0xc4800004  lwc1        $f0, 0x4($a0)
    ctx->pc = 0x187e44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x187e48: 0xe4800008  swc1        $f0, 0x8($a0)
    ctx->pc = 0x187e48u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 8), bits); }
label_187e4c:
    // 0x187e4c: 0xc4810004  lwc1        $f1, 0x4($a0)
    ctx->pc = 0x187e4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x187e50: 0xc4800020  lwc1        $f0, 0x20($a0)
    ctx->pc = 0x187e50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x187e54: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x187e54u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x187e58: 0x0  nop
    ctx->pc = 0x187e58u;
    // NOP
    // 0x187e5c: 0x4501000a  bc1t        . + 4 + (0xA << 2)
    ctx->pc = 0x187E5Cu;
    {
        const bool branch_taken_0x187e5c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x187e5c) {
            ctx->pc = 0x187E88u;
            goto label_187e88;
        }
    }
    ctx->pc = 0x187E64u;
    // 0x187e64: 0x90820003  lbu         $v0, 0x3($a0)
    ctx->pc = 0x187e64u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 3)));
    // 0x187e68: 0x28410009  slti        $at, $v0, 0x9
    ctx->pc = 0x187e68u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x187e6c: 0x14200004  bnez        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x187E6Cu;
    {
        const bool branch_taken_0x187e6c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x187e6c) {
            ctx->pc = 0x187E80u;
            goto label_187e80;
        }
    }
    ctx->pc = 0x187E74u;
    // 0x187e74: 0x2442fff8  addiu       $v0, $v0, -0x8
    ctx->pc = 0x187e74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967288));
    // 0x187e78: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x187E78u;
    {
        const bool branch_taken_0x187e78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x187E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187E78u;
        // 0x187e7c: 0xa0820003  sb          $v0, 0x3($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 3), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x187e78) {
            ctx->pc = 0x187E88u;
            goto label_187e88;
        }
    }
    ctx->pc = 0x187E80u;
label_187e80:
    // 0x187e80: 0xa0800003  sb          $zero, 0x3($a0)
    ctx->pc = 0x187e80u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 3), (uint8_t)GPR_U32(ctx, 0));
    // 0x187e84: 0xa4800026  sh          $zero, 0x26($a0)
    ctx->pc = 0x187e84u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 38), (uint16_t)GPR_U32(ctx, 0));
label_187e88:
    // 0x187e88: 0x3e00008  jr          $ra
    ctx->pc = 0x187E88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x187E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187E88u;
        // 0x187e8c: 0x94820026  lhu         $v0, 0x26($a0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 38)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x187E88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x187E90u;
}
