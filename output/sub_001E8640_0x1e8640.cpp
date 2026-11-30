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

// Function: sub_001E8640
// Address: 0x1e8640 - 0x1e8650
void sub_001E8640_0x1e8640(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E8640_0x1e8640");
#endif

    ctx->pc = 0x1e8640u;

    // 0x1e8640: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x1e8640u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x1e8644: 0x3e00008  jr          $ra
    ctx->pc = 0x1E8644u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E8648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8644u;
        // 0x1e8648: 0x90222044  lbu         $v0, 0x2044($at) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 8260)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E8644u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E864Cu;
    // 0x1e864c: 0x0  nop
    ctx->pc = 0x1e864cu;
    // NOP
    ctx->pc = 0x1e8650u;
}
