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

// Function: sub_00101AE0
// Address: 0x101ae0 - 0x101b30
void sub_00101AE0_0x101ae0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00101AE0_0x101ae0");
#endif

    switch (ctx->pc) {
        case 0x101ae8u: goto label_101ae8;
        case 0x101af0u: goto label_101af0;
        case 0x101af8u: goto label_101af8;
        case 0x101b00u: goto label_101b00;
        case 0x101b08u: goto label_101b08;
        case 0x101b10u: goto label_101b10;
        case 0x101b18u: goto label_101b18;
        case 0x101b20u: goto label_101b20;
        case 0x101b28u: goto label_101b28;
        default: break;
    }

    ctx->pc = 0x101ae0u;

    // 0x101ae0: 0x24030024  addiu       $v1, $zero, 0x24
    ctx->pc = 0x101ae0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x101ae4: 0xc  syscall     0
    ctx->pc = 0x101ae4u;
    ctx->pc = 0x101AE8u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_101ae8:
    // 0x101ae8: 0x3e00008  jr          $ra
    ctx->pc = 0x101AE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x101AE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x101AF0u;
label_101af0:
    // 0x101af0: 0x24030025  addiu       $v1, $zero, 0x25
    ctx->pc = 0x101af0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    // 0x101af4: 0xc  syscall     0
    ctx->pc = 0x101af4u;
    ctx->pc = 0x101AF8u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_101af8:
    // 0x101af8: 0x3e00008  jr          $ra
    ctx->pc = 0x101AF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x101AF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x101B00u;
label_101b00:
    // 0x101b00: 0x2403ffda  addiu       $v1, $zero, -0x26
    ctx->pc = 0x101b00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967258));
    // 0x101b04: 0xc  syscall     0
    ctx->pc = 0x101b04u;
    ctx->pc = 0x101B08u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_101b08:
    // 0x101b08: 0x3e00008  jr          $ra
    ctx->pc = 0x101B08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x101B08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x101B10u;
label_101b10:
    // 0x101b10: 0x24030027  addiu       $v1, $zero, 0x27
    ctx->pc = 0x101b10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x101b14: 0xc  syscall     0
    ctx->pc = 0x101b14u;
    ctx->pc = 0x101B18u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_101b18:
    // 0x101b18: 0x3e00008  jr          $ra
    ctx->pc = 0x101B18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x101B18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x101B20u;
label_101b20:
    // 0x101b20: 0x24030028  addiu       $v1, $zero, 0x28
    ctx->pc = 0x101b20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x101b24: 0xc  syscall     0
    ctx->pc = 0x101b24u;
    ctx->pc = 0x101B28u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_101b28:
    // 0x101b28: 0x3e00008  jr          $ra
    ctx->pc = 0x101B28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x101B28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x101B30u;
}
