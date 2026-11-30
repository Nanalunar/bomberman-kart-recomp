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

// Function: sub_0024E710
// Address: 0x24e710 - 0x24ea90
void sub_0024E710_0x24e710(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024E710_0x24e710");
#endif

    switch (ctx->pc) {
        case 0x24e754u: goto label_24e754;
        case 0x24e790u: goto label_24e790;
        case 0x24e7a8u: goto label_24e7a8;
        case 0x24e878u: goto label_24e878;
        case 0x24e8f8u: goto label_24e8f8;
        case 0x24e990u: goto label_24e990;
        default: break;
    }

    ctx->pc = 0x24e710u;

    // 0x24e710: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x24e710u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x24e714: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x24e714u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x24e718: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x24e718u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x24e71c: 0xafa40030  sw          $a0, 0x30($sp)
    ctx->pc = 0x24e71cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 4));
    // 0x24e720: 0xa7a50040  sh          $a1, 0x40($sp)
    ctx->pc = 0x24e720u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 64), (uint16_t)GPR_U32(ctx, 5));
    // 0x24e724: 0xa7a60050  sh          $a2, 0x50($sp)
    ctx->pc = 0x24e724u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 80), (uint16_t)GPR_U32(ctx, 6));
    // 0x24e728: 0x87a20040  lh          $v0, 0x40($sp)
    ctx->pc = 0x24e728u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x24e72c: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x24e72cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x24e730: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x24e730u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x24e734: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x24e734u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x24e738: 0x2343c  dsll32      $a2, $v0, 16
    ctx->pc = 0x24e738u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) << (32 + 16));
    // 0x24e73c: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x24e73cu;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x24e740: 0x27a4002c  addiu       $a0, $sp, 0x2C
    ctx->pc = 0x24e740u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    // 0x24e744: 0x8fa50030  lw          $a1, 0x30($sp)
    ctx->pc = 0x24e744u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x24e748: 0x87a70050  lh          $a3, 0x50($sp)
    ctx->pc = 0x24e748u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x24e74c: 0xc0937bc  jal         func_24DEF0
    ctx->pc = 0x24E74Cu;
    SET_GPR_U32(ctx, 31, 0x24E754u);
    ctx->pc = 0x24DEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24DEF0u, 0x24E74Cu, 0x24E754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E754u;
label_24e754:
    // 0x24e754: 0x87a2002c  lh          $v0, 0x2C($sp)
    ctx->pc = 0x24e754u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x24e758: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x24e758u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x24e75c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x24e75cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x24e760: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x24e760u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x24e764: 0x1462000a  bne         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x24E764u;
    {
        const bool branch_taken_0x24e764 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x24e764) {
            ctx->pc = 0x24E790u;
            goto label_24e790;
        }
    }
    ctx->pc = 0x24E76Cu;
    // 0x24e76c: 0x87a2002e  lh          $v0, 0x2E($sp)
    ctx->pc = 0x24e76cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 46)));
    // 0x24e770: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x24e770u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x24e774: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x24e774u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x24e778: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x24e778u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x24e77c: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x24E77Cu;
    {
        const bool branch_taken_0x24e77c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x24e77c) {
            ctx->pc = 0x24E790u;
            goto label_24e790;
        }
    }
    ctx->pc = 0x24E784u;
    // 0x24e784: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x24e784u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x24e788: 0x100000bb  b           . + 4 + (0xBB << 2)
    ctx->pc = 0x24E788u;
    {
        const bool branch_taken_0x24e788 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24e788) {
            ctx->pc = 0x24EA78u;
            goto label_24ea78;
        }
    }
    ctx->pc = 0x24E790u;
label_24e790:
    // 0x24e790: 0x3c040025  lui         $a0, 0x25
    ctx->pc = 0x24e790u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)37 << 16));
    // 0x24e794: 0x2484ef60  addiu       $a0, $a0, -0x10A0
    ctx->pc = 0x24e794u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294963040));
    // 0x24e798: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x24e798u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24e79c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x24e79cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24e7a0: 0xc083068  jal         func_20C1A0
    ctx->pc = 0x24E7A0u;
    SET_GPR_U32(ctx, 31, 0x24E7A8u);
    ctx->pc = 0x20C1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20C1A0u, 0x24E7A0u, 0x24E7A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E7A8u;
label_24e7a8:
    // 0x24e7a8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x24e7a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e7ac: 0x87a20050  lh          $v0, 0x50($sp)
    ctx->pc = 0x24e7acu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x24e7b0: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x24e7b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x24e7b4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x24e7b4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x24e7b8: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x24e7b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x24e7bc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x24e7bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x24e7c0: 0x90420004  lbu         $v0, 0x4($v0)
    ctx->pc = 0x24e7c0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x24e7c4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x24e7c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x24e7c8: 0x87a20040  lh          $v0, 0x40($sp)
    ctx->pc = 0x24e7c8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x24e7cc: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x24e7ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x24e7d0: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x24e7d0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x24e7d4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x24e7d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x24e7d8: 0x14620047  bne         $v1, $v0, . + 4 + (0x47 << 2)
    ctx->pc = 0x24E7D8u;
    {
        const bool branch_taken_0x24e7d8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x24e7d8) {
            ctx->pc = 0x24E8F8u;
            goto label_24e8f8;
        }
    }
    ctx->pc = 0x24E7E0u;
    // 0x24e7e0: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x24e7e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x24e7e4: 0x90420002  lbu         $v0, 0x2($v0)
    ctx->pc = 0x24e7e4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x24e7e8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x24e7e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x24e7ec: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x24e7ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x24e7f0: 0x14620021  bne         $v1, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x24E7F0u;
    {
        const bool branch_taken_0x24e7f0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x24e7f0) {
            ctx->pc = 0x24E878u;
            goto label_24e878;
        }
    }
    ctx->pc = 0x24E7F8u;
    // 0x24e7f8: 0x87a20050  lh          $v0, 0x50($sp)
    ctx->pc = 0x24e7f8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x24e7fc: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x24e7fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x24e800: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x24e800u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x24e804: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x24e804u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x24e808: 0x27828e50  addiu       $v0, $gp, -0x71B0
    ctx->pc = 0x24e808u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938192));
    // 0x24e80c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x24e80cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x24e810: 0x84420000  lh          $v0, 0x0($v0)
    ctx->pc = 0x24e810u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x24e814: 0x24420320  addiu       $v0, $v0, 0x320
    ctx->pc = 0x24e814u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 800));
    // 0x24e818: 0xa6020030  sh          $v0, 0x30($s0)
    ctx->pc = 0x24e818u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 48), (uint16_t)GPR_U32(ctx, 2));
    // 0x24e81c: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x24e81cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x24e820: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x24e820u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x24e824: 0x8442001e  lh          $v0, 0x1E($v0)
    ctx->pc = 0x24e824u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 30)));
    // 0x24e828: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x24e828u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x24e82c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x24e82cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x24e830: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x24e830u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x24e834: 0x27828e40  addiu       $v0, $gp, -0x71C0
    ctx->pc = 0x24e834u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938176));
    // 0x24e838: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x24e838u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x24e83c: 0x84440000  lh          $a0, 0x0($v0)
    ctx->pc = 0x24e83cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x24e840: 0x87a20050  lh          $v0, 0x50($sp)
    ctx->pc = 0x24e840u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x24e844: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x24e844u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x24e848: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x24e848u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x24e84c: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x24e84cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x24e850: 0x27828e50  addiu       $v0, $gp, -0x71B0
    ctx->pc = 0x24e850u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938192));
    // 0x24e854: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x24e854u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x24e858: 0x84420000  lh          $v0, 0x0($v0)
    ctx->pc = 0x24e858u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x24e85c: 0x24420320  addiu       $v0, $v0, 0x320
    ctx->pc = 0x24e85cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 800));
    // 0x24e860: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x24e860u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x24e864: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x24e864u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x24e868: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x24e868u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x24e86c: 0xa443000a  sh          $v1, 0xA($v0)
    ctx->pc = 0x24e86cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 10), (uint16_t)GPR_U32(ctx, 3));
    // 0x24e870: 0x10000065  b           . + 4 + (0x65 << 2)
    ctx->pc = 0x24E870u;
    {
        const bool branch_taken_0x24e870 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24e870) {
            ctx->pc = 0x24EA08u;
            goto label_24ea08;
        }
    }
    ctx->pc = 0x24E878u;
label_24e878:
    // 0x24e878: 0x87a20050  lh          $v0, 0x50($sp)
    ctx->pc = 0x24e878u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x24e87c: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x24e87cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x24e880: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x24e880u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x24e884: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x24e884u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x24e888: 0x27828e50  addiu       $v0, $gp, -0x71B0
    ctx->pc = 0x24e888u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938192));
    // 0x24e88c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x24e88cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x24e890: 0x84420000  lh          $v0, 0x0($v0)
    ctx->pc = 0x24e890u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x24e894: 0x244202f2  addiu       $v0, $v0, 0x2F2
    ctx->pc = 0x24e894u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 754));
    // 0x24e898: 0xa6020030  sh          $v0, 0x30($s0)
    ctx->pc = 0x24e898u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 48), (uint16_t)GPR_U32(ctx, 2));
    // 0x24e89c: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x24e89cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x24e8a0: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x24e8a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x24e8a4: 0x8442001e  lh          $v0, 0x1E($v0)
    ctx->pc = 0x24e8a4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 30)));
    // 0x24e8a8: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x24e8a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x24e8ac: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x24e8acu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x24e8b0: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x24e8b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x24e8b4: 0x27828e40  addiu       $v0, $gp, -0x71C0
    ctx->pc = 0x24e8b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938176));
    // 0x24e8b8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x24e8b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x24e8bc: 0x84440000  lh          $a0, 0x0($v0)
    ctx->pc = 0x24e8bcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x24e8c0: 0x87a20050  lh          $v0, 0x50($sp)
    ctx->pc = 0x24e8c0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x24e8c4: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x24e8c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x24e8c8: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x24e8c8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x24e8cc: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x24e8ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x24e8d0: 0x27828e50  addiu       $v0, $gp, -0x71B0
    ctx->pc = 0x24e8d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938192));
    // 0x24e8d4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x24e8d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x24e8d8: 0x84420000  lh          $v0, 0x0($v0)
    ctx->pc = 0x24e8d8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x24e8dc: 0x244202f2  addiu       $v0, $v0, 0x2F2
    ctx->pc = 0x24e8dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 754));
    // 0x24e8e0: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x24e8e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x24e8e4: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x24e8e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x24e8e8: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x24e8e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x24e8ec: 0xa443000a  sh          $v1, 0xA($v0)
    ctx->pc = 0x24e8ecu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 10), (uint16_t)GPR_U32(ctx, 3));
    // 0x24e8f0: 0x10000045  b           . + 4 + (0x45 << 2)
    ctx->pc = 0x24E8F0u;
    {
        const bool branch_taken_0x24e8f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24e8f0) {
            ctx->pc = 0x24EA08u;
            goto label_24ea08;
        }
    }
    ctx->pc = 0x24E8F8u;
label_24e8f8:
    // 0x24e8f8: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x24e8f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x24e8fc: 0x90420002  lbu         $v0, 0x2($v0)
    ctx->pc = 0x24e8fcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x24e900: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x24e900u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x24e904: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x24e904u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x24e908: 0x14620021  bne         $v1, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x24E908u;
    {
        const bool branch_taken_0x24e908 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x24e908) {
            ctx->pc = 0x24E990u;
            goto label_24e990;
        }
    }
    ctx->pc = 0x24E910u;
    // 0x24e910: 0x87a20050  lh          $v0, 0x50($sp)
    ctx->pc = 0x24e910u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x24e914: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x24e914u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x24e918: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x24e918u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x24e91c: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x24e91cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x24e920: 0x27828e58  addiu       $v0, $gp, -0x71A8
    ctx->pc = 0x24e920u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938200));
    // 0x24e924: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x24e924u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x24e928: 0x84420000  lh          $v0, 0x0($v0)
    ctx->pc = 0x24e928u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x24e92c: 0x24420320  addiu       $v0, $v0, 0x320
    ctx->pc = 0x24e92cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 800));
    // 0x24e930: 0xa6020030  sh          $v0, 0x30($s0)
    ctx->pc = 0x24e930u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 48), (uint16_t)GPR_U32(ctx, 2));
    // 0x24e934: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x24e934u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x24e938: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x24e938u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x24e93c: 0x8442001e  lh          $v0, 0x1E($v0)
    ctx->pc = 0x24e93cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 30)));
    // 0x24e940: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x24e940u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x24e944: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x24e944u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x24e948: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x24e948u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x24e94c: 0x27828e40  addiu       $v0, $gp, -0x71C0
    ctx->pc = 0x24e94cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938176));
    // 0x24e950: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x24e950u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x24e954: 0x84440000  lh          $a0, 0x0($v0)
    ctx->pc = 0x24e954u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x24e958: 0x87a20050  lh          $v0, 0x50($sp)
    ctx->pc = 0x24e958u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x24e95c: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x24e95cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x24e960: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x24e960u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x24e964: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x24e964u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x24e968: 0x27828e58  addiu       $v0, $gp, -0x71A8
    ctx->pc = 0x24e968u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938200));
    // 0x24e96c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x24e96cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x24e970: 0x84420000  lh          $v0, 0x0($v0)
    ctx->pc = 0x24e970u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x24e974: 0x24420320  addiu       $v0, $v0, 0x320
    ctx->pc = 0x24e974u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 800));
    // 0x24e978: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x24e978u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x24e97c: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x24e97cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x24e980: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x24e980u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x24e984: 0xa443000a  sh          $v1, 0xA($v0)
    ctx->pc = 0x24e984u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 10), (uint16_t)GPR_U32(ctx, 3));
    // 0x24e988: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x24E988u;
    {
        const bool branch_taken_0x24e988 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24e988) {
            ctx->pc = 0x24EA08u;
            goto label_24ea08;
        }
    }
    ctx->pc = 0x24E990u;
label_24e990:
    // 0x24e990: 0x87a20050  lh          $v0, 0x50($sp)
    ctx->pc = 0x24e990u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x24e994: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x24e994u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x24e998: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x24e998u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x24e99c: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x24e99cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x24e9a0: 0x27828e58  addiu       $v0, $gp, -0x71A8
    ctx->pc = 0x24e9a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938200));
    // 0x24e9a4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x24e9a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x24e9a8: 0x84420000  lh          $v0, 0x0($v0)
    ctx->pc = 0x24e9a8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x24e9ac: 0x244202f2  addiu       $v0, $v0, 0x2F2
    ctx->pc = 0x24e9acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 754));
    // 0x24e9b0: 0xa6020030  sh          $v0, 0x30($s0)
    ctx->pc = 0x24e9b0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 48), (uint16_t)GPR_U32(ctx, 2));
    // 0x24e9b4: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x24e9b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x24e9b8: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x24e9b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x24e9bc: 0x8442001e  lh          $v0, 0x1E($v0)
    ctx->pc = 0x24e9bcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 30)));
    // 0x24e9c0: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x24e9c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x24e9c4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x24e9c4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x24e9c8: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x24e9c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x24e9cc: 0x27828e40  addiu       $v0, $gp, -0x71C0
    ctx->pc = 0x24e9ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938176));
    // 0x24e9d0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x24e9d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x24e9d4: 0x84440000  lh          $a0, 0x0($v0)
    ctx->pc = 0x24e9d4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x24e9d8: 0x87a20050  lh          $v0, 0x50($sp)
    ctx->pc = 0x24e9d8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x24e9dc: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x24e9dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x24e9e0: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x24e9e0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x24e9e4: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x24e9e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x24e9e8: 0x27828e58  addiu       $v0, $gp, -0x71A8
    ctx->pc = 0x24e9e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938200));
    // 0x24e9ec: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x24e9ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x24e9f0: 0x84420000  lh          $v0, 0x0($v0)
    ctx->pc = 0x24e9f0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x24e9f4: 0x244202f2  addiu       $v0, $v0, 0x2F2
    ctx->pc = 0x24e9f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 754));
    // 0x24e9f8: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x24e9f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x24e9fc: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x24e9fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x24ea00: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x24ea00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x24ea04: 0xa443000a  sh          $v1, 0xA($v0)
    ctx->pc = 0x24ea04u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 10), (uint16_t)GPR_U32(ctx, 3));
label_24ea08:
    // 0x24ea08: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x24ea08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24ea0c: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x24ea0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x24ea10: 0xa0430064  sb          $v1, 0x64($v0)
    ctx->pc = 0x24ea10u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 100), (uint8_t)GPR_U32(ctx, 3));
    // 0x24ea14: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x24ea14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24ea18: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x24ea18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x24ea1c: 0xa0430065  sb          $v1, 0x65($v0)
    ctx->pc = 0x24ea1cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 101), (uint8_t)GPR_U32(ctx, 3));
    // 0x24ea20: 0x240300c2  addiu       $v1, $zero, 0xC2
    ctx->pc = 0x24ea20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 194));
    // 0x24ea24: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x24ea24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x24ea28: 0xa4430008  sh          $v1, 0x8($v0)
    ctx->pc = 0x24ea28u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 8), (uint16_t)GPR_U32(ctx, 3));
    // 0x24ea2c: 0x87a3002c  lh          $v1, 0x2C($sp)
    ctx->pc = 0x24ea2cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x24ea30: 0x878293fc  lh          $v0, -0x6C04($gp)
    ctx->pc = 0x24ea30u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939644)));
    // 0x24ea34: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x24ea34u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x24ea38: 0x2443ff68  addiu       $v1, $v0, -0x98
    ctx->pc = 0x24ea38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967144));
    // 0x24ea3c: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x24ea3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x24ea40: 0xa4430004  sh          $v1, 0x4($v0)
    ctx->pc = 0x24ea40u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x24ea44: 0x87a3002e  lh          $v1, 0x2E($sp)
    ctx->pc = 0x24ea44u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 46)));
    // 0x24ea48: 0x878293f8  lh          $v0, -0x6C08($gp)
    ctx->pc = 0x24ea48u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939640)));
    // 0x24ea4c: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x24ea4cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x24ea50: 0x2443ff90  addiu       $v1, $v0, -0x70
    ctx->pc = 0x24ea50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967184));
    // 0x24ea54: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x24ea54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x24ea58: 0xa4430006  sh          $v1, 0x6($v0)
    ctx->pc = 0x24ea58u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 6), (uint16_t)GPR_U32(ctx, 3));
    // 0x24ea5c: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x24ea5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x24ea60: 0xae020028  sw          $v0, 0x28($s0)
    ctx->pc = 0x24ea60u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 2));
    // 0x24ea64: 0x87a20040  lh          $v0, 0x40($sp)
    ctx->pc = 0x24ea64u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x24ea68: 0xa602002c  sh          $v0, 0x2C($s0)
    ctx->pc = 0x24ea68u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 44), (uint16_t)GPR_U32(ctx, 2));
    // 0x24ea6c: 0x87a20050  lh          $v0, 0x50($sp)
    ctx->pc = 0x24ea6cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x24ea70: 0xa602002e  sh          $v0, 0x2E($s0)
    ctx->pc = 0x24ea70u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 46), (uint16_t)GPR_U32(ctx, 2));
    // 0x24ea74: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x24ea74u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_24ea78:
    // 0x24ea78: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x24ea78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24ea7c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x24ea7cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24ea80: 0x27bd0060  addiu       $sp, $sp, 0x60
    ctx->pc = 0x24ea80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x24ea84: 0x3e00008  jr          $ra
    ctx->pc = 0x24EA84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24EA84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24EA8Cu;
    // 0x24ea8c: 0x0  nop
    ctx->pc = 0x24ea8cu;
    // NOP
    ctx->pc = 0x24ea90u;
}
