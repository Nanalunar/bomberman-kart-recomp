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

// Function: sub_00163330
// Address: 0x163330 - 0x163340
void sub_00163330_0x163330(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00163330_0x163330");
#endif

    ctx->pc = 0x163330u;

    // 0x163330: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x163330u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x163334: 0x8c22b884  lw          $v0, -0x477C($at)
    ctx->pc = 0x163334u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x2BB884u));
    // 0x163338: 0x3e00008  jr          $ra
    ctx->pc = 0x163338u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16333Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x163338u;
        // 0x16333c: 0x80420005  lb          $v0, 0x5($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x163338u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x163340u;
}
