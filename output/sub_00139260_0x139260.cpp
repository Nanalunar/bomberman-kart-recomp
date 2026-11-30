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

// Function: sub_00139260
// Address: 0x139260 - 0x139270
void sub_00139260_0x139260(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00139260_0x139260");
#endif

    ctx->pc = 0x139260u;

    // 0x139260: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x139260u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x139264: 0x3e00008  jr          $ra
    ctx->pc = 0x139264u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x139268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139264u;
        // 0x139268: 0x8c22516c  lw          $v0, 0x516C($at) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 20844)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x139264u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13926Cu;
    // 0x13926c: 0x0  nop
    ctx->pc = 0x13926cu;
    // NOP
    ctx->pc = 0x139270u;
}
