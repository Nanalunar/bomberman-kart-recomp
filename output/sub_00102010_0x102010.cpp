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

// Function: sub_00102010
// Address: 0x102010 - 0x102040
void sub_00102010_0x102010(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00102010_0x102010");
#endif

    switch (ctx->pc) {
        case 0x102018u: goto label_102018;
        case 0x102020u: goto label_102020;
        case 0x102028u: goto label_102028;
        case 0x102030u: goto label_102030;
        case 0x102038u: goto label_102038;
        default: break;
    }

    ctx->pc = 0x102010u;

    // 0x102010: 0x24030073  addiu       $v1, $zero, 0x73
    ctx->pc = 0x102010u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 115));
    // 0x102014: 0xc  syscall     0
    ctx->pc = 0x102014u;
    ctx->pc = 0x102018u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_102018:
    // 0x102018: 0x3e00008  jr          $ra
    ctx->pc = 0x102018u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x102018u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x102020u;
label_102020:
    // 0x102020: 0x24030074  addiu       $v1, $zero, 0x74
    ctx->pc = 0x102020u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
    // 0x102024: 0xc  syscall     0
    ctx->pc = 0x102024u;
    ctx->pc = 0x102028u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_102028:
    // 0x102028: 0x3e00008  jr          $ra
    ctx->pc = 0x102028u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x102028u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x102030u;
label_102030:
    // 0x102030: 0x24030075  addiu       $v1, $zero, 0x75
    ctx->pc = 0x102030u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 117));
    // 0x102034: 0xc  syscall     0
    ctx->pc = 0x102034u;
    ctx->pc = 0x102038u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_102038:
    // 0x102038: 0x3e00008  jr          $ra
    ctx->pc = 0x102038u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x102038u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x102040u;
}
