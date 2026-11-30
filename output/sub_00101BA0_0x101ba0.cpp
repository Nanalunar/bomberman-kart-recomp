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

// Function: sub_00101BA0
// Address: 0x101ba0 - 0x101bc0
void sub_00101BA0_0x101ba0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00101BA0_0x101ba0");
#endif

    switch (ctx->pc) {
        case 0x101ba8u: goto label_101ba8;
        case 0x101bb0u: goto label_101bb0;
        case 0x101bb8u: goto label_101bb8;
        default: break;
    }

    ctx->pc = 0x101ba0u;

    // 0x101ba0: 0x24030030  addiu       $v1, $zero, 0x30
    ctx->pc = 0x101ba0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x101ba4: 0xc  syscall     0
    ctx->pc = 0x101ba4u;
    ctx->pc = 0x101BA8u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_101ba8:
    // 0x101ba8: 0x3e00008  jr          $ra
    ctx->pc = 0x101BA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x101BA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x101BB0u;
label_101bb0:
    // 0x101bb0: 0x2403ffcf  addiu       $v1, $zero, -0x31
    ctx->pc = 0x101bb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967247));
    // 0x101bb4: 0xc  syscall     0
    ctx->pc = 0x101bb4u;
    ctx->pc = 0x101BB8u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_101bb8:
    // 0x101bb8: 0x3e00008  jr          $ra
    ctx->pc = 0x101BB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x101BB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x101BC0u;
}
