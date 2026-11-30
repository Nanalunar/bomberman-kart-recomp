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

// Function: sub_002095F0
// Address: 0x2095f0 - 0x209600
void sub_002095F0_0x2095f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002095F0_0x2095f0");
#endif

    ctx->pc = 0x2095f0u;

    // 0x2095f0: 0x3e00008  jr          $ra
    ctx->pc = 0x2095F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2095F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2095F8u;
    // 0x2095f8: 0x0  nop
    ctx->pc = 0x2095f8u;
    // NOP
    // 0x2095fc: 0x0  nop
    ctx->pc = 0x2095fcu;
    // NOP
    ctx->pc = 0x209600u;
}
