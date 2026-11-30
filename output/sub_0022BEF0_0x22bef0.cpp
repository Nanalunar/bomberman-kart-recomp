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

// Function: sub_0022BEF0
// Address: 0x22bef0 - 0x22c050
void sub_0022BEF0_0x22bef0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0022BEF0_0x22bef0");
#endif

    switch (ctx->pc) {
        case 0x22bf14u: goto label_22bf14;
        case 0x22bf50u: goto label_22bf50;
        case 0x22bf70u: goto label_22bf70;
        case 0x22bf78u: goto label_22bf78;
        case 0x22bf98u: goto label_22bf98;
        case 0x22bffcu: goto label_22bffc;
        default: break;
    }

    ctx->pc = 0x22bef0u;

    // 0x22bef0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x22bef0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x22bef4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x22bef4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x22bef8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x22bef8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x22befc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x22befcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x22bf00: 0xa7a40030  sh          $a0, 0x30($sp)
    ctx->pc = 0x22bf00u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 48), (uint16_t)GPR_U32(ctx, 4));
    // 0x22bf04: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x22bf04u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22bf08: 0x87a40030  lh          $a0, 0x30($sp)
    ctx->pc = 0x22bf08u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x22bf0c: 0xc0866cc  jal         func_219B30
    ctx->pc = 0x22BF0Cu;
    SET_GPR_U32(ctx, 31, 0x22BF14u);
    ctx->pc = 0x219B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219B30u, 0x22BF0Cu, 0x22BF14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22BF14u;
label_22bf14:
    // 0x22bf14: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x22bf14u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22bf18: 0x92030054  lbu         $v1, 0x54($s0)
    ctx->pc = 0x22bf18u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 84)));
    // 0x22bf1c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x22bf1cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x22bf20: 0x1060000b  beqz        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x22BF20u;
    {
        const bool branch_taken_0x22bf20 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x22bf20) {
            ctx->pc = 0x22BF50u;
            goto label_22bf50;
        }
    }
    ctx->pc = 0x22BF28u;
    // 0x22bf28: 0x8603000c  lh          $v1, 0xC($s0)
    ctx->pc = 0x22bf28u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x22bf2c: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x22bf2cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x22bf30: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x22bf30u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x22bf34: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x22BF34u;
    {
        const bool branch_taken_0x22bf34 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x22bf34) {
            ctx->pc = 0x22BF50u;
            goto label_22bf50;
        }
    }
    ctx->pc = 0x22BF3Cu;
    // 0x22bf3c: 0xa78094d8  sh          $zero, -0x6B28($gp)
    ctx->pc = 0x22bf3cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939864), (uint16_t)GPR_U32(ctx, 0));
    // 0x22bf40: 0xa78094d4  sh          $zero, -0x6B2C($gp)
    ctx->pc = 0x22bf40u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939860), (uint16_t)GPR_U32(ctx, 0));
    // 0x22bf44: 0xa78094d0  sh          $zero, -0x6B30($gp)
    ctx->pc = 0x22bf44u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939856), (uint16_t)GPR_U32(ctx, 0));
    // 0x22bf48: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x22BF48u;
    {
        const bool branch_taken_0x22bf48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22bf48) {
            ctx->pc = 0x22C030u;
            goto label_22c030;
        }
    }
    ctx->pc = 0x22BF50u;
label_22bf50:
    // 0x22bf50: 0x8603000c  lh          $v1, 0xC($s0)
    ctx->pc = 0x22bf50u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x22bf54: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x22bf54u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x22bf58: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x22bf58u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x22bf5c: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x22BF5Cu;
    {
        const bool branch_taken_0x22bf5c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x22bf5c) {
            ctx->pc = 0x22BF78u;
            goto label_22bf78;
        }
    }
    ctx->pc = 0x22BF64u;
    // 0x22bf64: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x22bf64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22bf68: 0xc08b30c  jal         func_22CC30
    ctx->pc = 0x22BF68u;
    SET_GPR_U32(ctx, 31, 0x22BF70u);
    ctx->pc = 0x22CC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22CC30u, 0x22BF68u, 0x22BF70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22BF70u;
label_22bf70:
    // 0x22bf70: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x22BF70u;
    {
        const bool branch_taken_0x22bf70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22bf70) {
            ctx->pc = 0x22BF98u;
            goto label_22bf98;
        }
    }
    ctx->pc = 0x22BF78u;
label_22bf78:
    // 0x22bf78: 0x8603000c  lh          $v1, 0xC($s0)
    ctx->pc = 0x22bf78u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x22bf7c: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x22bf7cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x22bf80: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x22bf80u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x22bf84: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x22BF84u;
    {
        const bool branch_taken_0x22bf84 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x22bf84) {
            ctx->pc = 0x22BF98u;
            goto label_22bf98;
        }
    }
    ctx->pc = 0x22BF8Cu;
    // 0x22bf8c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x22bf8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22bf90: 0xc08cf3c  jal         func_233CF0
    ctx->pc = 0x22BF90u;
    SET_GPR_U32(ctx, 31, 0x22BF98u);
    ctx->pc = 0x233CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x233CF0u, 0x22BF90u, 0x22BF98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22BF98u;
label_22bf98:
    // 0x22bf98: 0x96030160  lhu         $v1, 0x160($s0)
    ctx->pc = 0x22bf98u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 352)));
    // 0x22bf9c: 0xa783952c  sh          $v1, -0x6AD4($gp)
    ctx->pc = 0x22bf9cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939948), (uint16_t)GPR_U32(ctx, 3));
    // 0x22bfa0: 0xa7839530  sh          $v1, -0x6AD0($gp)
    ctx->pc = 0x22bfa0u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939952), (uint16_t)GPR_U32(ctx, 3));
    // 0x22bfa4: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x22bfa4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x22bfa8: 0xa7839534  sh          $v1, -0x6ACC($gp)
    ctx->pc = 0x22bfa8u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939956), (uint16_t)GPR_U32(ctx, 3));
    // 0x22bfac: 0x878393e4  lh          $v1, -0x6C1C($gp)
    ctx->pc = 0x22bfacu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939620)));
    // 0x22bfb0: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x22bfb0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x22bfb4: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x22bfb4u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x22bfb8: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x22bfb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x22bfbc: 0x10830008  beq         $a0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x22BFBCu;
    {
        const bool branch_taken_0x22bfbc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x22bfbc) {
            ctx->pc = 0x22BFE0u;
            goto label_22bfe0;
        }
    }
    ctx->pc = 0x22BFC4u;
    // 0x22bfc4: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x22bfc4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x22bfc8: 0x8423ca90  lh          $v1, -0x3570($at)
    ctx->pc = 0x22bfc8u;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x28CA90u));
    // 0x22bfcc: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x22bfccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x22bfd0: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x22bfd0u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x22bfd4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22bfd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22bfd8: 0x1483000f  bne         $a0, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x22BFD8u;
    {
        const bool branch_taken_0x22bfd8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x22bfd8) {
            ctx->pc = 0x22C018u;
            goto label_22c018;
        }
    }
    ctx->pc = 0x22BFE0u;
label_22bfe0:
    // 0x22bfe0: 0x97839530  lhu         $v1, -0x6AD0($gp)
    ctx->pc = 0x22bfe0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939952)));
    // 0x22bfe4: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x22bfe4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x22bfe8: 0x1460000b  bnez        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x22BFE8u;
    {
        const bool branch_taken_0x22bfe8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x22bfe8) {
            ctx->pc = 0x22C018u;
            goto label_22c018;
        }
    }
    ctx->pc = 0x22BFF0u;
    // 0x22bff0: 0x8f849540  lw          $a0, -0x6AC0($gp)
    ctx->pc = 0x22bff0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22bff4: 0xc086d24  jal         func_21B490
    ctx->pc = 0x22BFF4u;
    SET_GPR_U32(ctx, 31, 0x22BFFCu);
    ctx->pc = 0x21B490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B490u, 0x22BFF4u, 0x22BFFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22BFFCu;
label_22bffc:
    // 0x22bffc: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x22bffcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22c000: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x22c000u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x22c004: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x22C004u;
    {
        const bool branch_taken_0x22c004 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x22c004) {
            ctx->pc = 0x22C018u;
            goto label_22c018;
        }
    }
    ctx->pc = 0x22C00Cu;
    // 0x22c00c: 0x97839530  lhu         $v1, -0x6AD0($gp)
    ctx->pc = 0x22c00cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939952)));
    // 0x22c010: 0x34630004  ori         $v1, $v1, 0x4
    ctx->pc = 0x22c010u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4);
    // 0x22c014: 0xa7839530  sh          $v1, -0x6AD0($gp)
    ctx->pc = 0x22c014u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939952), (uint16_t)GPR_U32(ctx, 3));
label_22c018:
    // 0x22c018: 0x97839534  lhu         $v1, -0x6ACC($gp)
    ctx->pc = 0x22c018u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939956)));
    // 0x22c01c: 0xa78394d8  sh          $v1, -0x6B28($gp)
    ctx->pc = 0x22c01cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939864), (uint16_t)GPR_U32(ctx, 3));
    // 0x22c020: 0x97839530  lhu         $v1, -0x6AD0($gp)
    ctx->pc = 0x22c020u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939952)));
    // 0x22c024: 0xa78394d4  sh          $v1, -0x6B2C($gp)
    ctx->pc = 0x22c024u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939860), (uint16_t)GPR_U32(ctx, 3));
    // 0x22c028: 0x9783952c  lhu         $v1, -0x6AD4($gp)
    ctx->pc = 0x22c028u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939948)));
    // 0x22c02c: 0xa78394d0  sh          $v1, -0x6B30($gp)
    ctx->pc = 0x22c02cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939856), (uint16_t)GPR_U32(ctx, 3));
label_22c030:
    // 0x22c030: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x22c030u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x22c034: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x22c034u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22c038: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x22c038u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22c03c: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x22c03cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x22c040: 0x3e00008  jr          $ra
    ctx->pc = 0x22C040u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22C040u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22C048u;
    // 0x22c048: 0x0  nop
    ctx->pc = 0x22c048u;
    // NOP
    // 0x22c04c: 0x0  nop
    ctx->pc = 0x22c04cu;
    // NOP
    ctx->pc = 0x22c050u;
}
