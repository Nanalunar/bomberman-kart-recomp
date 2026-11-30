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

// Function: sub_00246EA0
// Address: 0x246ea0 - 0x247060
void sub_00246EA0_0x246ea0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00246EA0_0x246ea0");
#endif

    switch (ctx->pc) {
        case 0x246ed0u: goto label_246ed0;
        default: break;
    }

    ctx->pc = 0x246ea0u;

    // 0x246ea0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x246ea0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x246ea4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x246ea4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x246ea8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x246ea8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x246eac: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x246eacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x246eb0: 0xa7a40030  sh          $a0, 0x30($sp)
    ctx->pc = 0x246eb0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 48), (uint16_t)GPR_U32(ctx, 4));
    // 0x246eb4: 0xa7a50040  sh          $a1, 0x40($sp)
    ctx->pc = 0x246eb4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 64), (uint16_t)GPR_U32(ctx, 5));
    // 0x246eb8: 0x2412ffff  addiu       $s2, $zero, -0x1
    ctx->pc = 0x246eb8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x246ebc: 0x3c100029  lui         $s0, 0x29
    ctx->pc = 0x246ebcu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)41 << 16));
    // 0x246ec0: 0x26105220  addiu       $s0, $s0, 0x5220
    ctx->pc = 0x246ec0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 21024));
    // 0x246ec4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x246ec4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246ec8: 0x10000059  b           . + 4 + (0x59 << 2)
    ctx->pc = 0x246EC8u;
    {
        const bool branch_taken_0x246ec8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x246ec8) {
            ctx->pc = 0x247030u;
            goto label_247030;
        }
    }
    ctx->pc = 0x246ED0u;
label_246ed0:
    // 0x246ed0: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x246ed0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x246ed4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x246ed4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x246ed8: 0x10400052  beqz        $v0, . + 4 + (0x52 << 2)
    ctx->pc = 0x246ED8u;
    {
        const bool branch_taken_0x246ed8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x246ed8) {
            ctx->pc = 0x247024u;
            goto label_247024;
        }
    }
    ctx->pc = 0x246EE0u;
    // 0x246ee0: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x246ee0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x246ee4: 0x8442000a  lh          $v0, 0xA($v0)
    ctx->pc = 0x246ee4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x246ee8: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x246ee8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x246eec: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x246eecu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x246ef0: 0x87a20030  lh          $v0, 0x30($sp)
    ctx->pc = 0x246ef0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x246ef4: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x246ef4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x246ef8: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x246ef8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x246efc: 0x14620049  bne         $v1, $v0, . + 4 + (0x49 << 2)
    ctx->pc = 0x246EFCu;
    {
        const bool branch_taken_0x246efc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x246efc) {
            ctx->pc = 0x247024u;
            goto label_247024;
        }
    }
    ctx->pc = 0x246F04u;
    // 0x246f04: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x246f04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x246f08: 0x8442000c  lh          $v0, 0xC($v0)
    ctx->pc = 0x246f08u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x246f0c: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x246f0cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x246f10: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x246f10u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x246f14: 0x87a20040  lh          $v0, 0x40($sp)
    ctx->pc = 0x246f14u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x246f18: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x246f18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x246f1c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x246f1cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x246f20: 0x14620040  bne         $v1, $v0, . + 4 + (0x40 << 2)
    ctx->pc = 0x246F20u;
    {
        const bool branch_taken_0x246f20 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x246f20) {
            ctx->pc = 0x247024u;
            goto label_247024;
        }
    }
    ctx->pc = 0x246F28u;
    // 0x246f28: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x246f28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x246f2c: 0x90420058  lbu         $v0, 0x58($v0)
    ctx->pc = 0x246f2cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 88)));
    // 0x246f30: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x246f30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x246f34: 0x10400037  beqz        $v0, . + 4 + (0x37 << 2)
    ctx->pc = 0x246F34u;
    {
        const bool branch_taken_0x246f34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x246f34) {
            ctx->pc = 0x247014u;
            goto label_247014;
        }
    }
    ctx->pc = 0x246F3Cu;
    // 0x246f3c: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x246f3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x246f40: 0x90420058  lbu         $v0, 0x58($v0)
    ctx->pc = 0x246f40u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 88)));
    // 0x246f44: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x246f44u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x246f48: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x246f48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x246f4c: 0x10620031  beq         $v1, $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x246F4Cu;
    {
        const bool branch_taken_0x246f4c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x246f4c) {
            ctx->pc = 0x247014u;
            goto label_247014;
        }
    }
    ctx->pc = 0x246F54u;
    // 0x246f54: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x246f54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x246f58: 0x90420058  lbu         $v0, 0x58($v0)
    ctx->pc = 0x246f58u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 88)));
    // 0x246f5c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x246f5cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x246f60: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x246f60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x246f64: 0x1062002b  beq         $v1, $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x246F64u;
    {
        const bool branch_taken_0x246f64 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x246f64) {
            ctx->pc = 0x247014u;
            goto label_247014;
        }
    }
    ctx->pc = 0x246F6Cu;
    // 0x246f6c: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x246f6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x246f70: 0x90420058  lbu         $v0, 0x58($v0)
    ctx->pc = 0x246f70u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 88)));
    // 0x246f74: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x246f74u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x246f78: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x246f78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x246f7c: 0x10620025  beq         $v1, $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x246F7Cu;
    {
        const bool branch_taken_0x246f7c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x246f7c) {
            ctx->pc = 0x247014u;
            goto label_247014;
        }
    }
    ctx->pc = 0x246F84u;
    // 0x246f84: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x246f84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x246f88: 0x90420058  lbu         $v0, 0x58($v0)
    ctx->pc = 0x246f88u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 88)));
    // 0x246f8c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x246f8cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x246f90: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x246f90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x246f94: 0x1062001f  beq         $v1, $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x246F94u;
    {
        const bool branch_taken_0x246f94 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x246f94) {
            ctx->pc = 0x247014u;
            goto label_247014;
        }
    }
    ctx->pc = 0x246F9Cu;
    // 0x246f9c: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x246f9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x246fa0: 0x90420058  lbu         $v0, 0x58($v0)
    ctx->pc = 0x246fa0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 88)));
    // 0x246fa4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x246fa4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x246fa8: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x246fa8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x246fac: 0x10620019  beq         $v1, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x246FACu;
    {
        const bool branch_taken_0x246fac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x246fac) {
            ctx->pc = 0x247014u;
            goto label_247014;
        }
    }
    ctx->pc = 0x246FB4u;
    // 0x246fb4: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x246fb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x246fb8: 0x90420058  lbu         $v0, 0x58($v0)
    ctx->pc = 0x246fb8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 88)));
    // 0x246fbc: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x246fbcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x246fc0: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x246fc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x246fc4: 0x10620013  beq         $v1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x246FC4u;
    {
        const bool branch_taken_0x246fc4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x246fc4) {
            ctx->pc = 0x247014u;
            goto label_247014;
        }
    }
    ctx->pc = 0x246FCCu;
    // 0x246fcc: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x246fccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x246fd0: 0x90420058  lbu         $v0, 0x58($v0)
    ctx->pc = 0x246fd0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 88)));
    // 0x246fd4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x246fd4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x246fd8: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x246fd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x246fdc: 0x1062000d  beq         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x246FDCu;
    {
        const bool branch_taken_0x246fdc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x246fdc) {
            ctx->pc = 0x247014u;
            goto label_247014;
        }
    }
    ctx->pc = 0x246FE4u;
    // 0x246fe4: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x246fe4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x246fe8: 0x90420058  lbu         $v0, 0x58($v0)
    ctx->pc = 0x246fe8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 88)));
    // 0x246fec: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x246fecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x246ff0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x246ff0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x246ff4: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x246FF4u;
    {
        const bool branch_taken_0x246ff4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x246ff4) {
            ctx->pc = 0x247014u;
            goto label_247014;
        }
    }
    ctx->pc = 0x246FFCu;
    // 0x246ffc: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x246ffcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x247000: 0x90420058  lbu         $v0, 0x58($v0)
    ctx->pc = 0x247000u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 88)));
    // 0x247004: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x247004u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x247008: 0x240200fe  addiu       $v0, $zero, 0xFE
    ctx->pc = 0x247008u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
    // 0x24700c: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x24700Cu;
    {
        const bool branch_taken_0x24700c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x24700c) {
            ctx->pc = 0x247024u;
            goto label_247024;
        }
    }
    ctx->pc = 0x247014u;
label_247014:
    // 0x247014: 0x0  nop
    ctx->pc = 0x247014u;
    // NOP
    // 0x247018: 0x200902d  daddu       $s2, $s0, $zero
    ctx->pc = 0x247018u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24701c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x24701Cu;
    {
        const bool branch_taken_0x24701c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24701c) {
            ctx->pc = 0x24703Cu;
            goto label_24703c;
        }
    }
    ctx->pc = 0x247024u;
label_247024:
    // 0x247024: 0x0  nop
    ctx->pc = 0x247024u;
    // NOP
    // 0x247028: 0x26100038  addiu       $s0, $s0, 0x38
    ctx->pc = 0x247028u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 56));
    // 0x24702c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x24702cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_247030:
    // 0x247030: 0x2a220014  slti        $v0, $s1, 0x14
    ctx->pc = 0x247030u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x247034: 0x1440ffa6  bnez        $v0, . + 4 + (-0x5A << 2)
    ctx->pc = 0x247034u;
    {
        const bool branch_taken_0x247034 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x247034) {
            ctx->pc = 0x246ED0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_246ed0;
        }
    }
    ctx->pc = 0x24703Cu;
label_24703c:
    // 0x24703c: 0x0  nop
    ctx->pc = 0x24703cu;
    // NOP
    // 0x247040: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x247040u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247044: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x247044u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x247048: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x247048u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24704c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x24704cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x247050: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x247050u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x247054: 0x3e00008  jr          $ra
    ctx->pc = 0x247054u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x247054u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24705Cu;
    // 0x24705c: 0x0  nop
    ctx->pc = 0x24705cu;
    // NOP
    ctx->pc = 0x247060u;
}
