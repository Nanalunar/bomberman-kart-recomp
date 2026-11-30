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

// Function: sub_00147100
// Address: 0x147100 - 0x147110
void sub_00147100_0x147100(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00147100_0x147100");
#endif

    ctx->pc = 0x147100u;

    // 0x147100: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x147100u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x147104: 0x3e00008  jr          $ra
    ctx->pc = 0x147104u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x147108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x147104u;
        // 0x147108: 0xa024860f  sb          $a0, -0x79F1($at) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 1), 4294936079), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x147104u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14710Cu;
    // 0x14710c: 0x0  nop
    ctx->pc = 0x14710cu;
    // NOP
    ctx->pc = 0x147110u;
}
