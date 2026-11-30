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

// Function: sub_00101D10
// Address: 0x101d10 - 0x101d40
void sub_00101D10_0x101d10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00101D10_0x101d10");
#endif

    switch (ctx->pc) {
        case 0x101d18u: goto label_101d18;
        case 0x101d20u: goto label_101d20;
        case 0x101d28u: goto label_101d28;
        case 0x101d30u: goto label_101d30;
        case 0x101d38u: goto label_101d38;
        default: break;
    }

    ctx->pc = 0x101d10u;

    // 0x101d10: 0x24030047  addiu       $v1, $zero, 0x47
    ctx->pc = 0x101d10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
    // 0x101d14: 0xc  syscall     0
    ctx->pc = 0x101d14u;
    ctx->pc = 0x101D18u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_101d18:
    // 0x101d18: 0x3e00008  jr          $ra
    ctx->pc = 0x101D18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x101D18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x101D20u;
label_101d20:
    // 0x101d20: 0x2403ffb8  addiu       $v1, $zero, -0x48
    ctx->pc = 0x101d20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967224));
    // 0x101d24: 0xc  syscall     0
    ctx->pc = 0x101d24u;
    ctx->pc = 0x101D28u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_101d28:
    // 0x101d28: 0x3e00008  jr          $ra
    ctx->pc = 0x101D28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x101D28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x101D30u;
label_101d30:
    // 0x101d30: 0x24030049  addiu       $v1, $zero, 0x49
    ctx->pc = 0x101d30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 73));
    // 0x101d34: 0xc  syscall     0
    ctx->pc = 0x101d34u;
    ctx->pc = 0x101D38u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_101d38:
    // 0x101d38: 0x3e00008  jr          $ra
    ctx->pc = 0x101D38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x101D38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x101D40u;
}
