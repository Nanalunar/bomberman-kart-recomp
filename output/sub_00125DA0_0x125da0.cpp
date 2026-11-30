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

// Function: sub_00125DA0
// Address: 0x125da0 - 0x125e00
void sub_00125DA0_0x125da0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00125DA0_0x125da0");
#endif

    ctx->pc = 0x125da0u;

    // 0x125da0: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x125da0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x125da4: 0xac800008  sw          $zero, 0x8($a0)
    ctx->pc = 0x125da4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
    // 0x125da8: 0xac80000c  sw          $zero, 0xC($a0)
    ctx->pc = 0x125da8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0));
    // 0x125dac: 0xac800018  sw          $zero, 0x18($a0)
    ctx->pc = 0x125dacu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 0));
    // 0x125db0: 0xac800014  sw          $zero, 0x14($a0)
    ctx->pc = 0x125db0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 0));
    // 0x125db4: 0xc4a00000  lwc1        $f0, 0x0($a1)
    ctx->pc = 0x125db4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x125db8: 0xe4800010  swc1        $f0, 0x10($a0)
    ctx->pc = 0x125db8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 16), bits); }
    // 0x125dbc: 0xac800028  sw          $zero, 0x28($a0)
    ctx->pc = 0x125dbcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 40), GPR_U32(ctx, 0));
    // 0x125dc0: 0xc4a00024  lwc1        $f0, 0x24($a1)
    ctx->pc = 0x125dc0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x125dc4: 0x460d0000  add.s       $f0, $f0, $f13
    ctx->pc = 0x125dc4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[13]);
    // 0x125dc8: 0xe480001c  swc1        $f0, 0x1C($a0)
    ctx->pc = 0x125dc8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 28), bits); }
    // 0x125dcc: 0xc4a00028  lwc1        $f0, 0x28($a1)
    ctx->pc = 0x125dccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x125dd0: 0x460c0000  add.s       $f0, $f0, $f12
    ctx->pc = 0x125dd0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[12]);
    // 0x125dd4: 0xe4800020  swc1        $f0, 0x20($a0)
    ctx->pc = 0x125dd4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 32), bits); }
    // 0x125dd8: 0xc4a00018  lwc1        $f0, 0x18($a1)
    ctx->pc = 0x125dd8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x125ddc: 0x460e0000  add.s       $f0, $f0, $f14
    ctx->pc = 0x125ddcu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[14]);
    // 0x125de0: 0xe4800024  swc1        $f0, 0x24($a0)
    ctx->pc = 0x125de0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 36), bits); }
    // 0x125de4: 0xe48e0004  swc1        $f14, 0x4($a0)
    ctx->pc = 0x125de4u;
    { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
    // 0x125de8: 0xac850030  sw          $a1, 0x30($a0)
    ctx->pc = 0x125de8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 48), GPR_U32(ctx, 5));
    // 0x125dec: 0x3e00008  jr          $ra
    ctx->pc = 0x125DECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x125DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125DECu;
        // 0x125df0: 0xac86002c  sw          $a2, 0x2C($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 44), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x125DECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x125DF4u;
    // 0x125df4: 0x0  nop
    ctx->pc = 0x125df4u;
    // NOP
    // 0x125df8: 0x0  nop
    ctx->pc = 0x125df8u;
    // NOP
    // 0x125dfc: 0x0  nop
    ctx->pc = 0x125dfcu;
    // NOP
    ctx->pc = 0x125e00u;
}
