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

// Function: sub_00233A90
// Address: 0x233a90 - 0x233cf0
void sub_00233A90_0x233a90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00233A90_0x233a90");
#endif

    switch (ctx->pc) {
        case 0x233b34u: goto label_233b34;
        case 0x233b74u: goto label_233b74;
        case 0x233bc8u: goto label_233bc8;
        case 0x233c10u: goto label_233c10;
        case 0x233c58u: goto label_233c58;
        case 0x233c90u: goto label_233c90;
        default: break;
    }

    ctx->pc = 0x233a90u;

    // 0x233a90: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x233a90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x233a94: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x233a94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x233a98: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x233a98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x233a9c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x233a9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x233aa0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x233aa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x233aa4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x233aa4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x233aa8: 0xafa40050  sw          $a0, 0x50($sp)
    ctx->pc = 0x233aa8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 4));
    // 0x233aac: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x233aacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x233ab0: 0x2943c  dsll32      $s2, $v0, 16
    ctx->pc = 0x233ab0u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) << (32 + 16));
    // 0x233ab4: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x233ab4u;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
    // 0x233ab8: 0x8fa20050  lw          $v0, 0x50($sp)
    ctx->pc = 0x233ab8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x233abc: 0x84420012  lh          $v0, 0x12($v0)
    ctx->pc = 0x233abcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 18)));
    // 0x233ac0: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x233ac0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x233ac4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x233ac4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x233ac8: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x233ac8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x233acc: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x233ACCu;
    {
        const bool branch_taken_0x233acc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x233acc) {
            ctx->pc = 0x233AF0u;
            goto label_233af0;
        }
    }
    ctx->pc = 0x233AD4u;
    // 0x233ad4: 0x8fa20050  lw          $v0, 0x50($sp)
    ctx->pc = 0x233ad4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x233ad8: 0x84420014  lh          $v0, 0x14($v0)
    ctx->pc = 0x233ad8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x233adc: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x233adcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x233ae0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x233ae0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x233ae4: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x233ae4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x233ae8: 0x10620075  beq         $v1, $v0, . + 4 + (0x75 << 2)
    ctx->pc = 0x233AE8u;
    {
        const bool branch_taken_0x233ae8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x233ae8) {
            ctx->pc = 0x233CC0u;
            goto label_233cc0;
        }
    }
    ctx->pc = 0x233AF0u;
label_233af0:
    // 0x233af0: 0x8fa20050  lw          $v0, 0x50($sp)
    ctx->pc = 0x233af0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x233af4: 0x84420012  lh          $v0, 0x12($v0)
    ctx->pc = 0x233af4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 18)));
    // 0x233af8: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x233af8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x233afc: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x233afcu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x233b00: 0x2841000b  slti        $at, $v0, 0xB
    ctx->pc = 0x233b00u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x233b04: 0x1420000b  bnez        $at, . + 4 + (0xB << 2)
    ctx->pc = 0x233B04u;
    {
        const bool branch_taken_0x233b04 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x233b04) {
            ctx->pc = 0x233B34u;
            goto label_233b34;
        }
    }
    ctx->pc = 0x233B0Cu;
    // 0x233b0c: 0x8fa20050  lw          $v0, 0x50($sp)
    ctx->pc = 0x233b0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x233b10: 0x84420012  lh          $v0, 0x12($v0)
    ctx->pc = 0x233b10u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 18)));
    // 0x233b14: 0x2442fff6  addiu       $v0, $v0, -0xA
    ctx->pc = 0x233b14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967286));
    // 0x233b18: 0x29c3c  dsll32      $s3, $v0, 16
    ctx->pc = 0x233b18u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) << (32 + 16));
    // 0x233b1c: 0x139c3f  dsra32      $s3, $s3, 16
    ctx->pc = 0x233b1cu;
    SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 16));
    // 0x233b20: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x233b20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x233b24: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x233b24u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x233b28: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x233b28u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x233b2c: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x233B2Cu;
    {
        const bool branch_taken_0x233b2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x233b2c) {
            ctx->pc = 0x233B84u;
            goto label_233b84;
        }
    }
    ctx->pc = 0x233B34u;
label_233b34:
    // 0x233b34: 0x8fa20050  lw          $v0, 0x50($sp)
    ctx->pc = 0x233b34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x233b38: 0x84420012  lh          $v0, 0x12($v0)
    ctx->pc = 0x233b38u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 18)));
    // 0x233b3c: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x233b3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x233b40: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x233b40u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x233b44: 0x2841000a  slti        $at, $v0, 0xA
    ctx->pc = 0x233b44u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x233b48: 0x1020000a  beqz        $at, . + 4 + (0xA << 2)
    ctx->pc = 0x233B48u;
    {
        const bool branch_taken_0x233b48 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x233b48) {
            ctx->pc = 0x233B74u;
            goto label_233b74;
        }
    }
    ctx->pc = 0x233B50u;
    // 0x233b50: 0x8fa20050  lw          $v0, 0x50($sp)
    ctx->pc = 0x233b50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x233b54: 0x84430012  lh          $v1, 0x12($v0)
    ctx->pc = 0x233b54u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 18)));
    // 0x233b58: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x233b58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x233b5c: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x233b5cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x233b60: 0x29c3c  dsll32      $s3, $v0, 16
    ctx->pc = 0x233b60u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) << (32 + 16));
    // 0x233b64: 0x139c3f  dsra32      $s3, $s3, 16
    ctx->pc = 0x233b64u;
    SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 16));
    // 0x233b68: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x233b68u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x233b6c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x233B6Cu;
    {
        const bool branch_taken_0x233b6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x233b6c) {
            ctx->pc = 0x233B84u;
            goto label_233b84;
        }
    }
    ctx->pc = 0x233B74u;
label_233b74:
    // 0x233b74: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x233b74u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x233b78: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x233b78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x233b7c: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x233b7cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x233b80: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x233b80u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_233b84:
    // 0x233b84: 0x8fa20050  lw          $v0, 0x50($sp)
    ctx->pc = 0x233b84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x233b88: 0x84420014  lh          $v0, 0x14($v0)
    ctx->pc = 0x233b88u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x233b8c: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x233b8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x233b90: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x233b90u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x233b94: 0x28410009  slti        $at, $v0, 0x9
    ctx->pc = 0x233b94u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x233b98: 0x1420000b  bnez        $at, . + 4 + (0xB << 2)
    ctx->pc = 0x233B98u;
    {
        const bool branch_taken_0x233b98 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x233b98) {
            ctx->pc = 0x233BC8u;
            goto label_233bc8;
        }
    }
    ctx->pc = 0x233BA0u;
    // 0x233ba0: 0x8fa20050  lw          $v0, 0x50($sp)
    ctx->pc = 0x233ba0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x233ba4: 0x84420014  lh          $v0, 0x14($v0)
    ctx->pc = 0x233ba4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x233ba8: 0x2442fff8  addiu       $v0, $v0, -0x8
    ctx->pc = 0x233ba8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967288));
    // 0x233bac: 0x2a43c  dsll32      $s4, $v0, 16
    ctx->pc = 0x233bacu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) << (32 + 16));
    // 0x233bb0: 0x14a43f  dsra32      $s4, $s4, 16
    ctx->pc = 0x233bb0u;
    SET_GPR_S64(ctx, 20, GPR_S64(ctx, 20) >> (32 + 16));
    // 0x233bb4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x233bb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x233bb8: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x233bb8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x233bbc: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x233bbcu;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x233bc0: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x233BC0u;
    {
        const bool branch_taken_0x233bc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x233bc0) {
            ctx->pc = 0x233C20u;
            goto label_233c20;
        }
    }
    ctx->pc = 0x233BC8u;
label_233bc8:
    // 0x233bc8: 0x8fa20050  lw          $v0, 0x50($sp)
    ctx->pc = 0x233bc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x233bcc: 0x84420014  lh          $v0, 0x14($v0)
    ctx->pc = 0x233bccu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x233bd0: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x233bd0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x233bd4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x233bd4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x233bd8: 0x28410008  slti        $at, $v0, 0x8
    ctx->pc = 0x233bd8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x233bdc: 0x1020000c  beqz        $at, . + 4 + (0xC << 2)
    ctx->pc = 0x233BDCu;
    {
        const bool branch_taken_0x233bdc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x233bdc) {
            ctx->pc = 0x233C10u;
            goto label_233c10;
        }
    }
    ctx->pc = 0x233BE4u;
    // 0x233be4: 0x8fa20050  lw          $v0, 0x50($sp)
    ctx->pc = 0x233be4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x233be8: 0x84430014  lh          $v1, 0x14($v0)
    ctx->pc = 0x233be8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x233bec: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x233becu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x233bf0: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x233bf0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x233bf4: 0x2a43c  dsll32      $s4, $v0, 16
    ctx->pc = 0x233bf4u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) << (32 + 16));
    // 0x233bf8: 0x14a43f  dsra32      $s4, $s4, 16
    ctx->pc = 0x233bf8u;
    SET_GPR_S64(ctx, 20, GPR_S64(ctx, 20) >> (32 + 16));
    // 0x233bfc: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x233bfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x233c00: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x233c00u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x233c04: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x233c04u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x233c08: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x233C08u;
    {
        const bool branch_taken_0x233c08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x233c08) {
            ctx->pc = 0x233C20u;
            goto label_233c20;
        }
    }
    ctx->pc = 0x233C10u;
label_233c10:
    // 0x233c10: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x233c10u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x233c14: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x233c14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x233c18: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x233c18u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x233c1c: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x233c1cu;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
label_233c20:
    // 0x233c20: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x233c20u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x233c24: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x233c24u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x233c28: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x233c28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x233c2c: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x233C2Cu;
    {
        const bool branch_taken_0x233c2c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x233c2c) {
            ctx->pc = 0x233C58u;
            goto label_233c58;
        }
    }
    ctx->pc = 0x233C34u;
    // 0x233c34: 0x111c3c  dsll32      $v1, $s1, 16
    ctx->pc = 0x233c34u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) << (32 + 16));
    // 0x233c38: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x233c38u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x233c3c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x233c3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x233c40: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x233C40u;
    {
        const bool branch_taken_0x233c40 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x233c40) {
            ctx->pc = 0x233C58u;
            goto label_233c58;
        }
    }
    ctx->pc = 0x233C48u;
    // 0x233c48: 0x10943c  dsll32      $s2, $s0, 16
    ctx->pc = 0x233c48u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 16) << (32 + 16));
    // 0x233c4c: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x233c4cu;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
    // 0x233c50: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x233C50u;
    {
        const bool branch_taken_0x233c50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x233c50) {
            ctx->pc = 0x233CC0u;
            goto label_233cc0;
        }
    }
    ctx->pc = 0x233C58u;
label_233c58:
    // 0x233c58: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x233c58u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x233c5c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x233c5cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x233c60: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x233c60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x233c64: 0x1462000a  bne         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x233C64u;
    {
        const bool branch_taken_0x233c64 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x233c64) {
            ctx->pc = 0x233C90u;
            goto label_233c90;
        }
    }
    ctx->pc = 0x233C6Cu;
    // 0x233c6c: 0x111c3c  dsll32      $v1, $s1, 16
    ctx->pc = 0x233c6cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) << (32 + 16));
    // 0x233c70: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x233c70u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x233c74: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x233c74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x233c78: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x233C78u;
    {
        const bool branch_taken_0x233c78 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x233c78) {
            ctx->pc = 0x233C90u;
            goto label_233c90;
        }
    }
    ctx->pc = 0x233C80u;
    // 0x233c80: 0x11943c  dsll32      $s2, $s1, 16
    ctx->pc = 0x233c80u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 17) << (32 + 16));
    // 0x233c84: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x233c84u;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
    // 0x233c88: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x233C88u;
    {
        const bool branch_taken_0x233c88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x233c88) {
            ctx->pc = 0x233CC0u;
            goto label_233cc0;
        }
    }
    ctx->pc = 0x233C90u;
label_233c90:
    // 0x233c90: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x233c90u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x233c94: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x233c94u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x233c98: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x233c98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x233c9c: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x233C9Cu;
    {
        const bool branch_taken_0x233c9c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x233c9c) {
            ctx->pc = 0x233CC0u;
            goto label_233cc0;
        }
    }
    ctx->pc = 0x233CA4u;
    // 0x233ca4: 0x111c3c  dsll32      $v1, $s1, 16
    ctx->pc = 0x233ca4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) << (32 + 16));
    // 0x233ca8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x233ca8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x233cac: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x233cacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x233cb0: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x233CB0u;
    {
        const bool branch_taken_0x233cb0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x233cb0) {
            ctx->pc = 0x233CC0u;
            goto label_233cc0;
        }
    }
    ctx->pc = 0x233CB8u;
    // 0x233cb8: 0x10943c  dsll32      $s2, $s0, 16
    ctx->pc = 0x233cb8u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 16) << (32 + 16));
    // 0x233cbc: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x233cbcu;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
label_233cc0:
    // 0x233cc0: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x233cc0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x233cc4: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x233cc4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x233cc8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x233cc8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x233ccc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x233cccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x233cd0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x233cd0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x233cd4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x233cd4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x233cd8: 0x27bd0060  addiu       $sp, $sp, 0x60
    ctx->pc = 0x233cd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x233cdc: 0x3e00008  jr          $ra
    ctx->pc = 0x233CDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x233CDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x233CE4u;
    // 0x233ce4: 0x0  nop
    ctx->pc = 0x233ce4u;
    // NOP
    // 0x233ce8: 0x0  nop
    ctx->pc = 0x233ce8u;
    // NOP
    // 0x233cec: 0x0  nop
    ctx->pc = 0x233cecu;
    // NOP
    ctx->pc = 0x233cf0u;
}
