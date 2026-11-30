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

// Function: sub_001E8720
// Address: 0x1e8720 - 0x1e8740
void sub_001E8720_0x1e8720(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E8720_0x1e8720");
#endif

    ctx->pc = 0x1e8720u;

    // 0x1e8720: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x1e8720u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x1e8724: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x1e8724u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x1e8728: 0x24422048  addiu       $v0, $v0, 0x2048
    ctx->pc = 0x1e8728u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8264));
    // 0x1e872c: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x1e872cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x1e8730: 0x3e00008  jr          $ra
    ctx->pc = 0x1E8730u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E8734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8730u;
        // 0x1e8734: 0x8c222044  lw          $v0, 0x2044($at) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 8260)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E8730u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E8738u;
    // 0x1e8738: 0x0  nop
    ctx->pc = 0x1e8738u;
    // NOP
    // 0x1e873c: 0x0  nop
    ctx->pc = 0x1e873cu;
    // NOP
    ctx->pc = 0x1e8740u;
}
