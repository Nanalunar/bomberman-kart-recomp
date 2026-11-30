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

// Function: sub_001B4EB0
// Address: 0x1b4eb0 - 0x1b4ec0
void sub_001B4EB0_0x1b4eb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B4EB0_0x1b4eb0");
#endif

    ctx->pc = 0x1b4eb0u;

    // 0x1b4eb0: 0xaf849244  sw          $a0, -0x6DBC($gp)
    ctx->pc = 0x1b4eb0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939204), GPR_U32(ctx, 4));
    // 0x1b4eb4: 0x3e00008  jr          $ra
    ctx->pc = 0x1B4EB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B4EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4EB4u;
        // 0x1b4eb8: 0xaf859240  sw          $a1, -0x6DC0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294939200), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B4EB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B4EBCu;
    // 0x1b4ebc: 0x0  nop
    ctx->pc = 0x1b4ebcu;
    // NOP
    ctx->pc = 0x1b4ec0u;
}
