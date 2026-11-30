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

// Function: sub_0021A630
// Address: 0x21a630 - 0x21a6c0
void sub_0021A630_0x21a630(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021A630_0x21a630");
#endif

    ctx->pc = 0x21a630u;

    // 0x21a630: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x21a630u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x21a634: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x21a634u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x21a638: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x21a638u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x21a63c: 0xa7a40020  sh          $a0, 0x20($sp)
    ctx->pc = 0x21a63cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 32), (uint16_t)GPR_U32(ctx, 4));
    // 0x21a640: 0xa7a50030  sh          $a1, 0x30($sp)
    ctx->pc = 0x21a640u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 48), (uint16_t)GPR_U32(ctx, 5));
    // 0x21a644: 0xa3a60040  sb          $a2, 0x40($sp)
    ctx->pc = 0x21a644u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 64), (uint8_t)GPR_U32(ctx, 6));
    // 0x21a648: 0x8f91928c  lw          $s1, -0x6D74($gp)
    ctx->pc = 0x21a648u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939276)));
    // 0x21a64c: 0x87a20030  lh          $v0, 0x30($sp)
    ctx->pc = 0x21a64cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x21a650: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x21a650u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21a654: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x21a654u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x21a658: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x21a658u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x21a65c: 0x431823  subu        $v1, $v0, $v1
    ctx->pc = 0x21a65cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21a660: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x21a660u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x21a664: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x21a664u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21a668: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x21a668u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x21a66c: 0x2221821  addu        $v1, $s1, $v0
    ctx->pc = 0x21a66cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x21a670: 0x87a20020  lh          $v0, 0x20($sp)
    ctx->pc = 0x21a670u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21a674: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x21a674u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21a678: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21a678u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21a67c: 0x628021  addu        $s0, $v1, $v0
    ctx->pc = 0x21a67cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x21a680: 0x93a20040  lbu         $v0, 0x40($sp)
    ctx->pc = 0x21a680u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x21a684: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x21a684u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x21a688: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x21a688u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x21a68c: 0x401027  not         $v0, $v0
    ctx->pc = 0x21a68cu;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 2) | GPR_U64(ctx, 0)));
    // 0x21a690: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x21a690u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21a694: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x21a694u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x21a698: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x21a698u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x21a69c: 0xa2020000  sb          $v0, 0x0($s0)
    ctx->pc = 0x21a69cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x21a6a0: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x21a6a0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x21a6a4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x21a6a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21a6a8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21a6a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21a6ac: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x21a6acu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x21a6b0: 0x3e00008  jr          $ra
    ctx->pc = 0x21A6B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21A6B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21A6B8u;
    // 0x21a6b8: 0x0  nop
    ctx->pc = 0x21a6b8u;
    // NOP
    // 0x21a6bc: 0x0  nop
    ctx->pc = 0x21a6bcu;
    // NOP
    ctx->pc = 0x21a6c0u;
}
