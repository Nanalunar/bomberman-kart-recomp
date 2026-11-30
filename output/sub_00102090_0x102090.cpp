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

// Function: sub_00102090
// Address: 0x102090 - 0x1020a0
void sub_00102090_0x102090(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00102090_0x102090");
#endif

    switch (ctx->pc) {
        case 0x102098u: goto label_102098;
        default: break;
    }

    ctx->pc = 0x102090u;

    // 0x102090: 0x2403ff88  addiu       $v1, $zero, -0x78
    ctx->pc = 0x102090u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967176));
    // 0x102094: 0xc  syscall     0
    ctx->pc = 0x102094u;
    ctx->pc = 0x102098u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_102098:
    // 0x102098: 0x3e00008  jr          $ra
    ctx->pc = 0x102098u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x102098u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1020A0u;
}
