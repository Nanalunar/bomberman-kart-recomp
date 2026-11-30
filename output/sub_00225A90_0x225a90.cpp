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

// Function: sub_00225A90
// Address: 0x225a90 - 0x225f50
void sub_00225A90_0x225a90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00225A90_0x225a90");
#endif

    switch (ctx->pc) {
        case 0x225b10u: goto label_225b10;
        case 0x225e44u: goto label_225e44;
        default: break;
    }

    ctx->pc = 0x225a90u;

    // 0x225a90: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x225a90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x225a94: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x225a94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x225a98: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x225a98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x225a9c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x225a9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x225aa0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x225aa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x225aa4: 0xafa40050  sw          $a0, 0x50($sp)
    ctx->pc = 0x225aa4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 4));
    // 0x225aa8: 0xafa50060  sw          $a1, 0x60($sp)
    ctx->pc = 0x225aa8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 5));
    // 0x225aac: 0xa7a60070  sh          $a2, 0x70($sp)
    ctx->pc = 0x225aacu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 112), (uint16_t)GPR_U32(ctx, 6));
    // 0x225ab0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x225ab0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225ab4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x225ab4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225ab8: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x225ab8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225abc: 0x8fa30060  lw          $v1, 0x60($sp)
    ctx->pc = 0x225abcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x225ac0: 0x84630090  lh          $v1, 0x90($v1)
    ctx->pc = 0x225ac0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 144)));
    // 0x225ac4: 0xa7a30048  sh          $v1, 0x48($sp)
    ctx->pc = 0x225ac4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 72), (uint16_t)GPR_U32(ctx, 3));
    // 0x225ac8: 0x8fa30060  lw          $v1, 0x60($sp)
    ctx->pc = 0x225ac8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x225acc: 0x84630092  lh          $v1, 0x92($v1)
    ctx->pc = 0x225accu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 146)));
    // 0x225ad0: 0xa7a3004a  sh          $v1, 0x4A($sp)
    ctx->pc = 0x225ad0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 74), (uint16_t)GPR_U32(ctx, 3));
    // 0x225ad4: 0x8fa30060  lw          $v1, 0x60($sp)
    ctx->pc = 0x225ad4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x225ad8: 0x84630094  lh          $v1, 0x94($v1)
    ctx->pc = 0x225ad8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 148)));
    // 0x225adc: 0xa7a3004c  sh          $v1, 0x4C($sp)
    ctx->pc = 0x225adcu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 76), (uint16_t)GPR_U32(ctx, 3));
    // 0x225ae0: 0x8fa30060  lw          $v1, 0x60($sp)
    ctx->pc = 0x225ae0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x225ae4: 0x8c630150  lw          $v1, 0x150($v1)
    ctx->pc = 0x225ae4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 336)));
    // 0x225ae8: 0x84630028  lh          $v1, 0x28($v1)
    ctx->pc = 0x225ae8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
    // 0x225aec: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x225aecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x225af0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x225af0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x225af4: 0x106000d3  beqz        $v1, . + 4 + (0xD3 << 2)
    ctx->pc = 0x225AF4u;
    {
        const bool branch_taken_0x225af4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x225af4) {
            ctx->pc = 0x225E44u;
            goto label_225e44;
        }
    }
    ctx->pc = 0x225AFCu;
    // 0x225afc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x225afcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x225b00: 0x3843c  dsll32      $s0, $v1, 16
    ctx->pc = 0x225b00u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) << (32 + 16));
    // 0x225b04: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x225b04u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x225b08: 0x100000ad  b           . + 4 + (0xAD << 2)
    ctx->pc = 0x225B08u;
    {
        const bool branch_taken_0x225b08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x225b08) {
            ctx->pc = 0x225DC0u;
            goto label_225dc0;
        }
    }
    ctx->pc = 0x225B10u;
label_225b10:
    // 0x225b10: 0x87a30048  lh          $v1, 0x48($sp)
    ctx->pc = 0x225b10u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x225b14: 0x32c3c  dsll32      $a1, $v1, 16
    ctx->pc = 0x225b14u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 16));
    // 0x225b18: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x225b18u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x225b1c: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x225b1cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x225b20: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x225b20u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x225b24: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x225b24u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x225b28: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x225b28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x225b2c: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x225b2cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x225b30: 0x8fa30060  lw          $v1, 0x60($sp)
    ctx->pc = 0x225b30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x225b34: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x225b34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x225b38: 0x84630090  lh          $v1, 0x90($v1)
    ctx->pc = 0x225b38u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 144)));
    // 0x225b3c: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x225b3cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x225b40: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x225b40u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x225b44: 0xa3082a  slt         $at, $a1, $v1
    ctx->pc = 0x225b44u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x225b48: 0x10200010  beqz        $at, . + 4 + (0x10 << 2)
    ctx->pc = 0x225B48u;
    {
        const bool branch_taken_0x225b48 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x225b48) {
            ctx->pc = 0x225B8Cu;
            goto label_225b8c;
        }
    }
    ctx->pc = 0x225B50u;
    // 0x225b50: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x225b50u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x225b54: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x225b54u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x225b58: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x225b58u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x225b5c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x225b5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x225b60: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x225b60u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x225b64: 0x8fa30060  lw          $v1, 0x60($sp)
    ctx->pc = 0x225b64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x225b68: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x225b68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x225b6c: 0x84640090  lh          $a0, 0x90($v1)
    ctx->pc = 0x225b6cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 144)));
    // 0x225b70: 0x87a30048  lh          $v1, 0x48($sp)
    ctx->pc = 0x225b70u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x225b74: 0x831823  subu        $v1, $a0, $v1
    ctx->pc = 0x225b74u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x225b78: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x225b78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x225b7c: 0x38c3c  dsll32      $s1, $v1, 16
    ctx->pc = 0x225b7cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) << (32 + 16));
    // 0x225b80: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x225b80u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x225b84: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x225B84u;
    {
        const bool branch_taken_0x225b84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x225b84) {
            ctx->pc = 0x225C04u;
            goto label_225c04;
        }
    }
    ctx->pc = 0x225B8Cu;
label_225b8c:
    // 0x225b8c: 0x0  nop
    ctx->pc = 0x225b8cu;
    // NOP
    // 0x225b90: 0x87a30048  lh          $v1, 0x48($sp)
    ctx->pc = 0x225b90u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x225b94: 0x32c3c  dsll32      $a1, $v1, 16
    ctx->pc = 0x225b94u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 16));
    // 0x225b98: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x225b98u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x225b9c: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x225b9cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x225ba0: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x225ba0u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x225ba4: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x225ba4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x225ba8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x225ba8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x225bac: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x225bacu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x225bb0: 0x8fa30060  lw          $v1, 0x60($sp)
    ctx->pc = 0x225bb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x225bb4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x225bb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x225bb8: 0x84630090  lh          $v1, 0x90($v1)
    ctx->pc = 0x225bb8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 144)));
    // 0x225bbc: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x225bbcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x225bc0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x225bc0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x225bc4: 0x65082a  slt         $at, $v1, $a1
    ctx->pc = 0x225bc4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x225bc8: 0x1020000e  beqz        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x225BC8u;
    {
        const bool branch_taken_0x225bc8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x225bc8) {
            ctx->pc = 0x225C04u;
            goto label_225c04;
        }
    }
    ctx->pc = 0x225BD0u;
    // 0x225bd0: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x225bd0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x225bd4: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x225bd4u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x225bd8: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x225bd8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x225bdc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x225bdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x225be0: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x225be0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x225be4: 0x8fa30060  lw          $v1, 0x60($sp)
    ctx->pc = 0x225be4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x225be8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x225be8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x225bec: 0x84640090  lh          $a0, 0x90($v1)
    ctx->pc = 0x225becu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 144)));
    // 0x225bf0: 0x87a30048  lh          $v1, 0x48($sp)
    ctx->pc = 0x225bf0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x225bf4: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x225bf4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x225bf8: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x225bf8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x225bfc: 0x38c3c  dsll32      $s1, $v1, 16
    ctx->pc = 0x225bfcu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) << (32 + 16));
    // 0x225c00: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x225c00u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
label_225c04:
    // 0x225c04: 0x0  nop
    ctx->pc = 0x225c04u;
    // NOP
    // 0x225c08: 0x87a3004a  lh          $v1, 0x4A($sp)
    ctx->pc = 0x225c08u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 74)));
    // 0x225c0c: 0x32c3c  dsll32      $a1, $v1, 16
    ctx->pc = 0x225c0cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 16));
    // 0x225c10: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x225c10u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x225c14: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x225c14u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x225c18: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x225c18u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x225c1c: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x225c1cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x225c20: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x225c20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x225c24: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x225c24u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x225c28: 0x8fa30060  lw          $v1, 0x60($sp)
    ctx->pc = 0x225c28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x225c2c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x225c2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x225c30: 0x84630092  lh          $v1, 0x92($v1)
    ctx->pc = 0x225c30u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 146)));
    // 0x225c34: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x225c34u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x225c38: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x225c38u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x225c3c: 0xa3082a  slt         $at, $a1, $v1
    ctx->pc = 0x225c3cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x225c40: 0x10200010  beqz        $at, . + 4 + (0x10 << 2)
    ctx->pc = 0x225C40u;
    {
        const bool branch_taken_0x225c40 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x225c40) {
            ctx->pc = 0x225C84u;
            goto label_225c84;
        }
    }
    ctx->pc = 0x225C48u;
    // 0x225c48: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x225c48u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x225c4c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x225c4cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x225c50: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x225c50u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x225c54: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x225c54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x225c58: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x225c58u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x225c5c: 0x8fa30060  lw          $v1, 0x60($sp)
    ctx->pc = 0x225c5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x225c60: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x225c60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x225c64: 0x84640092  lh          $a0, 0x92($v1)
    ctx->pc = 0x225c64u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 146)));
    // 0x225c68: 0x87a3004a  lh          $v1, 0x4A($sp)
    ctx->pc = 0x225c68u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 74)));
    // 0x225c6c: 0x831823  subu        $v1, $a0, $v1
    ctx->pc = 0x225c6cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x225c70: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x225c70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x225c74: 0x38c3c  dsll32      $s1, $v1, 16
    ctx->pc = 0x225c74u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) << (32 + 16));
    // 0x225c78: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x225c78u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x225c7c: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x225C7Cu;
    {
        const bool branch_taken_0x225c7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x225c7c) {
            ctx->pc = 0x225CFCu;
            goto label_225cfc;
        }
    }
    ctx->pc = 0x225C84u;
label_225c84:
    // 0x225c84: 0x0  nop
    ctx->pc = 0x225c84u;
    // NOP
    // 0x225c88: 0x87a3004a  lh          $v1, 0x4A($sp)
    ctx->pc = 0x225c88u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 74)));
    // 0x225c8c: 0x32c3c  dsll32      $a1, $v1, 16
    ctx->pc = 0x225c8cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 16));
    // 0x225c90: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x225c90u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x225c94: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x225c94u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x225c98: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x225c98u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x225c9c: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x225c9cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x225ca0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x225ca0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x225ca4: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x225ca4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x225ca8: 0x8fa30060  lw          $v1, 0x60($sp)
    ctx->pc = 0x225ca8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x225cac: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x225cacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x225cb0: 0x84630092  lh          $v1, 0x92($v1)
    ctx->pc = 0x225cb0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 146)));
    // 0x225cb4: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x225cb4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x225cb8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x225cb8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x225cbc: 0x65082a  slt         $at, $v1, $a1
    ctx->pc = 0x225cbcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x225cc0: 0x1020000e  beqz        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x225CC0u;
    {
        const bool branch_taken_0x225cc0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x225cc0) {
            ctx->pc = 0x225CFCu;
            goto label_225cfc;
        }
    }
    ctx->pc = 0x225CC8u;
    // 0x225cc8: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x225cc8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x225ccc: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x225cccu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x225cd0: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x225cd0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x225cd4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x225cd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x225cd8: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x225cd8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x225cdc: 0x8fa30060  lw          $v1, 0x60($sp)
    ctx->pc = 0x225cdcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x225ce0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x225ce0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x225ce4: 0x84640092  lh          $a0, 0x92($v1)
    ctx->pc = 0x225ce4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 146)));
    // 0x225ce8: 0x87a3004a  lh          $v1, 0x4A($sp)
    ctx->pc = 0x225ce8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 74)));
    // 0x225cec: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x225cecu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x225cf0: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x225cf0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x225cf4: 0x38c3c  dsll32      $s1, $v1, 16
    ctx->pc = 0x225cf4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) << (32 + 16));
    // 0x225cf8: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x225cf8u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
label_225cfc:
    // 0x225cfc: 0x0  nop
    ctx->pc = 0x225cfcu;
    // NOP
    // 0x225d00: 0x10943c  dsll32      $s2, $s0, 16
    ctx->pc = 0x225d00u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 16) << (32 + 16));
    // 0x225d04: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x225d04u;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
    // 0x225d08: 0x111c3c  dsll32      $v1, $s1, 16
    ctx->pc = 0x225d08u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) << (32 + 16));
    // 0x225d0c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x225d0cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x225d10: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x225D10u;
    {
        const bool branch_taken_0x225d10 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x225d10) {
            ctx->pc = 0x225D24u;
            goto label_225d24;
        }
    }
    ctx->pc = 0x225D18u;
    // 0x225d18: 0x26630001  addiu       $v1, $s3, 0x1
    ctx->pc = 0x225d18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x225d1c: 0x39c3c  dsll32      $s3, $v1, 16
    ctx->pc = 0x225d1cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 3) << (32 + 16));
    // 0x225d20: 0x139c3f  dsra32      $s3, $s3, 16
    ctx->pc = 0x225d20u;
    SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 16));
label_225d24:
    // 0x225d24: 0x0  nop
    ctx->pc = 0x225d24u;
    // NOP
    // 0x225d28: 0x11243c  dsll32      $a0, $s1, 16
    ctx->pc = 0x225d28u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) << (32 + 16));
    // 0x225d2c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x225d2cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x225d30: 0x87a30070  lh          $v1, 0x70($sp)
    ctx->pc = 0x225d30u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x225d34: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x225d34u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x225d38: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x225d38u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x225d3c: 0x64082a  slt         $at, $v1, $a0
    ctx->pc = 0x225d3cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x225d40: 0x14200024  bnez        $at, . + 4 + (0x24 << 2)
    ctx->pc = 0x225D40u;
    {
        const bool branch_taken_0x225d40 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x225d40) {
            ctx->pc = 0x225DD4u;
            goto label_225dd4;
        }
    }
    ctx->pc = 0x225D48u;
    // 0x225d48: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x225d48u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x225d4c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x225d4cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x225d50: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x225d50u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x225d54: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x225d54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x225d58: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x225d58u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x225d5c: 0x8fa30060  lw          $v1, 0x60($sp)
    ctx->pc = 0x225d5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x225d60: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x225d60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x225d64: 0x84630090  lh          $v1, 0x90($v1)
    ctx->pc = 0x225d64u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 144)));
    // 0x225d68: 0xa7a30048  sh          $v1, 0x48($sp)
    ctx->pc = 0x225d68u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 72), (uint16_t)GPR_U32(ctx, 3));
    // 0x225d6c: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x225d6cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x225d70: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x225d70u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x225d74: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x225d74u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x225d78: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x225d78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x225d7c: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x225d7cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x225d80: 0x8fa30060  lw          $v1, 0x60($sp)
    ctx->pc = 0x225d80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x225d84: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x225d84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x225d88: 0x84630092  lh          $v1, 0x92($v1)
    ctx->pc = 0x225d88u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 146)));
    // 0x225d8c: 0xa7a3004a  sh          $v1, 0x4A($sp)
    ctx->pc = 0x225d8cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 74), (uint16_t)GPR_U32(ctx, 3));
    // 0x225d90: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x225d90u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x225d94: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x225d94u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x225d98: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x225d98u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x225d9c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x225d9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x225da0: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x225da0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x225da4: 0x8fa30060  lw          $v1, 0x60($sp)
    ctx->pc = 0x225da4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x225da8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x225da8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x225dac: 0x84630094  lh          $v1, 0x94($v1)
    ctx->pc = 0x225dacu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 148)));
    // 0x225db0: 0xa7a3004c  sh          $v1, 0x4C($sp)
    ctx->pc = 0x225db0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 76), (uint16_t)GPR_U32(ctx, 3));
    // 0x225db4: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x225db4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x225db8: 0x3843c  dsll32      $s0, $v1, 16
    ctx->pc = 0x225db8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) << (32 + 16));
    // 0x225dbc: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x225dbcu;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_225dc0:
    // 0x225dc0: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x225dc0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x225dc4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x225dc4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x225dc8: 0x2863001e  slti        $v1, $v1, 0x1E
    ctx->pc = 0x225dc8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)30) ? 1 : 0);
    // 0x225dcc: 0x1460ff50  bnez        $v1, . + 4 + (-0xB0 << 2)
    ctx->pc = 0x225DCCu;
    {
        const bool branch_taken_0x225dcc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x225dcc) {
            ctx->pc = 0x225B10u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_225b10;
        }
    }
    ctx->pc = 0x225DD4u;
label_225dd4:
    // 0x225dd4: 0x0  nop
    ctx->pc = 0x225dd4u;
    // NOP
    // 0x225dd8: 0x8fa30060  lw          $v1, 0x60($sp)
    ctx->pc = 0x225dd8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x225ddc: 0x8c630150  lw          $v1, 0x150($v1)
    ctx->pc = 0x225ddcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 336)));
    // 0x225de0: 0x8c63002c  lw          $v1, 0x2C($v1)
    ctx->pc = 0x225de0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
    // 0x225de4: 0x3401c000  ori         $at, $zero, 0xC000
    ctx->pc = 0x225de4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)49152);
    // 0x225de8: 0x61082b  sltu        $at, $v1, $at
    ctx->pc = 0x225de8u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 1)) ? 1 : 0);
    // 0x225dec: 0x10200002  beqz        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x225DECu;
    {
        const bool branch_taken_0x225dec = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x225dec) {
            ctx->pc = 0x225DF8u;
            goto label_225df8;
        }
    }
    ctx->pc = 0x225DF4u;
    // 0x225df4: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x225df4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_225df8:
    // 0x225df8: 0x8fa30060  lw          $v1, 0x60($sp)
    ctx->pc = 0x225df8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x225dfc: 0x84630088  lh          $v1, 0x88($v1)
    ctx->pc = 0x225dfcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 136)));
    // 0x225e00: 0x32c3c  dsll32      $a1, $v1, 16
    ctx->pc = 0x225e00u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 16));
    // 0x225e04: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x225e04u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x225e08: 0x12243c  dsll32      $a0, $s2, 16
    ctx->pc = 0x225e08u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) << (32 + 16));
    // 0x225e0c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x225e0cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x225e10: 0x131c3c  dsll32      $v1, $s3, 16
    ctx->pc = 0x225e10u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) << (32 + 16));
    // 0x225e14: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x225e14u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x225e18: 0x831823  subu        $v1, $a0, $v1
    ctx->pc = 0x225e18u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x225e1c: 0xa3082a  slt         $at, $a1, $v1
    ctx->pc = 0x225e1cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x225e20: 0x1020000c  beqz        $at, . + 4 + (0xC << 2)
    ctx->pc = 0x225E20u;
    {
        const bool branch_taken_0x225e20 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x225e20) {
            ctx->pc = 0x225E54u;
            goto label_225e54;
        }
    }
    ctx->pc = 0x225E28u;
    // 0x225e28: 0x8fa30060  lw          $v1, 0x60($sp)
    ctx->pc = 0x225e28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x225e2c: 0x84630088  lh          $v1, 0x88($v1)
    ctx->pc = 0x225e2cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 136)));
    // 0x225e30: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x225e30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x225e34: 0x3943c  dsll32      $s2, $v1, 16
    ctx->pc = 0x225e34u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) << (32 + 16));
    // 0x225e38: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x225e38u;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
    // 0x225e3c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x225E3Cu;
    {
        const bool branch_taken_0x225e3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x225e3c) {
            ctx->pc = 0x225E54u;
            goto label_225e54;
        }
    }
    ctx->pc = 0x225E44u;
label_225e44:
    // 0x225e44: 0x8fa30060  lw          $v1, 0x60($sp)
    ctx->pc = 0x225e44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x225e48: 0x84630088  lh          $v1, 0x88($v1)
    ctx->pc = 0x225e48u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 136)));
    // 0x225e4c: 0x3943c  dsll32      $s2, $v1, 16
    ctx->pc = 0x225e4cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) << (32 + 16));
    // 0x225e50: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x225e50u;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
label_225e54:
    // 0x225e54: 0x12243c  dsll32      $a0, $s2, 16
    ctx->pc = 0x225e54u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) << (32 + 16));
    // 0x225e58: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x225e58u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x225e5c: 0x131c3c  dsll32      $v1, $s3, 16
    ctx->pc = 0x225e5cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) << (32 + 16));
    // 0x225e60: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x225e60u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x225e64: 0x83082a  slt         $at, $a0, $v1
    ctx->pc = 0x225e64u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x225e68: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x225E68u;
    {
        const bool branch_taken_0x225e68 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x225e68) {
            ctx->pc = 0x225E78u;
            goto label_225e78;
        }
    }
    ctx->pc = 0x225E70u;
    // 0x225e70: 0x129c3c  dsll32      $s3, $s2, 16
    ctx->pc = 0x225e70u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 18) << (32 + 16));
    // 0x225e74: 0x139c3f  dsra32      $s3, $s3, 16
    ctx->pc = 0x225e74u;
    SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 16));
label_225e78:
    // 0x225e78: 0x2532023  subu        $a0, $s2, $s3
    ctx->pc = 0x225e78u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 19)));
    // 0x225e7c: 0x8fa30060  lw          $v1, 0x60($sp)
    ctx->pc = 0x225e7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x225e80: 0xa4640088  sh          $a0, 0x88($v1)
    ctx->pc = 0x225e80u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 136), (uint16_t)GPR_U32(ctx, 4));
    // 0x225e84: 0x8fa30060  lw          $v1, 0x60($sp)
    ctx->pc = 0x225e84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x225e88: 0x84630088  lh          $v1, 0x88($v1)
    ctx->pc = 0x225e88u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 136)));
    // 0x225e8c: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x225e8cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x225e90: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x225e90u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x225e94: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x225e94u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x225e98: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x225e98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x225e9c: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x225e9cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x225ea0: 0x8fa30060  lw          $v1, 0x60($sp)
    ctx->pc = 0x225ea0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x225ea4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x225ea4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x225ea8: 0x84630090  lh          $v1, 0x90($v1)
    ctx->pc = 0x225ea8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 144)));
    // 0x225eac: 0xa7a30040  sh          $v1, 0x40($sp)
    ctx->pc = 0x225eacu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 64), (uint16_t)GPR_U32(ctx, 3));
    // 0x225eb0: 0x8fa30060  lw          $v1, 0x60($sp)
    ctx->pc = 0x225eb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x225eb4: 0x84630088  lh          $v1, 0x88($v1)
    ctx->pc = 0x225eb4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 136)));
    // 0x225eb8: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x225eb8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x225ebc: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x225ebcu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x225ec0: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x225ec0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x225ec4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x225ec4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x225ec8: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x225ec8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x225ecc: 0x8fa30060  lw          $v1, 0x60($sp)
    ctx->pc = 0x225eccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x225ed0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x225ed0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x225ed4: 0x84630092  lh          $v1, 0x92($v1)
    ctx->pc = 0x225ed4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 146)));
    // 0x225ed8: 0xa7a30042  sh          $v1, 0x42($sp)
    ctx->pc = 0x225ed8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 66), (uint16_t)GPR_U32(ctx, 3));
    // 0x225edc: 0x8fa30060  lw          $v1, 0x60($sp)
    ctx->pc = 0x225edcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x225ee0: 0x84630088  lh          $v1, 0x88($v1)
    ctx->pc = 0x225ee0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 136)));
    // 0x225ee4: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x225ee4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x225ee8: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x225ee8u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x225eec: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x225eecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x225ef0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x225ef0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x225ef4: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x225ef4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x225ef8: 0x8fa30060  lw          $v1, 0x60($sp)
    ctx->pc = 0x225ef8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x225efc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x225efcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x225f00: 0x84630094  lh          $v1, 0x94($v1)
    ctx->pc = 0x225f00u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 148)));
    // 0x225f04: 0xa7a30044  sh          $v1, 0x44($sp)
    ctx->pc = 0x225f04u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 68), (uint16_t)GPR_U32(ctx, 3));
    // 0x225f08: 0x27a30040  addiu       $v1, $sp, 0x40
    ctx->pc = 0x225f08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x225f0c: 0x8fa60050  lw          $a2, 0x50($sp)
    ctx->pc = 0x225f0cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x225f10: 0x84650000  lh          $a1, 0x0($v1)
    ctx->pc = 0x225f10u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x225f14: 0x84640002  lh          $a0, 0x2($v1)
    ctx->pc = 0x225f14u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x225f18: 0x84630004  lh          $v1, 0x4($v1)
    ctx->pc = 0x225f18u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x225f1c: 0xa4c50000  sh          $a1, 0x0($a2)
    ctx->pc = 0x225f1cu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 5));
    // 0x225f20: 0xa4c40002  sh          $a0, 0x2($a2)
    ctx->pc = 0x225f20u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 2), (uint16_t)GPR_U32(ctx, 4));
    // 0x225f24: 0xa4c30004  sh          $v1, 0x4($a2)
    ctx->pc = 0x225f24u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x225f28: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x225f28u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x225f2c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x225f2cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x225f30: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x225f30u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x225f34: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x225f34u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x225f38: 0x27bd0080  addiu       $sp, $sp, 0x80
    ctx->pc = 0x225f38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x225f3c: 0x3e00008  jr          $ra
    ctx->pc = 0x225F3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x225F3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x225F44u;
    // 0x225f44: 0x0  nop
    ctx->pc = 0x225f44u;
    // NOP
    // 0x225f48: 0x0  nop
    ctx->pc = 0x225f48u;
    // NOP
    // 0x225f4c: 0x0  nop
    ctx->pc = 0x225f4cu;
    // NOP
    ctx->pc = 0x225f50u;
}
