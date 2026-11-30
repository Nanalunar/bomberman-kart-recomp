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

// Function: sub_0011BF30
// Address: 0x11bf30 - 0x11bf40
void sub_0011BF30_0x11bf30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011BF30_0x11bf30");
#endif

    ctx->pc = 0x11bf30u;

    // 0x11bf30: 0x3e00008  jr          $ra
    ctx->pc = 0x11BF30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11BF34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BF30u;
        // 0x11bf34: 0x8f828e94  lw          $v0, -0x716C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938260)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11BF30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11BF38u;
    // 0x11bf38: 0x0  nop
    ctx->pc = 0x11bf38u;
    // NOP
    // 0x11bf3c: 0x0  nop
    ctx->pc = 0x11bf3cu;
    // NOP
    ctx->pc = 0x11bf40u;
}
