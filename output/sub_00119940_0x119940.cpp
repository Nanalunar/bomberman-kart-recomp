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

// Function: sub_00119940
// Address: 0x119940 - 0x119960
void sub_00119940_0x119940(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00119940_0x119940");
#endif

    ctx->pc = 0x119940u;

    // 0x119940: 0x8f838e98  lw          $v1, -0x7168($gp)
    ctx->pc = 0x119940u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938264)));
    // 0x119944: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x119944u;
    {
        const bool branch_taken_0x119944 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x119948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119944u;
        // 0x119948: 0x2402008c  addiu       $v0, $zero, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 140));
        ctx->in_delay_slot = false;
        if (branch_taken_0x119944) {
            ctx->pc = 0x119950u;
            goto label_119950;
        }
    }
    ctx->pc = 0x11994Cu;
    // 0x11994c: 0x24420050  addiu       $v0, $v0, 0x50
    ctx->pc = 0x11994cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 80));
label_119950:
    // 0x119950: 0x3e00008  jr          $ra
    ctx->pc = 0x119950u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x119950u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x119958u;
    // 0x119958: 0x0  nop
    ctx->pc = 0x119958u;
    // NOP
    // 0x11995c: 0x0  nop
    ctx->pc = 0x11995cu;
    // NOP
    ctx->pc = 0x119960u;
}
