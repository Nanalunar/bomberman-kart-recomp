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

// Function: sub_001F7250
// Address: 0x1f7250 - 0x1f7270
void sub_001F7250_0x1f7250(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F7250_0x1f7250");
#endif

    ctx->pc = 0x1f7250u;

    // 0x1f7250: 0xac851010  sw          $a1, 0x1010($a0)
    ctx->pc = 0x1f7250u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4112), GPR_U32(ctx, 5));
    // 0x1f7254: 0xac801004  sw          $zero, 0x1004($a0)
    ctx->pc = 0x1f7254u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4100), GPR_U32(ctx, 0));
    // 0x1f7258: 0xac801008  sw          $zero, 0x1008($a0)
    ctx->pc = 0x1f7258u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4104), GPR_U32(ctx, 0));
    // 0x1f725c: 0x3e00008  jr          $ra
    ctx->pc = 0x1F725Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F7260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F725Cu;
        // 0x1f7260: 0xac80100c  sw          $zero, 0x100C($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4108), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F725Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F7264u;
    // 0x1f7264: 0x0  nop
    ctx->pc = 0x1f7264u;
    // NOP
    // 0x1f7268: 0x0  nop
    ctx->pc = 0x1f7268u;
    // NOP
    // 0x1f726c: 0x0  nop
    ctx->pc = 0x1f726cu;
    // NOP
    ctx->pc = 0x1f7270u;
}
