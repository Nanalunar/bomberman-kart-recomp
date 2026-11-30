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

// Function: sub_00101AA0
// Address: 0x101aa0 - 0x101ac0
void sub_00101AA0_0x101aa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00101AA0_0x101aa0");
#endif

    switch (ctx->pc) {
        case 0x101aa8u: goto label_101aa8;
        case 0x101ab0u: goto label_101ab0;
        case 0x101ab8u: goto label_101ab8;
        default: break;
    }

    ctx->pc = 0x101aa0u;

    // 0x101aa0: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x101aa0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x101aa4: 0xc  syscall     0
    ctx->pc = 0x101aa4u;
    ctx->pc = 0x101AA8u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_101aa8:
    // 0x101aa8: 0x3e00008  jr          $ra
    ctx->pc = 0x101AA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x101AA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x101AB0u;
label_101ab0:
    // 0x101ab0: 0x24030021  addiu       $v1, $zero, 0x21
    ctx->pc = 0x101ab0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x101ab4: 0xc  syscall     0
    ctx->pc = 0x101ab4u;
    ctx->pc = 0x101AB8u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_101ab8:
    // 0x101ab8: 0x3e00008  jr          $ra
    ctx->pc = 0x101AB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x101AB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x101AC0u;
}
