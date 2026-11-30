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

// Function: sub_00101F70
// Address: 0x101f70 - 0x101fc0
void sub_00101F70_0x101f70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00101F70_0x101f70");
#endif

    switch (ctx->pc) {
        case 0x101f78u: goto label_101f78;
        case 0x101f80u: goto label_101f80;
        case 0x101f88u: goto label_101f88;
        case 0x101f90u: goto label_101f90;
        case 0x101f98u: goto label_101f98;
        case 0x101fa0u: goto label_101fa0;
        case 0x101fa8u: goto label_101fa8;
        case 0x101fb0u: goto label_101fb0;
        case 0x101fb8u: goto label_101fb8;
        default: break;
    }

    ctx->pc = 0x101f70u;

    // 0x101f70: 0x2403006b  addiu       $v1, $zero, 0x6B
    ctx->pc = 0x101f70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 107));
    // 0x101f74: 0xc  syscall     0
    ctx->pc = 0x101f74u;
    ctx->pc = 0x101F78u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_101f78:
    // 0x101f78: 0x3e00008  jr          $ra
    ctx->pc = 0x101F78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x101F78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x101F80u;
label_101f80:
    // 0x101f80: 0x2403006c  addiu       $v1, $zero, 0x6C
    ctx->pc = 0x101f80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 108));
    // 0x101f84: 0xc  syscall     0
    ctx->pc = 0x101f84u;
    ctx->pc = 0x101F88u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_101f88:
    // 0x101f88: 0x3e00008  jr          $ra
    ctx->pc = 0x101F88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x101F88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x101F90u;
label_101f90:
    // 0x101f90: 0x2403006d  addiu       $v1, $zero, 0x6D
    ctx->pc = 0x101f90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 109));
    // 0x101f94: 0xc  syscall     0
    ctx->pc = 0x101f94u;
    ctx->pc = 0x101F98u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_101f98:
    // 0x101f98: 0x3e00008  jr          $ra
    ctx->pc = 0x101F98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x101F98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x101FA0u;
label_101fa0:
    // 0x101fa0: 0x2403006e  addiu       $v1, $zero, 0x6E
    ctx->pc = 0x101fa0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 110));
    // 0x101fa4: 0xc  syscall     0
    ctx->pc = 0x101fa4u;
    ctx->pc = 0x101FA8u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_101fa8:
    // 0x101fa8: 0x3e00008  jr          $ra
    ctx->pc = 0x101FA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x101FA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x101FB0u;
label_101fb0:
    // 0x101fb0: 0x2403006f  addiu       $v1, $zero, 0x6F
    ctx->pc = 0x101fb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 111));
    // 0x101fb4: 0xc  syscall     0
    ctx->pc = 0x101fb4u;
    ctx->pc = 0x101FB8u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_101fb8:
    // 0x101fb8: 0x3e00008  jr          $ra
    ctx->pc = 0x101FB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x101FB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x101FC0u;
}
