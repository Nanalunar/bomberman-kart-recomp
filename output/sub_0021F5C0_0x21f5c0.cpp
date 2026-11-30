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

// Function: sub_0021F5C0
// Address: 0x21f5c0 - 0x21f640
void sub_0021F5C0_0x21f5c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021F5C0_0x21f5c0");
#endif

    ctx->pc = 0x21f5c0u;

    // 0x21f5c0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x21f5c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x21f5c4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x21f5c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x21f5c8: 0xa7a40010  sh          $a0, 0x10($sp)
    ctx->pc = 0x21f5c8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 16), (uint16_t)GPR_U32(ctx, 4));
    // 0x21f5cc: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x21f5ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x21f5d0: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x21f5d0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21f5d4: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x21f5d4u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x21f5d8: 0x87a20010  lh          $v0, 0x10($sp)
    ctx->pc = 0x21f5d8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21f5dc: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x21f5dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21f5e0: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21f5e0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21f5e4: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x21f5e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x21f5e8: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x21f5e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x21f5ec: 0x2442f030  addiu       $v0, $v0, -0xFD0
    ctx->pc = 0x21f5ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963248));
    // 0x21f5f0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21f5f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21f5f4: 0x84420000  lh          $v0, 0x0($v0)
    ctx->pc = 0x21f5f4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x21f5f8: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x21f5f8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21f5fc: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x21f5fcu;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x21f600: 0x87a20010  lh          $v0, 0x10($sp)
    ctx->pc = 0x21f600u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21f604: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x21f604u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21f608: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x21f608u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x21f60c: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x21f60cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x21f610: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21f610u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21f614: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x21F614u;
    {
        const bool branch_taken_0x21f614 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x21f614) {
            ctx->pc = 0x21F628u;
            goto label_21f628;
        }
    }
    ctx->pc = 0x21F61Cu;
    // 0x21f61c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x21f61cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x21f620: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x21f620u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21f624: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x21f624u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_21f628:
    // 0x21f628: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x21f628u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21f62c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21f62cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21f630: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x21f630u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x21f634: 0x3e00008  jr          $ra
    ctx->pc = 0x21F634u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21F634u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21F63Cu;
    // 0x21f63c: 0x0  nop
    ctx->pc = 0x21f63cu;
    // NOP
    ctx->pc = 0x21f640u;
}
