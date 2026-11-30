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

// Function: sub_00144020
// Address: 0x144020 - 0x144030
void sub_00144020_0x144020(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00144020_0x144020");
#endif

    ctx->pc = 0x144020u;

    // 0x144020: 0x2406000f  addiu       $a2, $zero, 0xF
    ctx->pc = 0x144020u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x144024: 0x8050fa4  j           func_143E90
    ctx->pc = 0x144024u;
    ctx->pc = 0x144028u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x144024u;
    // 0x144028: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x143E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143E90u, 0x144024u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x14402Cu;
    // 0x14402c: 0x0  nop
    ctx->pc = 0x14402cu;
    // NOP
    ctx->pc = 0x144030u;
}
