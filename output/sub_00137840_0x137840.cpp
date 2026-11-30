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

// Function: sub_00137840
// Address: 0x137840 - 0x137850
void sub_00137840_0x137840(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00137840_0x137840");
#endif

    ctx->pc = 0x137840u;

    // 0x137840: 0x8051588  j           func_145620
    ctx->pc = 0x137840u;
    ctx->pc = 0x137844u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x137840u;
    // 0x137844: 0x8c840004  lw          $a0, 0x4($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x145620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145620u, 0x137840u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x137848u;
    // 0x137848: 0x0  nop
    ctx->pc = 0x137848u;
    // NOP
    // 0x13784c: 0x0  nop
    ctx->pc = 0x13784cu;
    // NOP
    ctx->pc = 0x137850u;
}
