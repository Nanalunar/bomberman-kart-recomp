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

// Function: sub_001423F0
// Address: 0x1423f0 - 0x142400
void sub_001423F0_0x1423f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001423F0_0x1423f0");
#endif

    ctx->pc = 0x1423f0u;

    // 0x1423f0: 0x8f829108  lw          $v0, -0x6EF8($gp)
    ctx->pc = 0x1423f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938888)));
    // 0x1423f4: 0x3e00008  jr          $ra
    ctx->pc = 0x1423F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1423F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1423FCu;
    // 0x1423fc: 0x0  nop
    ctx->pc = 0x1423fcu;
    // NOP
    ctx->pc = 0x142400u;
}
