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

// Function: sub_001390A0
// Address: 0x1390a0 - 0x1390c0
void sub_001390A0_0x1390a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001390A0_0x1390a0");
#endif

    ctx->pc = 0x1390a0u;

    // 0x1390a0: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x1390a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x1390a4: 0x8c225180  lw          $v0, 0x5180($at)
    ctx->pc = 0x1390a4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x2A5180u));
    // 0x1390a8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1390A8u;
    {
        const bool branch_taken_0x1390a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1390ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1390A8u;
        // 0x1390ac: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1390a8) {
            ctx->pc = 0x1390B8u;
            goto label_1390b8;
        }
    }
    ctx->pc = 0x1390B0u;
    // 0x1390b0: 0x8f8290c0  lw          $v0, -0x6F40($gp)
    ctx->pc = 0x1390b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938816)));
    // 0x1390b4: 0x0  nop
    ctx->pc = 0x1390b4u;
    // NOP
label_1390b8:
    // 0x1390b8: 0x3e00008  jr          $ra
    ctx->pc = 0x1390B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1390B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1390C0u;
}
