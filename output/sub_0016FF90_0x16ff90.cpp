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

// Function: sub_0016FF90
// Address: 0x16ff90 - 0x16ffa0
void sub_0016FF90_0x16ff90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016FF90_0x16ff90");
#endif

    ctx->pc = 0x16ff90u;

    // 0x16ff90: 0x3e00008  jr          $ra
    ctx->pc = 0x16FF90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16FF94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16FF90u;
        // 0x16ff94: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16FF90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16FF98u;
    // 0x16ff98: 0x0  nop
    ctx->pc = 0x16ff98u;
    // NOP
    // 0x16ff9c: 0x0  nop
    ctx->pc = 0x16ff9cu;
    // NOP
    ctx->pc = 0x16ffa0u;
}
