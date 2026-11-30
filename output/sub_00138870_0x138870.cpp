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

// Function: sub_00138870
// Address: 0x138870 - 0x1388a0
void sub_00138870_0x138870(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00138870_0x138870");
#endif

    switch (ctx->pc) {
        case 0x138880u: goto label_138880;
        case 0x138888u: goto label_138888;
        default: break;
    }

    ctx->pc = 0x138870u;

    // 0x138870: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x138870u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x138874: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x138874u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x138878: 0xc04ded8  jal         func_137B60
    ctx->pc = 0x138878u;
    SET_GPR_U32(ctx, 31, 0x138880u);
    ctx->pc = 0x137B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B60u, 0x138878u, 0x138880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138880u;
label_138880:
    // 0x138880: 0xc049824  jal         func_126090
    ctx->pc = 0x138880u;
    SET_GPR_U32(ctx, 31, 0x138888u);
    ctx->pc = 0x138884u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x138880u;
    // 0x138884: 0x24440720  addiu       $a0, $v0, 0x720 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 1824));
    ctx->in_delay_slot = false;
    ctx->pc = 0x126090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126090u, 0x138880u, 0x138888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138888u;
label_138888:
    // 0x138888: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x138888u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13888c: 0x3e00008  jr          $ra
    ctx->pc = 0x13888Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x138890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13888Cu;
        // 0x138890: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13888Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x138894u;
    // 0x138894: 0x0  nop
    ctx->pc = 0x138894u;
    // NOP
    // 0x138898: 0x0  nop
    ctx->pc = 0x138898u;
    // NOP
    // 0x13889c: 0x0  nop
    ctx->pc = 0x13889cu;
    // NOP
    ctx->pc = 0x1388a0u;
}
