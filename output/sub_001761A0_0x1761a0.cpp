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

// Function: sub_001761A0
// Address: 0x1761a0 - 0x1761e0
void sub_001761A0_0x1761a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001761A0_0x1761a0");
#endif

    switch (ctx->pc) {
        case 0x1761b0u: goto label_1761b0;
        case 0x1761c0u: goto label_1761c0;
        case 0x1761d0u: goto label_1761d0;
        default: break;
    }

    ctx->pc = 0x1761a0u;

    // 0x1761a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1761a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1761a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1761a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1761a8: 0xc05d838  jal         func_1760E0
    ctx->pc = 0x1761A8u;
    SET_GPR_U32(ctx, 31, 0x1761B0u);
    ctx->pc = 0x1760E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1760E0u, 0x1761A8u, 0x1761B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1761B0u;
label_1761b0:
    // 0x1761b0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1761B0u;
    {
        const bool branch_taken_0x1761b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1761b0) {
            ctx->pc = 0x1761C8u;
            goto label_1761c8;
        }
    }
    ctx->pc = 0x1761B8u;
    // 0x1761b8: 0xc05d84c  jal         func_176130
    ctx->pc = 0x1761B8u;
    SET_GPR_U32(ctx, 31, 0x1761C0u);
    ctx->pc = 0x176130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x176130u, 0x1761B8u, 0x1761C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1761C0u;
label_1761c0:
    // 0x1761c0: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1761C0u;
    {
        const bool branch_taken_0x1761c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1761c0) {
            ctx->pc = 0x1761D0u;
            goto label_1761d0;
        }
    }
    ctx->pc = 0x1761C8u;
label_1761c8:
    // 0x1761c8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1761C8u;
    {
        const bool branch_taken_0x1761c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1761CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1761C8u;
        // 0x1761cc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1761c8) {
            ctx->pc = 0x1761D4u;
            goto label_1761d4;
        }
    }
    ctx->pc = 0x1761D0u;
label_1761d0:
    // 0x1761d0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1761d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1761d4:
    // 0x1761d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1761d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1761d8: 0x3e00008  jr          $ra
    ctx->pc = 0x1761D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1761DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1761D8u;
        // 0x1761dc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1761D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1761E0u;
}
