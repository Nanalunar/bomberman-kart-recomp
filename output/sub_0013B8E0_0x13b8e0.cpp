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

// Function: sub_0013B8E0
// Address: 0x13b8e0 - 0x13ba10
void sub_0013B8E0_0x13b8e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013B8E0_0x13b8e0");
#endif

    switch (ctx->pc) {
        case 0x13b90cu: goto label_13b90c;
        case 0x13b91cu: goto label_13b91c;
        case 0x13b93cu: goto label_13b93c;
        case 0x13b954u: goto label_13b954;
        case 0x13b994u: goto label_13b994;
        case 0x13b9bcu: goto label_13b9bc;
        default: break;
    }

    ctx->pc = 0x13b8e0u;

    // 0x13b8e0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x13b8e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x13b8e4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x13b8e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x13b8e8: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x13b8e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x13b8ec: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x13b8ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x13b8f0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x13b8f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x13b8f4: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x13b8f4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13b8f8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x13b8f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x13b8fc: 0x16620003  bne         $s3, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x13B8FCu;
    {
        const bool branch_taken_0x13b8fc = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x13B900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B8FCu;
        // 0x13b900: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13b8fc) {
            ctx->pc = 0x13B90Cu;
            goto label_13b90c;
        }
    }
    ctx->pc = 0x13B904u;
    // 0x13b904: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x13B904u;
    {
        const bool branch_taken_0x13b904 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13B908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B904u;
        // 0x13b908: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13b904) {
            ctx->pc = 0x13B9ECu;
            goto label_13b9ec;
        }
    }
    ctx->pc = 0x13B90Cu;
label_13b90c:
    // 0x13b90c: 0x8f9290dc  lw          $s2, -0x6F24($gp)
    ctx->pc = 0x13b90cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938844)));
    // 0x13b910: 0x8f918ee4  lw          $s1, -0x711C($gp)
    ctx->pc = 0x13b910u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938340)));
    // 0x13b914: 0x12400033  beqz        $s2, . + 4 + (0x33 << 2)
    ctx->pc = 0x13B914u;
    {
        const bool branch_taken_0x13b914 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x13B918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B914u;
        // 0x13b918: 0x138302  srl         $s0, $s3, 12 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SRL32(GPR_U32(ctx, 19), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13b914) {
            ctx->pc = 0x13B9E4u;
            goto label_13b9e4;
        }
    }
    ctx->pc = 0x13B91Cu;
label_13b91c:
    // 0x13b91c: 0x8e420010  lw          $v0, 0x10($s2)
    ctx->pc = 0x13b91cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x13b920: 0x1450002c  bne         $v0, $s0, . + 4 + (0x2C << 2)
    ctx->pc = 0x13B920u;
    {
        const bool branch_taken_0x13b920 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x13b920) {
            ctx->pc = 0x13B9D4u;
            goto label_13b9d4;
        }
    }
    ctx->pc = 0x13B928u;
    // 0x13b928: 0x8642000c  lh          $v0, 0xC($s2)
    ctx->pc = 0x13b928u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x13b92c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x13B92Cu;
    {
        const bool branch_taken_0x13b92c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x13B930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B92Cu;
        // 0x13b930: 0x26440018  addiu       $a0, $s2, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13b92c) {
            ctx->pc = 0x13B958u;
            goto label_13b958;
        }
    }
    ctx->pc = 0x13B934u;
    // 0x13b934: 0xc057848  jal         func_15E120
    ctx->pc = 0x13B934u;
    SET_GPR_U32(ctx, 31, 0x13B93Cu);
    ctx->pc = 0x13B938u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13B934u;
    // 0x13b938: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E120u, 0x13B934u, 0x13B93Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13B93Cu;
label_13b93c:
    // 0x13b93c: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x13b93cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x13b940: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x13b940u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x13b944: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x13B944u;
    {
        const bool branch_taken_0x13b944 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x13b944) {
            ctx->pc = 0x13B954u;
            goto label_13b954;
        }
    }
    ctx->pc = 0x13B94Cu;
    // 0x13b94c: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x13B94Cu;
    {
        const bool branch_taken_0x13b94c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13B950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B94Cu;
        // 0x13b950: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13b94c) {
            ctx->pc = 0x13B9ECu;
            goto label_13b9ec;
        }
    }
    ctx->pc = 0x13B954u;
label_13b954:
    // 0x13b954: 0xa640000c  sh          $zero, 0xC($s2)
    ctx->pc = 0x13b954u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 12), (uint16_t)GPR_U32(ctx, 0));
label_13b958:
    // 0x13b958: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x13b958u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x13b95c: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x13b95cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x13b960: 0x24425270  addiu       $v0, $v0, 0x5270
    ctx->pc = 0x13b960u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 21104));
    // 0x13b964: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x13b964u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13b968: 0x102902  srl         $a1, $s0, 4
    ctx->pc = 0x13b968u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 16), 4));
    // 0x13b96c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x13b96cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x13b970: 0x52040  sll         $a0, $a1, 1
    ctx->pc = 0x13b970u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x13b974: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x13b974u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x13b978: 0x32670fff  andi        $a3, $s3, 0xFFF
    ctx->pc = 0x13b978u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)4095);
    // 0x13b97c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x13b97cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x13b980: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x13b980u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13b984: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x13b984u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x13b988: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x13b988u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x13b98c: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x13B98Cu;
    {
        const bool branch_taken_0x13b98c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13B990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B98Cu;
        // 0x13b990: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13b98c) {
            ctx->pc = 0x13B9C4u;
            goto label_13b9c4;
        }
    }
    ctx->pc = 0x13B994u;
label_13b994:
    // 0x13b994: 0x0  nop
    ctx->pc = 0x13b994u;
    // NOP
    // 0x13b998: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x13b998u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x13b99c: 0x881021  addu        $v0, $a0, $t0
    ctx->pc = 0x13b99cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 8)));
    // 0x13b9a0: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x13b9a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x13b9a4: 0x30420fff  andi        $v0, $v0, 0xFFF
    ctx->pc = 0x13b9a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
    // 0x13b9a8: 0x14e20004  bne         $a3, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x13B9A8u;
    {
        const bool branch_taken_0x13b9a8 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 2));
        ctx->pc = 0x13B9ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B9A8u;
        // 0x13b9ac: 0x61100  sll         $v0, $a2, 4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13b9a8) {
            ctx->pc = 0x13B9BCu;
            goto label_13b9bc;
        }
    }
    ctx->pc = 0x13B9B0u;
    // 0x13b9b0: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x13b9b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x13b9b4: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x13B9B4u;
    {
        const bool branch_taken_0x13b9b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13B9B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B9B4u;
        // 0x13b9b8: 0x8c420004  lw          $v0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13b9b4) {
            ctx->pc = 0x13B9ECu;
            goto label_13b9ec;
        }
    }
    ctx->pc = 0x13B9BCu;
label_13b9bc:
    // 0x13b9bc: 0x25080010  addiu       $t0, $t0, 0x10
    ctx->pc = 0x13b9bcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 16));
    // 0x13b9c0: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x13b9c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_13b9c4:
    // 0x13b9c4: 0x0  nop
    ctx->pc = 0x13b9c4u;
    // NOP
    // 0x13b9c8: 0xc3102b  sltu        $v0, $a2, $v1
    ctx->pc = 0x13b9c8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x13b9cc: 0x1440fff1  bnez        $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x13B9CCu;
    {
        const bool branch_taken_0x13b9cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x13b9cc) {
            ctx->pc = 0x13B994u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13b994;
        }
    }
    ctx->pc = 0x13B9D4u;
label_13b9d4:
    // 0x13b9d4: 0x0  nop
    ctx->pc = 0x13b9d4u;
    // NOP
    // 0x13b9d8: 0x8e520000  lw          $s2, 0x0($s2)
    ctx->pc = 0x13b9d8u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x13b9dc: 0x1640ffcf  bnez        $s2, . + 4 + (-0x31 << 2)
    ctx->pc = 0x13B9DCu;
    {
        const bool branch_taken_0x13b9dc = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x13b9dc) {
            ctx->pc = 0x13B91Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13b91c;
        }
    }
    ctx->pc = 0x13B9E4u;
label_13b9e4:
    // 0x13b9e4: 0x0  nop
    ctx->pc = 0x13b9e4u;
    // NOP
    // 0x13b9e8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x13b9e8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_13b9ec:
    // 0x13b9ec: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x13b9ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x13b9f0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x13b9f0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x13b9f4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x13b9f4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x13b9f8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x13b9f8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13b9fc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x13b9fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13ba00: 0x3e00008  jr          $ra
    ctx->pc = 0x13BA00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13BA04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13BA00u;
        // 0x13ba04: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13BA00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13BA08u;
    // 0x13ba08: 0x0  nop
    ctx->pc = 0x13ba08u;
    // NOP
    // 0x13ba0c: 0x0  nop
    ctx->pc = 0x13ba0cu;
    // NOP
    ctx->pc = 0x13ba10u;
}
