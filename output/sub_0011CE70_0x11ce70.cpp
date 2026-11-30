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

// Function: sub_0011CE70
// Address: 0x11ce70 - 0x11ce80
void sub_0011CE70_0x11ce70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011CE70_0x11ce70");
#endif

    ctx->pc = 0x11ce70u;

    // 0x11ce70: 0x3e00008  jr          $ra
    ctx->pc = 0x11CE70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11CE74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CE70u;
        // 0x11ce74: 0x8f8280bc  lw          $v0, -0x7F44($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934716)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11CE70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11CE78u;
    // 0x11ce78: 0x0  nop
    ctx->pc = 0x11ce78u;
    // NOP
    // 0x11ce7c: 0x0  nop
    ctx->pc = 0x11ce7cu;
    // NOP
    ctx->pc = 0x11ce80u;
}
