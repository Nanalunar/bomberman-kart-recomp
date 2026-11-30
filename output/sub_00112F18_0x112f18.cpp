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

// Function: sub_00112F18
// Address: 0x112f18 - 0x112f28
void sub_00112F18_0x112f18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00112F18_0x112f18");
#endif

    ctx->pc = 0x112f18u;

    // 0x112f18: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x112f18u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x112f1c: 0x3e00008  jr          $ra
    ctx->pc = 0x112F1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x112F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x112F1Cu;
        // 0x112f20: 0x8c62e08c  lw          $v0, -0x1F74($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294959244)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x112F1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x112F24u;
    // 0x112f24: 0x0  nop
    ctx->pc = 0x112f24u;
    // NOP
    ctx->pc = 0x112f28u;
}
