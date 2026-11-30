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

// Function: sub_00173710
// Address: 0x173710 - 0x173740
void sub_00173710_0x173710(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00173710_0x173710");
#endif

    switch (ctx->pc) {
        case 0x173724u: goto label_173724;
        default: break;
    }

    ctx->pc = 0x173710u;

    // 0x173710: 0x8f8291f0  lw          $v0, -0x6E10($gp)
    ctx->pc = 0x173710u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939120)));
    // 0x173714: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x173714u;
    {
        const bool branch_taken_0x173714 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x173714) {
            ctx->pc = 0x173724u;
            goto label_173724;
        }
    }
    ctx->pc = 0x17371Cu;
    // 0x17371c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x17371Cu;
    {
        const bool branch_taken_0x17371c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x173720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17371Cu;
        // 0x173720: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17371c) {
            ctx->pc = 0x17372Cu;
            goto label_17372c;
        }
    }
    ctx->pc = 0x173724u;
label_173724:
    // 0x173724: 0x8c420308  lw          $v0, 0x308($v0)
    ctx->pc = 0x173724u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 776)));
    // 0x173728: 0x0  nop
    ctx->pc = 0x173728u;
    // NOP
label_17372c:
    // 0x17372c: 0x3e00008  jr          $ra
    ctx->pc = 0x17372Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17372Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x173734u;
    // 0x173734: 0x0  nop
    ctx->pc = 0x173734u;
    // NOP
    // 0x173738: 0x0  nop
    ctx->pc = 0x173738u;
    // NOP
    // 0x17373c: 0x0  nop
    ctx->pc = 0x17373cu;
    // NOP
    ctx->pc = 0x173740u;
}
