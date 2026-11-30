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

// Function: sub_002187D0
// Address: 0x2187d0 - 0x218930
void sub_002187D0_0x2187d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002187D0_0x2187d0");
#endif

    switch (ctx->pc) {
        case 0x218800u: goto label_218800;
        case 0x218838u: goto label_218838;
        default: break;
    }

    ctx->pc = 0x2187d0u;

    // 0x2187d0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x2187d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x2187d4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2187d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2187d8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2187d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2187dc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2187dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2187e0: 0xafa40030  sw          $a0, 0x30($sp)
    ctx->pc = 0x2187e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 4));
    // 0x2187e4: 0xafa50040  sw          $a1, 0x40($sp)
    ctx->pc = 0x2187e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 5));
    // 0x2187e8: 0xafa60050  sw          $a2, 0x50($sp)
    ctx->pc = 0x2187e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 6));
    // 0x2187ec: 0xa7a70060  sh          $a3, 0x60($sp)
    ctx->pc = 0x2187ecu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 96), (uint16_t)GPR_U32(ctx, 7));
    // 0x2187f0: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x2187f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2187f4: 0x8c51041c  lw          $s1, 0x41C($v0)
    ctx->pc = 0x2187f4u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 1052)));
    // 0x2187f8: 0xc0861c4  jal         func_218710
    ctx->pc = 0x2187F8u;
    SET_GPR_U32(ctx, 31, 0x218800u);
    ctx->pc = 0x218710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218710u, 0x2187F8u, 0x218800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218800u;
label_218800:
    // 0x218800: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x218800u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218804: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x218804u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x218808: 0x12030042  beq         $s0, $v1, . + 4 + (0x42 << 2)
    ctx->pc = 0x218808u;
    {
        const bool branch_taken_0x218808 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        if (branch_taken_0x218808) {
            ctx->pc = 0x218914u;
            goto label_218914;
        }
    }
    ctx->pc = 0x218810u;
    // 0x218810: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x218810u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x218814: 0x8c63041c  lw          $v1, 0x41C($v1)
    ctx->pc = 0x218814u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 1052)));
    // 0x218818: 0x14600007  bnez        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x218818u;
    {
        const bool branch_taken_0x218818 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x218818) {
            ctx->pc = 0x218838u;
            goto label_218838;
        }
    }
    ctx->pc = 0x218820u;
    // 0x218820: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x218820u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x218824: 0xac700418  sw          $s0, 0x418($v1)
    ctx->pc = 0x218824u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 1048), GPR_U32(ctx, 16));
    // 0x218828: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x218828u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    // 0x21882c: 0xae00001c  sw          $zero, 0x1C($s0)
    ctx->pc = 0x21882cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
    // 0x218830: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x218830u;
    {
        const bool branch_taken_0x218830 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x218830) {
            ctx->pc = 0x21884Cu;
            goto label_21884c;
        }
    }
    ctx->pc = 0x218838u;
label_218838:
    // 0x218838: 0xae300018  sw          $s0, 0x18($s1)
    ctx->pc = 0x218838u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 16));
    // 0x21883c: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x21883cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x218840: 0x8c63041c  lw          $v1, 0x41C($v1)
    ctx->pc = 0x218840u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 1052)));
    // 0x218844: 0xae03001c  sw          $v1, 0x1C($s0)
    ctx->pc = 0x218844u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 3));
    // 0x218848: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x218848u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
label_21884c:
    // 0x21884c: 0x8fa30040  lw          $v1, 0x40($sp)
    ctx->pc = 0x21884cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x218850: 0x8c630014  lw          $v1, 0x14($v1)
    ctx->pc = 0x218850u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x218854: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x218854u;
    {
        const bool branch_taken_0x218854 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x218854) {
            ctx->pc = 0x218864u;
            goto label_218864;
        }
    }
    ctx->pc = 0x21885Cu;
    // 0x21885c: 0x8fa30040  lw          $v1, 0x40($sp)
    ctx->pc = 0x21885cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x218860: 0xac700014  sw          $s0, 0x14($v1)
    ctx->pc = 0x218860u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 16));
label_218864:
    // 0x218864: 0x8fa30040  lw          $v1, 0x40($sp)
    ctx->pc = 0x218864u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x218868: 0xac700018  sw          $s0, 0x18($v1)
    ctx->pc = 0x218868u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 24), GPR_U32(ctx, 16));
    // 0x21886c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21886cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x218870: 0xa6030020  sh          $v1, 0x20($s0)
    ctx->pc = 0x218870u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 32), (uint16_t)GPR_U32(ctx, 3));
    // 0x218874: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x218874u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x218878: 0xac70041c  sw          $s0, 0x41C($v1)
    ctx->pc = 0x218878u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 1052), GPR_U32(ctx, 16));
    // 0x21887c: 0x8fa30050  lw          $v1, 0x50($sp)
    ctx->pc = 0x21887cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x218880: 0x84630004  lh          $v1, 0x4($v1)
    ctx->pc = 0x218880u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x218884: 0xa6030000  sh          $v1, 0x0($s0)
    ctx->pc = 0x218884u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x218888: 0x8fa30050  lw          $v1, 0x50($sp)
    ctx->pc = 0x218888u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x21888c: 0x84630006  lh          $v1, 0x6($v1)
    ctx->pc = 0x21888cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x218890: 0xa6030002  sh          $v1, 0x2($s0)
    ctx->pc = 0x218890u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x218894: 0x8fa30050  lw          $v1, 0x50($sp)
    ctx->pc = 0x218894u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x218898: 0x94630008  lhu         $v1, 0x8($v1)
    ctx->pc = 0x218898u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x21889c: 0xa6030004  sh          $v1, 0x4($s0)
    ctx->pc = 0x21889cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x2188a0: 0x8fa30050  lw          $v1, 0x50($sp)
    ctx->pc = 0x2188a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2188a4: 0x9463000a  lhu         $v1, 0xA($v1)
    ctx->pc = 0x2188a4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 10)));
    // 0x2188a8: 0xa6030006  sh          $v1, 0x6($s0)
    ctx->pc = 0x2188a8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 6), (uint16_t)GPR_U32(ctx, 3));
    // 0x2188ac: 0x8fa30050  lw          $v1, 0x50($sp)
    ctx->pc = 0x2188acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2188b0: 0x9063000e  lbu         $v1, 0xE($v1)
    ctx->pc = 0x2188b0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 14)));
    // 0x2188b4: 0xa2030012  sb          $v1, 0x12($s0)
    ctx->pc = 0x2188b4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 18), (uint8_t)GPR_U32(ctx, 3));
    // 0x2188b8: 0x8fa30050  lw          $v1, 0x50($sp)
    ctx->pc = 0x2188b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2188bc: 0x9063000f  lbu         $v1, 0xF($v1)
    ctx->pc = 0x2188bcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 15)));
    // 0x2188c0: 0xa2030013  sb          $v1, 0x13($s0)
    ctx->pc = 0x2188c0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 19), (uint8_t)GPR_U32(ctx, 3));
    // 0x2188c4: 0x8fa30050  lw          $v1, 0x50($sp)
    ctx->pc = 0x2188c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2188c8: 0x84630012  lh          $v1, 0x12($v1)
    ctx->pc = 0x2188c8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 18)));
    // 0x2188cc: 0xa6030008  sh          $v1, 0x8($s0)
    ctx->pc = 0x2188ccu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 8), (uint16_t)GPR_U32(ctx, 3));
    // 0x2188d0: 0x8fa30040  lw          $v1, 0x40($sp)
    ctx->pc = 0x2188d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2188d4: 0x8463001c  lh          $v1, 0x1C($v1)
    ctx->pc = 0x2188d4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 28)));
    // 0x2188d8: 0xa603000e  sh          $v1, 0xE($s0)
    ctx->pc = 0x2188d8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 14), (uint16_t)GPR_U32(ctx, 3));
    // 0x2188dc: 0x8fa30040  lw          $v1, 0x40($sp)
    ctx->pc = 0x2188dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2188e0: 0x8463001e  lh          $v1, 0x1E($v1)
    ctx->pc = 0x2188e0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 30)));
    // 0x2188e4: 0xa6030010  sh          $v1, 0x10($s0)
    ctx->pc = 0x2188e4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 16), (uint16_t)GPR_U32(ctx, 3));
    // 0x2188e8: 0x87a30060  lh          $v1, 0x60($sp)
    ctx->pc = 0x2188e8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2188ec: 0xa603000c  sh          $v1, 0xC($s0)
    ctx->pc = 0x2188ecu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 12), (uint16_t)GPR_U32(ctx, 3));
    // 0x2188f0: 0x8fa30050  lw          $v1, 0x50($sp)
    ctx->pc = 0x2188f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2188f4: 0x9463000c  lhu         $v1, 0xC($v1)
    ctx->pc = 0x2188f4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x2188f8: 0xa603000a  sh          $v1, 0xA($s0)
    ctx->pc = 0x2188f8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 10), (uint16_t)GPR_U32(ctx, 3));
    // 0x2188fc: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x2188fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x218900: 0xae030014  sw          $v1, 0x14($s0)
    ctx->pc = 0x218900u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 3));
    // 0x218904: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x218904u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x218908: 0x8483046a  lh          $v1, 0x46A($a0)
    ctx->pc = 0x218908u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 1130)));
    // 0x21890c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x21890cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x218910: 0xa483046a  sh          $v1, 0x46A($a0)
    ctx->pc = 0x218910u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 1130), (uint16_t)GPR_U32(ctx, 3));
label_218914:
    // 0x218914: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x218914u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x218918: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x218918u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21891c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21891cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x218920: 0x27bd0070  addiu       $sp, $sp, 0x70
    ctx->pc = 0x218920u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x218924: 0x3e00008  jr          $ra
    ctx->pc = 0x218924u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x218924u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21892Cu;
    // 0x21892c: 0x0  nop
    ctx->pc = 0x21892cu;
    // NOP
    ctx->pc = 0x218930u;
}
