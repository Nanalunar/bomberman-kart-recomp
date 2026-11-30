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

// Function: sub_00146C70
// Address: 0x146c70 - 0x146c80
void sub_00146C70_0x146c70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00146C70_0x146c70");
#endif

    ctx->pc = 0x146c70u;

    // 0x146c70: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x146c70u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x146c74: 0x3e00008  jr          $ra
    ctx->pc = 0x146C74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x146C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x146C74u;
        // 0x146c78: 0xa024860e  sb          $a0, -0x79F2($at) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 1), 4294936078), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x146C74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x146C7Cu;
    // 0x146c7c: 0x0  nop
    ctx->pc = 0x146c7cu;
    // NOP
    ctx->pc = 0x146c80u;
}
