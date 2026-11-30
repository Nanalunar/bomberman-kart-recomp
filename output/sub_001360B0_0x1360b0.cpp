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

// Function: sub_001360B0
// Address: 0x1360b0 - 0x1360c0
void sub_001360B0_0x1360b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001360B0_0x1360b0");
#endif

    ctx->pc = 0x1360b0u;

    // 0x1360b0: 0x3e00008  jr          $ra
    ctx->pc = 0x1360B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1360B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1360B0u;
        // 0x1360b4: 0xaf8090ac  sw          $zero, -0x6F54($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294938796), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1360B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1360B8u;
    // 0x1360b8: 0x0  nop
    ctx->pc = 0x1360b8u;
    // NOP
    // 0x1360bc: 0x0  nop
    ctx->pc = 0x1360bcu;
    // NOP
    ctx->pc = 0x1360c0u;
}
