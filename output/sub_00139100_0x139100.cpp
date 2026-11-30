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

// Function: sub_00139100
// Address: 0x139100 - 0x139130
void sub_00139100_0x139100(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00139100_0x139100");
#endif

    switch (ctx->pc) {
        case 0x13911cu: goto label_13911c;
        default: break;
    }

    ctx->pc = 0x139100u;

    // 0x139100: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x139100u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x139104: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x139104u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x139108: 0x8f8490c0  lw          $a0, -0x6F40($gp)
    ctx->pc = 0x139108u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938816)));
    // 0x13910c: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x13910Cu;
    {
        const bool branch_taken_0x13910c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x13910c) {
            ctx->pc = 0x139120u;
            goto label_139120;
        }
    }
    ctx->pc = 0x139114u;
    // 0x139114: 0xc048034  jal         func_1200D0
    ctx->pc = 0x139114u;
    SET_GPR_U32(ctx, 31, 0x13911Cu);
    ctx->pc = 0x1200D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1200D0u, 0x139114u, 0x13911Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13911Cu;
label_13911c:
    // 0x13911c: 0xaf8290c0  sw          $v0, -0x6F40($gp)
    ctx->pc = 0x13911cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938816), GPR_U32(ctx, 2));
label_139120:
    // 0x139120: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x139120u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x139124: 0x3e00008  jr          $ra
    ctx->pc = 0x139124u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x139128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139124u;
        // 0x139128: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x139124u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13912Cu;
    // 0x13912c: 0x0  nop
    ctx->pc = 0x13912cu;
    // NOP
    ctx->pc = 0x139130u;
}
