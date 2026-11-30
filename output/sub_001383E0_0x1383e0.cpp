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

// Function: sub_001383E0
// Address: 0x1383e0 - 0x138410
void sub_001383E0_0x1383e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001383E0_0x1383e0");
#endif

    switch (ctx->pc) {
        case 0x1383f0u: goto label_1383f0;
        case 0x1383fcu: goto label_1383fc;
        default: break;
    }

    ctx->pc = 0x1383e0u;

    // 0x1383e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1383e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1383e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1383e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1383e8: 0xc04ded8  jal         func_137B60
    ctx->pc = 0x1383E8u;
    SET_GPR_U32(ctx, 31, 0x1383F0u);
    ctx->pc = 0x137B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B60u, 0x1383E8u, 0x1383F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1383F0u;
label_1383f0:
    // 0x1383f0: 0x24440140  addiu       $a0, $v0, 0x140
    ctx->pc = 0x1383f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 320));
    // 0x1383f4: 0xc049ad0  jal         func_126B40
    ctx->pc = 0x1383F4u;
    SET_GPR_U32(ctx, 31, 0x1383FCu);
    ctx->pc = 0x1383F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1383F4u;
    // 0x1383f8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x126B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126B40u, 0x1383F4u, 0x1383FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1383FCu;
label_1383fc:
    // 0x1383fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1383fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x138400: 0x3e00008  jr          $ra
    ctx->pc = 0x138400u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x138404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138400u;
        // 0x138404: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x138400u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x138408u;
    // 0x138408: 0x0  nop
    ctx->pc = 0x138408u;
    // NOP
    // 0x13840c: 0x0  nop
    ctx->pc = 0x13840cu;
    // NOP
    ctx->pc = 0x138410u;
}
