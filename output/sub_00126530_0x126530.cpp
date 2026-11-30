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

// Function: sub_00126530
// Address: 0x126530 - 0x126540
void sub_00126530_0x126530(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00126530_0x126530");
#endif

    ctx->pc = 0x126530u;

    // 0x126530: 0x3e00008  jr          $ra
    ctx->pc = 0x126530u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x126534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x126530u;
        // 0x126534: 0x24820090  addiu       $v0, $a0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x126530u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x126538u;
    // 0x126538: 0x0  nop
    ctx->pc = 0x126538u;
    // NOP
    // 0x12653c: 0x0  nop
    ctx->pc = 0x12653cu;
    // NOP
    ctx->pc = 0x126540u;
}
