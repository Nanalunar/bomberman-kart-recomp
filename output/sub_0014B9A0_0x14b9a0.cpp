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

// Function: sub_0014B9A0
// Address: 0x14b9a0 - 0x14b9c0
void sub_0014B9A0_0x14b9a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014B9A0_0x14b9a0");
#endif

    switch (ctx->pc) {
        case 0x14b9b0u: goto label_14b9b0;
        default: break;
    }

    ctx->pc = 0x14b9a0u;

    // 0x14b9a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x14b9a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x14b9a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x14b9a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x14b9a8: 0xc053730  jal         func_14DCC0
    ctx->pc = 0x14B9A8u;
    SET_GPR_U32(ctx, 31, 0x14B9B0u);
    ctx->pc = 0x14B9ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14B9A8u;
    // 0x14b9ac: 0x8ca40000  lw          $a0, 0x0($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14DCC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14DCC0u, 0x14B9A8u, 0x14B9B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14B9B0u;
label_14b9b0:
    // 0x14b9b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x14b9b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14b9b4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x14b9b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14b9b8: 0x3e00008  jr          $ra
    ctx->pc = 0x14B9B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14B9BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14B9B8u;
        // 0x14b9bc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14B9B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14B9C0u;
}
