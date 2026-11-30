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

// Function: sub_00190C20
// Address: 0x190c20 - 0x190c60
void sub_00190C20_0x190c20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00190C20_0x190c20");
#endif

    ctx->pc = 0x190c20u;

    // 0x190c20: 0xc4a00000  lwc1        $f0, 0x0($a1)
    ctx->pc = 0x190c20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x190c24: 0x460c0002  mul.s       $f0, $f0, $f12
    ctx->pc = 0x190c24u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    // 0x190c28: 0xe4800000  swc1        $f0, 0x0($a0)
    ctx->pc = 0x190c28u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x190c2c: 0xc4a00010  lwc1        $f0, 0x10($a1)
    ctx->pc = 0x190c2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x190c30: 0x460c0002  mul.s       $f0, $f0, $f12
    ctx->pc = 0x190c30u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    // 0x190c34: 0xe4800010  swc1        $f0, 0x10($a0)
    ctx->pc = 0x190c34u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 16), bits); }
    // 0x190c38: 0xc4a00020  lwc1        $f0, 0x20($a1)
    ctx->pc = 0x190c38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x190c3c: 0x460c0002  mul.s       $f0, $f0, $f12
    ctx->pc = 0x190c3cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    // 0x190c40: 0xe4800020  swc1        $f0, 0x20($a0)
    ctx->pc = 0x190c40u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 32), bits); }
    // 0x190c44: 0xc4a00030  lwc1        $f0, 0x30($a1)
    ctx->pc = 0x190c44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x190c48: 0x460c0002  mul.s       $f0, $f0, $f12
    ctx->pc = 0x190c48u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    // 0x190c4c: 0x3e00008  jr          $ra
    ctx->pc = 0x190C4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x190C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190C4Cu;
        // 0x190c50: 0xe4800030  swc1        $f0, 0x30($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 48), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x190C4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x190C54u;
    // 0x190c54: 0x0  nop
    ctx->pc = 0x190c54u;
    // NOP
    // 0x190c58: 0x0  nop
    ctx->pc = 0x190c58u;
    // NOP
    // 0x190c5c: 0x0  nop
    ctx->pc = 0x190c5cu;
    // NOP
    ctx->pc = 0x190c60u;
}
