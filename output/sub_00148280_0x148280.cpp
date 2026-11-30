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

// Function: sub_00148280
// Address: 0x148280 - 0x148290
void sub_00148280_0x148280(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00148280_0x148280");
#endif

    ctx->pc = 0x148280u;

    // 0x148280: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x148280u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x148284: 0x3e00008  jr          $ra
    ctx->pc = 0x148284u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x148288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x148284u;
        // 0x148288: 0xa0248613  sb          $a0, -0x79ED($at) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 1), 4294936083), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x148284u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14828Cu;
    // 0x14828c: 0x0  nop
    ctx->pc = 0x14828cu;
    // NOP
    ctx->pc = 0x148290u;
}
