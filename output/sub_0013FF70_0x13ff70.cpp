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

// Function: sub_0013FF70
// Address: 0x13ff70 - 0x13ffd0
void sub_0013FF70_0x13ff70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013FF70_0x13ff70");
#endif

    switch (ctx->pc) {
        case 0x13ff84u: goto label_13ff84;
        default: break;
    }

    ctx->pc = 0x13ff70u;

    // 0x13ff70: 0x8f8690f8  lw          $a2, -0x6F08($gp)
    ctx->pc = 0x13ff70u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938872)));
    // 0x13ff74: 0x10c00013  beqz        $a2, . + 4 + (0x13 << 2)
    ctx->pc = 0x13FF74u;
    {
        const bool branch_taken_0x13ff74 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x13FF78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13FF74u;
        // 0x13ff78: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13ff74) {
            ctx->pc = 0x13FFC4u;
            goto label_13ffc4;
        }
    }
    ctx->pc = 0x13FF7Cu;
    // 0x13ff7c: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x13FF7Cu;
    {
        const bool branch_taken_0x13ff7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x13ff7c) {
            ctx->pc = 0x13FFB8u;
            goto label_13ffb8;
        }
    }
    ctx->pc = 0x13FF84u;
label_13ff84:
    // 0x13ff84: 0x8f8590f8  lw          $a1, -0x6F08($gp)
    ctx->pc = 0x13ff84u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938872)));
    // 0x13ff88: 0x8ca300c8  lw          $v1, 0xC8($a1)
    ctx->pc = 0x13ff88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 200)));
    // 0x13ff8c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x13ff8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x13ff90: 0xaca300c8  sw          $v1, 0xC8($a1)
    ctx->pc = 0x13ff90u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 200), GPR_U32(ctx, 3));
    // 0x13ff94: 0x8cc300cc  lw          $v1, 0xCC($a2)
    ctx->pc = 0x13ff94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 204)));
    // 0x13ff98: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x13ff98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x13ff9c: 0xacc300cc  sw          $v1, 0xCC($a2)
    ctx->pc = 0x13ff9cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 204), GPR_U32(ctx, 3));
    // 0x13ffa0: 0x8f8390f8  lw          $v1, -0x6F08($gp)
    ctx->pc = 0x13ffa0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938872)));
    // 0x13ffa4: 0x246500c8  addiu       $a1, $v1, 0xC8
    ctx->pc = 0x13ffa4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 200));
    // 0x13ffa8: 0x8c6300c8  lw          $v1, 0xC8($v1)
    ctx->pc = 0x13ffa8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 200)));
    // 0x13ffac: 0x14640002  bne         $v1, $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x13FFACu;
    {
        const bool branch_taken_0x13ffac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x13ffac) {
            ctx->pc = 0x13FFB8u;
            goto label_13ffb8;
        }
    }
    ctx->pc = 0x13FFB4u;
    // 0x13ffb4: 0xaca00000  sw          $zero, 0x0($a1)
    ctx->pc = 0x13ffb4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 0));
label_13ffb8:
    // 0x13ffb8: 0x8cc300cc  lw          $v1, 0xCC($a2)
    ctx->pc = 0x13ffb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 204)));
    // 0x13ffbc: 0x1460fff1  bnez        $v1, . + 4 + (-0xF << 2)
    ctx->pc = 0x13FFBCu;
    {
        const bool branch_taken_0x13ffbc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x13ffbc) {
            ctx->pc = 0x13FF84u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13ff84;
        }
    }
    ctx->pc = 0x13FFC4u;
label_13ffc4:
    // 0x13ffc4: 0x0  nop
    ctx->pc = 0x13ffc4u;
    // NOP
    // 0x13ffc8: 0x3e00008  jr          $ra
    ctx->pc = 0x13FFC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13FFC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13FFD0u;
}
