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

// Function: sub_0019F680
// Address: 0x19f680 - 0x19f690
void sub_0019F680_0x19f680(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019F680_0x19f680");
#endif

    ctx->pc = 0x19f680u;

    // 0x19f680: 0xa3809218  sb          $zero, -0x6DE8($gp)
    ctx->pc = 0x19f680u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294939160), (uint8_t)GPR_U32(ctx, 0));
    // 0x19f684: 0x3e00008  jr          $ra
    ctx->pc = 0x19F684u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19F688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F684u;
        // 0x19f688: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19F684u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19F68Cu;
    // 0x19f68c: 0x0  nop
    ctx->pc = 0x19f68cu;
    // NOP
    ctx->pc = 0x19f690u;
}
