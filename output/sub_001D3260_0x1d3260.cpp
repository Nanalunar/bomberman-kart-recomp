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

// Function: sub_001D3260
// Address: 0x1d3260 - 0x1d3280
void sub_001D3260_0x1d3260(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D3260_0x1d3260");
#endif

    ctx->pc = 0x1d3260u;

    // 0x1d3260: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x1d3260u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x1d3264: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x1d3264u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1d3268: 0x2442a770  addiu       $v0, $v0, -0x5890
    ctx->pc = 0x1d3268u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944624));
    // 0x1d326c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1d326cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1d3270: 0x3e00008  jr          $ra
    ctx->pc = 0x1D3270u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D3274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3270u;
        // 0x1d3274: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D3270u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D3278u;
    // 0x1d3278: 0x0  nop
    ctx->pc = 0x1d3278u;
    // NOP
    // 0x1d327c: 0x0  nop
    ctx->pc = 0x1d327cu;
    // NOP
    ctx->pc = 0x1d3280u;
}
