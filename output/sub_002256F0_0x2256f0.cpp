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

// Function: sub_002256F0
// Address: 0x2256f0 - 0x2258e0
void sub_002256F0_0x2256f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002256F0_0x2256f0");
#endif

    switch (ctx->pc) {
        case 0x225718u: goto label_225718;
        case 0x225764u: goto label_225764;
        case 0x225850u: goto label_225850;
        case 0x22586cu: goto label_22586c;
        default: break;
    }

    ctx->pc = 0x2256f0u;

    // 0x2256f0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2256f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x2256f4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2256f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2256f8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2256f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2256fc: 0xa7a40020  sh          $a0, 0x20($sp)
    ctx->pc = 0x2256fcu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 32), (uint16_t)GPR_U32(ctx, 4));
    // 0x225700: 0xa7a50030  sh          $a1, 0x30($sp)
    ctx->pc = 0x225700u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 48), (uint16_t)GPR_U32(ctx, 5));
    // 0x225704: 0xa7a60040  sh          $a2, 0x40($sp)
    ctx->pc = 0x225704u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 64), (uint16_t)GPR_U32(ctx, 6));
    // 0x225708: 0xa7a70050  sh          $a3, 0x50($sp)
    ctx->pc = 0x225708u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 80), (uint16_t)GPR_U32(ctx, 7));
    // 0x22570c: 0x87a40040  lh          $a0, 0x40($sp)
    ctx->pc = 0x22570cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x225710: 0xc0866cc  jal         func_219B30
    ctx->pc = 0x225710u;
    SET_GPR_U32(ctx, 31, 0x225718u);
    ctx->pc = 0x219B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219B30u, 0x225710u, 0x225718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x225718u;
label_225718:
    // 0x225718: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x225718u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22571c: 0x92030054  lbu         $v1, 0x54($s0)
    ctx->pc = 0x22571cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 84)));
    // 0x225720: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x225720u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x225724: 0x1460000d  bnez        $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x225724u;
    {
        const bool branch_taken_0x225724 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x225724) {
            ctx->pc = 0x22575Cu;
            goto label_22575c;
        }
    }
    ctx->pc = 0x22572Cu;
    // 0x22572c: 0x86030000  lh          $v1, 0x0($s0)
    ctx->pc = 0x22572cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x225730: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x225730u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x225734: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x225734u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x225738: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x225738u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22573c: 0x14830007  bne         $a0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x22573Cu;
    {
        const bool branch_taken_0x22573c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x22573c) {
            ctx->pc = 0x22575Cu;
            goto label_22575c;
        }
    }
    ctx->pc = 0x225744u;
    // 0x225744: 0x86030004  lh          $v1, 0x4($s0)
    ctx->pc = 0x225744u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x225748: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x225748u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x22574c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x22574cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x225750: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x225750u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x225754: 0x14830003  bne         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x225754u;
    {
        const bool branch_taken_0x225754 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x225754) {
            ctx->pc = 0x225764u;
            goto label_225764;
        }
    }
    ctx->pc = 0x22575Cu;
label_22575c:
    // 0x22575c: 0x10000059  b           . + 4 + (0x59 << 2)
    ctx->pc = 0x22575Cu;
    {
        const bool branch_taken_0x22575c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22575c) {
            ctx->pc = 0x2258C4u;
            goto label_2258c4;
        }
    }
    ctx->pc = 0x225764u;
label_225764:
    // 0x225764: 0x8e030150  lw          $v1, 0x150($s0)
    ctx->pc = 0x225764u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x225768: 0x90630058  lbu         $v1, 0x58($v1)
    ctx->pc = 0x225768u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 88)));
    // 0x22576c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x22576cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x225770: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x225770u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x225774: 0x10830019  beq         $a0, $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x225774u;
    {
        const bool branch_taken_0x225774 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x225774) {
            ctx->pc = 0x2257DCu;
            goto label_2257dc;
        }
    }
    ctx->pc = 0x22577Cu;
    // 0x22577c: 0x8e030150  lw          $v1, 0x150($s0)
    ctx->pc = 0x22577cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x225780: 0x90630058  lbu         $v1, 0x58($v1)
    ctx->pc = 0x225780u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 88)));
    // 0x225784: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x225784u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x225788: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x225788u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x22578c: 0x10830013  beq         $a0, $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x22578Cu;
    {
        const bool branch_taken_0x22578c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x22578c) {
            ctx->pc = 0x2257DCu;
            goto label_2257dc;
        }
    }
    ctx->pc = 0x225794u;
    // 0x225794: 0x8e030150  lw          $v1, 0x150($s0)
    ctx->pc = 0x225794u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x225798: 0x90630058  lbu         $v1, 0x58($v1)
    ctx->pc = 0x225798u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 88)));
    // 0x22579c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x22579cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x2257a0: 0x24030021  addiu       $v1, $zero, 0x21
    ctx->pc = 0x2257a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x2257a4: 0x1083000d  beq         $a0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x2257A4u;
    {
        const bool branch_taken_0x2257a4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2257a4) {
            ctx->pc = 0x2257DCu;
            goto label_2257dc;
        }
    }
    ctx->pc = 0x2257ACu;
    // 0x2257ac: 0x8e030150  lw          $v1, 0x150($s0)
    ctx->pc = 0x2257acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x2257b0: 0x90630058  lbu         $v1, 0x58($v1)
    ctx->pc = 0x2257b0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 88)));
    // 0x2257b4: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x2257b4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x2257b8: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x2257b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x2257bc: 0x10830007  beq         $a0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x2257BCu;
    {
        const bool branch_taken_0x2257bc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2257bc) {
            ctx->pc = 0x2257DCu;
            goto label_2257dc;
        }
    }
    ctx->pc = 0x2257C4u;
    // 0x2257c4: 0x8e030150  lw          $v1, 0x150($s0)
    ctx->pc = 0x2257c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x2257c8: 0x90630058  lbu         $v1, 0x58($v1)
    ctx->pc = 0x2257c8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 88)));
    // 0x2257cc: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x2257ccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x2257d0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2257d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2257d4: 0x1483003b  bne         $a0, $v1, . + 4 + (0x3B << 2)
    ctx->pc = 0x2257D4u;
    {
        const bool branch_taken_0x2257d4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x2257d4) {
            ctx->pc = 0x2258C4u;
            goto label_2258c4;
        }
    }
    ctx->pc = 0x2257DCu;
label_2257dc:
    // 0x2257dc: 0x8e030150  lw          $v1, 0x150($s0)
    ctx->pc = 0x2257dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x2257e0: 0x8463000a  lh          $v1, 0xA($v1)
    ctx->pc = 0x2257e0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 10)));
    // 0x2257e4: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x2257e4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2257e8: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x2257e8u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x2257ec: 0x87a30020  lh          $v1, 0x20($sp)
    ctx->pc = 0x2257ecu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2257f0: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x2257f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2257f4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2257f4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2257f8: 0x14830032  bne         $a0, $v1, . + 4 + (0x32 << 2)
    ctx->pc = 0x2257F8u;
    {
        const bool branch_taken_0x2257f8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x2257f8) {
            ctx->pc = 0x2258C4u;
            goto label_2258c4;
        }
    }
    ctx->pc = 0x225800u;
    // 0x225800: 0x8e030150  lw          $v1, 0x150($s0)
    ctx->pc = 0x225800u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x225804: 0x8463000c  lh          $v1, 0xC($v1)
    ctx->pc = 0x225804u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x225808: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x225808u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x22580c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x22580cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x225810: 0x87a30030  lh          $v1, 0x30($sp)
    ctx->pc = 0x225810u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x225814: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x225814u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x225818: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x225818u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x22581c: 0x14830029  bne         $a0, $v1, . + 4 + (0x29 << 2)
    ctx->pc = 0x22581Cu;
    {
        const bool branch_taken_0x22581c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x22581c) {
            ctx->pc = 0x2258C4u;
            goto label_2258c4;
        }
    }
    ctx->pc = 0x225824u;
    // 0x225824: 0x87a30050  lh          $v1, 0x50($sp)
    ctx->pc = 0x225824u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x225828: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x225828u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x22582c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x22582cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x225830: 0x24030021  addiu       $v1, $zero, 0x21
    ctx->pc = 0x225830u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x225834: 0x1083000d  beq         $a0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x225834u;
    {
        const bool branch_taken_0x225834 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x225834) {
            ctx->pc = 0x22586Cu;
            goto label_22586c;
        }
    }
    ctx->pc = 0x22583Cu;
    // 0x22583c: 0x24030023  addiu       $v1, $zero, 0x23
    ctx->pc = 0x22583cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
    // 0x225840: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x225840u;
    {
        const bool branch_taken_0x225840 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x225840) {
            ctx->pc = 0x225850u;
            goto label_225850;
        }
    }
    ctx->pc = 0x225848u;
    // 0x225848: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x225848u;
    {
        const bool branch_taken_0x225848 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x225848) {
            ctx->pc = 0x2258C4u;
            goto label_2258c4;
        }
    }
    ctx->pc = 0x225850u;
label_225850:
    // 0x225850: 0x8e030150  lw          $v1, 0x150($s0)
    ctx->pc = 0x225850u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x225854: 0xa4600020  sh          $zero, 0x20($v1)
    ctx->pc = 0x225854u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 32), (uint16_t)GPR_U32(ctx, 0));
    // 0x225858: 0x24040023  addiu       $a0, $zero, 0x23
    ctx->pc = 0x225858u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
    // 0x22585c: 0x8e030150  lw          $v1, 0x150($s0)
    ctx->pc = 0x22585cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x225860: 0xa0640058  sb          $a0, 0x58($v1)
    ctx->pc = 0x225860u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 88), (uint8_t)GPR_U32(ctx, 4));
    // 0x225864: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x225864u;
    {
        const bool branch_taken_0x225864 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x225864) {
            ctx->pc = 0x2258C4u;
            goto label_2258c4;
        }
    }
    ctx->pc = 0x22586Cu;
label_22586c:
    // 0x22586c: 0x8e030150  lw          $v1, 0x150($s0)
    ctx->pc = 0x22586cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x225870: 0xa4600068  sh          $zero, 0x68($v1)
    ctx->pc = 0x225870u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 104), (uint16_t)GPR_U32(ctx, 0));
    // 0x225874: 0x8e030150  lw          $v1, 0x150($s0)
    ctx->pc = 0x225874u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x225878: 0xa460006a  sh          $zero, 0x6A($v1)
    ctx->pc = 0x225878u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 106), (uint16_t)GPR_U32(ctx, 0));
    // 0x22587c: 0x8e030150  lw          $v1, 0x150($s0)
    ctx->pc = 0x22587cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x225880: 0xa4600064  sh          $zero, 0x64($v1)
    ctx->pc = 0x225880u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 100), (uint16_t)GPR_U32(ctx, 0));
    // 0x225884: 0x8e030150  lw          $v1, 0x150($s0)
    ctx->pc = 0x225884u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x225888: 0xa4600066  sh          $zero, 0x66($v1)
    ctx->pc = 0x225888u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 102), (uint16_t)GPR_U32(ctx, 0));
    // 0x22588c: 0x8e030150  lw          $v1, 0x150($s0)
    ctx->pc = 0x22588cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x225890: 0x8c63006c  lw          $v1, 0x6C($v1)
    ctx->pc = 0x225890u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
    // 0x225894: 0xa460002e  sh          $zero, 0x2E($v1)
    ctx->pc = 0x225894u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 46), (uint16_t)GPR_U32(ctx, 0));
    // 0x225898: 0x8e030150  lw          $v1, 0x150($s0)
    ctx->pc = 0x225898u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x22589c: 0xa4600028  sh          $zero, 0x28($v1)
    ctx->pc = 0x22589cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 40), (uint16_t)GPR_U32(ctx, 0));
    // 0x2258a0: 0x8e030150  lw          $v1, 0x150($s0)
    ctx->pc = 0x2258a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x2258a4: 0xa460001e  sh          $zero, 0x1E($v1)
    ctx->pc = 0x2258a4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 30), (uint16_t)GPR_U32(ctx, 0));
    // 0x2258a8: 0x8e030150  lw          $v1, 0x150($s0)
    ctx->pc = 0x2258a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x2258ac: 0xa4600020  sh          $zero, 0x20($v1)
    ctx->pc = 0x2258acu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 32), (uint16_t)GPR_U32(ctx, 0));
    // 0x2258b0: 0x24030078  addiu       $v1, $zero, 0x78
    ctx->pc = 0x2258b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x2258b4: 0xa6030048  sh          $v1, 0x48($s0)
    ctx->pc = 0x2258b4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 72), (uint16_t)GPR_U32(ctx, 3));
    // 0x2258b8: 0x24040021  addiu       $a0, $zero, 0x21
    ctx->pc = 0x2258b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x2258bc: 0x8e030150  lw          $v1, 0x150($s0)
    ctx->pc = 0x2258bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x2258c0: 0xa0640058  sb          $a0, 0x58($v1)
    ctx->pc = 0x2258c0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 88), (uint8_t)GPR_U32(ctx, 4));
label_2258c4:
    // 0x2258c4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2258c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2258c8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2258c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2258cc: 0x27bd0060  addiu       $sp, $sp, 0x60
    ctx->pc = 0x2258ccu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x2258d0: 0x3e00008  jr          $ra
    ctx->pc = 0x2258D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2258D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2258D8u;
    // 0x2258d8: 0x0  nop
    ctx->pc = 0x2258d8u;
    // NOP
    // 0x2258dc: 0x0  nop
    ctx->pc = 0x2258dcu;
    // NOP
    ctx->pc = 0x2258e0u;
}
