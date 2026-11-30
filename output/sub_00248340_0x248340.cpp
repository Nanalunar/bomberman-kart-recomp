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

// Function: sub_00248340
// Address: 0x248340 - 0x248470
void sub_00248340_0x248340(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00248340_0x248340");
#endif

    switch (ctx->pc) {
        case 0x248380u: goto label_248380;
        default: break;
    }

    ctx->pc = 0x248340u;

    // 0x248340: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x248340u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x248344: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x248344u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x248348: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x248348u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x24834c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x24834cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x248350: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x248350u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x248354: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x248354u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x248358: 0xa7a40050  sh          $a0, 0x50($sp)
    ctx->pc = 0x248358u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 80), (uint16_t)GPR_U32(ctx, 4));
    // 0x24835c: 0x2413ffff  addiu       $s3, $zero, -0x1
    ctx->pc = 0x24835cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x248360: 0x3c100029  lui         $s0, 0x29
    ctx->pc = 0x248360u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)41 << 16));
    // 0x248364: 0x26105220  addiu       $s0, $s0, 0x5220
    ctx->pc = 0x248364u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 21024));
    // 0x248368: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x248368u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x24836c: 0x3452ffff  ori         $s2, $v0, 0xFFFF
    ctx->pc = 0x24836cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x248370: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x248370u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248374: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x248374u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248378: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x248378u;
    {
        const bool branch_taken_0x248378 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x248378) {
            ctx->pc = 0x248410u;
            goto label_248410;
        }
    }
    ctx->pc = 0x248380u;
label_248380:
    // 0x248380: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x248380u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x248384: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x248384u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x248388: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x248388u;
    {
        const bool branch_taken_0x248388 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x248388) {
            ctx->pc = 0x248408u;
            goto label_248408;
        }
    }
    ctx->pc = 0x248390u;
    // 0x248390: 0x92020010  lbu         $v0, 0x10($s0)
    ctx->pc = 0x248390u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x248394: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x248394u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x248398: 0x87a20050  lh          $v0, 0x50($sp)
    ctx->pc = 0x248398u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x24839c: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x24839cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2483a0: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2483a0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2483a4: 0x14620018  bne         $v1, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x2483A4u;
    {
        const bool branch_taken_0x2483a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2483a4) {
            ctx->pc = 0x248408u;
            goto label_248408;
        }
    }
    ctx->pc = 0x2483ACu;
    // 0x2483ac: 0x92020011  lbu         $v0, 0x11($s0)
    ctx->pc = 0x2483acu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 17)));
    // 0x2483b0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2483b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2483b4: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x2483b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2483b8: 0x14620013  bne         $v1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x2483B8u;
    {
        const bool branch_taken_0x2483b8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2483b8) {
            ctx->pc = 0x248408u;
            goto label_248408;
        }
    }
    ctx->pc = 0x2483C0u;
    // 0x2483c0: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x2483c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x2483c4: 0x90420058  lbu         $v0, 0x58($v0)
    ctx->pc = 0x2483c4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 88)));
    // 0x2483c8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2483c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2483cc: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2483ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2483d0: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2483D0u;
    {
        const bool branch_taken_0x2483d0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2483d0) {
            ctx->pc = 0x2483F0u;
            goto label_2483f0;
        }
    }
    ctx->pc = 0x2483D8u;
    // 0x2483d8: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x2483d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x2483dc: 0x90420058  lbu         $v0, 0x58($v0)
    ctx->pc = 0x2483dcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 88)));
    // 0x2483e0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2483e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2483e4: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x2483e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2483e8: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2483E8u;
    {
        const bool branch_taken_0x2483e8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2483e8) {
            ctx->pc = 0x248408u;
            goto label_248408;
        }
    }
    ctx->pc = 0x2483F0u;
label_2483f0:
    // 0x2483f0: 0xde020018  ld          $v0, 0x18($s0)
    ctx->pc = 0x2483f0u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x2483f4: 0x52082a  slt         $at, $v0, $s2
    ctx->pc = 0x2483f4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x2483f8: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x2483F8u;
    {
        const bool branch_taken_0x2483f8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2483f8) {
            ctx->pc = 0x248408u;
            goto label_248408;
        }
    }
    ctx->pc = 0x248400u;
    // 0x248400: 0xde120018  ld          $s2, 0x18($s0)
    ctx->pc = 0x248400u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x248404: 0x200982d  daddu       $s3, $s0, $zero
    ctx->pc = 0x248404u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_248408:
    // 0x248408: 0x26100038  addiu       $s0, $s0, 0x38
    ctx->pc = 0x248408u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 56));
    // 0x24840c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x24840cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_248410:
    // 0x248410: 0x2a220014  slti        $v0, $s1, 0x14
    ctx->pc = 0x248410u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x248414: 0x1440ffda  bnez        $v0, . + 4 + (-0x26 << 2)
    ctx->pc = 0x248414u;
    {
        const bool branch_taken_0x248414 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x248414) {
            ctx->pc = 0x248380u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_248380;
        }
    }
    ctx->pc = 0x24841Cu;
    // 0x24841c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x24841cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x248420: 0x12620007  beq         $s3, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x248420u;
    {
        const bool branch_taken_0x248420 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x248420) {
            ctx->pc = 0x248440u;
            goto label_248440;
        }
    }
    ctx->pc = 0x248428u;
    // 0x248428: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x248428u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x24842c: 0x8e62002c  lw          $v0, 0x2C($s3)
    ctx->pc = 0x24842cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 44)));
    // 0x248430: 0xa0430058  sb          $v1, 0x58($v0)
    ctx->pc = 0x248430u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 88), (uint8_t)GPR_U32(ctx, 3));
    // 0x248434: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x248434u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x248438: 0x2a43c  dsll32      $s4, $v0, 16
    ctx->pc = 0x248438u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) << (32 + 16));
    // 0x24843c: 0x14a43f  dsra32      $s4, $s4, 16
    ctx->pc = 0x24843cu;
    SET_GPR_S64(ctx, 20, GPR_S64(ctx, 20) >> (32 + 16));
label_248440:
    // 0x248440: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x248440u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248444: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x248444u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x248448: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x248448u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x24844c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x24844cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x248450: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x248450u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x248454: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x248454u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x248458: 0x27bd0060  addiu       $sp, $sp, 0x60
    ctx->pc = 0x248458u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x24845c: 0x3e00008  jr          $ra
    ctx->pc = 0x24845Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24845Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x248464u;
    // 0x248464: 0x0  nop
    ctx->pc = 0x248464u;
    // NOP
    // 0x248468: 0x0  nop
    ctx->pc = 0x248468u;
    // NOP
    // 0x24846c: 0x0  nop
    ctx->pc = 0x24846cu;
    // NOP
    ctx->pc = 0x248470u;
}
