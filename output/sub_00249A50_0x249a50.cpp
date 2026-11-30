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

// Function: sub_00249A50
// Address: 0x249a50 - 0x249b80
void sub_00249A50_0x249a50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00249A50_0x249a50");
#endif

    switch (ctx->pc) {
        case 0x249a78u: goto label_249a78;
        case 0x249ab4u: goto label_249ab4;
        default: break;
    }

    ctx->pc = 0x249a50u;

    // 0x249a50: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x249a50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x249a54: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x249a54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x249a58: 0xafa40020  sw          $a0, 0x20($sp)
    ctx->pc = 0x249a58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
    // 0x249a5c: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x249a5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x249a60: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x249a60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x249a64: 0x27a4001c  addiu       $a0, $sp, 0x1C
    ctx->pc = 0x249a64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    // 0x249a68: 0x8465000a  lh          $a1, 0xA($v1)
    ctx->pc = 0x249a68u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 10)));
    // 0x249a6c: 0x8446000c  lh          $a2, 0xC($v0)
    ctx->pc = 0x249a6cu;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x249a70: 0xc08e3e8  jal         func_238FA0
    ctx->pc = 0x249A70u;
    SET_GPR_U32(ctx, 31, 0x249A78u);
    ctx->pc = 0x238FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238FA0u, 0x249A70u, 0x249A78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x249A78u;
label_249a78:
    // 0x249a78: 0x87a2001c  lh          $v0, 0x1C($sp)
    ctx->pc = 0x249a78u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x249a7c: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x249a7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x249a80: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x249a80u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x249a84: 0x40082a  slt         $at, $v0, $zero
    ctx->pc = 0x249a84u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 0)) ? 1 : 0);
    // 0x249a88: 0x14200007  bnez        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x249A88u;
    {
        const bool branch_taken_0x249a88 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x249a88) {
            ctx->pc = 0x249AA8u;
            goto label_249aa8;
        }
    }
    ctx->pc = 0x249A90u;
    // 0x249a90: 0x87a2001e  lh          $v0, 0x1E($sp)
    ctx->pc = 0x249a90u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 30)));
    // 0x249a94: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x249a94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x249a98: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x249a98u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x249a9c: 0x40082a  slt         $at, $v0, $zero
    ctx->pc = 0x249a9cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 0)) ? 1 : 0);
    // 0x249aa0: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x249AA0u;
    {
        const bool branch_taken_0x249aa0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x249aa0) {
            ctx->pc = 0x249AB4u;
            goto label_249ab4;
        }
    }
    ctx->pc = 0x249AA8u;
label_249aa8:
    // 0x249aa8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x249aa8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249aac: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x249AACu;
    {
        const bool branch_taken_0x249aac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x249aac) {
            ctx->pc = 0x249B6Cu;
            goto label_249b6c;
        }
    }
    ctx->pc = 0x249AB4u;
label_249ab4:
    // 0x249ab4: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x249ab4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x249ab8: 0x8443000a  lh          $v1, 0xA($v0)
    ctx->pc = 0x249ab8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x249abc: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x249abcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x249ac0: 0xa443005c  sh          $v1, 0x5C($v0)
    ctx->pc = 0x249ac0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 92), (uint16_t)GPR_U32(ctx, 3));
    // 0x249ac4: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x249ac4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x249ac8: 0x8443000c  lh          $v1, 0xC($v0)
    ctx->pc = 0x249ac8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x249acc: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x249accu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x249ad0: 0xa443005e  sh          $v1, 0x5E($v0)
    ctx->pc = 0x249ad0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 94), (uint16_t)GPR_U32(ctx, 3));
    // 0x249ad4: 0x87a3001c  lh          $v1, 0x1C($sp)
    ctx->pc = 0x249ad4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x249ad8: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x249ad8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x249adc: 0xa4430060  sh          $v1, 0x60($v0)
    ctx->pc = 0x249adcu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 96), (uint16_t)GPR_U32(ctx, 3));
    // 0x249ae0: 0x87a3001e  lh          $v1, 0x1E($sp)
    ctx->pc = 0x249ae0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 30)));
    // 0x249ae4: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x249ae4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x249ae8: 0xa4430062  sh          $v1, 0x62($v0)
    ctx->pc = 0x249ae8u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 98), (uint16_t)GPR_U32(ctx, 3));
    // 0x249aec: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x249aecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x249af0: 0xa4400034  sh          $zero, 0x34($v0)
    ctx->pc = 0x249af0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 52), (uint16_t)GPR_U32(ctx, 0));
    // 0x249af4: 0x3003ffff  andi        $v1, $zero, 0xFFFF
    ctx->pc = 0x249af4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) & (uint64_t)(uint16_t)65535);
    // 0x249af8: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x249af8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x249afc: 0xa4430030  sh          $v1, 0x30($v0)
    ctx->pc = 0x249afcu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 48), (uint16_t)GPR_U32(ctx, 3));
    // 0x249b00: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x249b00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x249b04: 0x84420060  lh          $v0, 0x60($v0)
    ctx->pc = 0x249b04u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 96)));
    // 0x249b08: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x249b08u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x249b0c: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x249b0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x249b10: 0xa4430006  sh          $v1, 0x6($v0)
    ctx->pc = 0x249b10u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 6), (uint16_t)GPR_U32(ctx, 3));
    // 0x249b14: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x249b14u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x249b18: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x249b18u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x249b1c: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x249b1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x249b20: 0xa4430002  sh          $v1, 0x2($v0)
    ctx->pc = 0x249b20u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x249b24: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x249b24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x249b28: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x249b28u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x249b2c: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x249b2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x249b30: 0xa4430032  sh          $v1, 0x32($v0)
    ctx->pc = 0x249b30u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 50), (uint16_t)GPR_U32(ctx, 3));
    // 0x249b34: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x249b34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x249b38: 0x84420062  lh          $v0, 0x62($v0)
    ctx->pc = 0x249b38u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 98)));
    // 0x249b3c: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x249b3cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x249b40: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x249b40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x249b44: 0xa4430008  sh          $v1, 0x8($v0)
    ctx->pc = 0x249b44u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 8), (uint16_t)GPR_U32(ctx, 3));
    // 0x249b48: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x249b48u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x249b4c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x249b4cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x249b50: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x249b50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x249b54: 0xa4430004  sh          $v1, 0x4($v0)
    ctx->pc = 0x249b54u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x249b58: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x249b58u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x249b5c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x249b5cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x249b60: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x249b60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x249b64: 0xa4430036  sh          $v1, 0x36($v0)
    ctx->pc = 0x249b64u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 54), (uint16_t)GPR_U32(ctx, 3));
    // 0x249b68: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x249b68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_249b6c:
    // 0x249b6c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x249b6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x249b70: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x249b70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x249b74: 0x3e00008  jr          $ra
    ctx->pc = 0x249B74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x249B74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x249B7Cu;
    // 0x249b7c: 0x0  nop
    ctx->pc = 0x249b7cu;
    // NOP
    ctx->pc = 0x249b80u;
}
