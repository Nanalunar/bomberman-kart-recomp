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

// Function: sub_00190C60
// Address: 0x190c60 - 0x190ca0
void sub_00190C60_0x190c60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00190C60_0x190c60");
#endif

    ctx->pc = 0x190c60u;

    // 0x190c60: 0xc4a00004  lwc1        $f0, 0x4($a1)
    ctx->pc = 0x190c60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x190c64: 0x460c0002  mul.s       $f0, $f0, $f12
    ctx->pc = 0x190c64u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    // 0x190c68: 0xe4800004  swc1        $f0, 0x4($a0)
    ctx->pc = 0x190c68u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
    // 0x190c6c: 0xc4a00014  lwc1        $f0, 0x14($a1)
    ctx->pc = 0x190c6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x190c70: 0x460c0002  mul.s       $f0, $f0, $f12
    ctx->pc = 0x190c70u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    // 0x190c74: 0xe4800014  swc1        $f0, 0x14($a0)
    ctx->pc = 0x190c74u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 20), bits); }
    // 0x190c78: 0xc4a00024  lwc1        $f0, 0x24($a1)
    ctx->pc = 0x190c78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x190c7c: 0x460c0002  mul.s       $f0, $f0, $f12
    ctx->pc = 0x190c7cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    // 0x190c80: 0xe4800024  swc1        $f0, 0x24($a0)
    ctx->pc = 0x190c80u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 36), bits); }
    // 0x190c84: 0xc4a00034  lwc1        $f0, 0x34($a1)
    ctx->pc = 0x190c84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x190c88: 0x460c0002  mul.s       $f0, $f0, $f12
    ctx->pc = 0x190c88u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    // 0x190c8c: 0x3e00008  jr          $ra
    ctx->pc = 0x190C8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x190C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190C8Cu;
        // 0x190c90: 0xe4800034  swc1        $f0, 0x34($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 52), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x190C8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x190C94u;
    // 0x190c94: 0x0  nop
    ctx->pc = 0x190c94u;
    // NOP
    // 0x190c98: 0x0  nop
    ctx->pc = 0x190c98u;
    // NOP
    // 0x190c9c: 0x0  nop
    ctx->pc = 0x190c9cu;
    // NOP
    ctx->pc = 0x190ca0u;
}
