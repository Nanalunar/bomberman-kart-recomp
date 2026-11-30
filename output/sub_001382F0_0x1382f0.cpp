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

// Function: sub_001382F0
// Address: 0x1382f0 - 0x138310
void sub_001382F0_0x1382f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001382F0_0x1382f0");
#endif

    switch (ctx->pc) {
        case 0x138300u: goto label_138300;
        default: break;
    }

    ctx->pc = 0x1382f0u;

    // 0x1382f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1382f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1382f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1382f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1382f8: 0xc04ded8  jal         func_137B60
    ctx->pc = 0x1382F8u;
    SET_GPR_U32(ctx, 31, 0x138300u);
    ctx->pc = 0x137B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B60u, 0x1382F8u, 0x138300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138300u;
label_138300:
    // 0x138300: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x138300u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x138304: 0x8c420ab8  lw          $v0, 0xAB8($v0)
    ctx->pc = 0x138304u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 2744)));
    // 0x138308: 0x3e00008  jr          $ra
    ctx->pc = 0x138308u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13830Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138308u;
        // 0x13830c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x138308u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x138310u;
}
