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

// Function: sub_001710D0
// Address: 0x1710d0 - 0x1710f0
void sub_001710D0_0x1710d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001710D0_0x1710d0");
#endif

    ctx->pc = 0x1710d0u;

    // 0x1710d0: 0x8f8391ec  lw          $v1, -0x6E14($gp)
    ctx->pc = 0x1710d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939116)));
    // 0x1710d4: 0x4143c  dsll32      $v0, $a0, 16
    ctx->pc = 0x1710d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) << (32 + 16));
    // 0x1710d8: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1710d8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1710dc: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x1710dcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1710e0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1710e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1710e4: 0x3e00008  jr          $ra
    ctx->pc = 0x1710E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1710E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1710E4u;
        // 0x1710e8: 0x84420068  lh          $v0, 0x68($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 104)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1710E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1710ECu;
    // 0x1710ec: 0x0  nop
    ctx->pc = 0x1710ecu;
    // NOP
    ctx->pc = 0x1710f0u;
}
