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

// Function: sub_00101BE0
// Address: 0x101be0 - 0x101c10
void sub_00101BE0_0x101be0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00101BE0_0x101be0");
#endif

    switch (ctx->pc) {
        case 0x101be8u: goto label_101be8;
        case 0x101bf0u: goto label_101bf0;
        case 0x101bf8u: goto label_101bf8;
        case 0x101c00u: goto label_101c00;
        case 0x101c08u: goto label_101c08;
        default: break;
    }

    ctx->pc = 0x101be0u;

    // 0x101be0: 0x2403ffcc  addiu       $v1, $zero, -0x34
    ctx->pc = 0x101be0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967244));
    // 0x101be4: 0xc  syscall     0
    ctx->pc = 0x101be4u;
    ctx->pc = 0x101BE8u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_101be8:
    // 0x101be8: 0x3e00008  jr          $ra
    ctx->pc = 0x101BE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x101BE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x101BF0u;
label_101bf0:
    // 0x101bf0: 0x24030035  addiu       $v1, $zero, 0x35
    ctx->pc = 0x101bf0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 53));
    // 0x101bf4: 0xc  syscall     0
    ctx->pc = 0x101bf4u;
    ctx->pc = 0x101BF8u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_101bf8:
    // 0x101bf8: 0x3e00008  jr          $ra
    ctx->pc = 0x101BF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x101BF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x101C00u;
label_101c00:
    // 0x101c00: 0x2403ffca  addiu       $v1, $zero, -0x36
    ctx->pc = 0x101c00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967242));
    // 0x101c04: 0xc  syscall     0
    ctx->pc = 0x101c04u;
    ctx->pc = 0x101C08u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_101c08:
    // 0x101c08: 0x3e00008  jr          $ra
    ctx->pc = 0x101C08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x101C08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x101C10u;
}
