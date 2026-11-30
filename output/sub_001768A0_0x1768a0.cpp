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

// Function: sub_001768A0
// Address: 0x1768a0 - 0x1768d0
void sub_001768A0_0x1768a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001768A0_0x1768a0");
#endif

    ctx->pc = 0x1768a0u;

    // 0x1768a0: 0x41c3c  dsll32      $v1, $a0, 16
    ctx->pc = 0x1768a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) << (32 + 16));
    // 0x1768a4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1768a4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1768a8: 0x4610002  bgez        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1768A8u;
    {
        const bool branch_taken_0x1768a8 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x1768ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1768A8u;
        // 0x1768ac: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1768a8) {
            ctx->pc = 0x1768B4u;
            goto label_1768b4;
        }
    }
    ctx->pc = 0x1768B0u;
    // 0x1768b0: 0x64020002  daddiu      $v0, $zero, 0x2
    ctx->pc = 0x1768b0u;
    SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)2);
label_1768b4:
    // 0x1768b4: 0x18600002  blez        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1768B4u;
    {
        const bool branch_taken_0x1768b4 = (GPR_S64(ctx, 3) <= 0);
        if (branch_taken_0x1768b4) {
            ctx->pc = 0x1768C0u;
            goto label_1768c0;
        }
    }
    ctx->pc = 0x1768BCu;
    // 0x1768bc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1768bcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1768c0:
    // 0x1768c0: 0x3e00008  jr          $ra
    ctx->pc = 0x1768C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1768C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1768C8u;
    // 0x1768c8: 0x0  nop
    ctx->pc = 0x1768c8u;
    // NOP
    // 0x1768cc: 0x0  nop
    ctx->pc = 0x1768ccu;
    // NOP
    ctx->pc = 0x1768d0u;
}
