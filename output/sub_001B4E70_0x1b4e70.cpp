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

// Function: sub_001B4E70
// Address: 0x1b4e70 - 0x1b4e80
void sub_001B4E70_0x1b4e70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B4E70_0x1b4e70");
#endif

    ctx->pc = 0x1b4e70u;

    // 0x1b4e70: 0x2403007f  addiu       $v1, $zero, 0x7F
    ctx->pc = 0x1b4e70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x1b4e74: 0xaf809240  sw          $zero, -0x6DC0($gp)
    ctx->pc = 0x1b4e74u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939200), GPR_U32(ctx, 0));
    // 0x1b4e78: 0x3e00008  jr          $ra
    ctx->pc = 0x1B4E78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B4E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4E78u;
        // 0x1b4e7c: 0xaf839244  sw          $v1, -0x6DBC($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294939204), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B4E78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B4E80u;
}
