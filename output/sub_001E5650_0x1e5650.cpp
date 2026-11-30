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

// Function: sub_001E5650
// Address: 0x1e5650 - 0x1e5670
void sub_001E5650_0x1e5650(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E5650_0x1e5650");
#endif

    ctx->pc = 0x1e5650u;

    // 0x1e5650: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x1e5650u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x1e5654: 0x8c231ee4  lw          $v1, 0x1EE4($at)
    ctx->pc = 0x1e5654u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x2C1EE4u));
    // 0x1e5658: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1e5658u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1e565c: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x1e565cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x1e5660: 0x3e00008  jr          $ra
    ctx->pc = 0x1E5660u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E5664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5660u;
        // 0x1e5664: 0xac231ee4  sw          $v1, 0x1EE4($at) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 1), 7908), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E5660u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E5668u;
    // 0x1e5668: 0x0  nop
    ctx->pc = 0x1e5668u;
    // NOP
    // 0x1e566c: 0x0  nop
    ctx->pc = 0x1e566cu;
    // NOP
    ctx->pc = 0x1e5670u;
}
