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

// Function: sub_0011A7E0
// Address: 0x11a7e0 - 0x11a7f0
void sub_0011A7E0_0x11a7e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011A7E0_0x11a7e0");
#endif

    ctx->pc = 0x11a7e0u;

    // 0x11a7e0: 0x3e00008  jr          $ra
    ctx->pc = 0x11A7E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11A7E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11A7E0u;
        // 0x11a7e4: 0xa38480b8  sb          $a0, -0x7F48($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294934712), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11A7E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11A7E8u;
    // 0x11a7e8: 0x0  nop
    ctx->pc = 0x11a7e8u;
    // NOP
    // 0x11a7ec: 0x0  nop
    ctx->pc = 0x11a7ecu;
    // NOP
    ctx->pc = 0x11a7f0u;
}
