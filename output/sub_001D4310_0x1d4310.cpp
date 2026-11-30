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

// Function: sub_001D4310
// Address: 0x1d4310 - 0x1d4350
void sub_001D4310_0x1d4310(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D4310_0x1d4310");
#endif

    switch (ctx->pc) {
        case 0x1d4320u: goto label_1d4320;
        case 0x1d4330u: goto label_1d4330;
        default: break;
    }

    ctx->pc = 0x1d4310u;

    // 0x1d4310: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1d4310u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1d4314: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1d4314u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1d4318: 0xc0492cc  jal         func_124B30
    ctx->pc = 0x1D4318u;
    SET_GPR_U32(ctx, 31, 0x1D4320u);
    ctx->pc = 0x124B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124B30u, 0x1D4318u, 0x1D4320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4320u;
label_1d4320:
    // 0x1d4320: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D4320u;
    {
        const bool branch_taken_0x1d4320 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d4320) {
            ctx->pc = 0x1D4330u;
            goto label_1d4330;
        }
    }
    ctx->pc = 0x1D4328u;
    // 0x1d4328: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1D4328u;
    {
        const bool branch_taken_0x1d4328 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D432Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4328u;
        // 0x1d432c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4328) {
            ctx->pc = 0x1D4338u;
            goto label_1d4338;
        }
    }
    ctx->pc = 0x1D4330u;
label_1d4330:
    // 0x1d4330: 0x8c420220  lw          $v0, 0x220($v0)
    ctx->pc = 0x1d4330u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 544)));
    // 0x1d4334: 0x0  nop
    ctx->pc = 0x1d4334u;
    // NOP
label_1d4338:
    // 0x1d4338: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1d4338u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d433c: 0x3e00008  jr          $ra
    ctx->pc = 0x1D433Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D4340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D433Cu;
        // 0x1d4340: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D433Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D4344u;
    // 0x1d4344: 0x0  nop
    ctx->pc = 0x1d4344u;
    // NOP
    // 0x1d4348: 0x0  nop
    ctx->pc = 0x1d4348u;
    // NOP
    // 0x1d434c: 0x0  nop
    ctx->pc = 0x1d434cu;
    // NOP
    ctx->pc = 0x1d4350u;
}
