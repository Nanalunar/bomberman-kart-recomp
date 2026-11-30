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

// Function: sub_001B5B80
// Address: 0x1b5b80 - 0x1b5b90
void sub_001B5B80_0x1b5b80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B5B80_0x1b5b80");
#endif

    ctx->pc = 0x1b5b80u;

    // 0x1b5b80: 0x3e00008  jr          $ra
    ctx->pc = 0x1B5B80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B5B80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B5B88u;
    // 0x1b5b88: 0x0  nop
    ctx->pc = 0x1b5b88u;
    // NOP
    // 0x1b5b8c: 0x0  nop
    ctx->pc = 0x1b5b8cu;
    // NOP
    ctx->pc = 0x1b5b90u;
}
