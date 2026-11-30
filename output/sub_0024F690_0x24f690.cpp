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

// Function: sub_0024F690
// Address: 0x24f690 - 0x24f800
void sub_0024F690_0x24f690(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024F690_0x24f690");
#endif

    switch (ctx->pc) {
        case 0x24f6b8u: goto label_24f6b8;
        case 0x24f768u: goto label_24f768;
        case 0x24f7e4u: goto label_24f7e4;
        default: break;
    }

    ctx->pc = 0x24f690u;

    // 0x24f690: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x24f690u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x24f694: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x24f694u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x24f698: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x24f698u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x24f69c: 0xa7a40020  sh          $a0, 0x20($sp)
    ctx->pc = 0x24f69cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 32), (uint16_t)GPR_U32(ctx, 4));
    // 0x24f6a0: 0xa7a50030  sh          $a1, 0x30($sp)
    ctx->pc = 0x24f6a0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 48), (uint16_t)GPR_U32(ctx, 5));
    // 0x24f6a4: 0xa7a60040  sh          $a2, 0x40($sp)
    ctx->pc = 0x24f6a4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 64), (uint16_t)GPR_U32(ctx, 6));
    // 0x24f6a8: 0x87a40020  lh          $a0, 0x20($sp)
    ctx->pc = 0x24f6a8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x24f6ac: 0x87a50030  lh          $a1, 0x30($sp)
    ctx->pc = 0x24f6acu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x24f6b0: 0xc091c18  jal         func_247060
    ctx->pc = 0x24F6B0u;
    SET_GPR_U32(ctx, 31, 0x24F6B8u);
    ctx->pc = 0x247060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x247060u, 0x24F6B0u, 0x24F6B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24F6B8u;
label_24f6b8:
    // 0x24f6b8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x24f6b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f6bc: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x24f6bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x24f6c0: 0x12020048  beq         $s0, $v0, . + 4 + (0x48 << 2)
    ctx->pc = 0x24F6C0u;
    {
        const bool branch_taken_0x24f6c0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x24f6c0) {
            ctx->pc = 0x24F7E4u;
            goto label_24f7e4;
        }
    }
    ctx->pc = 0x24F6C8u;
    // 0x24f6c8: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x24f6c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24f6cc: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x24f6ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x24f6d0: 0x10620041  beq         $v1, $v0, . + 4 + (0x41 << 2)
    ctx->pc = 0x24F6D0u;
    {
        const bool branch_taken_0x24f6d0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x24f6d0) {
            ctx->pc = 0x24F7D8u;
            goto label_24f7d8;
        }
    }
    ctx->pc = 0x24F6D8u;
    // 0x24f6d8: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x24f6d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24f6dc: 0x84420000  lh          $v0, 0x0($v0)
    ctx->pc = 0x24f6dcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x24f6e0: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x24f6e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x24f6e4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x24f6e4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x24f6e8: 0x1040003b  beqz        $v0, . + 4 + (0x3B << 2)
    ctx->pc = 0x24F6E8u;
    {
        const bool branch_taken_0x24f6e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x24f6e8) {
            ctx->pc = 0x24F7D8u;
            goto label_24f7d8;
        }
    }
    ctx->pc = 0x24F6F0u;
    // 0x24f6f0: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x24f6f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24f6f4: 0x8442005c  lh          $v0, 0x5C($v0)
    ctx->pc = 0x24f6f4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 92)));
    // 0x24f6f8: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x24f6f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x24f6fc: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x24f6fcu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x24f700: 0x87a20020  lh          $v0, 0x20($sp)
    ctx->pc = 0x24f700u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x24f704: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x24f704u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x24f708: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x24f708u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x24f70c: 0x14620016  bne         $v1, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x24F70Cu;
    {
        const bool branch_taken_0x24f70c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x24f70c) {
            ctx->pc = 0x24F768u;
            goto label_24f768;
        }
    }
    ctx->pc = 0x24F714u;
    // 0x24f714: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x24f714u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24f718: 0x8442005e  lh          $v0, 0x5E($v0)
    ctx->pc = 0x24f718u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 94)));
    // 0x24f71c: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x24f71cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x24f720: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x24f720u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x24f724: 0x87a20030  lh          $v0, 0x30($sp)
    ctx->pc = 0x24f724u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x24f728: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x24f728u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x24f72c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x24f72cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x24f730: 0x1462000d  bne         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x24F730u;
    {
        const bool branch_taken_0x24f730 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x24f730) {
            ctx->pc = 0x24F768u;
            goto label_24f768;
        }
    }
    ctx->pc = 0x24F738u;
    // 0x24f738: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x24f738u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24f73c: 0x8442001c  lh          $v0, 0x1C($v0)
    ctx->pc = 0x24f73cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x24f740: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x24f740u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x24f744: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x24f744u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x24f748: 0x87a20040  lh          $v0, 0x40($sp)
    ctx->pc = 0x24f748u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x24f74c: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x24f74cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x24f750: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x24f750u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x24f754: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x24F754u;
    {
        const bool branch_taken_0x24f754 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x24f754) {
            ctx->pc = 0x24F768u;
            goto label_24f768;
        }
    }
    ctx->pc = 0x24F75Cu;
    // 0x24f75c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x24f75cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f760: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x24F760u;
    {
        const bool branch_taken_0x24f760 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24f760) {
            ctx->pc = 0x24F7E8u;
            goto label_24f7e8;
        }
    }
    ctx->pc = 0x24F768u;
label_24f768:
    // 0x24f768: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x24f768u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24f76c: 0x90420058  lbu         $v0, 0x58($v0)
    ctx->pc = 0x24f76cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 88)));
    // 0x24f770: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x24f770u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x24f774: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x24F774u;
    {
        const bool branch_taken_0x24f774 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x24f774) {
            ctx->pc = 0x24F7C4u;
            goto label_24f7c4;
        }
    }
    ctx->pc = 0x24F77Cu;
    // 0x24f77c: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x24f77cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24f780: 0x90420058  lbu         $v0, 0x58($v0)
    ctx->pc = 0x24f780u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 88)));
    // 0x24f784: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x24f784u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x24f788: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x24f788u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24f78c: 0x1062000d  beq         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x24F78Cu;
    {
        const bool branch_taken_0x24f78c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x24f78c) {
            ctx->pc = 0x24F7C4u;
            goto label_24f7c4;
        }
    }
    ctx->pc = 0x24F794u;
    // 0x24f794: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x24f794u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24f798: 0x90420058  lbu         $v0, 0x58($v0)
    ctx->pc = 0x24f798u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 88)));
    // 0x24f79c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x24f79cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x24f7a0: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x24f7a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x24f7a4: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x24F7A4u;
    {
        const bool branch_taken_0x24f7a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x24f7a4) {
            ctx->pc = 0x24F7C4u;
            goto label_24f7c4;
        }
    }
    ctx->pc = 0x24F7ACu;
    // 0x24f7ac: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x24f7acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24f7b0: 0x90420058  lbu         $v0, 0x58($v0)
    ctx->pc = 0x24f7b0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 88)));
    // 0x24f7b4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x24f7b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x24f7b8: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x24f7b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x24f7bc: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x24F7BCu;
    {
        const bool branch_taken_0x24f7bc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x24f7bc) {
            ctx->pc = 0x24F7D8u;
            goto label_24f7d8;
        }
    }
    ctx->pc = 0x24F7C4u;
label_24f7c4:
    // 0x24f7c4: 0x87a20040  lh          $v0, 0x40($sp)
    ctx->pc = 0x24f7c4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x24f7c8: 0xa6020020  sh          $v0, 0x20($s0)
    ctx->pc = 0x24f7c8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 32), (uint16_t)GPR_U32(ctx, 2));
    // 0x24f7cc: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x24f7ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x24f7d0: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x24f7d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24f7d4: 0xa0430058  sb          $v1, 0x58($v0)
    ctx->pc = 0x24f7d4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 88), (uint8_t)GPR_U32(ctx, 3));
label_24f7d8:
    // 0x24f7d8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x24f7d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24f7dc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x24F7DCu;
    {
        const bool branch_taken_0x24f7dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24f7dc) {
            ctx->pc = 0x24F7E8u;
            goto label_24f7e8;
        }
    }
    ctx->pc = 0x24F7E4u;
label_24f7e4:
    // 0x24f7e4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x24f7e4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_24f7e8:
    // 0x24f7e8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x24f7e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24f7ec: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x24f7ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24f7f0: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x24f7f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x24f7f4: 0x3e00008  jr          $ra
    ctx->pc = 0x24F7F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24F7F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24F7FCu;
    // 0x24f7fc: 0x0  nop
    ctx->pc = 0x24f7fcu;
    // NOP
    ctx->pc = 0x24f800u;
}
