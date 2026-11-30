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

// Function: sub_00119900
// Address: 0x119900 - 0x119920
void sub_00119900_0x119900(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00119900_0x119900");
#endif

    ctx->pc = 0x119900u;

    // 0x119900: 0x8f838e98  lw          $v1, -0x7168($gp)
    ctx->pc = 0x119900u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938264)));
    // 0x119904: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x119904u;
    {
        const bool branch_taken_0x119904 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x119908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119904u;
        // 0x119908: 0x2402008c  addiu       $v0, $zero, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 140));
        ctx->in_delay_slot = false;
        if (branch_taken_0x119904) {
            ctx->pc = 0x119910u;
            goto label_119910;
        }
    }
    ctx->pc = 0x11990Cu;
    // 0x11990c: 0x2442008c  addiu       $v0, $v0, 0x8C
    ctx->pc = 0x11990cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 140));
label_119910:
    // 0x119910: 0x3e00008  jr          $ra
    ctx->pc = 0x119910u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x119910u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x119918u;
    // 0x119918: 0x0  nop
    ctx->pc = 0x119918u;
    // NOP
    // 0x11991c: 0x0  nop
    ctx->pc = 0x11991cu;
    // NOP
    ctx->pc = 0x119920u;
}
