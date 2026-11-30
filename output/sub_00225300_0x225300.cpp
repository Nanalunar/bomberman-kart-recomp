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

// Function: sub_00225300
// Address: 0x225300 - 0x225440
void sub_00225300_0x225300(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00225300_0x225300");
#endif

    switch (ctx->pc) {
        case 0x225320u: goto label_225320;
        case 0x225368u: goto label_225368;
        case 0x225378u: goto label_225378;
        case 0x225390u: goto label_225390;
        default: break;
    }

    ctx->pc = 0x225300u;

    // 0x225300: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x225300u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x225304: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x225304u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x225308: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x225308u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x22530c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x22530cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x225310: 0xa7a40030  sh          $a0, 0x30($sp)
    ctx->pc = 0x225310u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 48), (uint16_t)GPR_U32(ctx, 4));
    // 0x225314: 0x87a40030  lh          $a0, 0x30($sp)
    ctx->pc = 0x225314u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x225318: 0xc0866cc  jal         func_219B30
    ctx->pc = 0x225318u;
    SET_GPR_U32(ctx, 31, 0x225320u);
    ctx->pc = 0x219B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219B30u, 0x225318u, 0x225320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x225320u;
label_225320:
    // 0x225320: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x225320u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225324: 0x86230000  lh          $v1, 0x0($s1)
    ctx->pc = 0x225324u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x225328: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x225328u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x22532c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x22532cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x225330: 0x1060003b  beqz        $v1, . + 4 + (0x3B << 2)
    ctx->pc = 0x225330u;
    {
        const bool branch_taken_0x225330 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x225330) {
            ctx->pc = 0x225420u;
            goto label_225420;
        }
    }
    ctx->pc = 0x225338u;
    // 0x225338: 0xa6200000  sh          $zero, 0x0($s1)
    ctx->pc = 0x225338u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x22533c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x22533cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x225340: 0xa6220002  sh          $v0, 0x2($s1)
    ctx->pc = 0x225340u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x225344: 0xa6200006  sh          $zero, 0x6($s1)
    ctx->pc = 0x225344u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 6), (uint16_t)GPR_U32(ctx, 0));
    // 0x225348: 0xa2200054  sb          $zero, 0x54($s1)
    ctx->pc = 0x225348u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 84), (uint8_t)GPR_U32(ctx, 0));
    // 0x22534c: 0x8e300150  lw          $s0, 0x150($s1)
    ctx->pc = 0x22534cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 336)));
    // 0x225350: 0x8e22014c  lw          $v0, 0x14C($s1)
    ctx->pc = 0x225350u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 332)));
    // 0x225354: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x225354u;
    {
        const bool branch_taken_0x225354 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x225354) {
            ctx->pc = 0x22536Cu;
            goto label_22536c;
        }
    }
    ctx->pc = 0x22535Cu;
    // 0x22535c: 0x8e24014c  lw          $a0, 0x14C($s1)
    ctx->pc = 0x22535cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 332)));
    // 0x225360: 0xc082868  jal         func_20A1A0
    ctx->pc = 0x225360u;
    SET_GPR_U32(ctx, 31, 0x225368u);
    ctx->pc = 0x20A1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A1A0u, 0x225360u, 0x225368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x225368u;
label_225368:
    // 0x225368: 0xae20014c  sw          $zero, 0x14C($s1)
    ctx->pc = 0x225368u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 332), GPR_U32(ctx, 0));
label_22536c:
    // 0x22536c: 0x8e04006c  lw          $a0, 0x6C($s0)
    ctx->pc = 0x22536cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
    // 0x225370: 0xc0830d8  jal         func_20C360
    ctx->pc = 0x225370u;
    SET_GPR_U32(ctx, 31, 0x225378u);
    ctx->pc = 0x20C360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20C360u, 0x225370u, 0x225378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x225378u;
label_225378:
    // 0x225378: 0x8e030070  lw          $v1, 0x70($s0)
    ctx->pc = 0x225378u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 112)));
    // 0x22537c: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x22537Cu;
    {
        const bool branch_taken_0x22537c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x22537c) {
            ctx->pc = 0x225390u;
            goto label_225390;
        }
    }
    ctx->pc = 0x225384u;
    // 0x225384: 0x8e040070  lw          $a0, 0x70($s0)
    ctx->pc = 0x225384u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 112)));
    // 0x225388: 0xc082868  jal         func_20A1A0
    ctx->pc = 0x225388u;
    SET_GPR_U32(ctx, 31, 0x225390u);
    ctx->pc = 0x20A1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A1A0u, 0x225388u, 0x225390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x225390u;
label_225390:
    // 0x225390: 0xa600000a  sh          $zero, 0xA($s0)
    ctx->pc = 0x225390u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 10), (uint16_t)GPR_U32(ctx, 0));
    // 0x225394: 0xa600000c  sh          $zero, 0xC($s0)
    ctx->pc = 0x225394u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 12), (uint16_t)GPR_U32(ctx, 0));
    // 0x225398: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x225398u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
    // 0x22539c: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x22539cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    // 0x2253a0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2253a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2253a4: 0xa603001c  sh          $v1, 0x1C($s0)
    ctx->pc = 0x2253a4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 3));
    // 0x2253a8: 0xa600001e  sh          $zero, 0x1E($s0)
    ctx->pc = 0x2253a8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 30), (uint16_t)GPR_U32(ctx, 0));
    // 0x2253ac: 0xa6000020  sh          $zero, 0x20($s0)
    ctx->pc = 0x2253acu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 32), (uint16_t)GPR_U32(ctx, 0));
    // 0x2253b0: 0xa6000022  sh          $zero, 0x22($s0)
    ctx->pc = 0x2253b0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 34), (uint16_t)GPR_U32(ctx, 0));
    // 0x2253b4: 0xa6000024  sh          $zero, 0x24($s0)
    ctx->pc = 0x2253b4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 36), (uint16_t)GPR_U32(ctx, 0));
    // 0x2253b8: 0xa6000028  sh          $zero, 0x28($s0)
    ctx->pc = 0x2253b8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 40), (uint16_t)GPR_U32(ctx, 0));
    // 0x2253bc: 0xae00002c  sw          $zero, 0x2C($s0)
    ctx->pc = 0x2253bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 0));
    // 0x2253c0: 0xa6000032  sh          $zero, 0x32($s0)
    ctx->pc = 0x2253c0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 50), (uint16_t)GPR_U32(ctx, 0));
    // 0x2253c4: 0xa6000030  sh          $zero, 0x30($s0)
    ctx->pc = 0x2253c4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 48), (uint16_t)GPR_U32(ctx, 0));
    // 0x2253c8: 0xa6000036  sh          $zero, 0x36($s0)
    ctx->pc = 0x2253c8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 54), (uint16_t)GPR_U32(ctx, 0));
    // 0x2253cc: 0xa6000034  sh          $zero, 0x34($s0)
    ctx->pc = 0x2253ccu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 52), (uint16_t)GPR_U32(ctx, 0));
    // 0x2253d0: 0xa600003a  sh          $zero, 0x3A($s0)
    ctx->pc = 0x2253d0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 58), (uint16_t)GPR_U32(ctx, 0));
    // 0x2253d4: 0xa6000038  sh          $zero, 0x38($s0)
    ctx->pc = 0x2253d4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 56), (uint16_t)GPR_U32(ctx, 0));
    // 0x2253d8: 0xa600003e  sh          $zero, 0x3E($s0)
    ctx->pc = 0x2253d8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 62), (uint16_t)GPR_U32(ctx, 0));
    // 0x2253dc: 0xa600003c  sh          $zero, 0x3C($s0)
    ctx->pc = 0x2253dcu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 60), (uint16_t)GPR_U32(ctx, 0));
    // 0x2253e0: 0xa6000040  sh          $zero, 0x40($s0)
    ctx->pc = 0x2253e0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 64), (uint16_t)GPR_U32(ctx, 0));
    // 0x2253e4: 0xa2000042  sb          $zero, 0x42($s0)
    ctx->pc = 0x2253e4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 66), (uint8_t)GPR_U32(ctx, 0));
    // 0x2253e8: 0xa6000044  sh          $zero, 0x44($s0)
    ctx->pc = 0x2253e8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 68), (uint16_t)GPR_U32(ctx, 0));
    // 0x2253ec: 0xa6000046  sh          $zero, 0x46($s0)
    ctx->pc = 0x2253ecu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 70), (uint16_t)GPR_U32(ctx, 0));
    // 0x2253f0: 0xa6000048  sh          $zero, 0x48($s0)
    ctx->pc = 0x2253f0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 72), (uint16_t)GPR_U32(ctx, 0));
    // 0x2253f4: 0xa600004a  sh          $zero, 0x4A($s0)
    ctx->pc = 0x2253f4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 74), (uint16_t)GPR_U32(ctx, 0));
    // 0x2253f8: 0xa600004c  sh          $zero, 0x4C($s0)
    ctx->pc = 0x2253f8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 76), (uint16_t)GPR_U32(ctx, 0));
    // 0x2253fc: 0xae000050  sw          $zero, 0x50($s0)
    ctx->pc = 0x2253fcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 80), GPR_U32(ctx, 0));
    // 0x225400: 0xae000054  sw          $zero, 0x54($s0)
    ctx->pc = 0x225400u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 84), GPR_U32(ctx, 0));
    // 0x225404: 0xa2000058  sb          $zero, 0x58($s0)
    ctx->pc = 0x225404u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 88), (uint8_t)GPR_U32(ctx, 0));
    // 0x225408: 0xa2000059  sb          $zero, 0x59($s0)
    ctx->pc = 0x225408u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 89), (uint8_t)GPR_U32(ctx, 0));
    // 0x22540c: 0xa200005a  sb          $zero, 0x5A($s0)
    ctx->pc = 0x22540cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 90), (uint8_t)GPR_U32(ctx, 0));
    // 0x225410: 0xa6000064  sh          $zero, 0x64($s0)
    ctx->pc = 0x225410u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 100), (uint16_t)GPR_U32(ctx, 0));
    // 0x225414: 0xa6000066  sh          $zero, 0x66($s0)
    ctx->pc = 0x225414u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 102), (uint16_t)GPR_U32(ctx, 0));
    // 0x225418: 0xa6000068  sh          $zero, 0x68($s0)
    ctx->pc = 0x225418u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 104), (uint16_t)GPR_U32(ctx, 0));
    // 0x22541c: 0xa600006a  sh          $zero, 0x6A($s0)
    ctx->pc = 0x22541cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 106), (uint16_t)GPR_U32(ctx, 0));
label_225420:
    // 0x225420: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x225420u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x225424: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x225424u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x225428: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x225428u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22542c: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x22542cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x225430: 0x3e00008  jr          $ra
    ctx->pc = 0x225430u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x225430u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x225438u;
    // 0x225438: 0x0  nop
    ctx->pc = 0x225438u;
    // NOP
    // 0x22543c: 0x0  nop
    ctx->pc = 0x22543cu;
    // NOP
    ctx->pc = 0x225440u;
}
