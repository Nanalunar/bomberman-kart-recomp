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

// Function: sub_00101A70
// Address: 0x101a70 - 0x101aa0
void sub_00101A70_0x101a70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00101A70_0x101a70");
#endif

    switch (ctx->pc) {
        case 0x101a78u: goto label_101a78;
        case 0x101a80u: goto label_101a80;
        case 0x101a88u: goto label_101a88;
        case 0x101a90u: goto label_101a90;
        case 0x101a98u: goto label_101a98;
        default: break;
    }

    ctx->pc = 0x101a70u;

    // 0x101a70: 0x2403ffe3  addiu       $v1, $zero, -0x1D
    ctx->pc = 0x101a70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967267));
    // 0x101a74: 0xc  syscall     0
    ctx->pc = 0x101a74u;
    ctx->pc = 0x101A78u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_101a78:
    // 0x101a78: 0x3e00008  jr          $ra
    ctx->pc = 0x101A78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x101A78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x101A80u;
label_101a80:
    // 0x101a80: 0x2403ff02  addiu       $v1, $zero, -0xFE
    ctx->pc = 0x101a80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967042));
    // 0x101a84: 0xc  syscall     0
    ctx->pc = 0x101a84u;
    ctx->pc = 0x101A88u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_101a88:
    // 0x101a88: 0x3e00008  jr          $ra
    ctx->pc = 0x101A88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x101A88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x101A90u;
label_101a90:
    // 0x101a90: 0x2403ff01  addiu       $v1, $zero, -0xFF
    ctx->pc = 0x101a90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967041));
    // 0x101a94: 0xc  syscall     0
    ctx->pc = 0x101a94u;
    ctx->pc = 0x101A98u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_101a98:
    // 0x101a98: 0x3e00008  jr          $ra
    ctx->pc = 0x101A98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x101A98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x101AA0u;
}
