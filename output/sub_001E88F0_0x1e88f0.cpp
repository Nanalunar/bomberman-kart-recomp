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

// Function: sub_001E88F0
// Address: 0x1e88f0 - 0x1e8910
void sub_001E88F0_0x1e88f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E88F0_0x1e88f0");
#endif

    ctx->pc = 0x1e88f0u;

    // 0x1e88f0: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x1e88f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x1e88f4: 0x8c2220c8  lw          $v0, 0x20C8($at)
    ctx->pc = 0x1e88f4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x2C20C8u));
    // 0x1e88f8: 0x401026  xor         $v0, $v0, $zero
    ctx->pc = 0x1e88f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 0));
    // 0x1e88fc: 0x3e00008  jr          $ra
    ctx->pc = 0x1E88FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E8900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E88FCu;
        // 0x1e8900: 0x2c420001  sltiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E88FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E8904u;
    // 0x1e8904: 0x0  nop
    ctx->pc = 0x1e8904u;
    // NOP
    // 0x1e8908: 0x0  nop
    ctx->pc = 0x1e8908u;
    // NOP
    // 0x1e890c: 0x0  nop
    ctx->pc = 0x1e890cu;
    // NOP
    ctx->pc = 0x1e8910u;
}
