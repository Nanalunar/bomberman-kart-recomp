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

// Function: sub_001B5650
// Address: 0x1b5650 - 0x1b5660
void sub_001B5650_0x1b5650(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B5650_0x1b5650");
#endif

    ctx->pc = 0x1b5650u;

    // 0x1b5650: 0x3e00008  jr          $ra
    ctx->pc = 0x1B5650u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B5650u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B5658u;
    // 0x1b5658: 0x0  nop
    ctx->pc = 0x1b5658u;
    // NOP
    // 0x1b565c: 0x0  nop
    ctx->pc = 0x1b565cu;
    // NOP
    ctx->pc = 0x1b5660u;
}
