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

// Function: sub_0020ED80
// Address: 0x20ed80 - 0x20efe0
void sub_0020ED80_0x20ed80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0020ED80_0x20ed80");
#endif

    switch (ctx->pc) {
        case 0x20ee68u: goto label_20ee68;
        case 0x20ee8cu: goto label_20ee8c;
        case 0x20ee94u: goto label_20ee94;
        case 0x20eeb8u: goto label_20eeb8;
        case 0x20eec0u: goto label_20eec0;
        case 0x20eee4u: goto label_20eee4;
        case 0x20eeecu: goto label_20eeec;
        case 0x20eef4u: goto label_20eef4;
        case 0x20efb8u: goto label_20efb8;
        default: break;
    }

    ctx->pc = 0x20ed80u;

    // 0x20ed80: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x20ed80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x20ed84: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x20ed84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x20ed88: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x20ed88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x20ed8c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x20ed8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x20ed90: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x20ed90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x20ed94: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x20ed94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x20ed98: 0xafa40050  sw          $a0, 0x50($sp)
    ctx->pc = 0x20ed98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 4));
    // 0x20ed9c: 0xafa50060  sw          $a1, 0x60($sp)
    ctx->pc = 0x20ed9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 5));
    // 0x20eda0: 0xa3a60070  sb          $a2, 0x70($sp)
    ctx->pc = 0x20eda0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 112), (uint8_t)GPR_U32(ctx, 6));
    // 0x20eda4: 0x8fa30060  lw          $v1, 0x60($sp)
    ctx->pc = 0x20eda4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x20eda8: 0x8c700004  lw          $s0, 0x4($v1)
    ctx->pc = 0x20eda8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x20edac: 0x92030526  lbu         $v1, 0x526($s0)
    ctx->pc = 0x20edacu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1318)));
    // 0x20edb0: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x20edb0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x20edb4: 0x10600080  beqz        $v1, . + 4 + (0x80 << 2)
    ctx->pc = 0x20EDB4u;
    {
        const bool branch_taken_0x20edb4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x20edb4) {
            ctx->pc = 0x20EFB8u;
            goto label_20efb8;
        }
    }
    ctx->pc = 0x20EDBCu;
    // 0x20edbc: 0x860403b6  lh          $a0, 0x3B6($s0)
    ctx->pc = 0x20edbcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 950)));
    // 0x20edc0: 0x860303be  lh          $v1, 0x3BE($s0)
    ctx->pc = 0x20edc0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 958)));
    // 0x20edc4: 0x831823  subu        $v1, $a0, $v1
    ctx->pc = 0x20edc4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x20edc8: 0x38c3c  dsll32      $s1, $v1, 16
    ctx->pc = 0x20edc8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) << (32 + 16));
    // 0x20edcc: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x20edccu;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x20edd0: 0x2623fffe  addiu       $v1, $s1, -0x2
    ctx->pc = 0x20edd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967294));
    // 0x20edd4: 0x3943c  dsll32      $s2, $v1, 16
    ctx->pc = 0x20edd4u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) << (32 + 16));
    // 0x20edd8: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x20edd8u;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
    // 0x20eddc: 0x860303c2  lh          $v1, 0x3C2($s0)
    ctx->pc = 0x20eddcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 962)));
    // 0x20ede0: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x20ede0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x20ede4: 0x24630002  addiu       $v1, $v1, 0x2
    ctx->pc = 0x20ede4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 2));
    // 0x20ede8: 0x39c3c  dsll32      $s3, $v1, 16
    ctx->pc = 0x20ede8u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 3) << (32 + 16));
    // 0x20edec: 0x139c3f  dsra32      $s3, $s3, 16
    ctx->pc = 0x20edecu;
    SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 16));
    // 0x20edf0: 0x8fa30060  lw          $v1, 0x60($sp)
    ctx->pc = 0x20edf0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x20edf4: 0x90630013  lbu         $v1, 0x13($v1)
    ctx->pc = 0x20edf4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 19)));
    // 0x20edf8: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x20edf8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x20edfc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x20edfcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20ee00: 0x1483003c  bne         $a0, $v1, . + 4 + (0x3C << 2)
    ctx->pc = 0x20EE00u;
    {
        const bool branch_taken_0x20ee00 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x20ee00) {
            ctx->pc = 0x20EEF4u;
            goto label_20eef4;
        }
    }
    ctx->pc = 0x20EE08u;
    // 0x20ee08: 0x86030438  lh          $v1, 0x438($s0)
    ctx->pc = 0x20ee08u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 1080)));
    // 0x20ee0c: 0x2465ff60  addiu       $a1, $v1, -0xA0
    ctx->pc = 0x20ee0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967136));
    // 0x20ee10: 0x8fa40050  lw          $a0, 0x50($sp)
    ctx->pc = 0x20ee10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x20ee14: 0x84830004  lh          $v1, 0x4($a0)
    ctx->pc = 0x20ee14u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x20ee18: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x20ee18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x20ee1c: 0xa4830004  sh          $v1, 0x4($a0)
    ctx->pc = 0x20ee1cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x20ee20: 0x8603043a  lh          $v1, 0x43A($s0)
    ctx->pc = 0x20ee20u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 1082)));
    // 0x20ee24: 0x2465ff88  addiu       $a1, $v1, -0x78
    ctx->pc = 0x20ee24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967176));
    // 0x20ee28: 0x8fa40050  lw          $a0, 0x50($sp)
    ctx->pc = 0x20ee28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x20ee2c: 0x84830006  lh          $v1, 0x6($a0)
    ctx->pc = 0x20ee2cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 6)));
    // 0x20ee30: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x20ee30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x20ee34: 0xa4830006  sh          $v1, 0x6($a0)
    ctx->pc = 0x20ee34u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 6), (uint16_t)GPR_U32(ctx, 3));
    // 0x20ee38: 0x93a30070  lbu         $v1, 0x70($sp)
    ctx->pc = 0x20ee38u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x20ee3c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x20ee3cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x20ee40: 0x1080001f  beqz        $a0, . + 4 + (0x1F << 2)
    ctx->pc = 0x20EE40u;
    {
        const bool branch_taken_0x20ee40 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x20ee40) {
            ctx->pc = 0x20EEC0u;
            goto label_20eec0;
        }
    }
    ctx->pc = 0x20EE48u;
    // 0x20ee48: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x20ee48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20ee4c: 0x10830011  beq         $a0, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x20EE4Cu;
    {
        const bool branch_taken_0x20ee4c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x20ee4c) {
            ctx->pc = 0x20EE94u;
            goto label_20ee94;
        }
    }
    ctx->pc = 0x20EE54u;
    // 0x20ee54: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x20ee54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x20ee58: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x20EE58u;
    {
        const bool branch_taken_0x20ee58 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x20ee58) {
            ctx->pc = 0x20EE68u;
            goto label_20ee68;
        }
    }
    ctx->pc = 0x20EE60u;
    // 0x20ee60: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x20EE60u;
    {
        const bool branch_taken_0x20ee60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20ee60) {
            ctx->pc = 0x20EEECu;
            goto label_20eeec;
        }
    }
    ctx->pc = 0x20EE68u;
label_20ee68:
    // 0x20ee68: 0x8602044c  lh          $v0, 0x44C($s0)
    ctx->pc = 0x20ee68u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 1100)));
    // 0x20ee6c: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x20ee6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x20ee70: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x20ee70u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x20ee74: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x20ee74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x20ee78: 0x3046ffff  andi        $a2, $v0, 0xFFFF
    ctx->pc = 0x20ee78u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x20ee7c: 0x8fa40050  lw          $a0, 0x50($sp)
    ctx->pc = 0x20ee7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x20ee80: 0x8f859350  lw          $a1, -0x6CB0($gp)
    ctx->pc = 0x20ee80u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939472)));
    // 0x20ee84: 0xc081560  jal         func_205580
    ctx->pc = 0x20EE84u;
    SET_GPR_U32(ctx, 31, 0x20EE8Cu);
    ctx->pc = 0x205580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x205580u, 0x20EE84u, 0x20EE8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20EE8Cu;
label_20ee8c:
    // 0x20ee8c: 0x1000004a  b           . + 4 + (0x4A << 2)
    ctx->pc = 0x20EE8Cu;
    {
        const bool branch_taken_0x20ee8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20ee8c) {
            ctx->pc = 0x20EFB8u;
            goto label_20efb8;
        }
    }
    ctx->pc = 0x20EE94u;
label_20ee94:
    // 0x20ee94: 0x8602044c  lh          $v0, 0x44C($s0)
    ctx->pc = 0x20ee94u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 1100)));
    // 0x20ee98: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x20ee98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x20ee9c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x20ee9cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x20eea0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x20eea0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x20eea4: 0x3046ffff  andi        $a2, $v0, 0xFFFF
    ctx->pc = 0x20eea4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x20eea8: 0x8fa40050  lw          $a0, 0x50($sp)
    ctx->pc = 0x20eea8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x20eeac: 0x8f859350  lw          $a1, -0x6CB0($gp)
    ctx->pc = 0x20eeacu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939472)));
    // 0x20eeb0: 0xc081598  jal         func_205660
    ctx->pc = 0x20EEB0u;
    SET_GPR_U32(ctx, 31, 0x20EEB8u);
    ctx->pc = 0x205660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x205660u, 0x20EEB0u, 0x20EEB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20EEB8u;
label_20eeb8:
    // 0x20eeb8: 0x1000003f  b           . + 4 + (0x3F << 2)
    ctx->pc = 0x20EEB8u;
    {
        const bool branch_taken_0x20eeb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20eeb8) {
            ctx->pc = 0x20EFB8u;
            goto label_20efb8;
        }
    }
    ctx->pc = 0x20EEC0u;
label_20eec0:
    // 0x20eec0: 0x8602044c  lh          $v0, 0x44C($s0)
    ctx->pc = 0x20eec0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 1100)));
    // 0x20eec4: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x20eec4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x20eec8: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x20eec8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x20eecc: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x20eeccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x20eed0: 0x3046ffff  andi        $a2, $v0, 0xFFFF
    ctx->pc = 0x20eed0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x20eed4: 0x8fa40050  lw          $a0, 0x50($sp)
    ctx->pc = 0x20eed4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x20eed8: 0x8f859350  lw          $a1, -0x6CB0($gp)
    ctx->pc = 0x20eed8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939472)));
    // 0x20eedc: 0xc0815d0  jal         func_205740
    ctx->pc = 0x20EEDCu;
    SET_GPR_U32(ctx, 31, 0x20EEE4u);
    ctx->pc = 0x205740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x205740u, 0x20EEDCu, 0x20EEE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20EEE4u;
label_20eee4:
    // 0x20eee4: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x20EEE4u;
    {
        const bool branch_taken_0x20eee4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20eee4) {
            ctx->pc = 0x20EFB8u;
            goto label_20efb8;
        }
    }
    ctx->pc = 0x20EEECu;
label_20eeec:
    // 0x20eeec: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x20EEECu;
    {
        const bool branch_taken_0x20eeec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20eeec) {
            ctx->pc = 0x20EFB8u;
            goto label_20efb8;
        }
    }
    ctx->pc = 0x20EEF4u;
label_20eef4:
    // 0x20eef4: 0x860303ba  lh          $v1, 0x3BA($s0)
    ctx->pc = 0x20eef4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 954)));
    // 0x20eef8: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x20eef8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x20eefc: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x20eefcu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x20ef00: 0x10600013  beqz        $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x20EF00u;
    {
        const bool branch_taken_0x20ef00 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x20ef00) {
            ctx->pc = 0x20EF50u;
            goto label_20ef50;
        }
    }
    ctx->pc = 0x20EF08u;
    // 0x20ef08: 0x8fa30060  lw          $v1, 0x60($sp)
    ctx->pc = 0x20ef08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x20ef0c: 0x84630010  lh          $v1, 0x10($v1)
    ctx->pc = 0x20ef0cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x20ef10: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x20ef10u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x20ef14: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x20ef14u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x20ef18: 0x121c3c  dsll32      $v1, $s2, 16
    ctx->pc = 0x20ef18u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) << (32 + 16));
    // 0x20ef1c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x20ef1cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x20ef20: 0x83182a  slt         $v1, $a0, $v1
    ctx->pc = 0x20ef20u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x20ef24: 0x14600024  bnez        $v1, . + 4 + (0x24 << 2)
    ctx->pc = 0x20EF24u;
    {
        const bool branch_taken_0x20ef24 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x20ef24) {
            ctx->pc = 0x20EFB8u;
            goto label_20efb8;
        }
    }
    ctx->pc = 0x20EF2Cu;
    // 0x20ef2c: 0x8fa30060  lw          $v1, 0x60($sp)
    ctx->pc = 0x20ef2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x20ef30: 0x84630010  lh          $v1, 0x10($v1)
    ctx->pc = 0x20ef30u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x20ef34: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x20ef34u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x20ef38: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x20ef38u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x20ef3c: 0x131c3c  dsll32      $v1, $s3, 16
    ctx->pc = 0x20ef3cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) << (32 + 16));
    // 0x20ef40: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x20ef40u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x20ef44: 0x83082a  slt         $at, $a0, $v1
    ctx->pc = 0x20ef44u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x20ef48: 0x1020001b  beqz        $at, . + 4 + (0x1B << 2)
    ctx->pc = 0x20EF48u;
    {
        const bool branch_taken_0x20ef48 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x20ef48) {
            ctx->pc = 0x20EFB8u;
            goto label_20efb8;
        }
    }
    ctx->pc = 0x20EF50u;
label_20ef50:
    // 0x20ef50: 0x8fa30060  lw          $v1, 0x60($sp)
    ctx->pc = 0x20ef50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x20ef54: 0x90630013  lbu         $v1, 0x13($v1)
    ctx->pc = 0x20ef54u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 19)));
    // 0x20ef58: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x20ef58u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x20ef5c: 0x14600016  bnez        $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x20EF5Cu;
    {
        const bool branch_taken_0x20ef5c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x20ef5c) {
            ctx->pc = 0x20EFB8u;
            goto label_20efb8;
        }
    }
    ctx->pc = 0x20EF64u;
    // 0x20ef64: 0x86020438  lh          $v0, 0x438($s0)
    ctx->pc = 0x20ef64u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 1080)));
    // 0x20ef68: 0x2443ff60  addiu       $v1, $v0, -0xA0
    ctx->pc = 0x20ef68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967136));
    // 0x20ef6c: 0x86020450  lh          $v0, 0x450($s0)
    ctx->pc = 0x20ef6cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 1104)));
    // 0x20ef70: 0x622021  addu        $a0, $v1, $v0
    ctx->pc = 0x20ef70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x20ef74: 0x8fa30050  lw          $v1, 0x50($sp)
    ctx->pc = 0x20ef74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x20ef78: 0x84620004  lh          $v0, 0x4($v1)
    ctx->pc = 0x20ef78u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x20ef7c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x20ef7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x20ef80: 0xa4620004  sh          $v0, 0x4($v1)
    ctx->pc = 0x20ef80u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 4), (uint16_t)GPR_U32(ctx, 2));
    // 0x20ef84: 0x8602043a  lh          $v0, 0x43A($s0)
    ctx->pc = 0x20ef84u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 1082)));
    // 0x20ef88: 0x2443ff88  addiu       $v1, $v0, -0x78
    ctx->pc = 0x20ef88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967176));
    // 0x20ef8c: 0x86020452  lh          $v0, 0x452($s0)
    ctx->pc = 0x20ef8cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 1106)));
    // 0x20ef90: 0x622021  addu        $a0, $v1, $v0
    ctx->pc = 0x20ef90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x20ef94: 0x8fa30050  lw          $v1, 0x50($sp)
    ctx->pc = 0x20ef94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x20ef98: 0x84620006  lh          $v0, 0x6($v1)
    ctx->pc = 0x20ef98u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x20ef9c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x20ef9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x20efa0: 0xa4620006  sh          $v0, 0x6($v1)
    ctx->pc = 0x20efa0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 6), (uint16_t)GPR_U32(ctx, 2));
    // 0x20efa4: 0x8fa40050  lw          $a0, 0x50($sp)
    ctx->pc = 0x20efa4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x20efa8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x20efa8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20efac: 0x2406006f  addiu       $a2, $zero, 0x6F
    ctx->pc = 0x20efacu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 111));
    // 0x20efb0: 0xc083bf8  jal         func_20EFE0
    ctx->pc = 0x20EFB0u;
    SET_GPR_U32(ctx, 31, 0x20EFB8u);
    ctx->pc = 0x20EFE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20EFE0u, 0x20EFB0u, 0x20EFB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20EFB8u;
label_20efb8:
    // 0x20efb8: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x20efb8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x20efbc: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x20efbcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x20efc0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x20efc0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x20efc4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x20efc4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20efc8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x20efc8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20efcc: 0x27bd0080  addiu       $sp, $sp, 0x80
    ctx->pc = 0x20efccu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x20efd0: 0x3e00008  jr          $ra
    ctx->pc = 0x20EFD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20EFD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20EFD8u;
    // 0x20efd8: 0x0  nop
    ctx->pc = 0x20efd8u;
    // NOP
    // 0x20efdc: 0x0  nop
    ctx->pc = 0x20efdcu;
    // NOP
    ctx->pc = 0x20efe0u;
}
