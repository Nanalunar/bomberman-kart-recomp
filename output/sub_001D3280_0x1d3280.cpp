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

// Function: sub_001D3280
// Address: 0x1d3280 - 0x1d32a0
void sub_001D3280_0x1d3280(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D3280_0x1d3280");
#endif

    ctx->pc = 0x1d3280u;

    // 0x1d3280: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x1d3280u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x1d3284: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x1d3284u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1d3288: 0x2442a810  addiu       $v0, $v0, -0x57F0
    ctx->pc = 0x1d3288u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944784));
    // 0x1d328c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1d328cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1d3290: 0x3e00008  jr          $ra
    ctx->pc = 0x1D3290u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D3294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3290u;
        // 0x1d3294: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D3290u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D3298u;
    // 0x1d3298: 0x0  nop
    ctx->pc = 0x1d3298u;
    // NOP
    // 0x1d329c: 0x0  nop
    ctx->pc = 0x1d329cu;
    // NOP
    ctx->pc = 0x1d32a0u;
}
