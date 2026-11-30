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

// Function: sub_0013B710
// Address: 0x13b710 - 0x13b7b0
void sub_0013B710_0x13b710(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013B710_0x13b710");
#endif

    switch (ctx->pc) {
        case 0x13b72cu: goto label_13b72c;
        case 0x13b738u: goto label_13b738;
        case 0x13b75cu: goto label_13b75c;
        case 0x13b774u: goto label_13b774;
        case 0x13b784u: goto label_13b784;
        default: break;
    }

    ctx->pc = 0x13b710u;

    // 0x13b710: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x13b710u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x13b714: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x13b714u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x13b718: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x13b718u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x13b71c: 0x14820003  bne         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x13B71Cu;
    {
        const bool branch_taken_0x13b71c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x13B720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B71Cu;
        // 0x13b720: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13b71c) {
            ctx->pc = 0x13B72Cu;
            goto label_13b72c;
        }
    }
    ctx->pc = 0x13B724u;
    // 0x13b724: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x13B724u;
    {
        const bool branch_taken_0x13b724 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13B728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B724u;
        // 0x13b728: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13b724) {
            ctx->pc = 0x13B794u;
            goto label_13b794;
        }
    }
    ctx->pc = 0x13B72Cu;
label_13b72c:
    // 0x13b72c: 0x8f9090dc  lw          $s0, -0x6F24($gp)
    ctx->pc = 0x13b72cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938844)));
    // 0x13b730: 0x12000017  beqz        $s0, . + 4 + (0x17 << 2)
    ctx->pc = 0x13B730u;
    {
        const bool branch_taken_0x13b730 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x13B734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B730u;
        // 0x13b734: 0x41b02  srl         $v1, $a0, 12 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13b730) {
            ctx->pc = 0x13B790u;
            goto label_13b790;
        }
    }
    ctx->pc = 0x13B738u;
label_13b738:
    // 0x13b738: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x13b738u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x13b73c: 0x14430011  bne         $v0, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x13B73Cu;
    {
        const bool branch_taken_0x13b73c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x13b73c) {
            ctx->pc = 0x13B784u;
            goto label_13b784;
        }
    }
    ctx->pc = 0x13B744u;
    // 0x13b744: 0x8602000c  lh          $v0, 0xC($s0)
    ctx->pc = 0x13b744u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x13b748: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x13B748u;
    {
        const bool branch_taken_0x13b748 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x13B74Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B748u;
        // 0x13b74c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13b748) {
            ctx->pc = 0x13B77Cu;
            goto label_13b77c;
        }
    }
    ctx->pc = 0x13B750u;
    // 0x13b750: 0x26040018  addiu       $a0, $s0, 0x18
    ctx->pc = 0x13b750u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
    // 0x13b754: 0xc057848  jal         func_15E120
    ctx->pc = 0x13B754u;
    SET_GPR_U32(ctx, 31, 0x13B75Cu);
    ctx->pc = 0x13B758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13B754u;
    // 0x13b758: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E120u, 0x13B754u, 0x13B75Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13B75Cu;
label_13b75c:
    // 0x13b75c: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x13b75cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x13b760: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x13b760u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x13b764: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x13B764u;
    {
        const bool branch_taken_0x13b764 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x13b764) {
            ctx->pc = 0x13B774u;
            goto label_13b774;
        }
    }
    ctx->pc = 0x13B76Cu;
    // 0x13b76c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x13B76Cu;
    {
        const bool branch_taken_0x13b76c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13B770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B76Cu;
        // 0x13b770: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13b76c) {
            ctx->pc = 0x13B794u;
            goto label_13b794;
        }
    }
    ctx->pc = 0x13B774u;
label_13b774:
    // 0x13b774: 0xa600000c  sh          $zero, 0xC($s0)
    ctx->pc = 0x13b774u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 12), (uint16_t)GPR_U32(ctx, 0));
    // 0x13b778: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x13b778u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_13b77c:
    // 0x13b77c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x13B77Cu;
    {
        const bool branch_taken_0x13b77c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13B780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B77Cu;
        // 0x13b780: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13b77c) {
            ctx->pc = 0x13B798u;
            goto label_13b798;
        }
    }
    ctx->pc = 0x13B784u;
label_13b784:
    // 0x13b784: 0x8e100000  lw          $s0, 0x0($s0)
    ctx->pc = 0x13b784u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x13b788: 0x1600ffeb  bnez        $s0, . + 4 + (-0x15 << 2)
    ctx->pc = 0x13B788u;
    {
        const bool branch_taken_0x13b788 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x13b788) {
            ctx->pc = 0x13B738u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13b738;
        }
    }
    ctx->pc = 0x13B790u;
label_13b790:
    // 0x13b790: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x13b790u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_13b794:
    // 0x13b794: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x13b794u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_13b798:
    // 0x13b798: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x13b798u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13b79c: 0x3e00008  jr          $ra
    ctx->pc = 0x13B79Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13B7A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B79Cu;
        // 0x13b7a0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13B79Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13B7A4u;
    // 0x13b7a4: 0x0  nop
    ctx->pc = 0x13b7a4u;
    // NOP
    // 0x13b7a8: 0x0  nop
    ctx->pc = 0x13b7a8u;
    // NOP
    // 0x13b7ac: 0x0  nop
    ctx->pc = 0x13b7acu;
    // NOP
    ctx->pc = 0x13b7b0u;
}
