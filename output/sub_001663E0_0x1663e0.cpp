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

// Function: sub_001663E0
// Address: 0x1663e0 - 0x166410
void sub_001663E0_0x1663e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001663E0_0x1663e0");
#endif

    ctx->pc = 0x1663e0u;

    // 0x1663e0: 0x8f8391c4  lw          $v1, -0x6E3C($gp)
    ctx->pc = 0x1663e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939076)));
    // 0x1663e4: 0xac830004  sw          $v1, 0x4($a0)
    ctx->pc = 0x1663e4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 3));
    // 0x1663e8: 0xaf8491c4  sw          $a0, -0x6E3C($gp)
    ctx->pc = 0x1663e8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939076), GPR_U32(ctx, 4));
    // 0x1663ec: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x1663ecu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x1663f0: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x1663f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1663f4: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1663F4u;
    {
        const bool branch_taken_0x1663f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1663f4) {
            ctx->pc = 0x166400u;
            goto label_166400;
        }
    }
    ctx->pc = 0x1663FCu;
    // 0x1663fc: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x1663fcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
label_166400:
    // 0x166400: 0x3e00008  jr          $ra
    ctx->pc = 0x166400u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x166400u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x166408u;
    // 0x166408: 0x0  nop
    ctx->pc = 0x166408u;
    // NOP
    // 0x16640c: 0x0  nop
    ctx->pc = 0x16640cu;
    // NOP
    ctx->pc = 0x166410u;
}
