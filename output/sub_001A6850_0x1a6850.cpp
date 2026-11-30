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

// Function: sub_001A6850
// Address: 0x1a6850 - 0x1a6860
void sub_001A6850_0x1a6850(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A6850_0x1a6850");
#endif

    ctx->pc = 0x1a6850u;

    // 0x1a6850: 0x3e00008  jr          $ra
    ctx->pc = 0x1A6850u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A6854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6850u;
        // 0x1a6854: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A6850u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A6858u;
    // 0x1a6858: 0x0  nop
    ctx->pc = 0x1a6858u;
    // NOP
    // 0x1a685c: 0x0  nop
    ctx->pc = 0x1a685cu;
    // NOP
    ctx->pc = 0x1a6860u;
}
