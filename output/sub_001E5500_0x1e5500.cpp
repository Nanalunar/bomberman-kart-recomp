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

// Function: sub_001E5500
// Address: 0x1e5500 - 0x1e5540
void sub_001E5500_0x1e5500(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E5500_0x1e5500");
#endif

    switch (ctx->pc) {
        case 0x1e5520u: goto label_1e5520;
        default: break;
    }

    ctx->pc = 0x1e5500u;

    // 0x1e5500: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x1e5500u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x1e5504: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1e5504u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1e5508: 0x8c231ee4  lw          $v1, 0x1EE4($at)
    ctx->pc = 0x1e5508u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x2C1EE4u));
    // 0x1e550c: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1E550Cu;
    {
        const bool branch_taken_0x1e550c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1E5510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E550Cu;
        // 0x1e5510: 0x3c02002c  lui         $v0, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e550c) {
            ctx->pc = 0x1E5520u;
            goto label_1e5520;
        }
    }
    ctx->pc = 0x1E5514u;
    // 0x1e5514: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x1e5514u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x1e5518: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1E5518u;
    {
        const bool branch_taken_0x1e5518 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E551Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5518u;
        // 0x1e551c: 0x8c221ee8  lw          $v0, 0x1EE8($at) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 7912)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e5518) {
            ctx->pc = 0x1E5534u;
            goto label_1e5534;
        }
    }
    ctx->pc = 0x1E5520u;
label_1e5520:
    // 0x1e5520: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1e5520u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1e5524: 0x24421ee8  addiu       $v0, $v0, 0x1EE8
    ctx->pc = 0x1e5524u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7912));
    // 0x1e5528: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1e5528u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e552c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1e552cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1e5530: 0x0  nop
    ctx->pc = 0x1e5530u;
    // NOP
label_1e5534:
    // 0x1e5534: 0x3e00008  jr          $ra
    ctx->pc = 0x1E5534u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E5534u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E553Cu;
    // 0x1e553c: 0x0  nop
    ctx->pc = 0x1e553cu;
    // NOP
    ctx->pc = 0x1e5540u;
}
