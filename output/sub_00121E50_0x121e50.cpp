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

// Function: sub_00121E50
// Address: 0x121e50 - 0x121e80
void sub_00121E50_0x121e50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00121E50_0x121e50");
#endif

    switch (ctx->pc) {
        case 0x121e60u: goto label_121e60;
        case 0x121e74u: goto label_121e74;
        default: break;
    }

    ctx->pc = 0x121e50u;

    // 0x121e50: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x121e50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x121e54: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x121e54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x121e58: 0xc04fe0c  jal         func_13F830
    ctx->pc = 0x121E58u;
    SET_GPR_U32(ctx, 31, 0x121E60u);
    ctx->pc = 0x13F830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F830u, 0x121E58u, 0x121E60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121E60u;
label_121e60:
    // 0x121e60: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x121e60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x121e64: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x121E64u;
    {
        const bool branch_taken_0x121e64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x121E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121E64u;
        // 0x121e68: 0x3c040012  lui         $a0, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x121e64) {
            ctx->pc = 0x121E74u;
            goto label_121e74;
        }
    }
    ctx->pc = 0x121E6Cu;
    // 0x121e6c: 0xc0500f8  jal         func_1403E0
    ctx->pc = 0x121E6Cu;
    SET_GPR_U32(ctx, 31, 0x121E74u);
    ctx->pc = 0x121E70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x121E6Cu;
    // 0x121e70: 0x24841aa0  addiu       $a0, $a0, 0x1AA0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 6816));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1403E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1403E0u, 0x121E6Cu, 0x121E74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121E74u;
label_121e74:
    // 0x121e74: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x121e74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x121e78: 0x3e00008  jr          $ra
    ctx->pc = 0x121E78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x121E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121E78u;
        // 0x121e7c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x121E78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x121E80u;
}
