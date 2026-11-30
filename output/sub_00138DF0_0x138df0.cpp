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

// Function: sub_00138DF0
// Address: 0x138df0 - 0x138e10
void sub_00138DF0_0x138df0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00138DF0_0x138df0");
#endif

    switch (ctx->pc) {
        case 0x138e00u: goto label_138e00;
        default: break;
    }

    ctx->pc = 0x138df0u;

    // 0x138df0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x138df0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x138df4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x138df4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x138df8: 0xc04ded8  jal         func_137B60
    ctx->pc = 0x138DF8u;
    SET_GPR_U32(ctx, 31, 0x138E00u);
    ctx->pc = 0x137B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B60u, 0x138DF8u, 0x138E00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138E00u;
label_138e00:
    // 0x138e00: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x138e00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x138e04: 0x8c4217d4  lw          $v0, 0x17D4($v0)
    ctx->pc = 0x138e04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 6100)));
    // 0x138e08: 0x3e00008  jr          $ra
    ctx->pc = 0x138E08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x138E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138E08u;
        // 0x138e0c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x138E08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x138E10u;
}
