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

// Function: sub_0021A5B0
// Address: 0x21a5b0 - 0x21a630
void sub_0021A5B0_0x21a5b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021A5B0_0x21a5b0");
#endif

    ctx->pc = 0x21a5b0u;

    // 0x21a5b0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x21a5b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x21a5b4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x21a5b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x21a5b8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x21a5b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x21a5bc: 0xa7a40020  sh          $a0, 0x20($sp)
    ctx->pc = 0x21a5bcu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 32), (uint16_t)GPR_U32(ctx, 4));
    // 0x21a5c0: 0xa7a50030  sh          $a1, 0x30($sp)
    ctx->pc = 0x21a5c0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 48), (uint16_t)GPR_U32(ctx, 5));
    // 0x21a5c4: 0xa3a60040  sb          $a2, 0x40($sp)
    ctx->pc = 0x21a5c4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 64), (uint8_t)GPR_U32(ctx, 6));
    // 0x21a5c8: 0x8f91928c  lw          $s1, -0x6D74($gp)
    ctx->pc = 0x21a5c8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939276)));
    // 0x21a5cc: 0x87a20030  lh          $v0, 0x30($sp)
    ctx->pc = 0x21a5ccu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x21a5d0: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x21a5d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21a5d4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x21a5d4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x21a5d8: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x21a5d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x21a5dc: 0x431823  subu        $v1, $v0, $v1
    ctx->pc = 0x21a5dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21a5e0: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x21a5e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x21a5e4: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x21a5e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21a5e8: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x21a5e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x21a5ec: 0x2221821  addu        $v1, $s1, $v0
    ctx->pc = 0x21a5ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x21a5f0: 0x87a20020  lh          $v0, 0x20($sp)
    ctx->pc = 0x21a5f0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21a5f4: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x21a5f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21a5f8: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21a5f8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21a5fc: 0x628021  addu        $s0, $v1, $v0
    ctx->pc = 0x21a5fcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x21a600: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x21a600u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x21a604: 0x93a20040  lbu         $v0, 0x40($sp)
    ctx->pc = 0x21a604u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x21a608: 0x621025  or          $v0, $v1, $v0
    ctx->pc = 0x21a608u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x21a60c: 0xa2020000  sb          $v0, 0x0($s0)
    ctx->pc = 0x21a60cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x21a610: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x21a610u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x21a614: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x21a614u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21a618: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21a618u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21a61c: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x21a61cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x21a620: 0x3e00008  jr          $ra
    ctx->pc = 0x21A620u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21A620u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21A628u;
    // 0x21a628: 0x0  nop
    ctx->pc = 0x21a628u;
    // NOP
    // 0x21a62c: 0x0  nop
    ctx->pc = 0x21a62cu;
    // NOP
    ctx->pc = 0x21a630u;
}
