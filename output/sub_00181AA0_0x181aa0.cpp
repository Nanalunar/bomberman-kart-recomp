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

// Function: sub_00181AA0
// Address: 0x181aa0 - 0x181ac0
void sub_00181AA0_0x181aa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00181AA0_0x181aa0");
#endif

    switch (ctx->pc) {
        case 0x181ab0u: goto label_181ab0;
        default: break;
    }

    ctx->pc = 0x181aa0u;

    // 0x181aa0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x181aa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x181aa4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x181aa4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x181aa8: 0xc0500e0  jal         func_140380
    ctx->pc = 0x181AA8u;
    SET_GPR_U32(ctx, 31, 0x181AB0u);
    ctx->pc = 0x181AACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x181AA8u;
    // 0x181aac: 0x8ca403fc  lw          $a0, 0x3FC($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 1020)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140380u, 0x181AA8u, 0x181AB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x181AB0u;
label_181ab0:
    // 0x181ab0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x181ab0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x181ab4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x181ab4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x181ab8: 0x3e00008  jr          $ra
    ctx->pc = 0x181AB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x181ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x181AB8u;
        // 0x181abc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x181AB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x181AC0u;
}
