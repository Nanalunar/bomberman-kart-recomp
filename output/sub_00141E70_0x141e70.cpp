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

// Function: sub_00141E70
// Address: 0x141e70 - 0x141e80
void sub_00141E70_0x141e70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00141E70_0x141e70");
#endif

    ctx->pc = 0x141e70u;

    // 0x141e70: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x141e70u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x141e74: 0x8c225be0  lw          $v0, 0x5BE0($at)
    ctx->pc = 0x141e74u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x2A5BE0u));
    // 0x141e78: 0x3e00008  jr          $ra
    ctx->pc = 0x141E78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x141E78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x141E80u;
}
