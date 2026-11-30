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

// Function: sub_00151840
// Address: 0x151840 - 0x151870
void sub_00151840_0x151840(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00151840_0x151840");
#endif

    switch (ctx->pc) {
        case 0x151864u: goto label_151864;
        default: break;
    }

    ctx->pc = 0x151840u;

    // 0x151840: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x151840u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x151844: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x151844u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x151848: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x151848u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x15184c: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x15184cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x151850: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x151850u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x151854: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x151854u;
    {
        const bool branch_taken_0x151854 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x151854) {
            ctx->pc = 0x151864u;
            goto label_151864;
        }
    }
    ctx->pc = 0x15185Cu;
    // 0x15185c: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x15185Cu;
    SET_GPR_U32(ctx, 31, 0x151864u);
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x15185Cu, 0x151864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x151864u;
label_151864:
    // 0x151864: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x151864u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x151868: 0x3e00008  jr          $ra
    ctx->pc = 0x151868u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15186Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151868u;
        // 0x15186c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x151868u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x151870u;
}
