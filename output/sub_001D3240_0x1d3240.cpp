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

// Function: sub_001D3240
// Address: 0x1d3240 - 0x1d3260
void sub_001D3240_0x1d3240(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D3240_0x1d3240");
#endif

    ctx->pc = 0x1d3240u;

    // 0x1d3240: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x1d3240u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x1d3244: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x1d3244u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1d3248: 0x2442a750  addiu       $v0, $v0, -0x58B0
    ctx->pc = 0x1d3248u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944592));
    // 0x1d324c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1d324cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1d3250: 0x3e00008  jr          $ra
    ctx->pc = 0x1D3250u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D3254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3250u;
        // 0x1d3254: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D3250u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D3258u;
    // 0x1d3258: 0x0  nop
    ctx->pc = 0x1d3258u;
    // NOP
    // 0x1d325c: 0x0  nop
    ctx->pc = 0x1d325cu;
    // NOP
    ctx->pc = 0x1d3260u;
}
