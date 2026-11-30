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

// Function: sub_001402D0
// Address: 0x1402d0 - 0x1402f0
void sub_001402D0_0x1402d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001402D0_0x1402d0");
#endif

    ctx->pc = 0x1402d0u;

    // 0x1402d0: 0x8f8390f8  lw          $v1, -0x6F08($gp)
    ctx->pc = 0x1402d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938872)));
    // 0x1402d4: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1402D4u;
    {
        const bool branch_taken_0x1402d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1402d4) {
            ctx->pc = 0x1402E0u;
            goto label_1402e0;
        }
    }
    ctx->pc = 0x1402DCu;
    // 0x1402dc: 0xac640010  sw          $a0, 0x10($v1)
    ctx->pc = 0x1402dcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 4));
label_1402e0:
    // 0x1402e0: 0x3e00008  jr          $ra
    ctx->pc = 0x1402E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1402E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1402E8u;
    // 0x1402e8: 0x0  nop
    ctx->pc = 0x1402e8u;
    // NOP
    // 0x1402ec: 0x0  nop
    ctx->pc = 0x1402ecu;
    // NOP
    ctx->pc = 0x1402f0u;
}
