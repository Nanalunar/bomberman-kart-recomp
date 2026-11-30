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

// Function: sub_0011B3E0
// Address: 0x11b3e0 - 0x11b3f0
void sub_0011B3E0_0x11b3e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011B3E0_0x11b3e0");
#endif

    ctx->pc = 0x11b3e0u;

    // 0x11b3e0: 0x3e00008  jr          $ra
    ctx->pc = 0x11B3E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11B3E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B3E0u;
        // 0x11b3e4: 0x8f828eb4  lw          $v0, -0x714C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938292)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11B3E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11B3E8u;
    // 0x11b3e8: 0x0  nop
    ctx->pc = 0x11b3e8u;
    // NOP
    // 0x11b3ec: 0x0  nop
    ctx->pc = 0x11b3ecu;
    // NOP
    ctx->pc = 0x11b3f0u;
}
