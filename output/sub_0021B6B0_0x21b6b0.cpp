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

// Function: sub_0021B6B0
// Address: 0x21b6b0 - 0x21b700
void sub_0021B6B0_0x21b6b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021B6B0_0x21b6b0");
#endif

    switch (ctx->pc) {
        case 0x21b6d4u: goto label_21b6d4;
        default: break;
    }

    ctx->pc = 0x21b6b0u;

    // 0x21b6b0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x21b6b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x21b6b4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x21b6b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x21b6b8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x21b6b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x21b6bc: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x21b6bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x21b6c0: 0xa78293e0  sh          $v0, -0x6C20($gp)
    ctx->pc = 0x21b6c0u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939616), (uint16_t)GPR_U32(ctx, 2));
    // 0x21b6c4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x21b6c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x21b6c8: 0xa78294dc  sh          $v0, -0x6B24($gp)
    ctx->pc = 0x21b6c8u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939868), (uint16_t)GPR_U32(ctx, 2));
    // 0x21b6cc: 0xc08eccc  jal         func_23B330
    ctx->pc = 0x21B6CCu;
    SET_GPR_U32(ctx, 31, 0x21B6D4u);
    ctx->pc = 0x23B330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23B330u, 0x21B6CCu, 0x21B6D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B6D4u;
label_21b6d4:
    // 0x21b6d4: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x21b6d4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21b6d8: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x21b6d8u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x21b6dc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x21b6dcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21b6e0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x21b6e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21b6e4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21b6e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21b6e8: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x21b6e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x21b6ec: 0x3e00008  jr          $ra
    ctx->pc = 0x21B6ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21B6ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21B6F4u;
    // 0x21b6f4: 0x0  nop
    ctx->pc = 0x21b6f4u;
    // NOP
    // 0x21b6f8: 0x0  nop
    ctx->pc = 0x21b6f8u;
    // NOP
    // 0x21b6fc: 0x0  nop
    ctx->pc = 0x21b6fcu;
    // NOP
    ctx->pc = 0x21b700u;
}
