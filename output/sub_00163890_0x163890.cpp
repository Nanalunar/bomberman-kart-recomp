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

// Function: sub_00163890
// Address: 0x163890 - 0x1638a0
void sub_00163890_0x163890(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00163890_0x163890");
#endif

    ctx->pc = 0x163890u;

    // 0x163890: 0x3c04002c  lui         $a0, 0x2C
    ctx->pc = 0x163890u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)44 << 16));
    // 0x163894: 0x80578fc  j           func_15E3F0
    ctx->pc = 0x163894u;
    ctx->pc = 0x163898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x163894u;
    // 0x163898: 0x2484b850  addiu       $a0, $a0, -0x47B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948944));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E3F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E3F0u, 0x163894u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x16389Cu;
    // 0x16389c: 0x0  nop
    ctx->pc = 0x16389cu;
    // NOP
    ctx->pc = 0x1638a0u;
}
