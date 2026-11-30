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

// Function: sub_0014B8F0
// Address: 0x14b8f0 - 0x14b900
void sub_0014B8F0_0x14b8f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014B8F0_0x14b8f0");
#endif

    ctx->pc = 0x14b8f0u;

    // 0x14b8f0: 0x3e00008  jr          $ra
    ctx->pc = 0x14B8F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14B8F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14B8F0u;
        // 0x14b8f4: 0x8c8206c0  lw          $v0, 0x6C0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 1728)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14B8F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14B8F8u;
    // 0x14b8f8: 0x0  nop
    ctx->pc = 0x14b8f8u;
    // NOP
    // 0x14b8fc: 0x0  nop
    ctx->pc = 0x14b8fcu;
    // NOP
    ctx->pc = 0x14b900u;
}
