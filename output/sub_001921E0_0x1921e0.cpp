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

// Function: sub_001921E0
// Address: 0x1921e0 - 0x1921f0
void sub_001921E0_0x1921e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001921E0_0x1921e0");
#endif

    ctx->pc = 0x1921e0u;

    // 0x1921e0: 0xc0402d  daddu       $t0, $a2, $zero
    ctx->pc = 0x1921e0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1921e4: 0x2407005a  addiu       $a3, $zero, 0x5A
    ctx->pc = 0x1921e4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
    // 0x1921e8: 0x8064888  j           func_192220
    ctx->pc = 0x1921E8u;
    ctx->pc = 0x1921ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1921E8u;
    // 0x1921ec: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192220u, 0x1921E8u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1921F0u;
}
