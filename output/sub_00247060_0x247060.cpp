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

// Function: sub_00247060
// Address: 0x247060 - 0x2471e0
void sub_00247060_0x247060(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00247060_0x247060");
#endif

    switch (ctx->pc) {
        case 0x247090u: goto label_247090;
        default: break;
    }

    ctx->pc = 0x247060u;

    // 0x247060: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x247060u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x247064: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x247064u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x247068: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x247068u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x24706c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x24706cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x247070: 0xa7a40030  sh          $a0, 0x30($sp)
    ctx->pc = 0x247070u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 48), (uint16_t)GPR_U32(ctx, 4));
    // 0x247074: 0xa7a50040  sh          $a1, 0x40($sp)
    ctx->pc = 0x247074u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 64), (uint16_t)GPR_U32(ctx, 5));
    // 0x247078: 0x2412ffff  addiu       $s2, $zero, -0x1
    ctx->pc = 0x247078u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x24707c: 0x3c100029  lui         $s0, 0x29
    ctx->pc = 0x24707cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)41 << 16));
    // 0x247080: 0x26105220  addiu       $s0, $s0, 0x5220
    ctx->pc = 0x247080u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 21024));
    // 0x247084: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x247084u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247088: 0x10000047  b           . + 4 + (0x47 << 2)
    ctx->pc = 0x247088u;
    {
        const bool branch_taken_0x247088 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x247088) {
            ctx->pc = 0x2471A8u;
            goto label_2471a8;
        }
    }
    ctx->pc = 0x247090u;
label_247090:
    // 0x247090: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x247090u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x247094: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x247094u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x247098: 0x10400040  beqz        $v0, . + 4 + (0x40 << 2)
    ctx->pc = 0x247098u;
    {
        const bool branch_taken_0x247098 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x247098) {
            ctx->pc = 0x24719Cu;
            goto label_24719c;
        }
    }
    ctx->pc = 0x2470A0u;
    // 0x2470a0: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x2470a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x2470a4: 0x8442000a  lh          $v0, 0xA($v0)
    ctx->pc = 0x2470a4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x2470a8: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x2470a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2470ac: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2470acu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2470b0: 0x87a20030  lh          $v0, 0x30($sp)
    ctx->pc = 0x2470b0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2470b4: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x2470b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2470b8: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2470b8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2470bc: 0x1462000a  bne         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x2470BCu;
    {
        const bool branch_taken_0x2470bc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2470bc) {
            ctx->pc = 0x2470E8u;
            goto label_2470e8;
        }
    }
    ctx->pc = 0x2470C4u;
    // 0x2470c4: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x2470c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x2470c8: 0x8442000c  lh          $v0, 0xC($v0)
    ctx->pc = 0x2470c8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x2470cc: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x2470ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2470d0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2470d0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2470d4: 0x87a20040  lh          $v0, 0x40($sp)
    ctx->pc = 0x2470d4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2470d8: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x2470d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2470dc: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2470dcu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2470e0: 0x10620013  beq         $v1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x2470E0u;
    {
        const bool branch_taken_0x2470e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2470e0) {
            ctx->pc = 0x247130u;
            goto label_247130;
        }
    }
    ctx->pc = 0x2470E8u;
label_2470e8:
    // 0x2470e8: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x2470e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x2470ec: 0x84420060  lh          $v0, 0x60($v0)
    ctx->pc = 0x2470ecu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 96)));
    // 0x2470f0: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x2470f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2470f4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2470f4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2470f8: 0x87a20030  lh          $v0, 0x30($sp)
    ctx->pc = 0x2470f8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2470fc: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x2470fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x247100: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x247100u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x247104: 0x14620025  bne         $v1, $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x247104u;
    {
        const bool branch_taken_0x247104 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x247104) {
            ctx->pc = 0x24719Cu;
            goto label_24719c;
        }
    }
    ctx->pc = 0x24710Cu;
    // 0x24710c: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x24710cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x247110: 0x84420062  lh          $v0, 0x62($v0)
    ctx->pc = 0x247110u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 98)));
    // 0x247114: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x247114u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x247118: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x247118u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x24711c: 0x87a20040  lh          $v0, 0x40($sp)
    ctx->pc = 0x24711cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x247120: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x247120u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x247124: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x247124u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x247128: 0x1462001c  bne         $v1, $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x247128u;
    {
        const bool branch_taken_0x247128 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x247128) {
            ctx->pc = 0x24719Cu;
            goto label_24719c;
        }
    }
    ctx->pc = 0x247130u;
label_247130:
    // 0x247130: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x247130u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x247134: 0x90420058  lbu         $v0, 0x58($v0)
    ctx->pc = 0x247134u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 88)));
    // 0x247138: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x247138u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x24713c: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x24713Cu;
    {
        const bool branch_taken_0x24713c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x24713c) {
            ctx->pc = 0x24718Cu;
            goto label_24718c;
        }
    }
    ctx->pc = 0x247144u;
    // 0x247144: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x247144u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x247148: 0x90420058  lbu         $v0, 0x58($v0)
    ctx->pc = 0x247148u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 88)));
    // 0x24714c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x24714cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x247150: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x247150u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x247154: 0x1062000d  beq         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x247154u;
    {
        const bool branch_taken_0x247154 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x247154) {
            ctx->pc = 0x24718Cu;
            goto label_24718c;
        }
    }
    ctx->pc = 0x24715Cu;
    // 0x24715c: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x24715cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x247160: 0x90420058  lbu         $v0, 0x58($v0)
    ctx->pc = 0x247160u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 88)));
    // 0x247164: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x247164u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x247168: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x247168u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x24716c: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x24716Cu;
    {
        const bool branch_taken_0x24716c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x24716c) {
            ctx->pc = 0x24718Cu;
            goto label_24718c;
        }
    }
    ctx->pc = 0x247174u;
    // 0x247174: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x247174u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x247178: 0x90420058  lbu         $v0, 0x58($v0)
    ctx->pc = 0x247178u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 88)));
    // 0x24717c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x24717cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x247180: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x247180u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x247184: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x247184u;
    {
        const bool branch_taken_0x247184 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x247184) {
            ctx->pc = 0x24719Cu;
            goto label_24719c;
        }
    }
    ctx->pc = 0x24718Cu;
label_24718c:
    // 0x24718c: 0x0  nop
    ctx->pc = 0x24718cu;
    // NOP
    // 0x247190: 0x200902d  daddu       $s2, $s0, $zero
    ctx->pc = 0x247190u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247194: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x247194u;
    {
        const bool branch_taken_0x247194 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x247194) {
            ctx->pc = 0x2471B4u;
            goto label_2471b4;
        }
    }
    ctx->pc = 0x24719Cu;
label_24719c:
    // 0x24719c: 0x0  nop
    ctx->pc = 0x24719cu;
    // NOP
    // 0x2471a0: 0x26100038  addiu       $s0, $s0, 0x38
    ctx->pc = 0x2471a0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 56));
    // 0x2471a4: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x2471a4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_2471a8:
    // 0x2471a8: 0x2a220014  slti        $v0, $s1, 0x14
    ctx->pc = 0x2471a8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x2471ac: 0x1440ffb8  bnez        $v0, . + 4 + (-0x48 << 2)
    ctx->pc = 0x2471ACu;
    {
        const bool branch_taken_0x2471ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2471ac) {
            ctx->pc = 0x247090u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_247090;
        }
    }
    ctx->pc = 0x2471B4u;
label_2471b4:
    // 0x2471b4: 0x0  nop
    ctx->pc = 0x2471b4u;
    // NOP
    // 0x2471b8: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x2471b8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2471bc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2471bcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2471c0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2471c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2471c4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2471c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2471c8: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x2471c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x2471cc: 0x3e00008  jr          $ra
    ctx->pc = 0x2471CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2471CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2471D4u;
    // 0x2471d4: 0x0  nop
    ctx->pc = 0x2471d4u;
    // NOP
    // 0x2471d8: 0x0  nop
    ctx->pc = 0x2471d8u;
    // NOP
    // 0x2471dc: 0x0  nop
    ctx->pc = 0x2471dcu;
    // NOP
    ctx->pc = 0x2471e0u;
}
