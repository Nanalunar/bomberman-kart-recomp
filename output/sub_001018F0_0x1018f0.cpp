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

// Function: sub_001018F0
// Address: 0x1018f0 - 0x101950
void sub_001018F0_0x1018f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001018F0_0x1018f0");
#endif

    switch (ctx->pc) {
        case 0x1018f8u: goto label_1018f8;
        case 0x101900u: goto label_101900;
        case 0x101908u: goto label_101908;
        case 0x101910u: goto label_101910;
        case 0x101918u: goto label_101918;
        case 0x101920u: goto label_101920;
        case 0x101928u: goto label_101928;
        case 0x101930u: goto label_101930;
        case 0x101938u: goto label_101938;
        case 0x101940u: goto label_101940;
        case 0x101948u: goto label_101948;
        default: break;
    }

    ctx->pc = 0x1018f0u;

    // 0x1018f0: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x1018f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1018f4: 0xc  syscall     0
    ctx->pc = 0x1018f4u;
    ctx->pc = 0x1018F8u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_1018f8:
    // 0x1018f8: 0x3e00008  jr          $ra
    ctx->pc = 0x1018F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1018F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x101900u;
label_101900:
    // 0x101900: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x101900u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x101904: 0xc  syscall     0
    ctx->pc = 0x101904u;
    ctx->pc = 0x101908u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_101908:
    // 0x101908: 0x3e00008  jr          $ra
    ctx->pc = 0x101908u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x101908u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x101910u;
label_101910:
    // 0x101910: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x101910u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x101914: 0xc  syscall     0
    ctx->pc = 0x101914u;
    ctx->pc = 0x101918u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_101918:
    // 0x101918: 0x3e00008  jr          $ra
    ctx->pc = 0x101918u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x101918u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x101920u;
label_101920:
    // 0x101920: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x101920u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x101924: 0xc  syscall     0
    ctx->pc = 0x101924u;
    ctx->pc = 0x101928u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_101928:
    // 0x101928: 0x3e00008  jr          $ra
    ctx->pc = 0x101928u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x101928u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x101930u;
label_101930:
    // 0x101930: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x101930u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x101934: 0xc  syscall     0
    ctx->pc = 0x101934u;
    ctx->pc = 0x101938u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_101938:
    // 0x101938: 0x3e00008  jr          $ra
    ctx->pc = 0x101938u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x101938u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x101940u;
label_101940:
    // 0x101940: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x101940u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x101944: 0xc  syscall     0
    ctx->pc = 0x101944u;
    ctx->pc = 0x101948u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_101948:
    // 0x101948: 0x3e00008  jr          $ra
    ctx->pc = 0x101948u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x101948u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x101950u;
}
