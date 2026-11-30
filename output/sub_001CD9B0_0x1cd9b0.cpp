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

// Function: sub_001CD9B0
// Address: 0x1cd9b0 - 0x1cd9c0
void sub_001CD9B0_0x1cd9b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CD9B0_0x1cd9b0");
#endif

    ctx->pc = 0x1cd9b0u;

    // 0x1cd9b0: 0xa0860860  sb          $a2, 0x860($a0)
    ctx->pc = 0x1cd9b0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 2144), (uint8_t)GPR_U32(ctx, 6));
    // 0x1cd9b4: 0x3e00008  jr          $ra
    ctx->pc = 0x1CD9B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1CD9B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD9B4u;
        // 0x1cd9b8: 0xa0850861  sb          $a1, 0x861($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 2145), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CD9B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CD9BCu;
    // 0x1cd9bc: 0x0  nop
    ctx->pc = 0x1cd9bcu;
    // NOP
    ctx->pc = 0x1cd9c0u;
}
