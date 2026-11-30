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

// Function: sub_0021B970
// Address: 0x21b970 - 0x21bad0
void sub_0021B970_0x21b970(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021B970_0x21b970");
#endif

    switch (ctx->pc) {
        case 0x21b9b8u: goto label_21b9b8;
        case 0x21b9e4u: goto label_21b9e4;
        case 0x21ba7cu: goto label_21ba7c;
        default: break;
    }

    ctx->pc = 0x21b970u;

    // 0x21b970: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x21b970u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x21b974: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x21b974u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x21b978: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x21b978u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x21b97c: 0xafa40020  sw          $a0, 0x20($sp)
    ctx->pc = 0x21b97cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
    // 0x21b980: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x21b980u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21b984: 0x8c710024  lw          $s1, 0x24($v1)
    ctx->pc = 0x21b984u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
    // 0x21b988: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x21b988u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21b98c: 0x8c700028  lw          $s0, 0x28($v1)
    ctx->pc = 0x21b98cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
    // 0x21b990: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x21b990u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21b994: 0x90630002  lbu         $v1, 0x2($v1)
    ctx->pc = 0x21b994u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x21b998: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x21b998u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x21b99c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21b99cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21b9a0: 0x10830010  beq         $a0, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x21B9A0u;
    {
        const bool branch_taken_0x21b9a0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x21b9a0) {
            ctx->pc = 0x21B9E4u;
            goto label_21b9e4;
        }
    }
    ctx->pc = 0x21B9A8u;
    // 0x21b9a8: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x21B9A8u;
    {
        const bool branch_taken_0x21b9a8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x21b9a8) {
            ctx->pc = 0x21B9B8u;
            goto label_21b9b8;
        }
    }
    ctx->pc = 0x21B9B0u;
    // 0x21b9b0: 0x10000042  b           . + 4 + (0x42 << 2)
    ctx->pc = 0x21B9B0u;
    {
        const bool branch_taken_0x21b9b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21b9b0) {
            ctx->pc = 0x21BABCu;
            goto label_21babc;
        }
    }
    ctx->pc = 0x21B9B8u;
label_21b9b8:
    // 0x21b9b8: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x21b9b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21b9bc: 0xa460002c  sh          $zero, 0x2C($v1)
    ctx->pc = 0x21b9bcu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 44), (uint16_t)GPR_U32(ctx, 0));
    // 0x21b9c0: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x21b9c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21b9c4: 0xa460002e  sh          $zero, 0x2E($v1)
    ctx->pc = 0x21b9c4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 46), (uint16_t)GPR_U32(ctx, 0));
    // 0x21b9c8: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x21b9c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21b9cc: 0xa4600030  sh          $zero, 0x30($v1)
    ctx->pc = 0x21b9ccu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 48), (uint16_t)GPR_U32(ctx, 0));
    // 0x21b9d0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x21b9d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21b9d4: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x21b9d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21b9d8: 0xa0640002  sb          $a0, 0x2($v1)
    ctx->pc = 0x21b9d8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 2), (uint8_t)GPR_U32(ctx, 4));
    // 0x21b9dc: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x21B9DCu;
    {
        const bool branch_taken_0x21b9dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21b9dc) {
            ctx->pc = 0x21BABCu;
            goto label_21babc;
        }
    }
    ctx->pc = 0x21B9E4u;
label_21b9e4:
    // 0x21b9e4: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x21b9e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21b9e8: 0x8463002c  lh          $v1, 0x2C($v1)
    ctx->pc = 0x21b9e8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 44)));
    // 0x21b9ec: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x21b9ecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x21b9f0: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x21b9f0u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x21b9f4: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x21b9f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21b9f8: 0x8463002e  lh          $v1, 0x2E($v1)
    ctx->pc = 0x21b9f8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 46)));
    // 0x21b9fc: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x21b9fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x21ba00: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x21ba00u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x21ba04: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x21ba04u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x21ba08: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x21ba08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x21ba0c: 0x84630000  lh          $v1, 0x0($v1)
    ctx->pc = 0x21ba0cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x21ba10: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x21ba10u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x21ba14: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x21ba14u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x21ba18: 0x64082a  slt         $at, $v1, $a0
    ctx->pc = 0x21ba18u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x21ba1c: 0x10200017  beqz        $at, . + 4 + (0x17 << 2)
    ctx->pc = 0x21BA1Cu;
    {
        const bool branch_taken_0x21ba1c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x21ba1c) {
            ctx->pc = 0x21BA7Cu;
            goto label_21ba7c;
        }
    }
    ctx->pc = 0x21BA24u;
    // 0x21ba24: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x21ba24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21ba28: 0xa460002c  sh          $zero, 0x2C($v1)
    ctx->pc = 0x21ba28u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 44), (uint16_t)GPR_U32(ctx, 0));
    // 0x21ba2c: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x21ba2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21ba30: 0x8483002e  lh          $v1, 0x2E($a0)
    ctx->pc = 0x21ba30u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 46)));
    // 0x21ba34: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x21ba34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x21ba38: 0xa483002e  sh          $v1, 0x2E($a0)
    ctx->pc = 0x21ba38u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 46), (uint16_t)GPR_U32(ctx, 3));
    // 0x21ba3c: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x21ba3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21ba40: 0x8463002e  lh          $v1, 0x2E($v1)
    ctx->pc = 0x21ba40u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 46)));
    // 0x21ba44: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x21ba44u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x21ba48: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x21ba48u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x21ba4c: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x21ba4cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x21ba50: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x21ba50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x21ba54: 0x84630000  lh          $v1, 0x0($v1)
    ctx->pc = 0x21ba54u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x21ba58: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x21ba58u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x21ba5c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x21ba5cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x21ba60: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x21ba60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x21ba64: 0x14830009  bne         $a0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x21BA64u;
    {
        const bool branch_taken_0x21ba64 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x21ba64) {
            ctx->pc = 0x21BA8Cu;
            goto label_21ba8c;
        }
    }
    ctx->pc = 0x21BA6Cu;
    // 0x21ba6c: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x21ba6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21ba70: 0xa460002e  sh          $zero, 0x2E($v1)
    ctx->pc = 0x21ba70u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 46), (uint16_t)GPR_U32(ctx, 0));
    // 0x21ba74: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x21BA74u;
    {
        const bool branch_taken_0x21ba74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21ba74) {
            ctx->pc = 0x21BA8Cu;
            goto label_21ba8c;
        }
    }
    ctx->pc = 0x21BA7Cu;
label_21ba7c:
    // 0x21ba7c: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x21ba7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21ba80: 0x8483002c  lh          $v1, 0x2C($a0)
    ctx->pc = 0x21ba80u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 44)));
    // 0x21ba84: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x21ba84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x21ba88: 0xa483002c  sh          $v1, 0x2C($a0)
    ctx->pc = 0x21ba88u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 44), (uint16_t)GPR_U32(ctx, 3));
label_21ba8c:
    // 0x21ba8c: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x21ba8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21ba90: 0x8463002e  lh          $v1, 0x2E($v1)
    ctx->pc = 0x21ba90u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 46)));
    // 0x21ba94: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x21ba94u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x21ba98: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x21ba98u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x21ba9c: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x21ba9cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x21baa0: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x21baa0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x21baa4: 0x84630000  lh          $v1, 0x0($v1)
    ctx->pc = 0x21baa4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x21baa8: 0x24630038  addiu       $v1, $v1, 0x38
    ctx->pc = 0x21baa8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 56));
    // 0x21baac: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x21baacu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x21bab0: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x21bab0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21bab4: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x21bab4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x21bab8: 0xa464000a  sh          $a0, 0xA($v1)
    ctx->pc = 0x21bab8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 10), (uint16_t)GPR_U32(ctx, 4));
label_21babc:
    // 0x21babc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x21babcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21bac0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21bac0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21bac4: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x21bac4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x21bac8: 0x3e00008  jr          $ra
    ctx->pc = 0x21BAC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21BAC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21BAD0u;
}
