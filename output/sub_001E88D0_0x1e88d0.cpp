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

// Function: sub_001E88D0
// Address: 0x1e88d0 - 0x1e88f0
void sub_001E88D0_0x1e88d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E88D0_0x1e88d0");
#endif

    ctx->pc = 0x1e88d0u;

    // 0x1e88d0: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x1e88d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x1e88d4: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x1e88d4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1e88d8: 0x246320cc  addiu       $v1, $v1, 0x20CC
    ctx->pc = 0x1e88d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8396));
    // 0x1e88dc: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x1e88dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1e88e0: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1e88e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1e88e4: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1e88e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1e88e8: 0x3e00008  jr          $ra
    ctx->pc = 0x1E88E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E88ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E88E8u;
        // 0x1e88ec: 0xac830000  sw          $v1, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E88E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E88F0u;
}
