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

// Function: sub_001790F0
// Address: 0x1790f0 - 0x179100
void sub_001790F0_0x1790f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001790F0_0x1790f0");
#endif

    ctx->pc = 0x1790f0u;

    // 0x1790f0: 0x3e00008  jr          $ra
    ctx->pc = 0x1790F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1790F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1790F0u;
        // 0x1790f4: 0xa3809200  sb          $zero, -0x6E00($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294939136), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1790F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1790F8u;
    // 0x1790f8: 0x0  nop
    ctx->pc = 0x1790f8u;
    // NOP
    // 0x1790fc: 0x0  nop
    ctx->pc = 0x1790fcu;
    // NOP
    ctx->pc = 0x179100u;
}
