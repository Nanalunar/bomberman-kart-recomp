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

// Function: sub_002256C0
// Address: 0x2256c0 - 0x2256f0
void sub_002256C0_0x2256c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002256C0_0x2256c0");
#endif

    ctx->pc = 0x2256c0u;

    // 0x2256c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2256c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2256c4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2256c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2256c8: 0x878289c0  lh          $v0, -0x7640($gp)
    ctx->pc = 0x2256c8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294937024)));
    // 0x2256cc: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x2256ccu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2256d0: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x2256d0u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x2256d4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2256d4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2256d8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2256d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2256dc: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x2256dcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x2256e0: 0x3e00008  jr          $ra
    ctx->pc = 0x2256E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2256E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2256E8u;
    // 0x2256e8: 0x0  nop
    ctx->pc = 0x2256e8u;
    // NOP
    // 0x2256ec: 0x0  nop
    ctx->pc = 0x2256ecu;
    // NOP
    ctx->pc = 0x2256f0u;
}
