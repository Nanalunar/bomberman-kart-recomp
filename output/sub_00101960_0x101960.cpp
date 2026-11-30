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

// Function: sub_00101960
// Address: 0x101960 - 0x101980
void sub_00101960_0x101960(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00101960_0x101960");
#endif

    switch (ctx->pc) {
        case 0x101968u: goto label_101968;
        case 0x101970u: goto label_101970;
        case 0x101978u: goto label_101978;
        default: break;
    }

    ctx->pc = 0x101960u;

    // 0x101960: 0x2403000e  addiu       $v1, $zero, 0xE
    ctx->pc = 0x101960u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x101964: 0xc  syscall     0
    ctx->pc = 0x101964u;
    ctx->pc = 0x101968u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_101968:
    // 0x101968: 0x3e00008  jr          $ra
    ctx->pc = 0x101968u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x101968u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x101970u;
label_101970:
    // 0x101970: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x101970u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x101974: 0xc  syscall     0
    ctx->pc = 0x101974u;
    ctx->pc = 0x101978u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_101978:
    // 0x101978: 0x3e00008  jr          $ra
    ctx->pc = 0x101978u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x101978u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x101980u;
}
