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

// Function: sub_00101AC0
// Address: 0x101ac0 - 0x101ae0
void sub_00101AC0_0x101ac0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00101AC0_0x101ac0");
#endif

    switch (ctx->pc) {
        case 0x101ac8u: goto label_101ac8;
        case 0x101ad0u: goto label_101ad0;
        case 0x101ad8u: goto label_101ad8;
        default: break;
    }

    ctx->pc = 0x101ac0u;

    // 0x101ac0: 0x24030022  addiu       $v1, $zero, 0x22
    ctx->pc = 0x101ac0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    // 0x101ac4: 0xc  syscall     0
    ctx->pc = 0x101ac4u;
    ctx->pc = 0x101AC8u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_101ac8:
    // 0x101ac8: 0x3e00008  jr          $ra
    ctx->pc = 0x101AC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x101AC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x101AD0u;
label_101ad0:
    // 0x101ad0: 0x24030023  addiu       $v1, $zero, 0x23
    ctx->pc = 0x101ad0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
    // 0x101ad4: 0xc  syscall     0
    ctx->pc = 0x101ad4u;
    ctx->pc = 0x101AD8u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_101ad8:
    // 0x101ad8: 0x3e00008  jr          $ra
    ctx->pc = 0x101AD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x101AD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x101AE0u;
}
