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

// Function: sub_002398E0
// Address: 0x2398e0 - 0x239950
void sub_002398E0_0x2398e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002398E0_0x2398e0");
#endif

    ctx->pc = 0x2398e0u;

    // 0x2398e0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2398e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2398e4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2398e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2398e8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2398e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2398ec: 0xa7a40020  sh          $a0, 0x20($sp)
    ctx->pc = 0x2398ecu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 32), (uint16_t)GPR_U32(ctx, 4));
    // 0x2398f0: 0xa7a50030  sh          $a1, 0x30($sp)
    ctx->pc = 0x2398f0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 48), (uint16_t)GPR_U32(ctx, 5));
    // 0x2398f4: 0x8f909294  lw          $s0, -0x6D6C($gp)
    ctx->pc = 0x2398f4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939284)));
    // 0x2398f8: 0x87a20030  lh          $v0, 0x30($sp)
    ctx->pc = 0x2398f8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2398fc: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x2398fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x239900: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x239900u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x239904: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x239904u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x239908: 0x431823  subu        $v1, $v0, $v1
    ctx->pc = 0x239908u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x23990c: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x23990cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x239910: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x239910u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x239914: 0x2021821  addu        $v1, $s0, $v0
    ctx->pc = 0x239914u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x239918: 0x87a20020  lh          $v0, 0x20($sp)
    ctx->pc = 0x239918u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23991c: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x23991cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x239920: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x239920u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x239924: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x239924u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x239928: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x239928u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x23992c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x23992cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x239930: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x239930u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x239934: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x239934u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x239938: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x239938u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23993c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x23993cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x239940: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x239940u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x239944: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x239944u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x239948: 0x3e00008  jr          $ra
    ctx->pc = 0x239948u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x239948u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x239950u;
}
