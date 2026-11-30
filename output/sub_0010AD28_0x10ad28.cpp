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

// Function: sub_0010AD28
// Address: 0x10ad28 - 0x10ad68
void sub_0010AD28_0x10ad28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010AD28_0x10ad28");
#endif

    switch (ctx->pc) {
        case 0x10ad30u: goto label_10ad30;
        case 0x10ad38u: goto label_10ad38;
        case 0x10ad40u: goto label_10ad40;
        default: break;
    }

    ctx->pc = 0x10ad28u;

    // 0x10ad28: 0x2403005a  addiu       $v1, $zero, 0x5A
    ctx->pc = 0x10ad28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
    // 0x10ad2c: 0xc  syscall     0
    ctx->pc = 0x10ad2cu;
    ctx->pc = 0x10AD30u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_10ad30:
    // 0x10ad30: 0x3e00008  jr          $ra
    ctx->pc = 0x10AD30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10AD30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10AD38u;
label_10ad38:
    // 0x10ad38: 0x10c00009  beqz        $a2, . + 4 + (0x9 << 2)
    ctx->pc = 0x10AD38u;
    {
        const bool branch_taken_0x10ad38 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x10AD3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10AD38u;
        // 0x10ad3c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10ad38) {
            ctx->pc = 0x10AD60u;
            goto label_10ad60;
        }
    }
    ctx->pc = 0x10AD40u;
label_10ad40:
    // 0x10ad40: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x10ad40u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x10ad44: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x10ad44u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x10ad48: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x10ad48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x10ad4c: 0xe6102b  sltu        $v0, $a3, $a2
    ctx->pc = 0x10ad4cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x10ad50: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x10ad50u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x10ad54: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x10ad54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x10ad58: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x10AD58u;
    {
        const bool branch_taken_0x10ad58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x10ad58) {
            ctx->pc = 0x10AD40u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10ad40;
        }
    }
    ctx->pc = 0x10AD60u;
label_10ad60:
    // 0x10ad60: 0x3e00008  jr          $ra
    ctx->pc = 0x10AD60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10AD64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10AD60u;
        // 0x10ad64: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10AD60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10AD68u;
}
