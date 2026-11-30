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

// Function: sub_00147CD0
// Address: 0x147cd0 - 0x147d00
void sub_00147CD0_0x147cd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00147CD0_0x147cd0");
#endif

    switch (ctx->pc) {
        case 0x147cdcu: goto label_147cdc;
        default: break;
    }

    ctx->pc = 0x147cd0u;

    // 0x147cd0: 0x3c06002b  lui         $a2, 0x2B
    ctx->pc = 0x147cd0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)43 << 16));
    // 0x147cd4: 0x24053c6f  addiu       $a1, $zero, 0x3C6F
    ctx->pc = 0x147cd4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15471));
    // 0x147cd8: 0x24c693b0  addiu       $a2, $a2, -0x6C50
    ctx->pc = 0x147cd8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294939568));
label_147cdc:
    // 0x147cdc: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x147cdcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x147ce0: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x147ce0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x147ce4: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x147ce4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
    // 0x147ce8: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x147ce8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x147cec: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x147cecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x147cf0: 0x1ca0fffa  bgtz        $a1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x147CF0u;
    {
        const bool branch_taken_0x147cf0 = (GPR_S64(ctx, 5) > 0);
        if (branch_taken_0x147cf0) {
            ctx->pc = 0x147CDCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_147cdc;
        }
    }
    ctx->pc = 0x147CF8u;
    // 0x147cf8: 0x3e00008  jr          $ra
    ctx->pc = 0x147CF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x147CF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x147D00u;
}
