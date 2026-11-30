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

// Function: sub_0013AEC0
// Address: 0x13aec0 - 0x13af50
void sub_0013AEC0_0x13aec0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013AEC0_0x13aec0");
#endif

    switch (ctx->pc) {
        case 0x13aeccu: goto label_13aecc;
        case 0x13af38u: goto label_13af38;
        default: break;
    }

    ctx->pc = 0x13aec0u;

    // 0x13aec0: 0x8f8590e4  lw          $a1, -0x6F1C($gp)
    ctx->pc = 0x13aec0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938852)));
    // 0x13aec4: 0x10a00009  beqz        $a1, . + 4 + (0x9 << 2)
    ctx->pc = 0x13AEC4u;
    {
        const bool branch_taken_0x13aec4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x13aec4) {
            ctx->pc = 0x13AEECu;
            goto label_13aeec;
        }
    }
    ctx->pc = 0x13AECCu;
label_13aecc:
    // 0x13aecc: 0x8ca30008  lw          $v1, 0x8($a1)
    ctx->pc = 0x13aeccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x13aed0: 0x0  nop
    ctx->pc = 0x13aed0u;
    // NOP
    // 0x13aed4: 0x0  nop
    ctx->pc = 0x13aed4u;
    // NOP
    // 0x13aed8: 0x10640019  beq         $v1, $a0, . + 4 + (0x19 << 2)
    ctx->pc = 0x13AED8u;
    {
        const bool branch_taken_0x13aed8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x13aed8) {
            ctx->pc = 0x13AF40u;
            goto label_13af40;
        }
    }
    ctx->pc = 0x13AEE0u;
    // 0x13aee0: 0x8ca50004  lw          $a1, 0x4($a1)
    ctx->pc = 0x13aee0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x13aee4: 0x14a0fff9  bnez        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x13AEE4u;
    {
        const bool branch_taken_0x13aee4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x13aee4) {
            ctx->pc = 0x13AECCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13aecc;
        }
    }
    ctx->pc = 0x13AEECu;
label_13aeec:
    // 0x13aeec: 0x0  nop
    ctx->pc = 0x13aeecu;
    // NOP
    // 0x13aef0: 0x8f8690ec  lw          $a2, -0x6F14($gp)
    ctx->pc = 0x13aef0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938860)));
    // 0x13aef4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x13aef4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x13aef8: 0x8cc50004  lw          $a1, 0x4($a2)
    ctx->pc = 0x13aef8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x13aefc: 0xaf8590ec  sw          $a1, -0x6F14($gp)
    ctx->pc = 0x13aefcu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938860), GPR_U32(ctx, 5));
    // 0x13af00: 0xacc00004  sw          $zero, 0x4($a2)
    ctx->pc = 0x13af00u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 0));
    // 0x13af04: 0xacc40008  sw          $a0, 0x8($a2)
    ctx->pc = 0x13af04u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 4));
    // 0x13af08: 0xa4c00014  sh          $zero, 0x14($a2)
    ctx->pc = 0x13af08u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 20), (uint16_t)GPR_U32(ctx, 0));
    // 0x13af0c: 0xacc3000c  sw          $v1, 0xC($a2)
    ctx->pc = 0x13af0cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 12), GPR_U32(ctx, 3));
    // 0x13af10: 0xacc00010  sw          $zero, 0x10($a2)
    ctx->pc = 0x13af10u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 16), GPR_U32(ctx, 0));
    // 0x13af14: 0x8f8390e8  lw          $v1, -0x6F18($gp)
    ctx->pc = 0x13af14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938856)));
    // 0x13af18: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x13af18u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
    // 0x13af1c: 0xa4c00016  sh          $zero, 0x16($a2)
    ctx->pc = 0x13af1cu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 22), (uint16_t)GPR_U32(ctx, 0));
    // 0x13af20: 0x8f8390e8  lw          $v1, -0x6F18($gp)
    ctx->pc = 0x13af20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938856)));
    // 0x13af24: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x13AF24u;
    {
        const bool branch_taken_0x13af24 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x13af24) {
            ctx->pc = 0x13AF38u;
            goto label_13af38;
        }
    }
    ctx->pc = 0x13AF2Cu;
    // 0x13af2c: 0xaf8690e4  sw          $a2, -0x6F1C($gp)
    ctx->pc = 0x13af2cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938852), GPR_U32(ctx, 6));
    // 0x13af30: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x13AF30u;
    {
        const bool branch_taken_0x13af30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13AF34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13AF30u;
        // 0x13af34: 0xaf8690e8  sw          $a2, -0x6F18($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294938856), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13af30) {
            ctx->pc = 0x13AF40u;
            goto label_13af40;
        }
    }
    ctx->pc = 0x13AF38u;
label_13af38:
    // 0x13af38: 0xac660004  sw          $a2, 0x4($v1)
    ctx->pc = 0x13af38u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 6));
    // 0x13af3c: 0xaf8690e8  sw          $a2, -0x6F18($gp)
    ctx->pc = 0x13af3cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938856), GPR_U32(ctx, 6));
label_13af40:
    // 0x13af40: 0x3e00008  jr          $ra
    ctx->pc = 0x13AF40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13AF40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13AF48u;
    // 0x13af48: 0x0  nop
    ctx->pc = 0x13af48u;
    // NOP
    // 0x13af4c: 0x0  nop
    ctx->pc = 0x13af4cu;
    // NOP
    ctx->pc = 0x13af50u;
}
