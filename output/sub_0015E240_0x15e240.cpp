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

// Function: sub_0015E240
// Address: 0x15e240 - 0x15e260
void sub_0015E240_0x15e240(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015E240_0x15e240");
#endif

    ctx->pc = 0x15e240u;

    // 0x15e240: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x15e240u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x15e244: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x15e244u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x15e248: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x15e248u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15e24c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x15e24cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x15e250: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x15e250u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x15e254: 0x3e00008  jr          $ra
    ctx->pc = 0x15E254u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15E254u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15E25Cu;
    // 0x15e25c: 0x0  nop
    ctx->pc = 0x15e25cu;
    // NOP
    ctx->pc = 0x15e260u;
}
