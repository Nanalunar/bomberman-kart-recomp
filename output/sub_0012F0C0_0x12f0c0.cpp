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

// Function: sub_0012F0C0
// Address: 0x12f0c0 - 0x12f0d0
void sub_0012F0C0_0x12f0c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012F0C0_0x12f0c0");
#endif

    ctx->pc = 0x12f0c0u;

    // 0x12f0c0: 0x3e00008  jr          $ra
    ctx->pc = 0x12F0C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12F0C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12F0C0u;
        // 0x12f0c4: 0xaf848ef0  sw          $a0, -0x7110($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294938352), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12F0C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12F0C8u;
    // 0x12f0c8: 0x0  nop
    ctx->pc = 0x12f0c8u;
    // NOP
    // 0x12f0cc: 0x0  nop
    ctx->pc = 0x12f0ccu;
    // NOP
    ctx->pc = 0x12f0d0u;
}
