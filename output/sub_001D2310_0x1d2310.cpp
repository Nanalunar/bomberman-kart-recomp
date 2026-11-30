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

// Function: sub_001D2310
// Address: 0x1d2310 - 0x1d2330
void sub_001D2310_0x1d2310(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D2310_0x1d2310");
#endif

    ctx->pc = 0x1d2310u;

    // 0x1d2310: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x1d2310u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x1d2314: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x1d2314u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1d2318: 0x2442a4f0  addiu       $v0, $v0, -0x5B10
    ctx->pc = 0x1d2318u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943984));
    // 0x1d231c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1d231cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1d2320: 0x3e00008  jr          $ra
    ctx->pc = 0x1D2320u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D2324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2320u;
        // 0x1d2324: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D2320u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D2328u;
    // 0x1d2328: 0x0  nop
    ctx->pc = 0x1d2328u;
    // NOP
    // 0x1d232c: 0x0  nop
    ctx->pc = 0x1d232cu;
    // NOP
    ctx->pc = 0x1d2330u;
}
