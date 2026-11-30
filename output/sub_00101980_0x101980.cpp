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

// Function: sub_00101980
// Address: 0x101980 - 0x1019a0
void sub_00101980_0x101980(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00101980_0x101980");
#endif

    switch (ctx->pc) {
        case 0x101988u: goto label_101988;
        case 0x101990u: goto label_101990;
        case 0x101998u: goto label_101998;
        default: break;
    }

    ctx->pc = 0x101980u;

    // 0x101980: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x101980u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x101984: 0xc  syscall     0
    ctx->pc = 0x101984u;
    ctx->pc = 0x101988u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_101988:
    // 0x101988: 0x3e00008  jr          $ra
    ctx->pc = 0x101988u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x101988u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x101990u;
label_101990:
    // 0x101990: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x101990u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x101994: 0xc  syscall     0
    ctx->pc = 0x101994u;
    ctx->pc = 0x101998u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_101998:
    // 0x101998: 0x3e00008  jr          $ra
    ctx->pc = 0x101998u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x101998u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1019A0u;
}
