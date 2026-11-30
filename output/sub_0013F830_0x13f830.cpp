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

// Function: sub_0013F830
// Address: 0x13f830 - 0x13f880
void sub_0013F830_0x13f830(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013F830_0x13f830");
#endif

    switch (ctx->pc) {
        case 0x13f844u: goto label_13f844;
        case 0x13f860u: goto label_13f860;
        default: break;
    }

    ctx->pc = 0x13f830u;

    // 0x13f830: 0x8f8690f8  lw          $a2, -0x6F08($gp)
    ctx->pc = 0x13f830u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938872)));
    // 0x13f834: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x13f834u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13f838: 0x94c30038  lhu         $v1, 0x38($a2)
    ctx->pc = 0x13f838u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 56)));
    // 0x13f83c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x13F83Cu;
    {
        const bool branch_taken_0x13f83c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13F840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13F83Cu;
        // 0x13f840: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13f83c) {
            ctx->pc = 0x13F868u;
            goto label_13f868;
        }
    }
    ctx->pc = 0x13F844u;
label_13f844:
    // 0x13f844: 0x8cc2001c  lw          $v0, 0x1C($a2)
    ctx->pc = 0x13f844u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 28)));
    // 0x13f848: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x13f848u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x13f84c: 0x8c420004  lw          $v0, 0x4($v0)
    ctx->pc = 0x13f84cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x13f850: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x13F850u;
    {
        const bool branch_taken_0x13f850 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x13F854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13F850u;
        // 0x13f854: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13f850) {
            ctx->pc = 0x13F860u;
            goto label_13f860;
        }
    }
    ctx->pc = 0x13F858u;
    // 0x13f858: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x13F858u;
    {
        const bool branch_taken_0x13f858 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x13f858) {
            ctx->pc = 0x13F874u;
            goto label_13f874;
        }
    }
    ctx->pc = 0x13F860u;
label_13f860:
    // 0x13f860: 0x24a50024  addiu       $a1, $a1, 0x24
    ctx->pc = 0x13f860u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 36));
    // 0x13f864: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x13f864u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_13f868:
    // 0x13f868: 0x83102a  slt         $v0, $a0, $v1
    ctx->pc = 0x13f868u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x13f86c: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x13F86Cu;
    {
        const bool branch_taken_0x13f86c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x13F870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13F86Cu;
        // 0x13f870: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13f86c) {
            ctx->pc = 0x13F844u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13f844;
        }
    }
    ctx->pc = 0x13F874u;
label_13f874:
    // 0x13f874: 0x3e00008  jr          $ra
    ctx->pc = 0x13F874u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13F874u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13F87Cu;
    // 0x13f87c: 0x0  nop
    ctx->pc = 0x13f87cu;
    // NOP
    ctx->pc = 0x13f880u;
}
