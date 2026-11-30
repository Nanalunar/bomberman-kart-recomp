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

// Function: sub_001B5A10
// Address: 0x1b5a10 - 0x1b5a20
void sub_001B5A10_0x1b5a10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B5A10_0x1b5a10");
#endif

    ctx->pc = 0x1b5a10u;

    // 0x1b5a10: 0x3e00008  jr          $ra
    ctx->pc = 0x1B5A10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B5A10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B5A18u;
    // 0x1b5a18: 0x0  nop
    ctx->pc = 0x1b5a18u;
    // NOP
    // 0x1b5a1c: 0x0  nop
    ctx->pc = 0x1b5a1cu;
    // NOP
    ctx->pc = 0x1b5a20u;
}
