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

// Function: sub_00124930
// Address: 0x124930 - 0x124940
void sub_00124930_0x124930(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00124930_0x124930");
#endif

    ctx->pc = 0x124930u;

    // 0x124930: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x124930u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x124934: 0x810821  addu        $at, $a0, $at
    ctx->pc = 0x124934u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 1)));
    // 0x124938: 0x3e00008  jr          $ra
    ctx->pc = 0x124938u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12493Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124938u;
        // 0x12493c: 0xac25fa6c  sw          $a1, -0x594($at) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 1), 4294965868), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x124938u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x124940u;
}
