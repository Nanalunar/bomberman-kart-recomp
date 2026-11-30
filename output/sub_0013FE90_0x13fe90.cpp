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

// Function: sub_0013FE90
// Address: 0x13fe90 - 0x13fef0
void sub_0013FE90_0x13fe90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013FE90_0x13fe90");
#endif

    switch (ctx->pc) {
        case 0x13fea8u: goto label_13fea8;
        case 0x13feccu: goto label_13fecc;
        default: break;
    }

    ctx->pc = 0x13fe90u;

    // 0x13fe90: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x13fe90u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x13fe94: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x13fe94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x13fe98: 0x8c235a94  lw          $v1, 0x5A94($at)
    ctx->pc = 0x13fe98u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x2A5A94u));
    // 0x13fe9c: 0x24425a90  addiu       $v0, $v0, 0x5A90
    ctx->pc = 0x13fe9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 23184));
    // 0x13fea0: 0x1062000d  beq         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x13FEA0u;
    {
        const bool branch_taken_0x13fea0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x13fea0) {
            ctx->pc = 0x13FED8u;
            goto label_13fed8;
        }
    }
    ctx->pc = 0x13FEA8u;
label_13fea8:
    // 0x13fea8: 0x8c650040  lw          $a1, 0x40($v1)
    ctx->pc = 0x13fea8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 64)));
    // 0x13feac: 0x10a00007  beqz        $a1, . + 4 + (0x7 << 2)
    ctx->pc = 0x13FEACu;
    {
        const bool branch_taken_0x13feac = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x13feac) {
            ctx->pc = 0x13FECCu;
            goto label_13fecc;
        }
    }
    ctx->pc = 0x13FEB4u;
    // 0x13feb4: 0x14a40005  bne         $a1, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x13FEB4u;
    {
        const bool branch_taken_0x13feb4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 4));
        if (branch_taken_0x13feb4) {
            ctx->pc = 0x13FECCu;
            goto label_13fecc;
        }
    }
    ctx->pc = 0x13FEBCu;
    // 0x13febc: 0x8c6300cc  lw          $v1, 0xCC($v1)
    ctx->pc = 0x13febcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 204)));
    // 0x13fec0: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x13fec0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x13fec4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x13FEC4u;
    {
        const bool branch_taken_0x13fec4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13FEC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13FEC4u;
        // 0x13fec8: 0x431023  subu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13fec4) {
            ctx->pc = 0x13FEDCu;
            goto label_13fedc;
        }
    }
    ctx->pc = 0x13FECCu;
label_13fecc:
    // 0x13fecc: 0x8c630004  lw          $v1, 0x4($v1)
    ctx->pc = 0x13feccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x13fed0: 0x1462fff5  bne         $v1, $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x13FED0u;
    {
        const bool branch_taken_0x13fed0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x13fed0) {
            ctx->pc = 0x13FEA8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13fea8;
        }
    }
    ctx->pc = 0x13FED8u;
label_13fed8:
    // 0x13fed8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x13fed8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_13fedc:
    // 0x13fedc: 0x3e00008  jr          $ra
    ctx->pc = 0x13FEDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13FEDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13FEE4u;
    // 0x13fee4: 0x0  nop
    ctx->pc = 0x13fee4u;
    // NOP
    // 0x13fee8: 0x0  nop
    ctx->pc = 0x13fee8u;
    // NOP
    // 0x13feec: 0x0  nop
    ctx->pc = 0x13feecu;
    // NOP
    ctx->pc = 0x13fef0u;
}
