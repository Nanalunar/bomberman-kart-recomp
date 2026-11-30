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

// Function: sub_002095E0
// Address: 0x2095e0 - 0x2095f0
void sub_002095E0_0x2095e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002095E0_0x2095e0");
#endif

    ctx->pc = 0x2095e0u;

    // 0x2095e0: 0x878285d0  lh          $v0, -0x7A30($gp)
    ctx->pc = 0x2095e0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936016)));
    // 0x2095e4: 0x3e00008  jr          $ra
    ctx->pc = 0x2095E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2095E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2095ECu;
    // 0x2095ec: 0x0  nop
    ctx->pc = 0x2095ecu;
    // NOP
    ctx->pc = 0x2095f0u;
}
