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

// Function: sub_001E5640
// Address: 0x1e5640 - 0x1e5650
void sub_001E5640_0x1e5640(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E5640_0x1e5640");
#endif

    ctx->pc = 0x1e5640u;

    // 0x1e5640: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x1e5640u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x1e5644: 0x3e00008  jr          $ra
    ctx->pc = 0x1E5644u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E5648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5644u;
        // 0x1e5648: 0x8c221ee4  lw          $v0, 0x1EE4($at) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 7908)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E5644u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E564Cu;
    // 0x1e564c: 0x0  nop
    ctx->pc = 0x1e564cu;
    // NOP
    ctx->pc = 0x1e5650u;
}
