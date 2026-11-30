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

// Function: sub_0013BA10
// Address: 0x13ba10 - 0x13bae0
void sub_0013BA10_0x13ba10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013BA10_0x13ba10");
#endif

    switch (ctx->pc) {
        case 0x13ba34u: goto label_13ba34;
        case 0x13ba44u: goto label_13ba44;
        case 0x13ba68u: goto label_13ba68;
        case 0x13ba80u: goto label_13ba80;
        case 0x13bab4u: goto label_13bab4;
        default: break;
    }

    ctx->pc = 0x13ba10u;

    // 0x13ba10: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x13ba10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x13ba14: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x13ba14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x13ba18: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x13ba18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x13ba1c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x13ba1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x13ba20: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x13ba20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x13ba24: 0x14820003  bne         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x13BA24u;
    {
        const bool branch_taken_0x13ba24 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x13BA28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13BA24u;
        // 0x13ba28: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13ba24) {
            ctx->pc = 0x13BA34u;
            goto label_13ba34;
        }
    }
    ctx->pc = 0x13BA2Cu;
    // 0x13ba2c: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x13BA2Cu;
    {
        const bool branch_taken_0x13ba2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13BA30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13BA2Cu;
        // 0x13ba30: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13ba2c) {
            ctx->pc = 0x13BAC4u;
            goto label_13bac4;
        }
    }
    ctx->pc = 0x13BA34u;
label_13ba34:
    // 0x13ba34: 0x8f9290dc  lw          $s2, -0x6F24($gp)
    ctx->pc = 0x13ba34u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938844)));
    // 0x13ba38: 0x8f918ee4  lw          $s1, -0x711C($gp)
    ctx->pc = 0x13ba38u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938340)));
    // 0x13ba3c: 0x12400020  beqz        $s2, . + 4 + (0x20 << 2)
    ctx->pc = 0x13BA3Cu;
    {
        const bool branch_taken_0x13ba3c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x13BA40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13BA3Cu;
        // 0x13ba40: 0x48302  srl         $s0, $a0, 12 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SRL32(GPR_U32(ctx, 4), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13ba3c) {
            ctx->pc = 0x13BAC0u;
            goto label_13bac0;
        }
    }
    ctx->pc = 0x13BA44u;
label_13ba44:
    // 0x13ba44: 0x8e420010  lw          $v0, 0x10($s2)
    ctx->pc = 0x13ba44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x13ba48: 0x1450001a  bne         $v0, $s0, . + 4 + (0x1A << 2)
    ctx->pc = 0x13BA48u;
    {
        const bool branch_taken_0x13ba48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x13ba48) {
            ctx->pc = 0x13BAB4u;
            goto label_13bab4;
        }
    }
    ctx->pc = 0x13BA50u;
    // 0x13ba50: 0x8642000c  lh          $v0, 0xC($s2)
    ctx->pc = 0x13ba50u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x13ba54: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x13BA54u;
    {
        const bool branch_taken_0x13ba54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x13BA58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13BA54u;
        // 0x13ba58: 0x101902  srl         $v1, $s0, 4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13ba54) {
            ctx->pc = 0x13BA88u;
            goto label_13ba88;
        }
    }
    ctx->pc = 0x13BA5Cu;
    // 0x13ba5c: 0x26440018  addiu       $a0, $s2, 0x18
    ctx->pc = 0x13ba5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 24));
    // 0x13ba60: 0xc057848  jal         func_15E120
    ctx->pc = 0x13BA60u;
    SET_GPR_U32(ctx, 31, 0x13BA68u);
    ctx->pc = 0x13BA64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13BA60u;
    // 0x13ba64: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E120u, 0x13BA60u, 0x13BA68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13BA68u;
label_13ba68:
    // 0x13ba68: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x13ba68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x13ba6c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x13ba6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x13ba70: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x13BA70u;
    {
        const bool branch_taken_0x13ba70 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x13ba70) {
            ctx->pc = 0x13BA80u;
            goto label_13ba80;
        }
    }
    ctx->pc = 0x13BA78u;
    // 0x13ba78: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x13BA78u;
    {
        const bool branch_taken_0x13ba78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13BA7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13BA78u;
        // 0x13ba7c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13ba78) {
            ctx->pc = 0x13BAC4u;
            goto label_13bac4;
        }
    }
    ctx->pc = 0x13BA80u;
label_13ba80:
    // 0x13ba80: 0xa640000c  sh          $zero, 0xC($s2)
    ctx->pc = 0x13ba80u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 12), (uint16_t)GPR_U32(ctx, 0));
    // 0x13ba84: 0x101902  srl         $v1, $s0, 4
    ctx->pc = 0x13ba84u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 16), 4));
label_13ba88:
    // 0x13ba88: 0x3c04002a  lui         $a0, 0x2A
    ctx->pc = 0x13ba88u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)42 << 16));
    // 0x13ba8c: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x13ba8cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x13ba90: 0x112880  sll         $a1, $s1, 2
    ctx->pc = 0x13ba90u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x13ba94: 0x24845270  addiu       $a0, $a0, 0x5270
    ctx->pc = 0x13ba94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 21104));
    // 0x13ba98: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x13ba98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13ba9c: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x13ba9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x13baa0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x13baa0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x13baa4: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x13baa4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x13baa8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x13baa8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13baac: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x13BAACu;
    {
        const bool branch_taken_0x13baac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13BAB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13BAACu;
        // 0x13bab0: 0x8c420008  lw          $v0, 0x8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13baac) {
            ctx->pc = 0x13BAC4u;
            goto label_13bac4;
        }
    }
    ctx->pc = 0x13BAB4u;
label_13bab4:
    // 0x13bab4: 0x8e520000  lw          $s2, 0x0($s2)
    ctx->pc = 0x13bab4u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x13bab8: 0x1640ffe2  bnez        $s2, . + 4 + (-0x1E << 2)
    ctx->pc = 0x13BAB8u;
    {
        const bool branch_taken_0x13bab8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x13bab8) {
            ctx->pc = 0x13BA44u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13ba44;
        }
    }
    ctx->pc = 0x13BAC0u;
label_13bac0:
    // 0x13bac0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x13bac0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_13bac4:
    // 0x13bac4: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x13bac4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x13bac8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x13bac8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x13bacc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x13baccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13bad0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x13bad0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13bad4: 0x3e00008  jr          $ra
    ctx->pc = 0x13BAD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13BAD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13BAD4u;
        // 0x13bad8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13BAD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13BADCu;
    // 0x13badc: 0x0  nop
    ctx->pc = 0x13badcu;
    // NOP
    ctx->pc = 0x13bae0u;
}
