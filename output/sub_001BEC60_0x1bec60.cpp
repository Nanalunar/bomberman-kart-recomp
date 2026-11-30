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

// Function: sub_001BEC60
// Address: 0x1bec60 - 0x1bec70
void sub_001BEC60_0x1bec60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BEC60_0x1bec60");
#endif

    ctx->pc = 0x1bec60u;

    // 0x1bec60: 0x3e00008  jr          $ra
    ctx->pc = 0x1BEC60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BEC64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BEC60u;
        // 0x1bec64: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BEC60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BEC68u;
    // 0x1bec68: 0x0  nop
    ctx->pc = 0x1bec68u;
    // NOP
    // 0x1bec6c: 0x0  nop
    ctx->pc = 0x1bec6cu;
    // NOP
    ctx->pc = 0x1bec70u;
}
