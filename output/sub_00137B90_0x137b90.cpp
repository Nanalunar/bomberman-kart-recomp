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

// Function: sub_00137B90
// Address: 0x137b90 - 0x137bb0
void sub_00137B90_0x137b90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00137B90_0x137b90");
#endif

    switch (ctx->pc) {
        case 0x137ba0u: goto label_137ba0;
        default: break;
    }

    ctx->pc = 0x137b90u;

    // 0x137b90: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x137b90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x137b94: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x137b94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x137b98: 0xc04ded8  jal         func_137B60
    ctx->pc = 0x137B98u;
    SET_GPR_U32(ctx, 31, 0x137BA0u);
    ctx->pc = 0x137B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B60u, 0x137B98u, 0x137BA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x137BA0u;
label_137ba0:
    // 0x137ba0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x137ba0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x137ba4: 0x8c420a70  lw          $v0, 0xA70($v0)
    ctx->pc = 0x137ba4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 2672)));
    // 0x137ba8: 0x3e00008  jr          $ra
    ctx->pc = 0x137BA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x137BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137BA8u;
        // 0x137bac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x137BA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x137BB0u;
}
