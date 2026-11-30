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

// Function: sub_00162F80
// Address: 0x162f80 - 0x162f90
void sub_00162F80_0x162f80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00162F80_0x162f80");
#endif

    ctx->pc = 0x162f80u;

    // 0x162f80: 0x3e00008  jr          $ra
    ctx->pc = 0x162F80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x162F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162F80u;
        // 0x162f84: 0x8f82917c  lw          $v0, -0x6E84($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939004)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x162F80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x162F88u;
    // 0x162f88: 0x0  nop
    ctx->pc = 0x162f88u;
    // NOP
    // 0x162f8c: 0x0  nop
    ctx->pc = 0x162f8cu;
    // NOP
    ctx->pc = 0x162f90u;
}
