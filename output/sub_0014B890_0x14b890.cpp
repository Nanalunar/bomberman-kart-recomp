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

// Function: sub_0014B890
// Address: 0x14b890 - 0x14b8a0
void sub_0014B890_0x14b890(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014B890_0x14b890");
#endif

    ctx->pc = 0x14b890u;

    // 0x14b890: 0x8052d6c  j           func_14B5B0
    ctx->pc = 0x14B890u;
    ctx->pc = 0x14B894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14B890u;
    // 0x14b894: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14B5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B5B0u, 0x14B890u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x14B898u;
    // 0x14b898: 0x0  nop
    ctx->pc = 0x14b898u;
    // NOP
    // 0x14b89c: 0x0  nop
    ctx->pc = 0x14b89cu;
    // NOP
    ctx->pc = 0x14b8a0u;
}
