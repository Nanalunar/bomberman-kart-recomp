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

// Function: sub_001B5B20
// Address: 0x1b5b20 - 0x1b5b80
void sub_001B5B20_0x1b5b20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B5B20_0x1b5b20");
#endif

    switch (ctx->pc) {
        case 0x1b5b40u: goto label_1b5b40;
        case 0x1b5b50u: goto label_1b5b50;
        case 0x1b5b58u: goto label_1b5b58;
        default: break;
    }

    ctx->pc = 0x1b5b20u;

    // 0x1b5b20: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1b5b20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1b5b24: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1b5b24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1b5b28: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1b5b28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1b5b2c: 0x8c820014  lw          $v0, 0x14($a0)
    ctx->pc = 0x1b5b2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x1b5b30: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1B5B30u;
    {
        const bool branch_taken_0x1b5b30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B5B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5B30u;
        // 0x1b5b34: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5b30) {
            ctx->pc = 0x1B5B50u;
            goto label_1b5b50;
        }
    }
    ctx->pc = 0x1B5B38u;
    // 0x1b5b38: 0xc0504c0  jal         func_141300
    ctx->pc = 0x1B5B38u;
    SET_GPR_U32(ctx, 31, 0x1B5B40u);
    ctx->pc = 0x1B5B3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B5B38u;
    // 0x1b5b3c: 0x24040076  addiu       $a0, $zero, 0x76 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 118));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141300u, 0x1B5B38u, 0x1B5B40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5B40u;
label_1b5b40:
    // 0x1b5b40: 0xae020074  sw          $v0, 0x74($s0)
    ctx->pc = 0x1b5b40u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 116), GPR_U32(ctx, 2));
    // 0x1b5b44: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1b5b44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b5b48: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1B5B48u;
    {
        const bool branch_taken_0x1b5b48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B5B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5B48u;
        // 0x1b5b4c: 0xae030014  sw          $v1, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5b48) {
            ctx->pc = 0x1B5B5Cu;
            goto label_1b5b5c;
        }
    }
    ctx->pc = 0x1B5B50u;
label_1b5b50:
    // 0x1b5b50: 0xc0505ac  jal         func_1416B0
    ctx->pc = 0x1B5B50u;
    SET_GPR_U32(ctx, 31, 0x1B5B58u);
    ctx->pc = 0x1B5B54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B5B50u;
    // 0x1b5b54: 0x8e040074  lw          $a0, 0x74($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 116)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1416B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1416B0u, 0x1B5B50u, 0x1B5B58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5B58u;
label_1b5b58:
    // 0x1b5b58: 0xae020074  sw          $v0, 0x74($s0)
    ctx->pc = 0x1b5b58u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 116), GPR_U32(ctx, 2));
label_1b5b5c:
    // 0x1b5b5c: 0x8e030074  lw          $v1, 0x74($s0)
    ctx->pc = 0x1b5b5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 116)));
    // 0x1b5b60: 0x14600002  bnez        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1B5B60u;
    {
        const bool branch_taken_0x1b5b60 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b5b60) {
            ctx->pc = 0x1B5B6Cu;
            goto label_1b5b6c;
        }
    }
    ctx->pc = 0x1B5B68u;
    // 0x1b5b68: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x1b5b68u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
label_1b5b6c:
    // 0x1b5b6c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1b5b6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b5b70: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b5b70u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b5b74: 0x3e00008  jr          $ra
    ctx->pc = 0x1B5B74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B5B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5B74u;
        // 0x1b5b78: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B5B74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B5B7Cu;
    // 0x1b5b7c: 0x0  nop
    ctx->pc = 0x1b5b7cu;
    // NOP
    ctx->pc = 0x1b5b80u;
}
