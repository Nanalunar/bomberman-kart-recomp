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

// Function: sub_00148220
// Address: 0x148220 - 0x148230
void sub_00148220_0x148220(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00148220_0x148220");
#endif

    ctx->pc = 0x148220u;

    // 0x148220: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x148220u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x148224: 0x3e00008  jr          $ra
    ctx->pc = 0x148224u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x148228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x148224u;
        // 0x148228: 0xa024860c  sb          $a0, -0x79F4($at) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 1), 4294936076), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x148224u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14822Cu;
    // 0x14822c: 0x0  nop
    ctx->pc = 0x14822cu;
    // NOP
    ctx->pc = 0x148230u;
}
