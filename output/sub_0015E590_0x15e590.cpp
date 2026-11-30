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

// Function: sub_0015E590
// Address: 0x15e590 - 0x15e5b0
void sub_0015E590_0x15e590(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015E590_0x15e590");
#endif

    ctx->pc = 0x15e590u;

    // 0x15e590: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x15e590u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x15e594: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x15e594u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x15e598: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x15e598u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15e59c: 0x8c420018  lw          $v0, 0x18($v0)
    ctx->pc = 0x15e59cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x15e5a0: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x15e5a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x15e5a4: 0x3e00008  jr          $ra
    ctx->pc = 0x15E5A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15E5A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15E5ACu;
    // 0x15e5ac: 0x0  nop
    ctx->pc = 0x15e5acu;
    // NOP
    ctx->pc = 0x15e5b0u;
}
