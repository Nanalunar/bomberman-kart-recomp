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

// Function: sub_002390C0
// Address: 0x2390c0 - 0x239120
void sub_002390C0_0x2390c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002390C0_0x2390c0");
#endif

    ctx->pc = 0x2390c0u;

    // 0x2390c0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2390c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2390c4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2390c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2390c8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2390c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2390cc: 0xa7a40020  sh          $a0, 0x20($sp)
    ctx->pc = 0x2390ccu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 32), (uint16_t)GPR_U32(ctx, 4));
    // 0x2390d0: 0xa7a50030  sh          $a1, 0x30($sp)
    ctx->pc = 0x2390d0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 48), (uint16_t)GPR_U32(ctx, 5));
    // 0x2390d4: 0x8f919294  lw          $s1, -0x6D6C($gp)
    ctx->pc = 0x2390d4u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939284)));
    // 0x2390d8: 0x87a20030  lh          $v0, 0x30($sp)
    ctx->pc = 0x2390d8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2390dc: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x2390dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2390e0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2390e0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2390e4: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x2390e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2390e8: 0x431823  subu        $v1, $v0, $v1
    ctx->pc = 0x2390e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2390ec: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x2390ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2390f0: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x2390f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2390f4: 0x2221821  addu        $v1, $s1, $v0
    ctx->pc = 0x2390f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x2390f8: 0x87a20020  lh          $v0, 0x20($sp)
    ctx->pc = 0x2390f8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2390fc: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x2390fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x239100: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x239100u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x239104: 0x628021  addu        $s0, $v1, $v0
    ctx->pc = 0x239104u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x239108: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x239108u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x23910c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x23910cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x239110: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x239110u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x239114: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x239114u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x239118: 0x3e00008  jr          $ra
    ctx->pc = 0x239118u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x239118u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x239120u;
}
