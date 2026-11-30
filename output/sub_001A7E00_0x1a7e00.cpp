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

// Function: sub_001A7E00
// Address: 0x1a7e00 - 0x1a7e20
void sub_001A7E00_0x1a7e00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A7E00_0x1a7e00");
#endif

    ctx->pc = 0x1a7e00u;

    // 0x1a7e00: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x1a7e00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x1a7e04: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x1a7e04u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1a7e08: 0x24424140  addiu       $v0, $v0, 0x4140
    ctx->pc = 0x1a7e08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16704));
    // 0x1a7e0c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1a7e0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1a7e10: 0x3e00008  jr          $ra
    ctx->pc = 0x1A7E10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A7E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7E10u;
        // 0x1a7e14: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A7E10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A7E18u;
    // 0x1a7e18: 0x0  nop
    ctx->pc = 0x1a7e18u;
    // NOP
    // 0x1a7e1c: 0x0  nop
    ctx->pc = 0x1a7e1cu;
    // NOP
    ctx->pc = 0x1a7e20u;
}
