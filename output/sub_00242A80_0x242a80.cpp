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

// Function: sub_00242A80
// Address: 0x242a80 - 0x242ba0
void sub_00242A80_0x242a80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00242A80_0x242a80");
#endif

    switch (ctx->pc) {
        case 0x242aa4u: goto label_242aa4;
        case 0x242b58u: goto label_242b58;
        default: break;
    }

    ctx->pc = 0x242a80u;

    // 0x242a80: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x242a80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x242a84: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x242a84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x242a88: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x242a88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x242a8c: 0xa7a40020  sh          $a0, 0x20($sp)
    ctx->pc = 0x242a8cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 32), (uint16_t)GPR_U32(ctx, 4));
    // 0x242a90: 0xa7a50030  sh          $a1, 0x30($sp)
    ctx->pc = 0x242a90u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 48), (uint16_t)GPR_U32(ctx, 5));
    // 0x242a94: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x242a94u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x242a98: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x242a98u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x242a9c: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x242A9Cu;
    {
        const bool branch_taken_0x242a9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x242a9c) {
            ctx->pc = 0x242B64u;
            goto label_242b64;
        }
    }
    ctx->pc = 0x242AA4u;
label_242aa4:
    // 0x242aa4: 0x87a20020  lh          $v0, 0x20($sp)
    ctx->pc = 0x242aa4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x242aa8: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x242aa8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
    // 0x242aac: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x242aacu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x242ab0: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x242ab0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x242ab4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x242ab4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x242ab8: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x242ab8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x242abc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x242abcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x242ac0: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x242ac0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x242ac4: 0x3c020029  lui         $v0, 0x29
    ctx->pc = 0x242ac4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)41 << 16));
    // 0x242ac8: 0x24424c60  addiu       $v0, $v0, 0x4C60
    ctx->pc = 0x242ac8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 19552));
    // 0x242acc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x242accu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x242ad0: 0x84420000  lh          $v0, 0x0($v0)
    ctx->pc = 0x242ad0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x242ad4: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x242ad4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x242ad8: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x242ad8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x242adc: 0x1482001e  bne         $a0, $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x242ADCu;
    {
        const bool branch_taken_0x242adc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x242adc) {
            ctx->pc = 0x242B58u;
            goto label_242b58;
        }
    }
    ctx->pc = 0x242AE4u;
    // 0x242ae4: 0x87a20030  lh          $v0, 0x30($sp)
    ctx->pc = 0x242ae4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x242ae8: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x242ae8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
    // 0x242aec: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x242aecu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x242af0: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x242af0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x242af4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x242af4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x242af8: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x242af8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x242afc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x242afcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x242b00: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x242b00u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x242b04: 0x3c020029  lui         $v0, 0x29
    ctx->pc = 0x242b04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)41 << 16));
    // 0x242b08: 0x24424c60  addiu       $v0, $v0, 0x4C60
    ctx->pc = 0x242b08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 19552));
    // 0x242b0c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x242b0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x242b10: 0x84420002  lh          $v0, 0x2($v0)
    ctx->pc = 0x242b10u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x242b14: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x242b14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x242b18: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x242b18u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x242b1c: 0x1482000e  bne         $a0, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x242B1Cu;
    {
        const bool branch_taken_0x242b1c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x242b1c) {
            ctx->pc = 0x242B58u;
            goto label_242b58;
        }
    }
    ctx->pc = 0x242B24u;
    // 0x242b24: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x242b24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x242b28: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x242b28u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x242b2c: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x242b2cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x242b30: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x242b30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x242b34: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x242b34u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x242b38: 0x3c020029  lui         $v0, 0x29
    ctx->pc = 0x242b38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)41 << 16));
    // 0x242b3c: 0x24424c60  addiu       $v0, $v0, 0x4C60
    ctx->pc = 0x242b3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 19552));
    // 0x242b40: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x242b40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x242b44: 0x84420004  lh          $v0, 0x4($v0)
    ctx->pc = 0x242b44u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x242b48: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x242b48u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x242b4c: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x242b4cu;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x242b50: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x242B50u;
    {
        const bool branch_taken_0x242b50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x242b50) {
            ctx->pc = 0x242B7Cu;
            goto label_242b7c;
        }
    }
    ctx->pc = 0x242B58u;
label_242b58:
    // 0x242b58: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x242b58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x242b5c: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x242b5cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x242b60: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x242b60u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_242b64:
    // 0x242b64: 0x0  nop
    ctx->pc = 0x242b64u;
    // NOP
    // 0x242b68: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x242b68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x242b6c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x242b6cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x242b70: 0x284200c8  slti        $v0, $v0, 0xC8
    ctx->pc = 0x242b70u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)200) ? 1 : 0);
    // 0x242b74: 0x1440ffcb  bnez        $v0, . + 4 + (-0x35 << 2)
    ctx->pc = 0x242B74u;
    {
        const bool branch_taken_0x242b74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x242b74) {
            ctx->pc = 0x242AA4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_242aa4;
        }
    }
    ctx->pc = 0x242B7Cu;
label_242b7c:
    // 0x242b7c: 0x0  nop
    ctx->pc = 0x242b7cu;
    // NOP
    // 0x242b80: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x242b80u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x242b84: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x242b84u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x242b88: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x242b88u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x242b8c: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x242b8cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x242b90: 0x3e00008  jr          $ra
    ctx->pc = 0x242B90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x242B90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x242B98u;
    // 0x242b98: 0x0  nop
    ctx->pc = 0x242b98u;
    // NOP
    // 0x242b9c: 0x0  nop
    ctx->pc = 0x242b9cu;
    // NOP
    ctx->pc = 0x242ba0u;
}
