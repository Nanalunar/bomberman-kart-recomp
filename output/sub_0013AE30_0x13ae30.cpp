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

// Function: sub_0013AE30
// Address: 0x13ae30 - 0x13aec0
void sub_0013AE30_0x13ae30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013AE30_0x13ae30");
#endif

    switch (ctx->pc) {
        case 0x13ae3cu: goto label_13ae3c;
        case 0x13ae58u: goto label_13ae58;
        case 0x13aeb0u: goto label_13aeb0;
        default: break;
    }

    ctx->pc = 0x13ae30u;

    // 0x13ae30: 0x8f8590e4  lw          $a1, -0x6F1C($gp)
    ctx->pc = 0x13ae30u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938852)));
    // 0x13ae34: 0x10a0000b  beqz        $a1, . + 4 + (0xB << 2)
    ctx->pc = 0x13AE34u;
    {
        const bool branch_taken_0x13ae34 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x13ae34) {
            ctx->pc = 0x13AE64u;
            goto label_13ae64;
        }
    }
    ctx->pc = 0x13AE3Cu;
label_13ae3c:
    // 0x13ae3c: 0x8ca30008  lw          $v1, 0x8($a1)
    ctx->pc = 0x13ae3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x13ae40: 0x14640005  bne         $v1, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x13AE40u;
    {
        const bool branch_taken_0x13ae40 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x13ae40) {
            ctx->pc = 0x13AE58u;
            goto label_13ae58;
        }
    }
    ctx->pc = 0x13AE48u;
    // 0x13ae48: 0x8ca3000c  lw          $v1, 0xC($a1)
    ctx->pc = 0x13ae48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x13ae4c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x13ae4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x13ae50: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x13AE50u;
    {
        const bool branch_taken_0x13ae50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13AE54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13AE50u;
        // 0x13ae54: 0xaca3000c  sw          $v1, 0xC($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 12), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13ae50) {
            ctx->pc = 0x13AEB8u;
            goto label_13aeb8;
        }
    }
    ctx->pc = 0x13AE58u;
label_13ae58:
    // 0x13ae58: 0x8ca50004  lw          $a1, 0x4($a1)
    ctx->pc = 0x13ae58u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x13ae5c: 0x14a0fff7  bnez        $a1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x13AE5Cu;
    {
        const bool branch_taken_0x13ae5c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x13ae5c) {
            ctx->pc = 0x13AE3Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13ae3c;
        }
    }
    ctx->pc = 0x13AE64u;
label_13ae64:
    // 0x13ae64: 0x0  nop
    ctx->pc = 0x13ae64u;
    // NOP
    // 0x13ae68: 0x8f8690ec  lw          $a2, -0x6F14($gp)
    ctx->pc = 0x13ae68u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938860)));
    // 0x13ae6c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x13ae6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x13ae70: 0x8cc50004  lw          $a1, 0x4($a2)
    ctx->pc = 0x13ae70u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x13ae74: 0xaf8590ec  sw          $a1, -0x6F14($gp)
    ctx->pc = 0x13ae74u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938860), GPR_U32(ctx, 5));
    // 0x13ae78: 0xacc00004  sw          $zero, 0x4($a2)
    ctx->pc = 0x13ae78u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 0));
    // 0x13ae7c: 0xacc40008  sw          $a0, 0x8($a2)
    ctx->pc = 0x13ae7cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 4));
    // 0x13ae80: 0xa4c00014  sh          $zero, 0x14($a2)
    ctx->pc = 0x13ae80u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 20), (uint16_t)GPR_U32(ctx, 0));
    // 0x13ae84: 0xacc3000c  sw          $v1, 0xC($a2)
    ctx->pc = 0x13ae84u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 12), GPR_U32(ctx, 3));
    // 0x13ae88: 0xacc00010  sw          $zero, 0x10($a2)
    ctx->pc = 0x13ae88u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 16), GPR_U32(ctx, 0));
    // 0x13ae8c: 0x8f8390e8  lw          $v1, -0x6F18($gp)
    ctx->pc = 0x13ae8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938856)));
    // 0x13ae90: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x13ae90u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
    // 0x13ae94: 0xa4c00016  sh          $zero, 0x16($a2)
    ctx->pc = 0x13ae94u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 22), (uint16_t)GPR_U32(ctx, 0));
    // 0x13ae98: 0x8f8390e8  lw          $v1, -0x6F18($gp)
    ctx->pc = 0x13ae98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938856)));
    // 0x13ae9c: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x13AE9Cu;
    {
        const bool branch_taken_0x13ae9c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x13ae9c) {
            ctx->pc = 0x13AEB0u;
            goto label_13aeb0;
        }
    }
    ctx->pc = 0x13AEA4u;
    // 0x13aea4: 0xaf8690e4  sw          $a2, -0x6F1C($gp)
    ctx->pc = 0x13aea4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938852), GPR_U32(ctx, 6));
    // 0x13aea8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x13AEA8u;
    {
        const bool branch_taken_0x13aea8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13AEACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13AEA8u;
        // 0x13aeac: 0xaf8690e8  sw          $a2, -0x6F18($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294938856), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13aea8) {
            ctx->pc = 0x13AEB8u;
            goto label_13aeb8;
        }
    }
    ctx->pc = 0x13AEB0u;
label_13aeb0:
    // 0x13aeb0: 0xac660004  sw          $a2, 0x4($v1)
    ctx->pc = 0x13aeb0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 6));
    // 0x13aeb4: 0xaf8690e8  sw          $a2, -0x6F18($gp)
    ctx->pc = 0x13aeb4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938856), GPR_U32(ctx, 6));
label_13aeb8:
    // 0x13aeb8: 0x3e00008  jr          $ra
    ctx->pc = 0x13AEB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13AEB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13AEC0u;
}
