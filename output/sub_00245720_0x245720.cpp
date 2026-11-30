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

// Function: sub_00245720
// Address: 0x245720 - 0x245730
void sub_00245720_0x245720(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00245720_0x245720");
#endif

    ctx->pc = 0x245720u;

    // 0x245720: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x245720u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x245724: 0x8422511c  lh          $v0, 0x511C($at)
    ctx->pc = 0x245724u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x29511Cu));
    // 0x245728: 0x3e00008  jr          $ra
    ctx->pc = 0x245728u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x245728u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x245730u;
}
