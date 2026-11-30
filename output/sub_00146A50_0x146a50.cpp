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

// Function: sub_00146A50
// Address: 0x146a50 - 0x146a60
void sub_00146A50_0x146a50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00146A50_0x146a50");
#endif

    ctx->pc = 0x146a50u;

    // 0x146a50: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x146a50u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x146a54: 0x3e00008  jr          $ra
    ctx->pc = 0x146A54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x146A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x146A54u;
        // 0x146a58: 0xa024860d  sb          $a0, -0x79F3($at) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 1), 4294936077), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x146A54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x146A5Cu;
    // 0x146a5c: 0x0  nop
    ctx->pc = 0x146a5cu;
    // NOP
    ctx->pc = 0x146a60u;
}
