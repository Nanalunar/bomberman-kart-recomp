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

// Function: sub_00120050
// Address: 0x120050 - 0x120060
void sub_00120050_0x120050(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00120050_0x120050");
#endif

    ctx->pc = 0x120050u;

    // 0x120050: 0x3e00008  jr          $ra
    ctx->pc = 0x120050u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x120054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x120050u;
        // 0x120054: 0x8f828ee8  lw          $v0, -0x7118($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938344)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x120050u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x120058u;
    // 0x120058: 0x0  nop
    ctx->pc = 0x120058u;
    // NOP
    // 0x12005c: 0x0  nop
    ctx->pc = 0x12005cu;
    // NOP
    ctx->pc = 0x120060u;
}
