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

// Function: sub_00120100
// Address: 0x120100 - 0x120120
void sub_00120100_0x120100(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00120100_0x120100");
#endif

    ctx->pc = 0x120100u;

    // 0x120100: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x120100u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x120104: 0x8c232870  lw          $v1, 0x2870($at)
    ctx->pc = 0x120104u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x2A2870u));
    // 0x120108: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x120108u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x12010c: 0x3e00008  jr          $ra
    ctx->pc = 0x12010Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x120110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12010Cu;
        // 0x120110: 0xac232878  sw          $v1, 0x2878($at) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 1), 10360), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12010Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x120114u;
    // 0x120114: 0x0  nop
    ctx->pc = 0x120114u;
    // NOP
    // 0x120118: 0x0  nop
    ctx->pc = 0x120118u;
    // NOP
    // 0x12011c: 0x0  nop
    ctx->pc = 0x12011cu;
    // NOP
    ctx->pc = 0x120120u;
}
