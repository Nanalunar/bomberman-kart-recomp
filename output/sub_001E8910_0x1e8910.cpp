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

// Function: sub_001E8910
// Address: 0x1e8910 - 0x1e8930
void sub_001E8910_0x1e8910(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E8910_0x1e8910");
#endif

    ctx->pc = 0x1e8910u;

    // 0x1e8910: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x1e8910u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x1e8914: 0x8c2320c8  lw          $v1, 0x20C8($at)
    ctx->pc = 0x1e8914u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x2C20C8u));
    // 0x1e8918: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x1e8918u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x1e891c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1e891cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1e8920: 0x8c222044  lw          $v0, 0x2044($at)
    ctx->pc = 0x1e8920u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x2C2044u));
    // 0x1e8924: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x1e8924u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1e8928: 0x3e00008  jr          $ra
    ctx->pc = 0x1E8928u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E892Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8928u;
        // 0x1e892c: 0x38420001  xori        $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E8928u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E8930u;
}
