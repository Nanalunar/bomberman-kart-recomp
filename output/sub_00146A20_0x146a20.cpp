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

// Function: sub_00146A20
// Address: 0x146a20 - 0x146a30
void sub_00146A20_0x146a20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00146A20_0x146a20");
#endif

    ctx->pc = 0x146a20u;

    // 0x146a20: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x146a20u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x146a24: 0x3e00008  jr          $ra
    ctx->pc = 0x146A24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x146A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x146A24u;
        // 0x146a28: 0xac248608  sw          $a0, -0x79F8($at) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 1), 4294936072), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x146A24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x146A2Cu;
    // 0x146a2c: 0x0  nop
    ctx->pc = 0x146a2cu;
    // NOP
    ctx->pc = 0x146a30u;
}
