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

// Function: sub_001E8620
// Address: 0x1e8620 - 0x1e8630
void sub_001E8620_0x1e8620(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E8620_0x1e8620");
#endif

    ctx->pc = 0x1e8620u;

    // 0x1e8620: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x1e8620u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x1e8624: 0x3e00008  jr          $ra
    ctx->pc = 0x1E8624u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E8628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8624u;
        // 0x1e8628: 0x902221f0  lbu         $v0, 0x21F0($at) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 8688)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E8624u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E862Cu;
    // 0x1e862c: 0x0  nop
    ctx->pc = 0x1e862cu;
    // NOP
    ctx->pc = 0x1e8630u;
}
