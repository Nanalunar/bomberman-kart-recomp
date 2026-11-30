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

// Function: sub_001E5580
// Address: 0x1e5580 - 0x1e55c0
void sub_001E5580_0x1e5580(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E5580_0x1e5580");
#endif

    switch (ctx->pc) {
        case 0x1e55a0u: goto label_1e55a0;
        default: break;
    }

    ctx->pc = 0x1e5580u;

    // 0x1e5580: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x1e5580u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x1e5584: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1e5584u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1e5588: 0x8c231ee4  lw          $v1, 0x1EE4($at)
    ctx->pc = 0x1e5588u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x2C1EE4u));
    // 0x1e558c: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1E558Cu;
    {
        const bool branch_taken_0x1e558c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1E5590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E558Cu;
        // 0x1e5590: 0x3c02002c  lui         $v0, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e558c) {
            ctx->pc = 0x1E55A0u;
            goto label_1e55a0;
        }
    }
    ctx->pc = 0x1E5594u;
    // 0x1e5594: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x1e5594u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x1e5598: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1E5598u;
    {
        const bool branch_taken_0x1e5598 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E559Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5598u;
        // 0x1e559c: 0x8c221f48  lw          $v0, 0x1F48($at) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 8008)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e5598) {
            ctx->pc = 0x1E55B4u;
            goto label_1e55b4;
        }
    }
    ctx->pc = 0x1E55A0u;
label_1e55a0:
    // 0x1e55a0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1e55a0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1e55a4: 0x24421f48  addiu       $v0, $v0, 0x1F48
    ctx->pc = 0x1e55a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8008));
    // 0x1e55a8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1e55a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e55ac: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1e55acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1e55b0: 0x0  nop
    ctx->pc = 0x1e55b0u;
    // NOP
label_1e55b4:
    // 0x1e55b4: 0x3e00008  jr          $ra
    ctx->pc = 0x1E55B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E55B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E55BCu;
    // 0x1e55bc: 0x0  nop
    ctx->pc = 0x1e55bcu;
    // NOP
    ctx->pc = 0x1e55c0u;
}
