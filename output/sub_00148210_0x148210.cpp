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

// Function: sub_00148210
// Address: 0x148210 - 0x148220
void sub_00148210_0x148210(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00148210_0x148210");
#endif

    ctx->pc = 0x148210u;

    // 0x148210: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x148210u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x148214: 0x3e00008  jr          $ra
    ctx->pc = 0x148214u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x148218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x148214u;
        // 0x148218: 0x80228612  lb          $v0, -0x79EE($at) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294936082)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x148214u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14821Cu;
    // 0x14821c: 0x0  nop
    ctx->pc = 0x14821cu;
    // NOP
    ctx->pc = 0x148220u;
}
