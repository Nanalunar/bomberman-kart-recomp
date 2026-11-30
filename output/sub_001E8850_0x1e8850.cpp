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

// Function: sub_001E8850
// Address: 0x1e8850 - 0x1e8860
void sub_001E8850_0x1e8850(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E8850_0x1e8850");
#endif

    ctx->pc = 0x1e8850u;

    // 0x1e8850: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x1e8850u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x1e8854: 0x3e00008  jr          $ra
    ctx->pc = 0x1E8854u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E8858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8854u;
        // 0x1e8858: 0x8c22212c  lw          $v0, 0x212C($at) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 8492)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E8854u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E885Cu;
    // 0x1e885c: 0x0  nop
    ctx->pc = 0x1e885cu;
    // NOP
    ctx->pc = 0x1e8860u;
}
