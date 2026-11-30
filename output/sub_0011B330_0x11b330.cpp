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

// Function: sub_0011B330
// Address: 0x11b330 - 0x11b340
void sub_0011B330_0x11b330(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011B330_0x11b330");
#endif

    ctx->pc = 0x11b330u;

    // 0x11b330: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x11b330u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b334: 0x8f848ea8  lw          $a0, -0x7158($gp)
    ctx->pc = 0x11b334u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938280)));
    // 0x11b338: 0x8044c44  j           func_113110
    ctx->pc = 0x11B338u;
    ctx->pc = 0x11B33Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11B338u;
    // 0x11b33c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x113110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x113110u, 0x11B338u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x11B340u;
}
