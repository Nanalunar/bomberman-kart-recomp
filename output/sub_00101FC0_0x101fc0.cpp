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

// Function: sub_00101FC0
// Address: 0x101fc0 - 0x101fe0
void sub_00101FC0_0x101fc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00101FC0_0x101fc0");
#endif

    switch (ctx->pc) {
        case 0x101fc8u: goto label_101fc8;
        case 0x101fd0u: goto label_101fd0;
        case 0x101fd8u: goto label_101fd8;
        default: break;
    }

    ctx->pc = 0x101fc0u;

    // 0x101fc0: 0x24030070  addiu       $v1, $zero, 0x70
    ctx->pc = 0x101fc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
    // 0x101fc4: 0xc  syscall     0
    ctx->pc = 0x101fc4u;
    ctx->pc = 0x101FC8u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_101fc8:
    // 0x101fc8: 0x3e00008  jr          $ra
    ctx->pc = 0x101FC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x101FC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x101FD0u;
label_101fd0:
    // 0x101fd0: 0x2403ff90  addiu       $v1, $zero, -0x70
    ctx->pc = 0x101fd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967184));
    // 0x101fd4: 0xc  syscall     0
    ctx->pc = 0x101fd4u;
    ctx->pc = 0x101FD8u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_101fd8:
    // 0x101fd8: 0x3e00008  jr          $ra
    ctx->pc = 0x101FD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x101FD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x101FE0u;
}
