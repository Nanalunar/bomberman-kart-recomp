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

// Function: sub_00146DE0
// Address: 0x146de0 - 0x146e40
void sub_00146DE0_0x146de0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00146DE0_0x146de0");
#endif

    switch (ctx->pc) {
        case 0x146df8u: goto label_146df8;
        case 0x146e00u: goto label_146e00;
        default: break;
    }

    ctx->pc = 0x146de0u;

    // 0x146de0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x146de0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x146de4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x146de4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x146de8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x146de8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x146dec: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x146decu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x146df0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x146df0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x146df4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x146df4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_146df8:
    // 0x146df8: 0xc051b68  jal         func_146DA0
    ctx->pc = 0x146DF8u;
    SET_GPR_U32(ctx, 31, 0x146E00u);
    ctx->pc = 0x146DFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x146DF8u;
    // 0x146dfc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DA0u, 0x146DF8u, 0x146E00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x146E00u;
label_146e00:
    // 0x146e00: 0x304300f0  andi        $v1, $v0, 0xF0
    ctx->pc = 0x146e00u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)240);
    // 0x146e04: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x146e04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x146e08: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x146E08u;
    {
        const bool branch_taken_0x146e08 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x146e08) {
            ctx->pc = 0x146E14u;
            goto label_146e14;
        }
    }
    ctx->pc = 0x146E10u;
    // 0x146e10: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x146e10u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_146e14:
    // 0x146e14: 0x0  nop
    ctx->pc = 0x146e14u;
    // NOP
    // 0x146e18: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x146e18u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x146e1c: 0x2a02000c  slti        $v0, $s0, 0xC
    ctx->pc = 0x146e1cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x146e20: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x146E20u;
    {
        const bool branch_taken_0x146e20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x146E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x146E20u;
        // 0x146e24: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x146e20) {
            ctx->pc = 0x146DF8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_146df8;
        }
    }
    ctx->pc = 0x146E28u;
    // 0x146e28: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x146e28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x146e2c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x146e2cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x146e30: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x146e30u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x146e34: 0x3e00008  jr          $ra
    ctx->pc = 0x146E34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x146E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x146E34u;
        // 0x146e38: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x146E34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x146E3Cu;
    // 0x146e3c: 0x0  nop
    ctx->pc = 0x146e3cu;
    // NOP
    ctx->pc = 0x146e40u;
}
