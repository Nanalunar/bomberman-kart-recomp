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

// Function: sub_001E88B0
// Address: 0x1e88b0 - 0x1e88d0
void sub_001E88B0_0x1e88b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E88B0_0x1e88b0");
#endif

    ctx->pc = 0x1e88b0u;

    // 0x1e88b0: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x1e88b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x1e88b4: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x1e88b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1e88b8: 0x244220cc  addiu       $v0, $v0, 0x20CC
    ctx->pc = 0x1e88b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8396));
    // 0x1e88bc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1e88bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e88c0: 0x3e00008  jr          $ra
    ctx->pc = 0x1E88C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E88C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E88C0u;
        // 0x1e88c4: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E88C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E88C8u;
    // 0x1e88c8: 0x0  nop
    ctx->pc = 0x1e88c8u;
    // NOP
    // 0x1e88cc: 0x0  nop
    ctx->pc = 0x1e88ccu;
    // NOP
    ctx->pc = 0x1e88d0u;
}
