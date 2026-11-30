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

// Function: sub_0013F720
// Address: 0x13f720 - 0x13f740
void sub_0013F720_0x13f720(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013F720_0x13f720");
#endif

    ctx->pc = 0x13f720u;

    // 0x13f720: 0x8f8390f8  lw          $v1, -0x6F08($gp)
    ctx->pc = 0x13f720u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938872)));
    // 0x13f724: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x13f724u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x13f728: 0x8c630014  lw          $v1, 0x14($v1)
    ctx->pc = 0x13f728u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x13f72c: 0xac64000c  sw          $a0, 0xC($v1)
    ctx->pc = 0x13f72cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 4));
    // 0x13f730: 0x8f8390f8  lw          $v1, -0x6F08($gp)
    ctx->pc = 0x13f730u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938872)));
    // 0x13f734: 0x8c630014  lw          $v1, 0x14($v1)
    ctx->pc = 0x13f734u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x13f738: 0x3e00008  jr          $ra
    ctx->pc = 0x13F738u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13F73Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13F738u;
        // 0x13f73c: 0xa0650021  sb          $a1, 0x21($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 33), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13F738u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13F740u;
}
