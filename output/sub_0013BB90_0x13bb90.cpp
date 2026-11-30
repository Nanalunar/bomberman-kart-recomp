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

// Function: sub_0013BB90
// Address: 0x13bb90 - 0x13bcc0
void sub_0013BB90_0x13bb90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013BB90_0x13bb90");
#endif

    switch (ctx->pc) {
        case 0x13bbbcu: goto label_13bbbc;
        case 0x13bbccu: goto label_13bbcc;
        case 0x13bbecu: goto label_13bbec;
        case 0x13bc04u: goto label_13bc04;
        case 0x13bc44u: goto label_13bc44;
        case 0x13bc6cu: goto label_13bc6c;
        default: break;
    }

    ctx->pc = 0x13bb90u;

    // 0x13bb90: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x13bb90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x13bb94: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x13bb94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x13bb98: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x13bb98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x13bb9c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x13bb9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x13bba0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x13bba0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x13bba4: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x13bba4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13bba8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x13bba8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x13bbac: 0x16620003  bne         $s3, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x13BBACu;
    {
        const bool branch_taken_0x13bbac = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x13BBB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13BBACu;
        // 0x13bbb0: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13bbac) {
            ctx->pc = 0x13BBBCu;
            goto label_13bbbc;
        }
    }
    ctx->pc = 0x13BBB4u;
    // 0x13bbb4: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x13BBB4u;
    {
        const bool branch_taken_0x13bbb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13BBB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13BBB4u;
        // 0x13bbb8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13bbb4) {
            ctx->pc = 0x13BC9Cu;
            goto label_13bc9c;
        }
    }
    ctx->pc = 0x13BBBCu;
label_13bbbc:
    // 0x13bbbc: 0x8f9290dc  lw          $s2, -0x6F24($gp)
    ctx->pc = 0x13bbbcu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938844)));
    // 0x13bbc0: 0x8f918ee4  lw          $s1, -0x711C($gp)
    ctx->pc = 0x13bbc0u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938340)));
    // 0x13bbc4: 0x12400033  beqz        $s2, . + 4 + (0x33 << 2)
    ctx->pc = 0x13BBC4u;
    {
        const bool branch_taken_0x13bbc4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x13BBC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13BBC4u;
        // 0x13bbc8: 0x138302  srl         $s0, $s3, 12 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SRL32(GPR_U32(ctx, 19), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13bbc4) {
            ctx->pc = 0x13BC94u;
            goto label_13bc94;
        }
    }
    ctx->pc = 0x13BBCCu;
label_13bbcc:
    // 0x13bbcc: 0x8e420010  lw          $v0, 0x10($s2)
    ctx->pc = 0x13bbccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x13bbd0: 0x1450002c  bne         $v0, $s0, . + 4 + (0x2C << 2)
    ctx->pc = 0x13BBD0u;
    {
        const bool branch_taken_0x13bbd0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x13bbd0) {
            ctx->pc = 0x13BC84u;
            goto label_13bc84;
        }
    }
    ctx->pc = 0x13BBD8u;
    // 0x13bbd8: 0x8642000c  lh          $v0, 0xC($s2)
    ctx->pc = 0x13bbd8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x13bbdc: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x13BBDCu;
    {
        const bool branch_taken_0x13bbdc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x13BBE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13BBDCu;
        // 0x13bbe0: 0x26440018  addiu       $a0, $s2, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13bbdc) {
            ctx->pc = 0x13BC08u;
            goto label_13bc08;
        }
    }
    ctx->pc = 0x13BBE4u;
    // 0x13bbe4: 0xc057848  jal         func_15E120
    ctx->pc = 0x13BBE4u;
    SET_GPR_U32(ctx, 31, 0x13BBECu);
    ctx->pc = 0x13BBE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13BBE4u;
    // 0x13bbe8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E120u, 0x13BBE4u, 0x13BBECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13BBECu;
label_13bbec:
    // 0x13bbec: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x13bbecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x13bbf0: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x13bbf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x13bbf4: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x13BBF4u;
    {
        const bool branch_taken_0x13bbf4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x13bbf4) {
            ctx->pc = 0x13BC04u;
            goto label_13bc04;
        }
    }
    ctx->pc = 0x13BBFCu;
    // 0x13bbfc: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x13BBFCu;
    {
        const bool branch_taken_0x13bbfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13BC00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13BBFCu;
        // 0x13bc00: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13bbfc) {
            ctx->pc = 0x13BC9Cu;
            goto label_13bc9c;
        }
    }
    ctx->pc = 0x13BC04u;
label_13bc04:
    // 0x13bc04: 0xa640000c  sh          $zero, 0xC($s2)
    ctx->pc = 0x13bc04u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 12), (uint16_t)GPR_U32(ctx, 0));
label_13bc08:
    // 0x13bc08: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x13bc08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x13bc0c: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x13bc0cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x13bc10: 0x24425270  addiu       $v0, $v0, 0x5270
    ctx->pc = 0x13bc10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 21104));
    // 0x13bc14: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x13bc14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13bc18: 0x102902  srl         $a1, $s0, 4
    ctx->pc = 0x13bc18u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 16), 4));
    // 0x13bc1c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x13bc1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x13bc20: 0x52040  sll         $a0, $a1, 1
    ctx->pc = 0x13bc20u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x13bc24: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x13bc24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x13bc28: 0x32670fff  andi        $a3, $s3, 0xFFF
    ctx->pc = 0x13bc28u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)4095);
    // 0x13bc2c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x13bc2cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x13bc30: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x13bc30u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13bc34: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x13bc34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x13bc38: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x13bc38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x13bc3c: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x13BC3Cu;
    {
        const bool branch_taken_0x13bc3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13BC40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13BC3Cu;
        // 0x13bc40: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13bc3c) {
            ctx->pc = 0x13BC74u;
            goto label_13bc74;
        }
    }
    ctx->pc = 0x13BC44u;
label_13bc44:
    // 0x13bc44: 0x0  nop
    ctx->pc = 0x13bc44u;
    // NOP
    // 0x13bc48: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x13bc48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x13bc4c: 0x881021  addu        $v0, $a0, $t0
    ctx->pc = 0x13bc4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 8)));
    // 0x13bc50: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x13bc50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x13bc54: 0x30420fff  andi        $v0, $v0, 0xFFF
    ctx->pc = 0x13bc54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
    // 0x13bc58: 0x14e20004  bne         $a3, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x13BC58u;
    {
        const bool branch_taken_0x13bc58 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 2));
        ctx->pc = 0x13BC5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13BC58u;
        // 0x13bc5c: 0x61100  sll         $v0, $a2, 4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13bc58) {
            ctx->pc = 0x13BC6Cu;
            goto label_13bc6c;
        }
    }
    ctx->pc = 0x13BC60u;
    // 0x13bc60: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x13bc60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x13bc64: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x13BC64u;
    {
        const bool branch_taken_0x13bc64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13BC68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13BC64u;
        // 0x13bc68: 0x8c42000c  lw          $v0, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13bc64) {
            ctx->pc = 0x13BC9Cu;
            goto label_13bc9c;
        }
    }
    ctx->pc = 0x13BC6Cu;
label_13bc6c:
    // 0x13bc6c: 0x25080010  addiu       $t0, $t0, 0x10
    ctx->pc = 0x13bc6cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 16));
    // 0x13bc70: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x13bc70u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_13bc74:
    // 0x13bc74: 0x0  nop
    ctx->pc = 0x13bc74u;
    // NOP
    // 0x13bc78: 0xc3102b  sltu        $v0, $a2, $v1
    ctx->pc = 0x13bc78u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x13bc7c: 0x1440fff1  bnez        $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x13BC7Cu;
    {
        const bool branch_taken_0x13bc7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x13bc7c) {
            ctx->pc = 0x13BC44u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13bc44;
        }
    }
    ctx->pc = 0x13BC84u;
label_13bc84:
    // 0x13bc84: 0x0  nop
    ctx->pc = 0x13bc84u;
    // NOP
    // 0x13bc88: 0x8e520000  lw          $s2, 0x0($s2)
    ctx->pc = 0x13bc88u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x13bc8c: 0x1640ffcf  bnez        $s2, . + 4 + (-0x31 << 2)
    ctx->pc = 0x13BC8Cu;
    {
        const bool branch_taken_0x13bc8c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x13bc8c) {
            ctx->pc = 0x13BBCCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13bbcc;
        }
    }
    ctx->pc = 0x13BC94u;
label_13bc94:
    // 0x13bc94: 0x0  nop
    ctx->pc = 0x13bc94u;
    // NOP
    // 0x13bc98: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x13bc98u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_13bc9c:
    // 0x13bc9c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x13bc9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x13bca0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x13bca0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x13bca4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x13bca4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x13bca8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x13bca8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13bcac: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x13bcacu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13bcb0: 0x3e00008  jr          $ra
    ctx->pc = 0x13BCB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13BCB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13BCB0u;
        // 0x13bcb4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13BCB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13BCB8u;
    // 0x13bcb8: 0x0  nop
    ctx->pc = 0x13bcb8u;
    // NOP
    // 0x13bcbc: 0x0  nop
    ctx->pc = 0x13bcbcu;
    // NOP
    ctx->pc = 0x13bcc0u;
}
