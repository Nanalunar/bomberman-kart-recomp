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

// Function: sub_001264F0
// Address: 0x1264f0 - 0x126510
void sub_001264F0_0x1264f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001264F0_0x1264f0");
#endif

    ctx->pc = 0x1264f0u;

    // 0x1264f0: 0x3c033c88  lui         $v1, 0x3C88
    ctx->pc = 0x1264f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15496 << 16));
    // 0x1264f4: 0x34638889  ori         $v1, $v1, 0x8889
    ctx->pc = 0x1264f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)34953);
    // 0x1264f8: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1264f8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1264fc: 0xc4810084  lwc1        $f1, 0x84($a0)
    ctx->pc = 0x1264fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 132)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x126500: 0x460c0002  mul.s       $f0, $f0, $f12
    ctx->pc = 0x126500u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    // 0x126504: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x126504u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x126508: 0x3e00008  jr          $ra
    ctx->pc = 0x126508u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12650Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x126508u;
        // 0x12650c: 0xe4800084  swc1        $f0, 0x84($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 132), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x126508u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x126510u;
}
