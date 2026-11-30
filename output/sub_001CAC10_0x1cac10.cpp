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

// Function: sub_001CAC10
// Address: 0x1cac10 - 0x1cac30
void sub_001CAC10_0x1cac10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CAC10_0x1cac10");
#endif

    ctx->pc = 0x1cac10u;

    // 0x1cac10: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x1cac10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x1cac14: 0x41940  sll         $v1, $a0, 5
    ctx->pc = 0x1cac14u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
    // 0x1cac18: 0x24429de0  addiu       $v0, $v0, -0x6220
    ctx->pc = 0x1cac18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942176));
    // 0x1cac1c: 0x3e00008  jr          $ra
    ctx->pc = 0x1CAC1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1CAC20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CAC1Cu;
        // 0x1cac20: 0x431021  addu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CAC1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CAC24u;
    // 0x1cac24: 0x0  nop
    ctx->pc = 0x1cac24u;
    // NOP
    // 0x1cac28: 0x0  nop
    ctx->pc = 0x1cac28u;
    // NOP
    // 0x1cac2c: 0x0  nop
    ctx->pc = 0x1cac2cu;
    // NOP
    ctx->pc = 0x1cac30u;
}
