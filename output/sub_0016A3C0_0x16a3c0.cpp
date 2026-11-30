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

// Function: sub_0016A3C0
// Address: 0x16a3c0 - 0x16a3e0
void sub_0016A3C0_0x16a3c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016A3C0_0x16a3c0");
#endif

    ctx->pc = 0x16a3c0u;

    // 0x16a3c0: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x16A3C0u;
    {
        const bool branch_taken_0x16a3c0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x16A3C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16A3C0u;
        // 0x16a3c4: 0x8f8391f8  lw          $v1, -0x6E08($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16a3c0) {
            ctx->pc = 0x16A3D0u;
            goto label_16a3d0;
        }
    }
    ctx->pc = 0x16A3C8u;
    // 0x16a3c8: 0xc48000f0  lwc1        $f0, 0xF0($a0)
    ctx->pc = 0x16a3c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 240)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x16a3cc: 0xe4600218  swc1        $f0, 0x218($v1)
    ctx->pc = 0x16a3ccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 536), bits); }
label_16a3d0:
    // 0x16a3d0: 0x3e00008  jr          $ra
    ctx->pc = 0x16A3D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16A3D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16A3D8u;
    // 0x16a3d8: 0x0  nop
    ctx->pc = 0x16a3d8u;
    // NOP
    // 0x16a3dc: 0x0  nop
    ctx->pc = 0x16a3dcu;
    // NOP
    ctx->pc = 0x16a3e0u;
}
