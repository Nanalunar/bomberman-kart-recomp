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

// Function: sub_001D33A0
// Address: 0x1d33a0 - 0x1d33c0
void sub_001D33A0_0x1d33a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D33A0_0x1d33a0");
#endif

    ctx->pc = 0x1d33a0u;

    // 0x1d33a0: 0x41040  sll         $v0, $a0, 1
    ctx->pc = 0x1d33a0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1d33a4: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x1d33a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1d33a8: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x1d33a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x1d33ac: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1d33acu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1d33b0: 0x2442a8b0  addiu       $v0, $v0, -0x5750
    ctx->pc = 0x1d33b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944944));
    // 0x1d33b4: 0x3e00008  jr          $ra
    ctx->pc = 0x1D33B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D33B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D33B4u;
        // 0x1d33b8: 0x431021  addu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D33B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D33BCu;
    // 0x1d33bc: 0x0  nop
    ctx->pc = 0x1d33bcu;
    // NOP
    ctx->pc = 0x1d33c0u;
}
