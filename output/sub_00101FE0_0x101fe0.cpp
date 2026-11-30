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

// Function: sub_00101FE0
// Address: 0x101fe0 - 0x102010
void sub_00101FE0_0x101fe0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00101FE0_0x101fe0");
#endif

    switch (ctx->pc) {
        case 0x101fe8u: goto label_101fe8;
        case 0x101ff0u: goto label_101ff0;
        case 0x101ff8u: goto label_101ff8;
        case 0x102000u: goto label_102000;
        case 0x102008u: goto label_102008;
        default: break;
    }

    ctx->pc = 0x101fe0u;

    // 0x101fe0: 0x24030071  addiu       $v1, $zero, 0x71
    ctx->pc = 0x101fe0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 113));
    // 0x101fe4: 0xc  syscall     0
    ctx->pc = 0x101fe4u;
    ctx->pc = 0x101FE8u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_101fe8:
    // 0x101fe8: 0x3e00008  jr          $ra
    ctx->pc = 0x101FE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x101FE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x101FF0u;
label_101ff0:
    // 0x101ff0: 0x2403ff8f  addiu       $v1, $zero, -0x71
    ctx->pc = 0x101ff0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967183));
    // 0x101ff4: 0xc  syscall     0
    ctx->pc = 0x101ff4u;
    ctx->pc = 0x101FF8u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_101ff8:
    // 0x101ff8: 0x3e00008  jr          $ra
    ctx->pc = 0x101FF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x101FF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x102000u;
label_102000:
    // 0x102000: 0x24030072  addiu       $v1, $zero, 0x72
    ctx->pc = 0x102000u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 114));
    // 0x102004: 0xc  syscall     0
    ctx->pc = 0x102004u;
    ctx->pc = 0x102008u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_102008:
    // 0x102008: 0x3e00008  jr          $ra
    ctx->pc = 0x102008u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x102008u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x102010u;
}
