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

// Function: sub_0013F3D0
// Address: 0x13f3d0 - 0x13f400
void sub_0013F3D0_0x13f3d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013F3D0_0x13f3d0");
#endif

    switch (ctx->pc) {
        case 0x13f3ecu: goto label_13f3ec;
        default: break;
    }

    ctx->pc = 0x13f3d0u;

    // 0x13f3d0: 0x8f8290f8  lw          $v0, -0x6F08($gp)
    ctx->pc = 0x13f3d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938872)));
    // 0x13f3d4: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x13f3d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x13f3d8: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x13f3d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x13f3dc: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x13F3DCu;
    {
        const bool branch_taken_0x13f3dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x13f3dc) {
            ctx->pc = 0x13F3ECu;
            goto label_13f3ec;
        }
    }
    ctx->pc = 0x13F3E4u;
    // 0x13f3e4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x13F3E4u;
    {
        const bool branch_taken_0x13f3e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13F3E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13F3E4u;
        // 0x13f3e8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13f3e4) {
            ctx->pc = 0x13F3F8u;
            goto label_13f3f8;
        }
    }
    ctx->pc = 0x13F3ECu;
label_13f3ec:
    // 0x13f3ec: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x13f3ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x13f3f0: 0x431026  xor         $v0, $v0, $v1
    ctx->pc = 0x13f3f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x13f3f4: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x13f3f4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_13f3f8:
    // 0x13f3f8: 0x3e00008  jr          $ra
    ctx->pc = 0x13F3F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13F3F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13F400u;
}
