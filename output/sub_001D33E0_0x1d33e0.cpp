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

// Function: sub_001D33E0
// Address: 0x1d33e0 - 0x1d3400
void sub_001D33E0_0x1d33e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D33E0_0x1d33e0");
#endif

    ctx->pc = 0x1d33e0u;

    // 0x1d33e0: 0x41040  sll         $v0, $a0, 1
    ctx->pc = 0x1d33e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1d33e4: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x1d33e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1d33e8: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x1d33e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x1d33ec: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1d33ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1d33f0: 0x2442aaf0  addiu       $v0, $v0, -0x5510
    ctx->pc = 0x1d33f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294945520));
    // 0x1d33f4: 0x3e00008  jr          $ra
    ctx->pc = 0x1D33F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D33F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D33F4u;
        // 0x1d33f8: 0x431021  addu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D33F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D33FCu;
    // 0x1d33fc: 0x0  nop
    ctx->pc = 0x1d33fcu;
    // NOP
    ctx->pc = 0x1d3400u;
}
