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

// Function: sub_001403C0
// Address: 0x1403c0 - 0x1403e0
void sub_001403C0_0x1403c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001403C0_0x1403c0");
#endif

    ctx->pc = 0x1403c0u;

    // 0x1403c0: 0x8f8590f8  lw          $a1, -0x6F08($gp)
    ctx->pc = 0x1403c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938872)));
    // 0x1403c4: 0x8ca30014  lw          $v1, 0x14($a1)
    ctx->pc = 0x1403c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
    // 0x1403c8: 0x14600002  bnez        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1403C8u;
    {
        const bool branch_taken_0x1403c8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1403c8) {
            ctx->pc = 0x1403D4u;
            goto label_1403d4;
        }
    }
    ctx->pc = 0x1403D0u;
    // 0x1403d0: 0xaca40008  sw          $a0, 0x8($a1)
    ctx->pc = 0x1403d0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 4));
label_1403d4:
    // 0x1403d4: 0x3e00008  jr          $ra
    ctx->pc = 0x1403D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1403D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1403DCu;
    // 0x1403dc: 0x0  nop
    ctx->pc = 0x1403dcu;
    // NOP
    ctx->pc = 0x1403e0u;
}
