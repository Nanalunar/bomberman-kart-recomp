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

// Function: sub_00124830
// Address: 0x124830 - 0x124870
void sub_00124830_0x124830(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00124830_0x124830");
#endif

    switch (ctx->pc) {
        case 0x12483cu: goto label_12483c;
        case 0x124860u: goto label_124860;
        default: break;
    }

    ctx->pc = 0x124830u;

    // 0x124830: 0x8c820150  lw          $v0, 0x150($a0)
    ctx->pc = 0x124830u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 336)));
    // 0x124834: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x124834u;
    {
        const bool branch_taken_0x124834 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x124838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124834u;
        // 0x124838: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x124834) {
            ctx->pc = 0x124850u;
            goto label_124850;
        }
    }
    ctx->pc = 0x12483Cu;
label_12483c:
    // 0x12483c: 0x10650004  beq         $v1, $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x12483Cu;
    {
        const bool branch_taken_0x12483c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x12483c) {
            ctx->pc = 0x124850u;
            goto label_124850;
        }
    }
    ctx->pc = 0x124844u;
    // 0x124844: 0x8c420004  lw          $v0, 0x4($v0)
    ctx->pc = 0x124844u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x124848: 0x1440fffc  bnez        $v0, . + 4 + (-0x4 << 2)
    ctx->pc = 0x124848u;
    {
        const bool branch_taken_0x124848 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x12484Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124848u;
        // 0x12484c: 0x24630001  addiu       $v1, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x124848) {
            ctx->pc = 0x12483Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12483c;
        }
    }
    ctx->pc = 0x124850u;
label_124850:
    // 0x124850: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x124850u;
    {
        const bool branch_taken_0x124850 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x124850) {
            ctx->pc = 0x124860u;
            goto label_124860;
        }
    }
    ctx->pc = 0x124858u;
    // 0x124858: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x124858u;
    {
        const bool branch_taken_0x124858 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12485Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124858u;
        // 0x12485c: 0x84420012  lh          $v0, 0x12($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x124858) {
            ctx->pc = 0x124864u;
            goto label_124864;
        }
    }
    ctx->pc = 0x124860u;
label_124860:
    // 0x124860: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x124860u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_124864:
    // 0x124864: 0x3e00008  jr          $ra
    ctx->pc = 0x124864u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x124864u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12486Cu;
    // 0x12486c: 0x0  nop
    ctx->pc = 0x12486cu;
    // NOP
    ctx->pc = 0x124870u;
}
