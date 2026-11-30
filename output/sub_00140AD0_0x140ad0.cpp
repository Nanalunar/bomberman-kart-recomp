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

// Function: sub_00140AD0
// Address: 0x140ad0 - 0x140ae0
void sub_00140AD0_0x140ad0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00140AD0_0x140ad0");
#endif

    ctx->pc = 0x140ad0u;

    // 0x140ad0: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x140ad0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x140ad4: 0x8c22b13c  lw          $v0, -0x4EC4($at)
    ctx->pc = 0x140ad4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x25B13Cu));
    // 0x140ad8: 0x3e00008  jr          $ra
    ctx->pc = 0x140AD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x140AD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x140AE0u;
}
