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

// Function: sub_001E5340
// Address: 0x1e5340 - 0x1e53a0
void sub_001E5340_0x1e5340(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E5340_0x1e5340");
#endif

    switch (ctx->pc) {
        case 0x1e5350u: goto label_1e5350;
        case 0x1e5370u: goto label_1e5370;
        case 0x1e5378u: goto label_1e5378;
        case 0x1e5380u: goto label_1e5380;
        default: break;
    }

    ctx->pc = 0x1e5340u;

    // 0x1e5340: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1e5340u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1e5344: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1e5344u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1e5348: 0xc051a90  jal         func_146A40
    ctx->pc = 0x1E5348u;
    SET_GPR_U32(ctx, 31, 0x1E5350u);
    ctx->pc = 0x146A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A40u, 0x1E5348u, 0x1E5350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5350u;
label_1e5350:
    // 0x1e5350: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1e5350u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1e5354: 0x1043000a  beq         $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x1E5354u;
    {
        const bool branch_taken_0x1e5354 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1e5354) {
            ctx->pc = 0x1E5380u;
            goto label_1e5380;
        }
    }
    ctx->pc = 0x1E535Cu;
    // 0x1e535c: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x1e535cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1e5360: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E5360u;
    {
        const bool branch_taken_0x1e5360 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1e5360) {
            ctx->pc = 0x1E5370u;
            goto label_1e5370;
        }
    }
    ctx->pc = 0x1E5368u;
    // 0x1e5368: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1E5368u;
    {
        const bool branch_taken_0x1e5368 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E536Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5368u;
        // 0x1e536c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e5368) {
            ctx->pc = 0x1E5390u;
            goto label_1e5390;
        }
    }
    ctx->pc = 0x1E5370u;
label_1e5370:
    // 0x1e5370: 0xc07a190  jal         func_1E8640
    ctx->pc = 0x1E5370u;
    SET_GPR_U32(ctx, 31, 0x1E5378u);
    ctx->pc = 0x1E8640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8640u, 0x1E5370u, 0x1E5378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5378u;
label_1e5378:
    // 0x1e5378: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1E5378u;
    {
        const bool branch_taken_0x1e5378 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e5378) {
            ctx->pc = 0x1E538Cu;
            goto label_1e538c;
        }
    }
    ctx->pc = 0x1E5380u;
label_1e5380:
    // 0x1e5380: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x1e5380u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x1e5384: 0x90221ee0  lbu         $v0, 0x1EE0($at)
    ctx->pc = 0x1e5384u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x2C1EE0u));
    // 0x1e5388: 0x0  nop
    ctx->pc = 0x1e5388u;
    // NOP
label_1e538c:
    // 0x1e538c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1e538cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1e5390:
    // 0x1e5390: 0x3e00008  jr          $ra
    ctx->pc = 0x1E5390u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E5394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5390u;
        // 0x1e5394: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E5390u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E5398u;
    // 0x1e5398: 0x0  nop
    ctx->pc = 0x1e5398u;
    // NOP
    // 0x1e539c: 0x0  nop
    ctx->pc = 0x1e539cu;
    // NOP
    ctx->pc = 0x1e53a0u;
}
