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

// Function: sub_001199D0
// Address: 0x1199d0 - 0x1199e0
void sub_001199D0_0x1199d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001199D0_0x1199d0");
#endif

    ctx->pc = 0x1199d0u;

    // 0x1199d0: 0x3e00008  jr          $ra
    ctx->pc = 0x1199D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1199D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1199D0u;
        // 0x1199d4: 0xa7848ec4  sh          $a0, -0x713C($gp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 28), 4294938308), (uint16_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1199D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1199D8u;
    // 0x1199d8: 0x0  nop
    ctx->pc = 0x1199d8u;
    // NOP
    // 0x1199dc: 0x0  nop
    ctx->pc = 0x1199dcu;
    // NOP
    ctx->pc = 0x1199e0u;
}
