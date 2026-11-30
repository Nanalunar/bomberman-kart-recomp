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

// Function: sub_001A13E0
// Address: 0x1a13e0 - 0x1a13f0
void sub_001A13E0_0x1a13e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A13E0_0x1a13e0");
#endif

    ctx->pc = 0x1a13e0u;

    // 0x1a13e0: 0x3e00008  jr          $ra
    ctx->pc = 0x1A13E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A13E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A13E0u;
        // 0x1a13e4: 0x9382921c  lbu         $v0, -0x6DE4($gp) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294939164)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A13E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A13E8u;
    // 0x1a13e8: 0x0  nop
    ctx->pc = 0x1a13e8u;
    // NOP
    // 0x1a13ec: 0x0  nop
    ctx->pc = 0x1a13ecu;
    // NOP
    ctx->pc = 0x1a13f0u;
}
