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

// Function: sub_0010AC00
// Address: 0x10ac00 - 0x10ac10
void sub_0010AC00_0x10ac00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010AC00_0x10ac00");
#endif

    switch (ctx->pc) {
        case 0x10ac08u: goto label_10ac08;
        default: break;
    }

    ctx->pc = 0x10ac00u;

    // 0x10ac00: 0x2403005b  addiu       $v1, $zero, 0x5B
    ctx->pc = 0x10ac00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 91));
    // 0x10ac04: 0xc  syscall     0
    ctx->pc = 0x10ac04u;
    ctx->pc = 0x10AC08u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_10ac08:
    // 0x10ac08: 0x3e00008  jr          $ra
    ctx->pc = 0x10AC08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10AC08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10AC10u;
}
