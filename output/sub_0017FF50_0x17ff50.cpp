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

// Function: sub_0017FF50
// Address: 0x17ff50 - 0x17ff60
void sub_0017FF50_0x17ff50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017FF50_0x17ff50");
#endif

    ctx->pc = 0x17ff50u;

    // 0x17ff50: 0x805ffac  j           func_17FEB0
    ctx->pc = 0x17FF50u;
    ctx->pc = 0x17FF54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17FF50u;
    // 0x17ff54: 0x240500f0  addiu       $a1, $zero, 0xF0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 240));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17FEB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17FEB0u, 0x17FF50u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x17FF58u;
    // 0x17ff58: 0x0  nop
    ctx->pc = 0x17ff58u;
    // NOP
    // 0x17ff5c: 0x0  nop
    ctx->pc = 0x17ff5cu;
    // NOP
    ctx->pc = 0x17ff60u;
}
