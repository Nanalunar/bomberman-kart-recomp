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

// Function: sub_001B0BA0
// Address: 0x1b0ba0 - 0x1b0bc0
void sub_001B0BA0_0x1b0ba0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B0BA0_0x1b0ba0");
#endif

    ctx->pc = 0x1b0ba0u;

    // 0x1b0ba0: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x1b0ba0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x1b0ba4: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x1b0ba4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1b0ba8: 0x24424230  addiu       $v0, $v0, 0x4230
    ctx->pc = 0x1b0ba8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16944));
    // 0x1b0bac: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1b0bacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b0bb0: 0x3e00008  jr          $ra
    ctx->pc = 0x1B0BB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B0BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0BB0u;
        // 0x1b0bb4: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B0BB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B0BB8u;
    // 0x1b0bb8: 0x0  nop
    ctx->pc = 0x1b0bb8u;
    // NOP
    // 0x1b0bbc: 0x0  nop
    ctx->pc = 0x1b0bbcu;
    // NOP
    ctx->pc = 0x1b0bc0u;
}
