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

// Function: sub_00192640
// Address: 0x192640 - 0x192680
void sub_00192640_0x192640(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00192640_0x192640");
#endif

    switch (ctx->pc) {
        case 0x192650u: goto label_192650;
        default: break;
    }

    ctx->pc = 0x192640u;

    // 0x192640: 0x52c3c  dsll32      $a1, $a1, 16
    ctx->pc = 0x192640u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 16));
    // 0x192644: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x192644u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x192648: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x192648u;
    {
        const bool branch_taken_0x192648 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19264Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192648u;
        // 0x19264c: 0x52c3f  dsra32      $a1, $a1, 16 (Delay Slot)
        SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x192648) {
            ctx->pc = 0x192660u;
            goto label_192660;
        }
    }
    ctx->pc = 0x192650u;
label_192650:
    // 0x192650: 0xa4800008  sh          $zero, 0x8($a0)
    ctx->pc = 0x192650u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 8), (uint16_t)GPR_U32(ctx, 0));
    // 0x192654: 0x3343c  dsll32      $a2, $v1, 16
    ctx->pc = 0x192654u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) << (32 + 16));
    // 0x192658: 0x2484000c  addiu       $a0, $a0, 0xC
    ctx->pc = 0x192658u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
    // 0x19265c: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x19265cu;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
label_192660:
    // 0x192660: 0x61c3c  dsll32      $v1, $a2, 16
    ctx->pc = 0x192660u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) << (32 + 16));
    // 0x192664: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x192664u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x192668: 0x65182a  slt         $v1, $v1, $a1
    ctx->pc = 0x192668u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x19266c: 0x1460fff8  bnez        $v1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x19266Cu;
    {
        const bool branch_taken_0x19266c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x192670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19266Cu;
        // 0x192670: 0x24c30001  addiu       $v1, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19266c) {
            ctx->pc = 0x192650u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_192650;
        }
    }
    ctx->pc = 0x192674u;
    // 0x192674: 0x3e00008  jr          $ra
    ctx->pc = 0x192674u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x192674u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19267Cu;
    // 0x19267c: 0x0  nop
    ctx->pc = 0x19267cu;
    // NOP
    ctx->pc = 0x192680u;
}
