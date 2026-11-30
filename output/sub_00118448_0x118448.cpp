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

// Function: sub_00118448
// Address: 0x118448 - 0x118460
void sub_00118448_0x118448(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00118448_0x118448");
#endif

    ctx->pc = 0x118448u;

    // 0x118448: 0xac80000c  sw          $zero, 0xC($a0)
    ctx->pc = 0x118448u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0));
    // 0x11844c: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x11844cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x118450: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x118450u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
    // 0x118454: 0x3e00008  jr          $ra
    ctx->pc = 0x118454u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x118458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118454u;
        // 0x118458: 0xac800008  sw          $zero, 0x8($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x118454u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11845Cu;
    // 0x11845c: 0x0  nop
    ctx->pc = 0x11845cu;
    // NOP
    ctx->pc = 0x118460u;
}
