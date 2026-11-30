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

// Function: sub_00250710
// Address: 0x250710 - 0x250a40
void sub_00250710_0x250710(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00250710_0x250710");
#endif

    switch (ctx->pc) {
        case 0x2507a0u: goto label_2507a0;
        case 0x2507b8u: goto label_2507b8;
        case 0x25080cu: goto label_25080c;
        case 0x250824u: goto label_250824;
        case 0x250850u: goto label_250850;
        case 0x2508b0u: goto label_2508b0;
        case 0x25091cu: goto label_25091c;
        case 0x250938u: goto label_250938;
        case 0x2509d8u: goto label_2509d8;
        case 0x250a10u: goto label_250a10;
        default: break;
    }

    ctx->pc = 0x250710u;

    // 0x250710: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x250710u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x250714: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x250714u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x250718: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x250718u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x25071c: 0xafa40020  sw          $a0, 0x20($sp)
    ctx->pc = 0x25071cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
    // 0x250720: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x250720u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x250724: 0x8c700008  lw          $s0, 0x8($v1)
    ctx->pc = 0x250724u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x250728: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x250728u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x25072c: 0x90630002  lbu         $v1, 0x2($v1)
    ctx->pc = 0x25072cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x250730: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x250730u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x250734: 0x14600020  bnez        $v1, . + 4 + (0x20 << 2)
    ctx->pc = 0x250734u;
    {
        const bool branch_taken_0x250734 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x250734) {
            ctx->pc = 0x2507B8u;
            goto label_2507b8;
        }
    }
    ctx->pc = 0x25073Cu;
    // 0x25073c: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x25073cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x250740: 0x8463002c  lh          $v1, 0x2C($v1)
    ctx->pc = 0x250740u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 44)));
    // 0x250744: 0x14600016  bnez        $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x250744u;
    {
        const bool branch_taken_0x250744 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x250744) {
            ctx->pc = 0x2507A0u;
            goto label_2507a0;
        }
    }
    ctx->pc = 0x25074Cu;
    // 0x25074c: 0x86030006  lh          $v1, 0x6($s0)
    ctx->pc = 0x25074cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x250750: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x250750u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
    // 0x250754: 0xa6030006  sh          $v1, 0x6($s0)
    ctx->pc = 0x250754u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 6), (uint16_t)GPR_U32(ctx, 3));
    // 0x250758: 0x86030006  lh          $v1, 0x6($s0)
    ctx->pc = 0x250758u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x25075c: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x25075cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x250760: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x250760u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x250764: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x250764u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x250768: 0x8463002e  lh          $v1, 0x2E($v1)
    ctx->pc = 0x250768u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 46)));
    // 0x25076c: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x25076cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x250770: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x250770u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x250774: 0x83182a  slt         $v1, $a0, $v1
    ctx->pc = 0x250774u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x250778: 0x146000aa  bnez        $v1, . + 4 + (0xAA << 2)
    ctx->pc = 0x250778u;
    {
        const bool branch_taken_0x250778 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x250778) {
            ctx->pc = 0x250A24u;
            goto label_250a24;
        }
    }
    ctx->pc = 0x250780u;
    // 0x250780: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x250780u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x250784: 0x8463002e  lh          $v1, 0x2E($v1)
    ctx->pc = 0x250784u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 46)));
    // 0x250788: 0xa6030006  sh          $v1, 0x6($s0)
    ctx->pc = 0x250788u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 6), (uint16_t)GPR_U32(ctx, 3));
    // 0x25078c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x25078cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x250790: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x250790u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x250794: 0xa0640002  sb          $a0, 0x2($v1)
    ctx->pc = 0x250794u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 2), (uint8_t)GPR_U32(ctx, 4));
    // 0x250798: 0x100000a2  b           . + 4 + (0xA2 << 2)
    ctx->pc = 0x250798u;
    {
        const bool branch_taken_0x250798 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x250798) {
            ctx->pc = 0x250A24u;
            goto label_250a24;
        }
    }
    ctx->pc = 0x2507A0u;
label_2507a0:
    // 0x2507a0: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x2507a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2507a4: 0x8483002c  lh          $v1, 0x2C($a0)
    ctx->pc = 0x2507a4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 44)));
    // 0x2507a8: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x2507a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x2507ac: 0xa483002c  sh          $v1, 0x2C($a0)
    ctx->pc = 0x2507acu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 44), (uint16_t)GPR_U32(ctx, 3));
    // 0x2507b0: 0x1000009c  b           . + 4 + (0x9C << 2)
    ctx->pc = 0x2507B0u;
    {
        const bool branch_taken_0x2507b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2507b0) {
            ctx->pc = 0x250A24u;
            goto label_250a24;
        }
    }
    ctx->pc = 0x2507B8u;
label_2507b8:
    // 0x2507b8: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x2507b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2507bc: 0x90630002  lbu         $v1, 0x2($v1)
    ctx->pc = 0x2507bcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x2507c0: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x2507c0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x2507c4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2507c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2507c8: 0x10830096  beq         $a0, $v1, . + 4 + (0x96 << 2)
    ctx->pc = 0x2507C8u;
    {
        const bool branch_taken_0x2507c8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2507c8) {
            ctx->pc = 0x250A24u;
            goto label_250a24;
        }
    }
    ctx->pc = 0x2507D0u;
    // 0x2507d0: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x2507d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2507d4: 0x90630002  lbu         $v1, 0x2($v1)
    ctx->pc = 0x2507d4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x2507d8: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x2507d8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x2507dc: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2507dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2507e0: 0x14830010  bne         $a0, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x2507E0u;
    {
        const bool branch_taken_0x2507e0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x2507e0) {
            ctx->pc = 0x250824u;
            goto label_250824;
        }
    }
    ctx->pc = 0x2507E8u;
    // 0x2507e8: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x2507e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2507ec: 0x84630034  lh          $v1, 0x34($v1)
    ctx->pc = 0x2507ecu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 52)));
    // 0x2507f0: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x2507F0u;
    {
        const bool branch_taken_0x2507f0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2507f0) {
            ctx->pc = 0x25080Cu;
            goto label_25080c;
        }
    }
    ctx->pc = 0x2507F8u;
    // 0x2507f8: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x2507f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2507fc: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x2507fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x250800: 0xa0640002  sb          $a0, 0x2($v1)
    ctx->pc = 0x250800u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 2), (uint8_t)GPR_U32(ctx, 4));
    // 0x250804: 0x10000087  b           . + 4 + (0x87 << 2)
    ctx->pc = 0x250804u;
    {
        const bool branch_taken_0x250804 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x250804) {
            ctx->pc = 0x250A24u;
            goto label_250a24;
        }
    }
    ctx->pc = 0x25080Cu;
label_25080c:
    // 0x25080c: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x25080cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x250810: 0x84830034  lh          $v1, 0x34($a0)
    ctx->pc = 0x250810u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 52)));
    // 0x250814: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x250814u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x250818: 0xa4830034  sh          $v1, 0x34($a0)
    ctx->pc = 0x250818u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 52), (uint16_t)GPR_U32(ctx, 3));
    // 0x25081c: 0x10000081  b           . + 4 + (0x81 << 2)
    ctx->pc = 0x25081Cu;
    {
        const bool branch_taken_0x25081c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x25081c) {
            ctx->pc = 0x250A24u;
            goto label_250a24;
        }
    }
    ctx->pc = 0x250824u;
label_250824:
    // 0x250824: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x250824u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x250828: 0x90630002  lbu         $v1, 0x2($v1)
    ctx->pc = 0x250828u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x25082c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x25082cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x250830: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x250830u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x250834: 0x14830040  bne         $a0, $v1, . + 4 + (0x40 << 2)
    ctx->pc = 0x250834u;
    {
        const bool branch_taken_0x250834 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x250834) {
            ctx->pc = 0x250938u;
            goto label_250938;
        }
    }
    ctx->pc = 0x25083Cu;
    // 0x25083c: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x25083cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x250840: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x250840u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250844: 0x84450032  lh          $a1, 0x32($v0)
    ctx->pc = 0x250844u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 50)));
    // 0x250848: 0xc0825ec  jal         func_2097B0
    ctx->pc = 0x250848u;
    SET_GPR_U32(ctx, 31, 0x250850u);
    ctx->pc = 0x2097B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2097B0u, 0x250848u, 0x250850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x250850u;
label_250850:
    // 0x250850: 0x86030006  lh          $v1, 0x6($s0)
    ctx->pc = 0x250850u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x250854: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x250854u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x250858: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x250858u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x25085c: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x25085cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x250860: 0x8463002e  lh          $v1, 0x2E($v1)
    ctx->pc = 0x250860u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 46)));
    // 0x250864: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x250864u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x250868: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x250868u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x25086c: 0x2463fff8  addiu       $v1, $v1, -0x8
    ctx->pc = 0x25086cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967288));
    // 0x250870: 0x64082a  slt         $at, $v1, $a0
    ctx->pc = 0x250870u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x250874: 0x14200012  bnez        $at, . + 4 + (0x12 << 2)
    ctx->pc = 0x250874u;
    {
        const bool branch_taken_0x250874 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x250874) {
            ctx->pc = 0x2508C0u;
            goto label_2508c0;
        }
    }
    ctx->pc = 0x25087Cu;
    // 0x25087c: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x25087cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x250880: 0x84630030  lh          $v1, 0x30($v1)
    ctx->pc = 0x250880u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
    // 0x250884: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x250884u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x250888: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x250888u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x25088c: 0x4610008  bgez        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x25088Cu;
    {
        const bool branch_taken_0x25088c = (GPR_S64(ctx, 3) >= 0);
        if (branch_taken_0x25088c) {
            ctx->pc = 0x2508B0u;
            goto label_2508b0;
        }
    }
    ctx->pc = 0x250894u;
    // 0x250894: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x250894u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x250898: 0x84630030  lh          $v1, 0x30($v1)
    ctx->pc = 0x250898u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
    // 0x25089c: 0x32023  negu        $a0, $v1
    ctx->pc = 0x25089cu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 3)));
    // 0x2508a0: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x2508a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2508a4: 0xa4640032  sh          $a0, 0x32($v1)
    ctx->pc = 0x2508a4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 50), (uint16_t)GPR_U32(ctx, 4));
    // 0x2508a8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2508A8u;
    {
        const bool branch_taken_0x2508a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2508a8) {
            ctx->pc = 0x2508C0u;
            goto label_2508c0;
        }
    }
    ctx->pc = 0x2508B0u;
label_2508b0:
    // 0x2508b0: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x2508b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2508b4: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x2508b4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
    // 0x2508b8: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x2508b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2508bc: 0xa4640032  sh          $a0, 0x32($v1)
    ctx->pc = 0x2508bcu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 50), (uint16_t)GPR_U32(ctx, 4));
label_2508c0:
    // 0x2508c0: 0x86030006  lh          $v1, 0x6($s0)
    ctx->pc = 0x2508c0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x2508c4: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x2508c4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2508c8: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x2508c8u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x2508cc: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x2508ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2508d0: 0x8463002e  lh          $v1, 0x2E($v1)
    ctx->pc = 0x2508d0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 46)));
    // 0x2508d4: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x2508d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2508d8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2508d8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2508dc: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x2508dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
    // 0x2508e0: 0x83182a  slt         $v1, $a0, $v1
    ctx->pc = 0x2508e0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x2508e4: 0x1460004f  bnez        $v1, . + 4 + (0x4F << 2)
    ctx->pc = 0x2508E4u;
    {
        const bool branch_taken_0x2508e4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2508e4) {
            ctx->pc = 0x250A24u;
            goto label_250a24;
        }
    }
    ctx->pc = 0x2508ECu;
    // 0x2508ec: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x2508ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2508f0: 0x84630030  lh          $v1, 0x30($v1)
    ctx->pc = 0x2508f0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
    // 0x2508f4: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x2508f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2508f8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2508f8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2508fc: 0x4610007  bgez        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x2508FCu;
    {
        const bool branch_taken_0x2508fc = (GPR_S64(ctx, 3) >= 0);
        if (branch_taken_0x2508fc) {
            ctx->pc = 0x25091Cu;
            goto label_25091c;
        }
    }
    ctx->pc = 0x250904u;
    // 0x250904: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x250904u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x250908: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x250908u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
    // 0x25090c: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x25090cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x250910: 0xa4640032  sh          $a0, 0x32($v1)
    ctx->pc = 0x250910u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 50), (uint16_t)GPR_U32(ctx, 4));
    // 0x250914: 0x10000043  b           . + 4 + (0x43 << 2)
    ctx->pc = 0x250914u;
    {
        const bool branch_taken_0x250914 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x250914) {
            ctx->pc = 0x250A24u;
            goto label_250a24;
        }
    }
    ctx->pc = 0x25091Cu;
label_25091c:
    // 0x25091c: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x25091cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x250920: 0x84630030  lh          $v1, 0x30($v1)
    ctx->pc = 0x250920u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
    // 0x250924: 0x32023  negu        $a0, $v1
    ctx->pc = 0x250924u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 3)));
    // 0x250928: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x250928u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x25092c: 0xa4640032  sh          $a0, 0x32($v1)
    ctx->pc = 0x25092cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 50), (uint16_t)GPR_U32(ctx, 4));
    // 0x250930: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x250930u;
    {
        const bool branch_taken_0x250930 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x250930) {
            ctx->pc = 0x250A24u;
            goto label_250a24;
        }
    }
    ctx->pc = 0x250938u;
label_250938:
    // 0x250938: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x250938u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x25093c: 0x90630002  lbu         $v1, 0x2($v1)
    ctx->pc = 0x25093cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x250940: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x250940u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x250944: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x250944u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x250948: 0x14830031  bne         $a0, $v1, . + 4 + (0x31 << 2)
    ctx->pc = 0x250948u;
    {
        const bool branch_taken_0x250948 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x250948) {
            ctx->pc = 0x250A10u;
            goto label_250a10;
        }
    }
    ctx->pc = 0x250950u;
    // 0x250950: 0x86020004  lh          $v0, 0x4($s0)
    ctx->pc = 0x250950u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x250954: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x250954u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x250958: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x250958u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x25095c: 0x2842feac  slti        $v0, $v0, -0x154
    ctx->pc = 0x25095cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4294966956) ? 1 : 0);
    // 0x250960: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x250960u;
    {
        const bool branch_taken_0x250960 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x250960) {
            ctx->pc = 0x2509B0u;
            goto label_2509b0;
        }
    }
    ctx->pc = 0x250968u;
    // 0x250968: 0x86020004  lh          $v0, 0x4($s0)
    ctx->pc = 0x250968u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x25096c: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x25096cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x250970: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x250970u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x250974: 0x28410155  slti        $at, $v0, 0x155
    ctx->pc = 0x250974u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)341) ? 1 : 0);
    // 0x250978: 0x1020000d  beqz        $at, . + 4 + (0xD << 2)
    ctx->pc = 0x250978u;
    {
        const bool branch_taken_0x250978 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x250978) {
            ctx->pc = 0x2509B0u;
            goto label_2509b0;
        }
    }
    ctx->pc = 0x250980u;
    // 0x250980: 0x86020006  lh          $v0, 0x6($s0)
    ctx->pc = 0x250980u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x250984: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x250984u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x250988: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x250988u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x25098c: 0x2842fefc  slti        $v0, $v0, -0x104
    ctx->pc = 0x25098cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4294967036) ? 1 : 0);
    // 0x250990: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x250990u;
    {
        const bool branch_taken_0x250990 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x250990) {
            ctx->pc = 0x2509B0u;
            goto label_2509b0;
        }
    }
    ctx->pc = 0x250998u;
    // 0x250998: 0x86020006  lh          $v0, 0x6($s0)
    ctx->pc = 0x250998u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x25099c: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x25099cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2509a0: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2509a0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2509a4: 0x284100dd  slti        $at, $v0, 0xDD
    ctx->pc = 0x2509a4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)221) ? 1 : 0);
    // 0x2509a8: 0x14200004  bnez        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x2509A8u;
    {
        const bool branch_taken_0x2509a8 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2509a8) {
            ctx->pc = 0x2509BCu;
            goto label_2509bc;
        }
    }
    ctx->pc = 0x2509B0u;
label_2509b0:
    // 0x2509b0: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x2509b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2509b4: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x2509b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2509b8: 0xa0430002  sb          $v1, 0x2($v0)
    ctx->pc = 0x2509b8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 2), (uint8_t)GPR_U32(ctx, 3));
label_2509bc:
    // 0x2509bc: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x2509bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2509c0: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x2509c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2509c4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2509c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2509c8: 0x8465002c  lh          $a1, 0x2C($v1)
    ctx->pc = 0x2509c8u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 44)));
    // 0x2509cc: 0x8446002e  lh          $a2, 0x2E($v0)
    ctx->pc = 0x2509ccu;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 46)));
    // 0x2509d0: 0xc082600  jal         func_209800
    ctx->pc = 0x2509D0u;
    SET_GPR_U32(ctx, 31, 0x2509D8u);
    ctx->pc = 0x209800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209800u, 0x2509D0u, 0x2509D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2509D8u;
label_2509d8:
    // 0x2509d8: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x2509d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2509dc: 0x8fa50020  lw          $a1, 0x20($sp)
    ctx->pc = 0x2509dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2509e0: 0x84a4002c  lh          $a0, 0x2C($a1)
    ctx->pc = 0x2509e0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 44)));
    // 0x2509e4: 0x84630030  lh          $v1, 0x30($v1)
    ctx->pc = 0x2509e4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
    // 0x2509e8: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x2509e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x2509ec: 0xa4a3002c  sh          $v1, 0x2C($a1)
    ctx->pc = 0x2509ecu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 44), (uint16_t)GPR_U32(ctx, 3));
    // 0x2509f0: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x2509f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2509f4: 0x8fa50020  lw          $a1, 0x20($sp)
    ctx->pc = 0x2509f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2509f8: 0x84a4002e  lh          $a0, 0x2E($a1)
    ctx->pc = 0x2509f8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 46)));
    // 0x2509fc: 0x84630032  lh          $v1, 0x32($v1)
    ctx->pc = 0x2509fcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 50)));
    // 0x250a00: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x250a00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x250a04: 0xa4a3002e  sh          $v1, 0x2E($a1)
    ctx->pc = 0x250a04u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 46), (uint16_t)GPR_U32(ctx, 3));
    // 0x250a08: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x250A08u;
    {
        const bool branch_taken_0x250a08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x250a08) {
            ctx->pc = 0x250A24u;
            goto label_250a24;
        }
    }
    ctx->pc = 0x250A10u;
label_250a10:
    // 0x250a10: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x250a10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x250a14: 0x90630002  lbu         $v1, 0x2($v1)
    ctx->pc = 0x250a14u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x250a18: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x250a18u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x250a1c: 0x38630005  xori        $v1, $v1, 0x5
    ctx->pc = 0x250a1cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)5);
    // 0x250a20: 0x2c630001  sltiu       $v1, $v1, 0x1
    ctx->pc = 0x250a20u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_250a24:
    // 0x250a24: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x250a24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x250a28: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x250a28u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x250a2c: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x250a2cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x250a30: 0x3e00008  jr          $ra
    ctx->pc = 0x250A30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x250A30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x250A38u;
    // 0x250a38: 0x0  nop
    ctx->pc = 0x250a38u;
    // NOP
    // 0x250a3c: 0x0  nop
    ctx->pc = 0x250a3cu;
    // NOP
    ctx->pc = 0x250a40u;
}
