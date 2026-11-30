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

// Function: sub_0011CE60
// Address: 0x11ce60 - 0x11ce70
void sub_0011CE60_0x11ce60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011CE60_0x11ce60");
#endif

    ctx->pc = 0x11ce60u;

    // 0x11ce60: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x11ce60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x11ce64: 0x3e00008  jr          $ra
    ctx->pc = 0x11CE64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11CE68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CE64u;
        // 0x11ce68: 0x2442eb90  addiu       $v0, $v0, -0x1470 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962064));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11CE64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11CE6Cu;
    // 0x11ce6c: 0x0  nop
    ctx->pc = 0x11ce6cu;
    // NOP
    ctx->pc = 0x11ce70u;
}
