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

// Function: sub_0022EAF0
// Address: 0x22eaf0 - 0x22ed80
void sub_0022EAF0_0x22eaf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0022EAF0_0x22eaf0");
#endif

    switch (ctx->pc) {
        case 0x22eb44u: goto label_22eb44;
        case 0x22eb84u: goto label_22eb84;
        case 0x22eb98u: goto label_22eb98;
        case 0x22ebb4u: goto label_22ebb4;
        case 0x22ec60u: goto label_22ec60;
        case 0x22eca8u: goto label_22eca8;
        case 0x22ed08u: goto label_22ed08;
        default: break;
    }

    ctx->pc = 0x22eaf0u;

    // 0x22eaf0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x22eaf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x22eaf4: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x22eaf4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x22eaf8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x22eaf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x22eafc: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x22eafcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x22eb00: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x22eb00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x22eb04: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x22eb04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x22eb08: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x22eb08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x22eb0c: 0xafa40070  sw          $a0, 0x70($sp)
    ctx->pc = 0x22eb0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 4));
    // 0x22eb10: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x22eb10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22eb14: 0x90420032  lbu         $v0, 0x32($v0)
    ctx->pc = 0x22eb14u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 50)));
    // 0x22eb18: 0x305400ff  andi        $s4, $v0, 0xFF
    ctx->pc = 0x22eb18u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22eb1c: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x22eb1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22eb20: 0x94420044  lhu         $v0, 0x44($v0)
    ctx->pc = 0x22eb20u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 68)));
    // 0x22eb24: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x22eb24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x22eb28: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x22eb28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x22eb2c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x22EB2Cu;
    {
        const bool branch_taken_0x22eb2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x22eb2c) {
            ctx->pc = 0x22EB44u;
            goto label_22eb44;
        }
    }
    ctx->pc = 0x22EB34u;
    // 0x22eb34: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x22eb34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x22eb38: 0x305400ff  andi        $s4, $v0, 0xFF
    ctx->pc = 0x22eb38u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22eb3c: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x22EB3Cu;
    {
        const bool branch_taken_0x22eb3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22eb3c) {
            ctx->pc = 0x22EB78u;
            goto label_22eb78;
        }
    }
    ctx->pc = 0x22EB44u;
label_22eb44:
    // 0x22eb44: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x22eb44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22eb48: 0x90420035  lbu         $v0, 0x35($v0)
    ctx->pc = 0x22eb48u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 53)));
    // 0x22eb4c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x22eb4cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22eb50: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x22eb50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x22eb54: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x22EB54u;
    {
        const bool branch_taken_0x22eb54 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x22eb54) {
            ctx->pc = 0x22EB78u;
            goto label_22eb78;
        }
    }
    ctx->pc = 0x22EB5Cu;
    // 0x22eb5c: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x22eb5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22eb60: 0x9042003e  lbu         $v0, 0x3E($v0)
    ctx->pc = 0x22eb60u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 62)));
    // 0x22eb64: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x22eb64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22eb68: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x22EB68u;
    {
        const bool branch_taken_0x22eb68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22eb68) {
            ctx->pc = 0x22EB78u;
            goto label_22eb78;
        }
    }
    ctx->pc = 0x22EB70u;
    // 0x22eb70: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x22eb70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x22eb74: 0x305400ff  andi        $s4, $v0, 0xFF
    ctx->pc = 0x22eb74u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_22eb78:
    // 0x22eb78: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x22eb78u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22eb7c: 0x1000006f  b           . + 4 + (0x6F << 2)
    ctx->pc = 0x22EB7Cu;
    {
        const bool branch_taken_0x22eb7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22eb7c) {
            ctx->pc = 0x22ED3Cu;
            goto label_22ed3c;
        }
    }
    ctx->pc = 0x22EB84u;
label_22eb84:
    // 0x22eb84: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x22eb84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22eb88: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x22eb88u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22eb8c: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x22eb8cu;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x22eb90: 0x10000060  b           . + 4 + (0x60 << 2)
    ctx->pc = 0x22EB90u;
    {
        const bool branch_taken_0x22eb90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22eb90) {
            ctx->pc = 0x22ED14u;
            goto label_22ed14;
        }
    }
    ctx->pc = 0x22EB98u;
label_22eb98:
    // 0x22eb98: 0x326500ff  andi        $a1, $s3, 0xFF
    ctx->pc = 0x22eb98u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x22eb9c: 0x322600ff  andi        $a2, $s1, 0xFF
    ctx->pc = 0x22eb9cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x22eba0: 0x8fa40070  lw          $a0, 0x70($sp)
    ctx->pc = 0x22eba0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x22eba4: 0x27a7006c  addiu       $a3, $sp, 0x6C
    ctx->pc = 0x22eba4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 108));
    // 0x22eba8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x22eba8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22ebac: 0xc08b7ac  jal         func_22DEB0
    ctx->pc = 0x22EBACu;
    SET_GPR_U32(ctx, 31, 0x22EBB4u);
    ctx->pc = 0x22DEB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22DEB0u, 0x22EBACu, 0x22EBB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22EBB4u;
label_22ebb4:
    // 0x22ebb4: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x22ebb4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22ebb8: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x22ebb8u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x22ebbc: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x22ebbcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x22ebc0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x22ebc0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x22ebc4: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x22ebc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x22ebc8: 0x10620059  beq         $v1, $v0, . + 4 + (0x59 << 2)
    ctx->pc = 0x22EBC8u;
    {
        const bool branch_taken_0x22ebc8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x22ebc8) {
            ctx->pc = 0x22ED30u;
            goto label_22ed30;
        }
    }
    ctx->pc = 0x22EBD0u;
    // 0x22ebd0: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x22ebd0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x22ebd4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x22ebd4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x22ebd8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x22ebd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22ebdc: 0x10620054  beq         $v1, $v0, . + 4 + (0x54 << 2)
    ctx->pc = 0x22EBDCu;
    {
        const bool branch_taken_0x22ebdc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x22ebdc) {
            ctx->pc = 0x22ED30u;
            goto label_22ed30;
        }
    }
    ctx->pc = 0x22EBE4u;
    // 0x22ebe4: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x22ebe4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x22ebe8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x22ebe8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x22ebec: 0x24020015  addiu       $v0, $zero, 0x15
    ctx->pc = 0x22ebecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x22ebf0: 0x1062004f  beq         $v1, $v0, . + 4 + (0x4F << 2)
    ctx->pc = 0x22EBF0u;
    {
        const bool branch_taken_0x22ebf0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x22ebf0) {
            ctx->pc = 0x22ED30u;
            goto label_22ed30;
        }
    }
    ctx->pc = 0x22EBF8u;
    // 0x22ebf8: 0x87a2006c  lh          $v0, 0x6C($sp)
    ctx->pc = 0x22ebf8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x22ebfc: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x22ebfcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22ec00: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x22ec00u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x22ec04: 0x87a20070  lh          $v0, 0x70($sp)
    ctx->pc = 0x22ec04u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x22ec08: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x22ec08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22ec0c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x22ec0cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x22ec10: 0x1462000e  bne         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x22EC10u;
    {
        const bool branch_taken_0x22ec10 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x22ec10) {
            ctx->pc = 0x22EC4Cu;
            goto label_22ec4c;
        }
    }
    ctx->pc = 0x22EC18u;
    // 0x22ec18: 0x87a2006e  lh          $v0, 0x6E($sp)
    ctx->pc = 0x22ec18u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 110)));
    // 0x22ec1c: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x22ec1cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22ec20: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x22ec20u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x22ec24: 0x87a20072  lh          $v0, 0x72($sp)
    ctx->pc = 0x22ec24u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 114)));
    // 0x22ec28: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x22ec28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22ec2c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x22ec2cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x22ec30: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x22EC30u;
    {
        const bool branch_taken_0x22ec30 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x22ec30) {
            ctx->pc = 0x22EC4Cu;
            goto label_22ec4c;
        }
    }
    ctx->pc = 0x22EC38u;
    // 0x22ec38: 0x87829548  lh          $v0, -0x6AB8($gp)
    ctx->pc = 0x22ec38u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939976)));
    // 0x22ec3c: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x22ec3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22ec40: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x22ec40u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x22ec44: 0x1040003a  beqz        $v0, . + 4 + (0x3A << 2)
    ctx->pc = 0x22EC44u;
    {
        const bool branch_taken_0x22ec44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x22ec44) {
            ctx->pc = 0x22ED30u;
            goto label_22ed30;
        }
    }
    ctx->pc = 0x22EC4Cu;
label_22ec4c:
    // 0x22ec4c: 0x0  nop
    ctx->pc = 0x22ec4cu;
    // NOP
    // 0x22ec50: 0x87a4006c  lh          $a0, 0x6C($sp)
    ctx->pc = 0x22ec50u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x22ec54: 0x87a5006e  lh          $a1, 0x6E($sp)
    ctx->pc = 0x22ec54u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 110)));
    // 0x22ec58: 0xc086938  jal         func_21A4E0
    ctx->pc = 0x22EC58u;
    SET_GPR_U32(ctx, 31, 0x22EC60u);
    ctx->pc = 0x21A4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A4E0u, 0x22EC58u, 0x22EC60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22EC60u;
label_22ec60:
    // 0x22ec60: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x22ec60u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22ec64: 0x324200ff  andi        $v0, $s2, 0xFF
    ctx->pc = 0x22ec64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x22ec68: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x22EC68u;
    {
        const bool branch_taken_0x22ec68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22ec68) {
            ctx->pc = 0x22ECB0u;
            goto label_22ecb0;
        }
    }
    ctx->pc = 0x22EC70u;
    // 0x22ec70: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x22ec70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x22ec74: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x22ec74u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x22ec78: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x22EC78u;
    {
        const bool branch_taken_0x22ec78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22ec78) {
            ctx->pc = 0x22ECB0u;
            goto label_22ecb0;
        }
    }
    ctx->pc = 0x22EC80u;
    // 0x22ec80: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x22ec80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22ec84: 0x84420008  lh          $v0, 0x8($v0)
    ctx->pc = 0x22ec84u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x22ec88: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x22ec88u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22ec8c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x22ec8cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x22ec90: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x22ec90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22ec94: 0x1462001c  bne         $v1, $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x22EC94u;
    {
        const bool branch_taken_0x22ec94 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x22ec94) {
            ctx->pc = 0x22ED08u;
            goto label_22ed08;
        }
    }
    ctx->pc = 0x22EC9Cu;
    // 0x22ec9c: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x22ec9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x22eca0: 0xc082328  jal         func_208CA0
    ctx->pc = 0x22ECA0u;
    SET_GPR_U32(ctx, 31, 0x22ECA8u);
    ctx->pc = 0x208CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208CA0u, 0x22ECA0u, 0x22ECA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22ECA8u;
label_22eca8:
    // 0x22eca8: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x22ECA8u;
    {
        const bool branch_taken_0x22eca8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22eca8) {
            ctx->pc = 0x22ED08u;
            goto label_22ed08;
        }
    }
    ctx->pc = 0x22ECB0u;
label_22ecb0:
    // 0x22ecb0: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x22ecb0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x22ecb4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x22ecb4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x22ecb8: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x22ecb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x22ecbc: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x22ECBCu;
    {
        const bool branch_taken_0x22ecbc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x22ecbc) {
            ctx->pc = 0x22ECD4u;
            goto label_22ecd4;
        }
    }
    ctx->pc = 0x22ECC4u;
    // 0x22ecc4: 0x324200ff  andi        $v0, $s2, 0xFF
    ctx->pc = 0x22ecc4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x22ecc8: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x22ecc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x22eccc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x22ECCCu;
    {
        const bool branch_taken_0x22eccc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x22eccc) {
            ctx->pc = 0x22ECE4u;
            goto label_22ece4;
        }
    }
    ctx->pc = 0x22ECD4u;
label_22ecd4:
    // 0x22ecd4: 0x0  nop
    ctx->pc = 0x22ecd4u;
    // NOP
    // 0x22ecd8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x22ecd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22ecdc: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x22ECDCu;
    {
        const bool branch_taken_0x22ecdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22ecdc) {
            ctx->pc = 0x22ED58u;
            goto label_22ed58;
        }
    }
    ctx->pc = 0x22ECE4u;
label_22ece4:
    // 0x22ece4: 0x0  nop
    ctx->pc = 0x22ece4u;
    // NOP
    // 0x22ece8: 0x87829548  lh          $v0, -0x6AB8($gp)
    ctx->pc = 0x22ece8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939976)));
    // 0x22ecec: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x22ececu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22ecf0: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x22ecf0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x22ecf4: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x22ECF4u;
    {
        const bool branch_taken_0x22ecf4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x22ecf4) {
            ctx->pc = 0x22ED30u;
            goto label_22ed30;
        }
    }
    ctx->pc = 0x22ECFCu;
    // 0x22ecfc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x22ecfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22ed00: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x22ED00u;
    {
        const bool branch_taken_0x22ed00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22ed00) {
            ctx->pc = 0x22ED58u;
            goto label_22ed58;
        }
    }
    ctx->pc = 0x22ED08u;
label_22ed08:
    // 0x22ed08: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x22ed08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x22ed0c: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x22ed0cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22ed10: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x22ed10u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
label_22ed14:
    // 0x22ed14: 0x0  nop
    ctx->pc = 0x22ed14u;
    // NOP
    // 0x22ed18: 0x111c3c  dsll32      $v1, $s1, 16
    ctx->pc = 0x22ed18u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) << (32 + 16));
    // 0x22ed1c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x22ed1cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x22ed20: 0x328200ff  andi        $v0, $s4, 0xFF
    ctx->pc = 0x22ed20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x22ed24: 0x43082a  slt         $at, $v0, $v1
    ctx->pc = 0x22ed24u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x22ed28: 0x1020ff9b  beqz        $at, . + 4 + (-0x65 << 2)
    ctx->pc = 0x22ED28u;
    {
        const bool branch_taken_0x22ed28 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x22ed28) {
            ctx->pc = 0x22EB98u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22eb98;
        }
    }
    ctx->pc = 0x22ED30u;
label_22ed30:
    // 0x22ed30: 0x26620001  addiu       $v0, $s3, 0x1
    ctx->pc = 0x22ed30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x22ed34: 0x29c3c  dsll32      $s3, $v0, 16
    ctx->pc = 0x22ed34u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22ed38: 0x139c3f  dsra32      $s3, $s3, 16
    ctx->pc = 0x22ed38u;
    SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 16));
label_22ed3c:
    // 0x22ed3c: 0x0  nop
    ctx->pc = 0x22ed3cu;
    // NOP
    // 0x22ed40: 0x13143c  dsll32      $v0, $s3, 16
    ctx->pc = 0x22ed40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) << (32 + 16));
    // 0x22ed44: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x22ed44u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x22ed48: 0x28420004  slti        $v0, $v0, 0x4
    ctx->pc = 0x22ed48u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x22ed4c: 0x1440ff8d  bnez        $v0, . + 4 + (-0x73 << 2)
    ctx->pc = 0x22ED4Cu;
    {
        const bool branch_taken_0x22ed4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22ed4c) {
            ctx->pc = 0x22EB84u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22eb84;
        }
    }
    ctx->pc = 0x22ED54u;
    // 0x22ed54: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x22ed54u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_22ed58:
    // 0x22ed58: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x22ed58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x22ed5c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x22ed5cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x22ed60: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x22ed60u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x22ed64: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x22ed64u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x22ed68: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x22ed68u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22ed6c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x22ed6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22ed70: 0x27bd0080  addiu       $sp, $sp, 0x80
    ctx->pc = 0x22ed70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x22ed74: 0x3e00008  jr          $ra
    ctx->pc = 0x22ED74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22ED74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22ED7Cu;
    // 0x22ed7c: 0x0  nop
    ctx->pc = 0x22ed7cu;
    // NOP
    ctx->pc = 0x22ed80u;
}
