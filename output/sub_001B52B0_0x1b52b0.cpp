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

// Function: sub_001B52B0
// Address: 0x1b52b0 - 0x1b52c0
void sub_001B52B0_0x1b52b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B52B0_0x1b52b0");
#endif

    ctx->pc = 0x1b52b0u;

    // 0x1b52b0: 0x3e00008  jr          $ra
    ctx->pc = 0x1B52B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B52B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B52B8u;
    // 0x1b52b8: 0x0  nop
    ctx->pc = 0x1b52b8u;
    // NOP
    // 0x1b52bc: 0x0  nop
    ctx->pc = 0x1b52bcu;
    // NOP
    ctx->pc = 0x1b52c0u;
}
