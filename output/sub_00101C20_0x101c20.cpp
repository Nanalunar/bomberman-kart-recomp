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

// Function: sub_00101C20
// Address: 0x101c20 - 0x101c80
void sub_00101C20_0x101c20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00101C20_0x101c20");
#endif

    switch (ctx->pc) {
        case 0x101c28u: goto label_101c28;
        case 0x101c30u: goto label_101c30;
        case 0x101c38u: goto label_101c38;
        case 0x101c40u: goto label_101c40;
        case 0x101c48u: goto label_101c48;
        case 0x101c50u: goto label_101c50;
        case 0x101c58u: goto label_101c58;
        case 0x101c60u: goto label_101c60;
        case 0x101c68u: goto label_101c68;
        case 0x101c70u: goto label_101c70;
        case 0x101c78u: goto label_101c78;
        default: break;
    }

    ctx->pc = 0x101c20u;

    // 0x101c20: 0x2403ffc8  addiu       $v1, $zero, -0x38
    ctx->pc = 0x101c20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967240));
    // 0x101c24: 0xc  syscall     0
    ctx->pc = 0x101c24u;
    ctx->pc = 0x101C28u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_101c28:
    // 0x101c28: 0x3e00008  jr          $ra
    ctx->pc = 0x101C28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x101C28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x101C30u;
label_101c30:
    // 0x101c30: 0x24030039  addiu       $v1, $zero, 0x39
    ctx->pc = 0x101c30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 57));
    // 0x101c34: 0xc  syscall     0
    ctx->pc = 0x101c34u;
    ctx->pc = 0x101C38u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_101c38:
    // 0x101c38: 0x3e00008  jr          $ra
    ctx->pc = 0x101C38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x101C38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x101C40u;
label_101c40:
    // 0x101c40: 0x2403ffc6  addiu       $v1, $zero, -0x3A
    ctx->pc = 0x101c40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967238));
    // 0x101c44: 0xc  syscall     0
    ctx->pc = 0x101c44u;
    ctx->pc = 0x101C48u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_101c48:
    // 0x101c48: 0x3e00008  jr          $ra
    ctx->pc = 0x101C48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x101C48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x101C50u;
label_101c50:
    // 0x101c50: 0x2403003b  addiu       $v1, $zero, 0x3B
    ctx->pc = 0x101c50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
    // 0x101c54: 0xc  syscall     0
    ctx->pc = 0x101c54u;
    ctx->pc = 0x101C58u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_101c58:
    // 0x101c58: 0x3e00008  jr          $ra
    ctx->pc = 0x101C58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x101C58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x101C60u;
label_101c60:
    // 0x101c60: 0x2403003c  addiu       $v1, $zero, 0x3C
    ctx->pc = 0x101c60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x101c64: 0xc  syscall     0
    ctx->pc = 0x101c64u;
    ctx->pc = 0x101C68u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_101c68:
    // 0x101c68: 0x3e00008  jr          $ra
    ctx->pc = 0x101C68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x101C68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x101C70u;
label_101c70:
    // 0x101c70: 0x2403003d  addiu       $v1, $zero, 0x3D
    ctx->pc = 0x101c70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 61));
    // 0x101c74: 0xc  syscall     0
    ctx->pc = 0x101c74u;
    ctx->pc = 0x101C78u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_101c78:
    // 0x101c78: 0x3e00008  jr          $ra
    ctx->pc = 0x101C78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x101C78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x101C80u;
}
