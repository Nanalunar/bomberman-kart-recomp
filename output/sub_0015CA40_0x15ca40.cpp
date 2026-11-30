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

// Function: sub_0015CA40
// Address: 0x15ca40 - 0x15ca80
void sub_0015CA40_0x15ca40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015CA40_0x15ca40");
#endif

    ctx->pc = 0x15ca40u;

    // 0x15ca40: 0x8f83915c  lw          $v1, -0x6EA4($gp)
    ctx->pc = 0x15ca40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938972)));
    // 0x15ca44: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x15ca44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x15ca48: 0xaf83915c  sw          $v1, -0x6EA4($gp)
    ctx->pc = 0x15ca48u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938972), GPR_U32(ctx, 3));
    // 0x15ca4c: 0x8f839158  lw          $v1, -0x6EA8($gp)
    ctx->pc = 0x15ca4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938968)));
    // 0x15ca50: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x15ca50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x15ca54: 0xaf839158  sw          $v1, -0x6EA8($gp)
    ctx->pc = 0x15ca54u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938968), GPR_U32(ctx, 3));
    // 0x15ca58: 0x8f83915c  lw          $v1, -0x6EA4($gp)
    ctx->pc = 0x15ca58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938972)));
    // 0x15ca5c: 0x2c630040  sltiu       $v1, $v1, 0x40
    ctx->pc = 0x15ca5cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)64) ? 1 : 0);
    // 0x15ca60: 0x14600002  bnez        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x15CA60u;
    {
        const bool branch_taken_0x15ca60 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x15ca60) {
            ctx->pc = 0x15CA6Cu;
            goto label_15ca6c;
        }
    }
    ctx->pc = 0x15CA68u;
    // 0x15ca68: 0xaf80915c  sw          $zero, -0x6EA4($gp)
    ctx->pc = 0x15ca68u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938972), GPR_U32(ctx, 0));
label_15ca6c:
    // 0x15ca6c: 0x3e00008  jr          $ra
    ctx->pc = 0x15CA6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15CA6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15CA74u;
    // 0x15ca74: 0x0  nop
    ctx->pc = 0x15ca74u;
    // NOP
    // 0x15ca78: 0x0  nop
    ctx->pc = 0x15ca78u;
    // NOP
    // 0x15ca7c: 0x0  nop
    ctx->pc = 0x15ca7cu;
    // NOP
    ctx->pc = 0x15ca80u;
}
