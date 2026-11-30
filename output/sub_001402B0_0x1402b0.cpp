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

// Function: sub_001402B0
// Address: 0x1402b0 - 0x1402d0
void sub_001402B0_0x1402b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001402B0_0x1402b0");
#endif

    ctx->pc = 0x1402b0u;

    // 0x1402b0: 0x8f8590f8  lw          $a1, -0x6F08($gp)
    ctx->pc = 0x1402b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938872)));
    // 0x1402b4: 0x10a00004  beqz        $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1402B4u;
    {
        const bool branch_taken_0x1402b4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x1402B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1402B4u;
        // 0x1402b8: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1402b4) {
            ctx->pc = 0x1402C8u;
            goto label_1402c8;
        }
    }
    ctx->pc = 0x1402BCu;
    // 0x1402bc: 0xa0a3003a  sb          $v1, 0x3A($a1)
    ctx->pc = 0x1402bcu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 58), (uint8_t)GPR_U32(ctx, 3));
    // 0x1402c0: 0x8f8390f8  lw          $v1, -0x6F08($gp)
    ctx->pc = 0x1402c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938872)));
    // 0x1402c4: 0xac64000c  sw          $a0, 0xC($v1)
    ctx->pc = 0x1402c4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 4));
label_1402c8:
    // 0x1402c8: 0x3e00008  jr          $ra
    ctx->pc = 0x1402C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1402C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1402D0u;
}
