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

// Function: sub_0013F3B0
// Address: 0x13f3b0 - 0x13f3d0
void sub_0013F3B0_0x13f3b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013F3B0_0x13f3b0");
#endif

    ctx->pc = 0x13f3b0u;

    // 0x13f3b0: 0x8f8290f8  lw          $v0, -0x6F08($gp)
    ctx->pc = 0x13f3b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938872)));
    // 0x13f3b4: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x13f3b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x13f3b8: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x13f3b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x13f3bc: 0x3e00008  jr          $ra
    ctx->pc = 0x13F3BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13F3C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13F3BCu;
        // 0x13f3c0: 0x8c420014  lw          $v0, 0x14($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13F3BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13F3C4u;
    // 0x13f3c4: 0x0  nop
    ctx->pc = 0x13f3c4u;
    // NOP
    // 0x13f3c8: 0x0  nop
    ctx->pc = 0x13f3c8u;
    // NOP
    // 0x13f3cc: 0x0  nop
    ctx->pc = 0x13f3ccu;
    // NOP
    ctx->pc = 0x13f3d0u;
}
