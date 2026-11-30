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

// Function: sub_00146A30
// Address: 0x146a30 - 0x146a40
void sub_00146A30_0x146a30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00146A30_0x146a30");
#endif

    ctx->pc = 0x146a30u;

    // 0x146a30: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x146a30u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x146a34: 0x3e00008  jr          $ra
    ctx->pc = 0x146A34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x146A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x146A34u;
        // 0x146a38: 0x8c228608  lw          $v0, -0x79F8($at) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294936072)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x146A34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x146A3Cu;
    // 0x146a3c: 0x0  nop
    ctx->pc = 0x146a3cu;
    // NOP
    ctx->pc = 0x146a40u;
}
