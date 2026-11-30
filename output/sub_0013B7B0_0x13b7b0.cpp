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

// Function: sub_0013B7B0
// Address: 0x13b7b0 - 0x13b8e0
void sub_0013B7B0_0x13b7b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013B7B0_0x13b7b0");
#endif

    switch (ctx->pc) {
        case 0x13b7dcu: goto label_13b7dc;
        case 0x13b7ecu: goto label_13b7ec;
        case 0x13b80cu: goto label_13b80c;
        case 0x13b824u: goto label_13b824;
        case 0x13b864u: goto label_13b864;
        case 0x13b890u: goto label_13b890;
        default: break;
    }

    ctx->pc = 0x13b7b0u;

    // 0x13b7b0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x13b7b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x13b7b4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x13b7b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x13b7b8: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x13b7b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x13b7bc: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x13b7bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x13b7c0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x13b7c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x13b7c4: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x13b7c4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13b7c8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x13b7c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x13b7cc: 0x16620003  bne         $s3, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x13B7CCu;
    {
        const bool branch_taken_0x13b7cc = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x13B7D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B7CCu;
        // 0x13b7d0: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13b7cc) {
            ctx->pc = 0x13B7DCu;
            goto label_13b7dc;
        }
    }
    ctx->pc = 0x13B7D4u;
    // 0x13b7d4: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x13B7D4u;
    {
        const bool branch_taken_0x13b7d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13B7D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B7D4u;
        // 0x13b7d8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13b7d4) {
            ctx->pc = 0x13B8BCu;
            goto label_13b8bc;
        }
    }
    ctx->pc = 0x13B7DCu;
label_13b7dc:
    // 0x13b7dc: 0x8f9290dc  lw          $s2, -0x6F24($gp)
    ctx->pc = 0x13b7dcu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938844)));
    // 0x13b7e0: 0x8f918ee4  lw          $s1, -0x711C($gp)
    ctx->pc = 0x13b7e0u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938340)));
    // 0x13b7e4: 0x12400033  beqz        $s2, . + 4 + (0x33 << 2)
    ctx->pc = 0x13B7E4u;
    {
        const bool branch_taken_0x13b7e4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x13B7E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B7E4u;
        // 0x13b7e8: 0x138302  srl         $s0, $s3, 12 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SRL32(GPR_U32(ctx, 19), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13b7e4) {
            ctx->pc = 0x13B8B4u;
            goto label_13b8b4;
        }
    }
    ctx->pc = 0x13B7ECu;
label_13b7ec:
    // 0x13b7ec: 0x8e420010  lw          $v0, 0x10($s2)
    ctx->pc = 0x13b7ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x13b7f0: 0x1450002c  bne         $v0, $s0, . + 4 + (0x2C << 2)
    ctx->pc = 0x13B7F0u;
    {
        const bool branch_taken_0x13b7f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x13b7f0) {
            ctx->pc = 0x13B8A4u;
            goto label_13b8a4;
        }
    }
    ctx->pc = 0x13B7F8u;
    // 0x13b7f8: 0x8642000c  lh          $v0, 0xC($s2)
    ctx->pc = 0x13b7f8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x13b7fc: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x13B7FCu;
    {
        const bool branch_taken_0x13b7fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x13B800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B7FCu;
        // 0x13b800: 0x26440018  addiu       $a0, $s2, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13b7fc) {
            ctx->pc = 0x13B828u;
            goto label_13b828;
        }
    }
    ctx->pc = 0x13B804u;
    // 0x13b804: 0xc057848  jal         func_15E120
    ctx->pc = 0x13B804u;
    SET_GPR_U32(ctx, 31, 0x13B80Cu);
    ctx->pc = 0x13B808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13B804u;
    // 0x13b808: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E120u, 0x13B804u, 0x13B80Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13B80Cu;
label_13b80c:
    // 0x13b80c: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x13b80cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x13b810: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x13b810u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x13b814: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x13B814u;
    {
        const bool branch_taken_0x13b814 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x13b814) {
            ctx->pc = 0x13B824u;
            goto label_13b824;
        }
    }
    ctx->pc = 0x13B81Cu;
    // 0x13b81c: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x13B81Cu;
    {
        const bool branch_taken_0x13b81c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13B820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B81Cu;
        // 0x13b820: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13b81c) {
            ctx->pc = 0x13B8BCu;
            goto label_13b8bc;
        }
    }
    ctx->pc = 0x13B824u;
label_13b824:
    // 0x13b824: 0xa640000c  sh          $zero, 0xC($s2)
    ctx->pc = 0x13b824u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 12), (uint16_t)GPR_U32(ctx, 0));
label_13b828:
    // 0x13b828: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x13b828u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x13b82c: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x13b82cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x13b830: 0x24425270  addiu       $v0, $v0, 0x5270
    ctx->pc = 0x13b830u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 21104));
    // 0x13b834: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x13b834u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13b838: 0x102902  srl         $a1, $s0, 4
    ctx->pc = 0x13b838u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 16), 4));
    // 0x13b83c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x13b83cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x13b840: 0x52040  sll         $a0, $a1, 1
    ctx->pc = 0x13b840u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x13b844: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x13b844u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x13b848: 0x32670fff  andi        $a3, $s3, 0xFFF
    ctx->pc = 0x13b848u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)4095);
    // 0x13b84c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x13b84cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x13b850: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x13b850u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13b854: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x13b854u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x13b858: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x13b858u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x13b85c: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x13B85Cu;
    {
        const bool branch_taken_0x13b85c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13B860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B85Cu;
        // 0x13b860: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13b85c) {
            ctx->pc = 0x13B898u;
            goto label_13b898;
        }
    }
    ctx->pc = 0x13B864u;
label_13b864:
    // 0x13b864: 0x0  nop
    ctx->pc = 0x13b864u;
    // NOP
    // 0x13b868: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x13b868u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x13b86c: 0x881021  addu        $v0, $a0, $t0
    ctx->pc = 0x13b86cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 8)));
    // 0x13b870: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x13b870u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x13b874: 0x30420fff  andi        $v0, $v0, 0xFFF
    ctx->pc = 0x13b874u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
    // 0x13b878: 0x14e20005  bne         $a3, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x13B878u;
    {
        const bool branch_taken_0x13b878 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 2));
        ctx->pc = 0x13B87Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B878u;
        // 0x13b87c: 0x61100  sll         $v0, $a2, 4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13b878) {
            ctx->pc = 0x13B890u;
            goto label_13b890;
        }
    }
    ctx->pc = 0x13B880u;
    // 0x13b880: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x13b880u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x13b884: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x13b884u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x13b888: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x13B888u;
    {
        const bool branch_taken_0x13b888 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13B88Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B888u;
        // 0x13b88c: 0x821021  addu        $v0, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13b888) {
            ctx->pc = 0x13B8BCu;
            goto label_13b8bc;
        }
    }
    ctx->pc = 0x13B890u;
label_13b890:
    // 0x13b890: 0x25080010  addiu       $t0, $t0, 0x10
    ctx->pc = 0x13b890u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 16));
    // 0x13b894: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x13b894u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_13b898:
    // 0x13b898: 0xc3102b  sltu        $v0, $a2, $v1
    ctx->pc = 0x13b898u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x13b89c: 0x1440fff1  bnez        $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x13B89Cu;
    {
        const bool branch_taken_0x13b89c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x13b89c) {
            ctx->pc = 0x13B864u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13b864;
        }
    }
    ctx->pc = 0x13B8A4u;
label_13b8a4:
    // 0x13b8a4: 0x0  nop
    ctx->pc = 0x13b8a4u;
    // NOP
    // 0x13b8a8: 0x8e520000  lw          $s2, 0x0($s2)
    ctx->pc = 0x13b8a8u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x13b8ac: 0x1640ffcf  bnez        $s2, . + 4 + (-0x31 << 2)
    ctx->pc = 0x13B8ACu;
    {
        const bool branch_taken_0x13b8ac = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x13b8ac) {
            ctx->pc = 0x13B7ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13b7ec;
        }
    }
    ctx->pc = 0x13B8B4u;
label_13b8b4:
    // 0x13b8b4: 0x0  nop
    ctx->pc = 0x13b8b4u;
    // NOP
    // 0x13b8b8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x13b8b8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_13b8bc:
    // 0x13b8bc: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x13b8bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x13b8c0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x13b8c0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x13b8c4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x13b8c4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x13b8c8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x13b8c8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13b8cc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x13b8ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13b8d0: 0x3e00008  jr          $ra
    ctx->pc = 0x13B8D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13B8D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B8D0u;
        // 0x13b8d4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13B8D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13B8D8u;
    // 0x13b8d8: 0x0  nop
    ctx->pc = 0x13b8d8u;
    // NOP
    // 0x13b8dc: 0x0  nop
    ctx->pc = 0x13b8dcu;
    // NOP
    ctx->pc = 0x13b8e0u;
}
