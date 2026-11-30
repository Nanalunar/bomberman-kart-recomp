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

// Function: sub_00237030
// Address: 0x237030 - 0x2370b0
void sub_00237030_0x237030(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00237030_0x237030");
#endif

    ctx->pc = 0x237030u;

    // 0x237030: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x237030u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x237034: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x237034u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x237038: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x237038u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x23703c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x23703cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x237040: 0xa7a40030  sh          $a0, 0x30($sp)
    ctx->pc = 0x237040u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 48), (uint16_t)GPR_U32(ctx, 4));
    // 0x237044: 0xa7a50040  sh          $a1, 0x40($sp)
    ctx->pc = 0x237044u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 64), (uint16_t)GPR_U32(ctx, 5));
    // 0x237048: 0xa3a60050  sb          $a2, 0x50($sp)
    ctx->pc = 0x237048u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 80), (uint8_t)GPR_U32(ctx, 6));
    // 0x23704c: 0x8f919294  lw          $s1, -0x6D6C($gp)
    ctx->pc = 0x23704cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939284)));
    // 0x237050: 0x87a20040  lh          $v0, 0x40($sp)
    ctx->pc = 0x237050u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x237054: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x237054u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x237058: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x237058u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23705c: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x23705cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x237060: 0x431823  subu        $v1, $v0, $v1
    ctx->pc = 0x237060u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x237064: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x237064u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x237068: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x237068u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x23706c: 0x2221821  addu        $v1, $s1, $v0
    ctx->pc = 0x23706cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x237070: 0x87a20030  lh          $v0, 0x30($sp)
    ctx->pc = 0x237070u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x237074: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x237074u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x237078: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x237078u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x23707c: 0x628021  addu        $s0, $v1, $v0
    ctx->pc = 0x23707cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x237080: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x237080u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x237084: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x237084u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x237088: 0x93a20050  lbu         $v0, 0x50($sp)
    ctx->pc = 0x237088u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x23708c: 0xa2020000  sb          $v0, 0x0($s0)
    ctx->pc = 0x23708cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x237090: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x237090u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237094: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x237094u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x237098: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x237098u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23709c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x23709cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2370a0: 0x27bd0060  addiu       $sp, $sp, 0x60
    ctx->pc = 0x2370a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x2370a4: 0x3e00008  jr          $ra
    ctx->pc = 0x2370A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2370A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2370ACu;
    // 0x2370ac: 0x0  nop
    ctx->pc = 0x2370acu;
    // NOP
    ctx->pc = 0x2370b0u;
}
