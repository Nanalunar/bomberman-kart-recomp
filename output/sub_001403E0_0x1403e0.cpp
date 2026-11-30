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

// Function: sub_001403E0
// Address: 0x1403e0 - 0x140410
void sub_001403E0_0x1403e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001403E0_0x1403e0");
#endif

    ctx->pc = 0x1403e0u;

    // 0x1403e0: 0x8f8590f8  lw          $a1, -0x6F08($gp)
    ctx->pc = 0x1403e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938872)));
    // 0x1403e4: 0x8ca30014  lw          $v1, 0x14($a1)
    ctx->pc = 0x1403e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
    // 0x1403e8: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1403E8u;
    {
        const bool branch_taken_0x1403e8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1403e8) {
            ctx->pc = 0x140400u;
            goto label_140400;
        }
    }
    ctx->pc = 0x1403F0u;
    // 0x1403f0: 0xaca40008  sw          $a0, 0x8($a1)
    ctx->pc = 0x1403f0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 4));
    // 0x1403f4: 0x8f8390f8  lw          $v1, -0x6F08($gp)
    ctx->pc = 0x1403f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938872)));
    // 0x1403f8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1403f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1403fc: 0xa064003c  sb          $a0, 0x3C($v1)
    ctx->pc = 0x1403fcu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 60), (uint8_t)GPR_U32(ctx, 4));
label_140400:
    // 0x140400: 0x3e00008  jr          $ra
    ctx->pc = 0x140400u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x140400u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x140408u;
    // 0x140408: 0x0  nop
    ctx->pc = 0x140408u;
    // NOP
    // 0x14040c: 0x0  nop
    ctx->pc = 0x14040cu;
    // NOP
    ctx->pc = 0x140410u;
}
