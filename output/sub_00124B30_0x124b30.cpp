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

// Function: sub_00124B30
// Address: 0x124b30 - 0x124b60
void sub_00124B30_0x124b30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00124B30_0x124b30");
#endif

    switch (ctx->pc) {
        case 0x124b40u: goto label_124b40;
        default: break;
    }

    ctx->pc = 0x124b30u;

    // 0x124b30: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x124b30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x124b34: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x124b34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x124b38: 0xc04fe58  jal         func_13F960
    ctx->pc = 0x124B38u;
    SET_GPR_U32(ctx, 31, 0x124B40u);
    ctx->pc = 0x13F960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F960u, 0x124B38u, 0x124B40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x124B40u;
label_124b40:
    // 0x124b40: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x124b40u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x124b44: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x124b44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x124b48: 0x410821  addu        $at, $v0, $at
    ctx->pc = 0x124b48u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    // 0x124b4c: 0x8c22f9e0  lw          $v0, -0x620($at)
    ctx->pc = 0x124b4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294965728)));
    // 0x124b50: 0x3e00008  jr          $ra
    ctx->pc = 0x124B50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x124B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124B50u;
        // 0x124b54: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x124B50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x124B58u;
    // 0x124b58: 0x0  nop
    ctx->pc = 0x124b58u;
    // NOP
    // 0x124b5c: 0x0  nop
    ctx->pc = 0x124b5cu;
    // NOP
    ctx->pc = 0x124b60u;
}
