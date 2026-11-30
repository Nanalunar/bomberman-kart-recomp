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

// Function: sub_001663A0
// Address: 0x1663a0 - 0x1663e0
void sub_001663A0_0x1663a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001663A0_0x1663a0");
#endif

    switch (ctx->pc) {
        case 0x1663acu: goto label_1663ac;
        default: break;
    }

    ctx->pc = 0x1663a0u;

    // 0x1663a0: 0x8f8291c4  lw          $v0, -0x6E3C($gp)
    ctx->pc = 0x1663a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939076)));
    // 0x1663a4: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1663A4u;
    {
        const bool branch_taken_0x1663a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1663a4) {
            ctx->pc = 0x1663CCu;
            goto label_1663cc;
        }
    }
    ctx->pc = 0x1663ACu;
label_1663ac:
    // 0x1663ac: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x1663acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x1663b0: 0x0  nop
    ctx->pc = 0x1663b0u;
    // NOP
    // 0x1663b4: 0x0  nop
    ctx->pc = 0x1663b4u;
    // NOP
    // 0x1663b8: 0x10640004  beq         $v1, $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1663B8u;
    {
        const bool branch_taken_0x1663b8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x1663b8) {
            ctx->pc = 0x1663CCu;
            goto label_1663cc;
        }
    }
    ctx->pc = 0x1663C0u;
    // 0x1663c0: 0x8c420004  lw          $v0, 0x4($v0)
    ctx->pc = 0x1663c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1663c4: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1663C4u;
    {
        const bool branch_taken_0x1663c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1663c4) {
            ctx->pc = 0x1663ACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1663ac;
        }
    }
    ctx->pc = 0x1663CCu;
label_1663cc:
    // 0x1663cc: 0x0  nop
    ctx->pc = 0x1663ccu;
    // NOP
    // 0x1663d0: 0x3e00008  jr          $ra
    ctx->pc = 0x1663D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1663D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1663D8u;
    // 0x1663d8: 0x0  nop
    ctx->pc = 0x1663d8u;
    // NOP
    // 0x1663dc: 0x0  nop
    ctx->pc = 0x1663dcu;
    // NOP
    ctx->pc = 0x1663e0u;
}
