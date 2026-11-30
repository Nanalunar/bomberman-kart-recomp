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

// Function: sub_0022ED80
// Address: 0x22ed80 - 0x22eda0
void sub_0022ED80_0x22ed80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0022ED80_0x22ed80");
#endif

    ctx->pc = 0x22ed80u;

    // 0x22ed80: 0x3c040023  lui         $a0, 0x23
    ctx->pc = 0x22ed80u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)35 << 16));
    // 0x22ed84: 0x2484ccd0  addiu       $a0, $a0, -0x3330
    ctx->pc = 0x22ed84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294954192));
    // 0x22ed88: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x22ed88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22ed8c: 0xac6401a4  sw          $a0, 0x1A4($v1)
    ctx->pc = 0x22ed8cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 420), GPR_U32(ctx, 4));
    // 0x22ed90: 0x3e00008  jr          $ra
    ctx->pc = 0x22ED90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22ED90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22ED98u;
    // 0x22ed98: 0x0  nop
    ctx->pc = 0x22ed98u;
    // NOP
    // 0x22ed9c: 0x0  nop
    ctx->pc = 0x22ed9cu;
    // NOP
    ctx->pc = 0x22eda0u;
}
