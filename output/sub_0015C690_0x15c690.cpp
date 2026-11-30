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

// Function: sub_0015C690
// Address: 0x15c690 - 0x15c6a0
void sub_0015C690_0x15c690(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015C690_0x15c690");
#endif

    ctx->pc = 0x15c690u;

    // 0x15c690: 0x3e00008  jr          $ra
    ctx->pc = 0x15C690u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15C690u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15C698u;
    // 0x15c698: 0x0  nop
    ctx->pc = 0x15c698u;
    // NOP
    // 0x15c69c: 0x0  nop
    ctx->pc = 0x15c69cu;
    // NOP
    ctx->pc = 0x15c6a0u;
}
