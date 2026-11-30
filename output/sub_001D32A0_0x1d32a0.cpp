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

// Function: sub_001D32A0
// Address: 0x1d32a0 - 0x1d32c0
void sub_001D32A0_0x1d32a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D32A0_0x1d32a0");
#endif

    ctx->pc = 0x1d32a0u;

    // 0x1d32a0: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x1d32a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x1d32a4: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x1d32a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1d32a8: 0x2442a710  addiu       $v0, $v0, -0x58F0
    ctx->pc = 0x1d32a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944528));
    // 0x1d32ac: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1d32acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1d32b0: 0x3e00008  jr          $ra
    ctx->pc = 0x1D32B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D32B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D32B0u;
        // 0x1d32b4: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D32B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D32B8u;
    // 0x1d32b8: 0x0  nop
    ctx->pc = 0x1d32b8u;
    // NOP
    // 0x1d32bc: 0x0  nop
    ctx->pc = 0x1d32bcu;
    // NOP
    ctx->pc = 0x1d32c0u;
}
