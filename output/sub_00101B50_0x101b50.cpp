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

// Function: sub_00101B50
// Address: 0x101b50 - 0x101b90
void sub_00101B50_0x101b50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00101B50_0x101b50");
#endif

    switch (ctx->pc) {
        case 0x101b58u: goto label_101b58;
        case 0x101b60u: goto label_101b60;
        case 0x101b68u: goto label_101b68;
        case 0x101b70u: goto label_101b70;
        case 0x101b78u: goto label_101b78;
        case 0x101b80u: goto label_101b80;
        case 0x101b88u: goto label_101b88;
        default: break;
    }

    ctx->pc = 0x101b50u;

    // 0x101b50: 0x2403002b  addiu       $v1, $zero, 0x2B
    ctx->pc = 0x101b50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
    // 0x101b54: 0xc  syscall     0
    ctx->pc = 0x101b54u;
    ctx->pc = 0x101B58u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_101b58:
    // 0x101b58: 0x3e00008  jr          $ra
    ctx->pc = 0x101B58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x101B58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x101B60u;
label_101b60:
    // 0x101b60: 0x2403ffd4  addiu       $v1, $zero, -0x2C
    ctx->pc = 0x101b60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967252));
    // 0x101b64: 0xc  syscall     0
    ctx->pc = 0x101b64u;
    ctx->pc = 0x101B68u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_101b68:
    // 0x101b68: 0x3e00008  jr          $ra
    ctx->pc = 0x101B68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x101B68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x101B70u;
label_101b70:
    // 0x101b70: 0x2403002d  addiu       $v1, $zero, 0x2D
    ctx->pc = 0x101b70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x101b74: 0xc  syscall     0
    ctx->pc = 0x101b74u;
    ctx->pc = 0x101B78u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_101b78:
    // 0x101b78: 0x3e00008  jr          $ra
    ctx->pc = 0x101B78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x101B78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x101B80u;
label_101b80:
    // 0x101b80: 0x2403ffd2  addiu       $v1, $zero, -0x2E
    ctx->pc = 0x101b80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967250));
    // 0x101b84: 0xc  syscall     0
    ctx->pc = 0x101b84u;
    ctx->pc = 0x101B88u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_101b88:
    // 0x101b88: 0x3e00008  jr          $ra
    ctx->pc = 0x101B88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x101B88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x101B90u;
}
