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

// Function: sub_00124800
// Address: 0x124800 - 0x124830
void sub_00124800_0x124800(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00124800_0x124800");
#endif

    switch (ctx->pc) {
        case 0x12480cu: goto label_12480c;
        default: break;
    }

    ctx->pc = 0x124800u;

    // 0x124800: 0x8c840150  lw          $a0, 0x150($a0)
    ctx->pc = 0x124800u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 336)));
    // 0x124804: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x124804u;
    {
        const bool branch_taken_0x124804 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x124808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124804u;
        // 0x124808: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x124804) {
            ctx->pc = 0x124828u;
            goto label_124828;
        }
    }
    ctx->pc = 0x12480Cu;
label_12480c:
    // 0x12480c: 0x84830012  lh          $v1, 0x12($a0)
    ctx->pc = 0x12480cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 18)));
    // 0x124810: 0x0  nop
    ctx->pc = 0x124810u;
    // NOP
    // 0x124814: 0x10650004  beq         $v1, $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x124814u;
    {
        const bool branch_taken_0x124814 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x124814) {
            ctx->pc = 0x124828u;
            goto label_124828;
        }
    }
    ctx->pc = 0x12481Cu;
    // 0x12481c: 0x8c840004  lw          $a0, 0x4($a0)
    ctx->pc = 0x12481cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x124820: 0x1480fffa  bnez        $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x124820u;
    {
        const bool branch_taken_0x124820 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x124824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124820u;
        // 0x124824: 0x24420001  addiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x124820) {
            ctx->pc = 0x12480Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12480c;
        }
    }
    ctx->pc = 0x124828u;
label_124828:
    // 0x124828: 0x3e00008  jr          $ra
    ctx->pc = 0x124828u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x124828u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x124830u;
}
