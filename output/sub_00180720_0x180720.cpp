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

// Function: sub_00180720
// Address: 0x180720 - 0x180740
void sub_00180720_0x180720(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00180720_0x180720");
#endif

    switch (ctx->pc) {
        case 0x180730u: goto label_180730;
        default: break;
    }

    ctx->pc = 0x180720u;

    // 0x180720: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x180720u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x180724: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x180724u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x180728: 0xc0500e0  jal         func_140380
    ctx->pc = 0x180728u;
    SET_GPR_U32(ctx, 31, 0x180730u);
    ctx->pc = 0x18072Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x180728u;
    // 0x18072c: 0x8ca403fc  lw          $a0, 0x3FC($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 1020)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140380u, 0x180728u, 0x180730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180730u;
label_180730:
    // 0x180730: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x180730u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x180734: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x180734u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x180738: 0x3e00008  jr          $ra
    ctx->pc = 0x180738u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18073Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x180738u;
        // 0x18073c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x180738u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x180740u;
}
