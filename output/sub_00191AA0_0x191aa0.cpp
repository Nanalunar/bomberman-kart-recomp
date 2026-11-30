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

// Function: sub_00191AA0
// Address: 0x191aa0 - 0x191ad0
void sub_00191AA0_0x191aa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00191AA0_0x191aa0");
#endif

    ctx->pc = 0x191aa0u;

    // 0x191aa0: 0x4243c  dsll32      $a0, $a0, 16
    ctx->pc = 0x191aa0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 16));
    // 0x191aa4: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x191aa4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x191aa8: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x191aa8u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x191aac: 0x24630e58  addiu       $v1, $v1, 0xE58
    ctx->pc = 0x191aacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 3672));
    // 0x191ab0: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x191ab0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x191ab4: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x191ab4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x191ab8: 0x18600003  blez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x191AB8u;
    {
        const bool branch_taken_0x191ab8 = (GPR_S64(ctx, 3) <= 0);
        if (branch_taken_0x191ab8) {
            ctx->pc = 0x191AC8u;
            goto label_191ac8;
        }
    }
    ctx->pc = 0x191AC0u;
    // 0x191ac0: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x191ac0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x191ac4: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x191ac4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
label_191ac8:
    // 0x191ac8: 0x3e00008  jr          $ra
    ctx->pc = 0x191AC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x191AC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x191AD0u;
}
