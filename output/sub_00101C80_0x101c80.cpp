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

// Function: sub_00101C80
// Address: 0x101c80 - 0x101ca0
void sub_00101C80_0x101c80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00101C80_0x101c80");
#endif

    switch (ctx->pc) {
        case 0x101c88u: goto label_101c88;
        case 0x101c90u: goto label_101c90;
        case 0x101c98u: goto label_101c98;
        default: break;
    }

    ctx->pc = 0x101c80u;

    // 0x101c80: 0x2403003e  addiu       $v1, $zero, 0x3E
    ctx->pc = 0x101c80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 62));
    // 0x101c84: 0xc  syscall     0
    ctx->pc = 0x101c84u;
    ctx->pc = 0x101C88u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_101c88:
    // 0x101c88: 0x3e00008  jr          $ra
    ctx->pc = 0x101C88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x101C88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x101C90u;
label_101c90:
    // 0x101c90: 0x2403003f  addiu       $v1, $zero, 0x3F
    ctx->pc = 0x101c90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x101c94: 0xc  syscall     0
    ctx->pc = 0x101c94u;
    ctx->pc = 0x101C98u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_101c98:
    // 0x101c98: 0x3e00008  jr          $ra
    ctx->pc = 0x101C98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x101C98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x101CA0u;
}
