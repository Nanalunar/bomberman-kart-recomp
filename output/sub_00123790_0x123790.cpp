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

// Function: sub_00123790
// Address: 0x123790 - 0x1237d0
void sub_00123790_0x123790(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00123790_0x123790");
#endif

    switch (ctx->pc) {
        case 0x1237a0u: goto label_1237a0;
        case 0x1237b0u: goto label_1237b0;
        case 0x1237b8u: goto label_1237b8;
        case 0x1237c4u: goto label_1237c4;
        default: break;
    }

    ctx->pc = 0x123790u;

    // 0x123790: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x123790u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x123794: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x123794u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x123798: 0xc04fe0c  jal         func_13F830
    ctx->pc = 0x123798u;
    SET_GPR_U32(ctx, 31, 0x1237A0u);
    ctx->pc = 0x13F830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F830u, 0x123798u, 0x1237A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1237A0u;
label_1237a0:
    // 0x1237a0: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1237A0u;
    {
        const bool branch_taken_0x1237a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1237A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1237A0u;
        // 0x1237a4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1237a0) {
            ctx->pc = 0x1237C4u;
            goto label_1237c4;
        }
    }
    ctx->pc = 0x1237A8u;
    // 0x1237a8: 0xc0510c8  jal         func_144320
    ctx->pc = 0x1237A8u;
    SET_GPR_U32(ctx, 31, 0x1237B0u);
    ctx->pc = 0x1237ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1237A8u;
    // 0x1237ac: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x144320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x144320u, 0x1237A8u, 0x1237B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1237B0u;
label_1237b0:
    // 0x1237b0: 0xc068354  jal         func_1A0D50
    ctx->pc = 0x1237B0u;
    SET_GPR_U32(ctx, 31, 0x1237B8u);
    ctx->pc = 0x1A0D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0D50u, 0x1237B0u, 0x1237B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1237B8u;
label_1237b8:
    // 0x1237b8: 0x3c040012  lui         $a0, 0x12
    ctx->pc = 0x1237b8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18 << 16));
    // 0x1237bc: 0xc0500ac  jal         func_1402B0
    ctx->pc = 0x1237BCu;
    SET_GPR_U32(ctx, 31, 0x1237C4u);
    ctx->pc = 0x1237C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1237BCu;
    // 0x1237c0: 0x24843810  addiu       $a0, $a0, 0x3810 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 14352));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1402B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1402B0u, 0x1237BCu, 0x1237C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1237C4u;
label_1237c4:
    // 0x1237c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1237c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1237c8: 0x3e00008  jr          $ra
    ctx->pc = 0x1237C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1237CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1237C8u;
        // 0x1237cc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1237C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1237D0u;
}
