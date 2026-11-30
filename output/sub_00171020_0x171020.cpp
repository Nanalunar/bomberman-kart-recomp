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

// Function: sub_00171020
// Address: 0x171020 - 0x171030
void sub_00171020_0x171020(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00171020_0x171020");
#endif

    ctx->pc = 0x171020u;

    // 0x171020: 0x805c36c  j           func_170DB0
    ctx->pc = 0x171020u;
    ctx->pc = 0x171024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x171020u;
    // 0x171024: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x170DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x170DB0u, 0x171020u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x171028u;
    // 0x171028: 0x0  nop
    ctx->pc = 0x171028u;
    // NOP
    // 0x17102c: 0x0  nop
    ctx->pc = 0x17102cu;
    // NOP
    ctx->pc = 0x171030u;
}
