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

// Function: sub_0021F640
// Address: 0x21f640 - 0x21f6e0
void sub_0021F640_0x21f640(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021F640_0x21f640");
#endif

    ctx->pc = 0x21f640u;

    // 0x21f640: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x21f640u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x21f644: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x21f644u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x21f648: 0xa7a40010  sh          $a0, 0x10($sp)
    ctx->pc = 0x21f648u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 16), (uint16_t)GPR_U32(ctx, 4));
    // 0x21f64c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x21f64cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x21f650: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x21f650u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21f654: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x21f654u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x21f658: 0x87a20010  lh          $v0, 0x10($sp)
    ctx->pc = 0x21f658u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21f65c: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x21f65cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21f660: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21f660u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21f664: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x21f664u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x21f668: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x21f668u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x21f66c: 0x2442f030  addiu       $v0, $v0, -0xFD0
    ctx->pc = 0x21f66cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963248));
    // 0x21f670: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21f670u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21f674: 0x84420002  lh          $v0, 0x2($v0)
    ctx->pc = 0x21f674u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x21f678: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x21f678u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21f67c: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x21f67cu;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x21f680: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x21f680u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x21f684: 0x87a20010  lh          $v0, 0x10($sp)
    ctx->pc = 0x21f684u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21f688: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x21f688u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21f68c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21f68cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21f690: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x21f690u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x21f694: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x21f694u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x21f698: 0x2442f030  addiu       $v0, $v0, -0xFD0
    ctx->pc = 0x21f698u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963248));
    // 0x21f69c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21f69cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21f6a0: 0xa4440000  sh          $a0, 0x0($v0)
    ctx->pc = 0x21f6a0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x21f6a4: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x21f6a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x21f6a8: 0x87a20010  lh          $v0, 0x10($sp)
    ctx->pc = 0x21f6a8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21f6ac: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x21f6acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21f6b0: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21f6b0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21f6b4: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x21f6b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x21f6b8: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x21f6b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x21f6bc: 0x2442f030  addiu       $v0, $v0, -0xFD0
    ctx->pc = 0x21f6bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963248));
    // 0x21f6c0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21f6c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21f6c4: 0xa4440002  sh          $a0, 0x2($v0)
    ctx->pc = 0x21f6c4u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 2), (uint16_t)GPR_U32(ctx, 4));
    // 0x21f6c8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x21f6c8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21f6cc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21f6ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21f6d0: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x21f6d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x21f6d4: 0x3e00008  jr          $ra
    ctx->pc = 0x21F6D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21F6D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21F6DCu;
    // 0x21f6dc: 0x0  nop
    ctx->pc = 0x21f6dcu;
    // NOP
    ctx->pc = 0x21f6e0u;
}
