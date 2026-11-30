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

// Function: sub_0010A180
// Address: 0x10a180 - 0x10a190
void sub_0010A180_0x10a180(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010A180_0x10a180");
#endif

    switch (ctx->pc) {
        case 0x10a188u: goto label_10a188;
        default: break;
    }

    ctx->pc = 0x10a180u;

    // 0x10a180: 0x2403005b  addiu       $v1, $zero, 0x5B
    ctx->pc = 0x10a180u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 91));
    // 0x10a184: 0xc  syscall     0
    ctx->pc = 0x10a184u;
    ctx->pc = 0x10A188u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_10a188:
    // 0x10a188: 0x3e00008  jr          $ra
    ctx->pc = 0x10A188u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10A188u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10A190u;
}
