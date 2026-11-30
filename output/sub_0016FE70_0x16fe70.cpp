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

// Function: sub_0016FE70
// Address: 0x16fe70 - 0x16fe80
void sub_0016FE70_0x16fe70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016FE70_0x16fe70");
#endif

    ctx->pc = 0x16fe70u;

    // 0x16fe70: 0x3e00008  jr          $ra
    ctx->pc = 0x16FE70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16FE74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16FE70u;
        // 0x16fe74: 0x8f8291e8  lw          $v0, -0x6E18($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939112)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16FE70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16FE78u;
    // 0x16fe78: 0x0  nop
    ctx->pc = 0x16fe78u;
    // NOP
    // 0x16fe7c: 0x0  nop
    ctx->pc = 0x16fe7cu;
    // NOP
    ctx->pc = 0x16fe80u;
}
