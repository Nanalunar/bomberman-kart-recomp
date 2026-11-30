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

// Function: sub_00120120
// Address: 0x120120 - 0x120140
void sub_00120120_0x120120(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00120120_0x120120");
#endif

    ctx->pc = 0x120120u;

    // 0x120120: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x120120u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x120124: 0x8c232878  lw          $v1, 0x2878($at)
    ctx->pc = 0x120124u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x2A2878u));
    // 0x120128: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x120128u;
    {
        const bool branch_taken_0x120128 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x12012Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x120128u;
        // 0x12012c: 0x3c01002a  lui         $at, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x120128) {
            ctx->pc = 0x120134u;
            goto label_120134;
        }
    }
    ctx->pc = 0x120130u;
    // 0x120130: 0xac232870  sw          $v1, 0x2870($at)
    ctx->pc = 0x120130u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 10352), GPR_U32(ctx, 3));
label_120134:
    // 0x120134: 0x3e00008  jr          $ra
    ctx->pc = 0x120134u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x120134u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12013Cu;
    // 0x12013c: 0x0  nop
    ctx->pc = 0x12013cu;
    // NOP
    ctx->pc = 0x120140u;
}
