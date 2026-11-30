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

// Function: sub_00119990
// Address: 0x119990 - 0x1199a0
void sub_00119990_0x119990(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00119990_0x119990");
#endif

    ctx->pc = 0x119990u;

    // 0x119990: 0x3e00008  jr          $ra
    ctx->pc = 0x119990u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x119994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119990u;
        // 0x119994: 0xa7848ebc  sh          $a0, -0x7144($gp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 28), 4294938300), (uint16_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x119990u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x119998u;
    // 0x119998: 0x0  nop
    ctx->pc = 0x119998u;
    // NOP
    // 0x11999c: 0x0  nop
    ctx->pc = 0x11999cu;
    // NOP
    ctx->pc = 0x1199a0u;
}
