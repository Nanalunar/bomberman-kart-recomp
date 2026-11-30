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

// Function: sub_001E8950
// Address: 0x1e8950 - 0x1e8960
void sub_001E8950_0x1e8950(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E8950_0x1e8950");
#endif

    ctx->pc = 0x1e8950u;

    // 0x1e8950: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x1e8950u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x1e8954: 0x3e00008  jr          $ra
    ctx->pc = 0x1E8954u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E8958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8954u;
        // 0x1e8958: 0x8c2220c8  lw          $v0, 0x20C8($at) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 8392)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E8954u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E895Cu;
    // 0x1e895c: 0x0  nop
    ctx->pc = 0x1e895cu;
    // NOP
    ctx->pc = 0x1e8960u;
}
