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

// Function: sub_001D3420
// Address: 0x1d3420 - 0x1d3440
void sub_001D3420_0x1d3420(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D3420_0x1d3420");
#endif

    ctx->pc = 0x1d3420u;

    // 0x1d3420: 0x41040  sll         $v0, $a0, 1
    ctx->pc = 0x1d3420u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1d3424: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x1d3424u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1d3428: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x1d3428u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x1d342c: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1d342cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1d3430: 0x2442ab50  addiu       $v0, $v0, -0x54B0
    ctx->pc = 0x1d3430u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294945616));
    // 0x1d3434: 0x3e00008  jr          $ra
    ctx->pc = 0x1D3434u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D3438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3434u;
        // 0x1d3438: 0x431021  addu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D3434u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D343Cu;
    // 0x1d343c: 0x0  nop
    ctx->pc = 0x1d343cu;
    // NOP
    ctx->pc = 0x1d3440u;
}
