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

// Function: sub_001921F0
// Address: 0x1921f0 - 0x192200
void sub_001921F0_0x1921f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001921F0_0x1921f0");
#endif

    ctx->pc = 0x1921f0u;

    // 0x1921f0: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x1921f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1921f4: 0x24070078  addiu       $a3, $zero, 0x78
    ctx->pc = 0x1921f4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x1921f8: 0x8064888  j           func_192220
    ctx->pc = 0x1921F8u;
    ctx->pc = 0x1921FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1921F8u;
    // 0x1921fc: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192220u, 0x1921F8u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x192200u;
}
