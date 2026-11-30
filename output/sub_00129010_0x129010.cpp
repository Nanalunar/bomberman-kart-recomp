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

// Function: sub_00129010
// Address: 0x129010 - 0x129020
void sub_00129010_0x129010(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00129010_0x129010");
#endif

    ctx->pc = 0x129010u;

    // 0x129010: 0x3e00008  jr          $ra
    ctx->pc = 0x129010u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x129014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x129010u;
        // 0x129014: 0xd88a0000  lqc2        $vf10, 0x0($a0) (Delay Slot)
        ctx->vu0_vf[10] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x129010u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x129018u;
    // 0x129018: 0x0  nop
    ctx->pc = 0x129018u;
    // NOP
    // 0x12901c: 0x0  nop
    ctx->pc = 0x12901cu;
    // NOP
    ctx->pc = 0x129020u;
}
