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

// Function: sub_0020C9F0
// Address: 0x20c9f0 - 0x20cc30
void sub_0020C9F0_0x20c9f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0020C9F0_0x20c9f0");
#endif

    switch (ctx->pc) {
        case 0x20ca44u: goto label_20ca44;
        case 0x20ca50u: goto label_20ca50;
        case 0x20ca68u: goto label_20ca68;
        case 0x20cb10u: goto label_20cb10;
        case 0x20cb74u: goto label_20cb74;
        case 0x20cba4u: goto label_20cba4;
        case 0x20cbd0u: goto label_20cbd0;
        default: break;
    }

    ctx->pc = 0x20c9f0u;

    // 0x20c9f0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x20c9f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x20c9f4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x20c9f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x20c9f8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x20c9f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x20c9fc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x20c9fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x20ca00: 0x83829328  lb          $v0, -0x6CD8($gp)
    ctx->pc = 0x20ca00u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294939432)));
    // 0x20ca04: 0xa3a2003c  sb          $v0, 0x3C($sp)
    ctx->pc = 0x20ca04u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 60), (uint8_t)GPR_U32(ctx, 2));
    // 0x20ca08: 0x8382932a  lb          $v0, -0x6CD6($gp)
    ctx->pc = 0x20ca08u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294939434)));
    // 0x20ca0c: 0xa3a2003d  sb          $v0, 0x3D($sp)
    ctx->pc = 0x20ca0cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 61), (uint8_t)GPR_U32(ctx, 2));
    // 0x20ca10: 0x8382932c  lb          $v0, -0x6CD4($gp)
    ctx->pc = 0x20ca10u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294939436)));
    // 0x20ca14: 0xa3a2003e  sb          $v0, 0x3E($sp)
    ctx->pc = 0x20ca14u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 62), (uint8_t)GPR_U32(ctx, 2));
    // 0x20ca18: 0x93829398  lbu         $v0, -0x6C68($gp)
    ctx->pc = 0x20ca18u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294939544)));
    // 0x20ca1c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x20CA1Cu;
    {
        const bool branch_taken_0x20ca1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x20ca1c) {
            ctx->pc = 0x20CA3Cu;
            goto label_20ca3c;
        }
    }
    ctx->pc = 0x20CA24u;
    // 0x20ca24: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x20ca24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x20ca28: 0xa3a2003c  sb          $v0, 0x3C($sp)
    ctx->pc = 0x20ca28u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 60), (uint8_t)GPR_U32(ctx, 2));
    // 0x20ca2c: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x20ca2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x20ca30: 0xa3a2003d  sb          $v0, 0x3D($sp)
    ctx->pc = 0x20ca30u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 61), (uint8_t)GPR_U32(ctx, 2));
    // 0x20ca34: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x20ca34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x20ca38: 0xa3a2003e  sb          $v0, 0x3E($sp)
    ctx->pc = 0x20ca38u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 62), (uint8_t)GPR_U32(ctx, 2));
label_20ca3c:
    // 0x20ca3c: 0xc084c4c  jal         func_213130
    ctx->pc = 0x20CA3Cu;
    SET_GPR_U32(ctx, 31, 0x20CA44u);
    ctx->pc = 0x213130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213130u, 0x20CA3Cu, 0x20CA44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20CA44u;
label_20ca44:
    // 0x20ca44: 0x8f9085f4  lw          $s0, -0x7A0C($gp)
    ctx->pc = 0x20ca44u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936052)));
    // 0x20ca48: 0x1000006b  b           . + 4 + (0x6B << 2)
    ctx->pc = 0x20CA48u;
    {
        const bool branch_taken_0x20ca48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20ca48) {
            ctx->pc = 0x20CBF8u;
            goto label_20cbf8;
        }
    }
    ctx->pc = 0x20CA50u;
label_20ca50:
    // 0x20ca50: 0x92030526  lbu         $v1, 0x526($s0)
    ctx->pc = 0x20ca50u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1318)));
    // 0x20ca54: 0x10600066  beqz        $v1, . + 4 + (0x66 << 2)
    ctx->pc = 0x20CA54u;
    {
        const bool branch_taken_0x20ca54 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x20ca54) {
            ctx->pc = 0x20CBF0u;
            goto label_20cbf0;
        }
    }
    ctx->pc = 0x20CA5Cu;
    // 0x20ca5c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x20ca5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20ca60: 0xc083ac0  jal         func_20EB00
    ctx->pc = 0x20CA60u;
    SET_GPR_U32(ctx, 31, 0x20CA68u);
    ctx->pc = 0x20EB00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20EB00u, 0x20CA60u, 0x20CA68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20CA68u;
label_20ca68:
    // 0x20ca68: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x20ca68u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x20ca6c: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x20ca6cu;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x20ca70: 0x12200027  beqz        $s1, . + 4 + (0x27 << 2)
    ctx->pc = 0x20CA70u;
    {
        const bool branch_taken_0x20ca70 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x20ca70) {
            ctx->pc = 0x20CB10u;
            goto label_20cb10;
        }
    }
    ctx->pc = 0x20CA78u;
    // 0x20ca78: 0x86020464  lh          $v0, 0x464($s0)
    ctx->pc = 0x20ca78u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 1124)));
    // 0x20ca7c: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x20ca7cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x20ca80: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x20ca80u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x20ca84: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x20ca84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x20ca88: 0x14620021  bne         $v1, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x20CA88u;
    {
        const bool branch_taken_0x20ca88 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x20ca88) {
            ctx->pc = 0x20CB10u;
            goto label_20cb10;
        }
    }
    ctx->pc = 0x20CA90u;
    // 0x20ca90: 0x86020468  lh          $v0, 0x468($s0)
    ctx->pc = 0x20ca90u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 1128)));
    // 0x20ca94: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x20ca94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x20ca98: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x20ca98u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x20ca9c: 0x1440001c  bnez        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x20CA9Cu;
    {
        const bool branch_taken_0x20ca9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x20ca9c) {
            ctx->pc = 0x20CB10u;
            goto label_20cb10;
        }
    }
    ctx->pc = 0x20CAA4u;
    // 0x20caa4: 0x92020473  lbu         $v0, 0x473($s0)
    ctx->pc = 0x20caa4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1139)));
    // 0x20caa8: 0x30420003  andi        $v0, $v0, 0x3
    ctx->pc = 0x20caa8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
    // 0x20caac: 0x14400018  bnez        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x20CAACu;
    {
        const bool branch_taken_0x20caac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x20caac) {
            ctx->pc = 0x20CB10u;
            goto label_20cb10;
        }
    }
    ctx->pc = 0x20CAB4u;
    // 0x20cab4: 0x87829328  lh          $v0, -0x6CD8($gp)
    ctx->pc = 0x20cab4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939432)));
    // 0x20cab8: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x20cab8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x20cabc: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x20cabcu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x20cac0: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x20cac0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
    // 0x20cac4: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x20cac4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x20cac8: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x20cac8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x20cacc: 0xa7829328  sh          $v0, -0x6CD8($gp)
    ctx->pc = 0x20caccu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939432), (uint16_t)GPR_U32(ctx, 2));
    // 0x20cad0: 0x8782932a  lh          $v0, -0x6CD6($gp)
    ctx->pc = 0x20cad0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939434)));
    // 0x20cad4: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x20cad4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x20cad8: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x20cad8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x20cadc: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x20cadcu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
    // 0x20cae0: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x20cae0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x20cae4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x20cae4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x20cae8: 0xa782932a  sh          $v0, -0x6CD6($gp)
    ctx->pc = 0x20cae8u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939434), (uint16_t)GPR_U32(ctx, 2));
    // 0x20caec: 0x8782932c  lh          $v0, -0x6CD4($gp)
    ctx->pc = 0x20caecu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939436)));
    // 0x20caf0: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x20caf0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x20caf4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x20caf4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x20caf8: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x20caf8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
    // 0x20cafc: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x20cafcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x20cb00: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x20cb00u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x20cb04: 0xa782932c  sh          $v0, -0x6CD4($gp)
    ctx->pc = 0x20cb04u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939436), (uint16_t)GPR_U32(ctx, 2));
    // 0x20cb08: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x20CB08u;
    {
        const bool branch_taken_0x20cb08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20cb08) {
            ctx->pc = 0x20CB34u;
            goto label_20cb34;
        }
    }
    ctx->pc = 0x20CB10u;
label_20cb10:
    // 0x20cb10: 0x93a2003c  lbu         $v0, 0x3C($sp)
    ctx->pc = 0x20cb10u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x20cb14: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x20cb14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x20cb18: 0xa7829328  sh          $v0, -0x6CD8($gp)
    ctx->pc = 0x20cb18u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939432), (uint16_t)GPR_U32(ctx, 2));
    // 0x20cb1c: 0x93a2003d  lbu         $v0, 0x3D($sp)
    ctx->pc = 0x20cb1cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 61)));
    // 0x20cb20: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x20cb20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x20cb24: 0xa782932a  sh          $v0, -0x6CD6($gp)
    ctx->pc = 0x20cb24u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939434), (uint16_t)GPR_U32(ctx, 2));
    // 0x20cb28: 0x93a2003e  lbu         $v0, 0x3E($sp)
    ctx->pc = 0x20cb28u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 62)));
    // 0x20cb2c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x20cb2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x20cb30: 0xa782932c  sh          $v0, -0x6CD4($gp)
    ctx->pc = 0x20cb30u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939436), (uint16_t)GPR_U32(ctx, 2));
label_20cb34:
    // 0x20cb34: 0x0  nop
    ctx->pc = 0x20cb34u;
    // NOP
    // 0x20cb38: 0x86030438  lh          $v1, 0x438($s0)
    ctx->pc = 0x20cb38u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 1080)));
    // 0x20cb3c: 0x878293b8  lh          $v0, -0x6C48($gp)
    ctx->pc = 0x20cb3cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939576)));
    // 0x20cb40: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x20cb40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x20cb44: 0xa6020438  sh          $v0, 0x438($s0)
    ctx->pc = 0x20cb44u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 1080), (uint16_t)GPR_U32(ctx, 2));
    // 0x20cb48: 0x8603043a  lh          $v1, 0x43A($s0)
    ctx->pc = 0x20cb48u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 1082)));
    // 0x20cb4c: 0x878293b4  lh          $v0, -0x6C4C($gp)
    ctx->pc = 0x20cb4cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939572)));
    // 0x20cb50: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x20cb50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x20cb54: 0xa602043a  sh          $v0, 0x43A($s0)
    ctx->pc = 0x20cb54u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 1082), (uint16_t)GPR_U32(ctx, 2));
    // 0x20cb58: 0x92020473  lbu         $v0, 0x473($s0)
    ctx->pc = 0x20cb58u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1139)));
    // 0x20cb5c: 0x30420003  andi        $v0, $v0, 0x3
    ctx->pc = 0x20cb5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
    // 0x20cb60: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x20CB60u;
    {
        const bool branch_taken_0x20cb60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x20cb60) {
            ctx->pc = 0x20CB74u;
            goto label_20cb74;
        }
    }
    ctx->pc = 0x20CB68u;
    // 0x20cb68: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x20cb68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20cb6c: 0xc083700  jal         func_20DC00
    ctx->pc = 0x20CB6Cu;
    SET_GPR_U32(ctx, 31, 0x20CB74u);
    ctx->pc = 0x20DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20DC00u, 0x20CB6Cu, 0x20CB74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20CB74u;
label_20cb74:
    // 0x20cb74: 0x0  nop
    ctx->pc = 0x20cb74u;
    // NOP
    // 0x20cb78: 0x86030438  lh          $v1, 0x438($s0)
    ctx->pc = 0x20cb78u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 1080)));
    // 0x20cb7c: 0x878293b8  lh          $v0, -0x6C48($gp)
    ctx->pc = 0x20cb7cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939576)));
    // 0x20cb80: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x20cb80u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x20cb84: 0xa6020438  sh          $v0, 0x438($s0)
    ctx->pc = 0x20cb84u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 1080), (uint16_t)GPR_U32(ctx, 2));
    // 0x20cb88: 0x8603043a  lh          $v1, 0x43A($s0)
    ctx->pc = 0x20cb88u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 1082)));
    // 0x20cb8c: 0x878293b4  lh          $v0, -0x6C4C($gp)
    ctx->pc = 0x20cb8cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939572)));
    // 0x20cb90: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x20cb90u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x20cb94: 0xa602043a  sh          $v0, 0x43A($s0)
    ctx->pc = 0x20cb94u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 1082), (uint16_t)GPR_U32(ctx, 2));
    // 0x20cb98: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x20cb98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20cb9c: 0xc0837a4  jal         func_20DE90
    ctx->pc = 0x20CB9Cu;
    SET_GPR_U32(ctx, 31, 0x20CBA4u);
    ctx->pc = 0x20DE90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20DE90u, 0x20CB9Cu, 0x20CBA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20CBA4u;
label_20cba4:
    // 0x20cba4: 0x86030438  lh          $v1, 0x438($s0)
    ctx->pc = 0x20cba4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 1080)));
    // 0x20cba8: 0x878293b8  lh          $v0, -0x6C48($gp)
    ctx->pc = 0x20cba8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939576)));
    // 0x20cbac: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x20cbacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x20cbb0: 0xa6020438  sh          $v0, 0x438($s0)
    ctx->pc = 0x20cbb0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 1080), (uint16_t)GPR_U32(ctx, 2));
    // 0x20cbb4: 0x8603043a  lh          $v1, 0x43A($s0)
    ctx->pc = 0x20cbb4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 1082)));
    // 0x20cbb8: 0x878293b4  lh          $v0, -0x6C4C($gp)
    ctx->pc = 0x20cbb8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939572)));
    // 0x20cbbc: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x20cbbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x20cbc0: 0xa602043a  sh          $v0, 0x43A($s0)
    ctx->pc = 0x20cbc0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 1082), (uint16_t)GPR_U32(ctx, 2));
    // 0x20cbc4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x20cbc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20cbc8: 0xc0839cc  jal         func_20E730
    ctx->pc = 0x20CBC8u;
    SET_GPR_U32(ctx, 31, 0x20CBD0u);
    ctx->pc = 0x20E730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20E730u, 0x20CBC8u, 0x20CBD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20CBD0u;
label_20cbd0:
    // 0x20cbd0: 0x86040438  lh          $a0, 0x438($s0)
    ctx->pc = 0x20cbd0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 1080)));
    // 0x20cbd4: 0x878393b8  lh          $v1, -0x6C48($gp)
    ctx->pc = 0x20cbd4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939576)));
    // 0x20cbd8: 0x831823  subu        $v1, $a0, $v1
    ctx->pc = 0x20cbd8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x20cbdc: 0xa6030438  sh          $v1, 0x438($s0)
    ctx->pc = 0x20cbdcu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 1080), (uint16_t)GPR_U32(ctx, 3));
    // 0x20cbe0: 0x8604043a  lh          $a0, 0x43A($s0)
    ctx->pc = 0x20cbe0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 1082)));
    // 0x20cbe4: 0x878393b4  lh          $v1, -0x6C4C($gp)
    ctx->pc = 0x20cbe4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939572)));
    // 0x20cbe8: 0x831823  subu        $v1, $a0, $v1
    ctx->pc = 0x20cbe8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x20cbec: 0xa603043a  sh          $v1, 0x43A($s0)
    ctx->pc = 0x20cbecu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 1082), (uint16_t)GPR_U32(ctx, 3));
label_20cbf0:
    // 0x20cbf0: 0x8e10040c  lw          $s0, 0x40C($s0)
    ctx->pc = 0x20cbf0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1036)));
    // 0x20cbf4: 0x0  nop
    ctx->pc = 0x20cbf4u;
    // NOP
label_20cbf8:
    // 0x20cbf8: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x20cbf8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x20cbfc: 0x1603ff94  bne         $s0, $v1, . + 4 + (-0x6C << 2)
    ctx->pc = 0x20CBFCu;
    {
        const bool branch_taken_0x20cbfc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        if (branch_taken_0x20cbfc) {
            ctx->pc = 0x20CA50u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20ca50;
        }
    }
    ctx->pc = 0x20CC04u;
    // 0x20cc04: 0xaf809340  sw          $zero, -0x6CC0($gp)
    ctx->pc = 0x20cc04u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939456), GPR_U32(ctx, 0));
    // 0x20cc08: 0xaf80933c  sw          $zero, -0x6CC4($gp)
    ctx->pc = 0x20cc08u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939452), GPR_U32(ctx, 0));
    // 0x20cc0c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x20cc0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x20cc10: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x20cc10u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20cc14: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x20cc14u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20cc18: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x20cc18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x20cc1c: 0x3e00008  jr          $ra
    ctx->pc = 0x20CC1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20CC1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20CC24u;
    // 0x20cc24: 0x0  nop
    ctx->pc = 0x20cc24u;
    // NOP
    // 0x20cc28: 0x0  nop
    ctx->pc = 0x20cc28u;
    // NOP
    // 0x20cc2c: 0x0  nop
    ctx->pc = 0x20cc2cu;
    // NOP
    ctx->pc = 0x20cc30u;
}
