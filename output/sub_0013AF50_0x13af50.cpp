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

// Function: sub_0013AF50
// Address: 0x13af50 - 0x13afa0
void sub_0013AF50_0x13af50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013AF50_0x13af50");
#endif

    switch (ctx->pc) {
        case 0x13af68u: goto label_13af68;
        case 0x13af88u: goto label_13af88;
        default: break;
    }

    ctx->pc = 0x13af50u;

    // 0x13af50: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x13af50u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x13af54: 0x10a00004  beqz        $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x13AF54u;
    {
        const bool branch_taken_0x13af54 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x13af54) {
            ctx->pc = 0x13AF68u;
            goto label_13af68;
        }
    }
    ctx->pc = 0x13AF5Cu;
    // 0x13af5c: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x13af5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x13af60: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x13AF60u;
    {
        const bool branch_taken_0x13af60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13AF64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13AF60u;
        // 0x13af64: 0xaca30004  sw          $v1, 0x4($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13af60) {
            ctx->pc = 0x13AF70u;
            goto label_13af70;
        }
    }
    ctx->pc = 0x13AF68u;
label_13af68:
    // 0x13af68: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x13af68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x13af6c: 0xaf8390e4  sw          $v1, -0x6F1C($gp)
    ctx->pc = 0x13af6cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938852), GPR_U32(ctx, 3));
label_13af70:
    // 0x13af70: 0x8c850004  lw          $a1, 0x4($a0)
    ctx->pc = 0x13af70u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x13af74: 0x10a00004  beqz        $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x13AF74u;
    {
        const bool branch_taken_0x13af74 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x13af74) {
            ctx->pc = 0x13AF88u;
            goto label_13af88;
        }
    }
    ctx->pc = 0x13AF7Cu;
    // 0x13af7c: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x13af7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x13af80: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x13AF80u;
    {
        const bool branch_taken_0x13af80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13AF84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13AF80u;
        // 0x13af84: 0xaca30000  sw          $v1, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13af80) {
            ctx->pc = 0x13AF90u;
            goto label_13af90;
        }
    }
    ctx->pc = 0x13AF88u;
label_13af88:
    // 0x13af88: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x13af88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x13af8c: 0xaf8390e8  sw          $v1, -0x6F18($gp)
    ctx->pc = 0x13af8cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938856), GPR_U32(ctx, 3));
label_13af90:
    // 0x13af90: 0x8f8390ec  lw          $v1, -0x6F14($gp)
    ctx->pc = 0x13af90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938860)));
    // 0x13af94: 0xac830004  sw          $v1, 0x4($a0)
    ctx->pc = 0x13af94u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 3));
    // 0x13af98: 0x3e00008  jr          $ra
    ctx->pc = 0x13AF98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13AF9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13AF98u;
        // 0x13af9c: 0xaf8490ec  sw          $a0, -0x6F14($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294938860), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13AF98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13AFA0u;
}
