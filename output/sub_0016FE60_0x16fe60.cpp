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

// Function: sub_0016FE60
// Address: 0x16fe60 - 0x16fe70
void sub_0016FE60_0x16fe60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016FE60_0x16fe60");
#endif

    ctx->pc = 0x16fe60u;

    // 0x16fe60: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x16fe60u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x16fe64: 0x2463d990  addiu       $v1, $v1, -0x2670
    ctx->pc = 0x16fe64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294957456));
    // 0x16fe68: 0x3e00008  jr          $ra
    ctx->pc = 0x16FE68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16FE6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16FE68u;
        // 0x16fe6c: 0xaf8391e8  sw          $v1, -0x6E18($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294939112), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16FE68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16FE70u;
}
