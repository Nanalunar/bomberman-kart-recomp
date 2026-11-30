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

// Function: sub_0013DFA0
// Address: 0x13dfa0 - 0x13dfb0
void sub_0013DFA0_0x13dfa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013DFA0_0x13dfa0");
#endif

    ctx->pc = 0x13dfa0u;

    // 0x13dfa0: 0x3c020014  lui         $v0, 0x14
    ctx->pc = 0x13dfa0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20 << 16));
    // 0x13dfa4: 0x2442e520  addiu       $v0, $v0, -0x1AE0
    ctx->pc = 0x13dfa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960416));
    // 0x13dfa8: 0x8055138  j           func_1544E0
    ctx->pc = 0x13DFA8u;
    ctx->pc = 0x13DFACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13DFA8u;
    // 0x13dfac: 0xac82002c  sw          $v0, 0x2C($a0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 4), 44), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1544E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1544E0u, 0x13DFA8u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x13DFB0u;
}
