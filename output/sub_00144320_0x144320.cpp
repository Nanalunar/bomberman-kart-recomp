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

// Function: sub_00144320
// Address: 0x144320 - 0x144330
void sub_00144320_0x144320(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00144320_0x144320");
#endif

    ctx->pc = 0x144320u;

    // 0x144320: 0x2406000f  addiu       $a2, $zero, 0xF
    ctx->pc = 0x144320u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x144324: 0x8051078  j           func_1441E0
    ctx->pc = 0x144324u;
    ctx->pc = 0x144328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x144324u;
    // 0x144328: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1441E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1441E0u, 0x144324u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x14432Cu;
    // 0x14432c: 0x0  nop
    ctx->pc = 0x14432cu;
    // NOP
    ctx->pc = 0x144330u;
}
