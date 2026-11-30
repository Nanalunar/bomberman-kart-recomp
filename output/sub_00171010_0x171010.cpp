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

// Function: sub_00171010
// Address: 0x171010 - 0x171020
void sub_00171010_0x171010(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00171010_0x171010");
#endif

    ctx->pc = 0x171010u;

    // 0x171010: 0x805c36c  j           func_170DB0
    ctx->pc = 0x171010u;
    ctx->pc = 0x171014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x171010u;
    // 0x171014: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x170DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x170DB0u, 0x171010u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x171018u;
    // 0x171018: 0x0  nop
    ctx->pc = 0x171018u;
    // NOP
    // 0x17101c: 0x0  nop
    ctx->pc = 0x17101cu;
    // NOP
    ctx->pc = 0x171020u;
}
