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

// Function: sub_0013A810
// Address: 0x13a810 - 0x13a820
void sub_0013A810_0x13a810(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013A810_0x13a810");
#endif

    ctx->pc = 0x13a810u;

    // 0x13a810: 0x3e00008  jr          $ra
    ctx->pc = 0x13A810u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13A814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A810u;
        // 0x13a814: 0x8f8290d8  lw          $v0, -0x6F28($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938840)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13A810u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13A818u;
    // 0x13a818: 0x0  nop
    ctx->pc = 0x13a818u;
    // NOP
    // 0x13a81c: 0x0  nop
    ctx->pc = 0x13a81cu;
    // NOP
    ctx->pc = 0x13a820u;
}
