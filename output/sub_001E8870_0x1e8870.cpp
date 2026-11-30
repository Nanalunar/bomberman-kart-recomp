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

// Function: sub_001E8870
// Address: 0x1e8870 - 0x1e8880
void sub_001E8870_0x1e8870(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E8870_0x1e8870");
#endif

    ctx->pc = 0x1e8870u;

    // 0x1e8870: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x1e8870u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x1e8874: 0x3e00008  jr          $ra
    ctx->pc = 0x1E8874u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E8878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8874u;
        // 0x1e8878: 0x90222134  lbu         $v0, 0x2134($at) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 8500)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E8874u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E887Cu;
    // 0x1e887c: 0x0  nop
    ctx->pc = 0x1e887cu;
    // NOP
    ctx->pc = 0x1e8880u;
}
