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

// Function: sub_00100230
// Address: 0x100230 - 0x100240
void sub_00100230_0x100230(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00100230_0x100230");
#endif

    ctx->pc = 0x100230u;

    // 0x100230: 0x4203c  dsll32      $a0, $a0, 0
    ctx->pc = 0x100230u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 0));
    // 0x100234: 0x8040078  j           func_1001E0
    ctx->pc = 0x100234u;
    ctx->pc = 0x100238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x100234u;
    // 0x100238: 0x4203e  dsrl32      $a0, $a0, 0 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) >> (32 + 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1001E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1001E0u, 0x100234u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x10023Cu;
    // 0x10023c: 0x0  nop
    ctx->pc = 0x10023cu;
    // NOP
    ctx->pc = 0x100240u;
}
