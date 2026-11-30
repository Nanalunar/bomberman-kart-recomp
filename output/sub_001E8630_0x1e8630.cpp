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

// Function: sub_001E8630
// Address: 0x1e8630 - 0x1e8640
void sub_001E8630_0x1e8630(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E8630_0x1e8630");
#endif

    ctx->pc = 0x1e8630u;

    // 0x1e8630: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x1e8630u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x1e8634: 0x3e00008  jr          $ra
    ctx->pc = 0x1E8634u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E8638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8634u;
        // 0x1e8638: 0xa02421f0  sb          $a0, 0x21F0($at) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 1), 8688), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E8634u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E863Cu;
    // 0x1e863c: 0x0  nop
    ctx->pc = 0x1e863cu;
    // NOP
    ctx->pc = 0x1e8640u;
}
