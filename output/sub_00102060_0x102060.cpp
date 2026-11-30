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

// Function: sub_00102060
// Address: 0x102060 - 0x102070
void sub_00102060_0x102060(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00102060_0x102060");
#endif

    switch (ctx->pc) {
        case 0x102068u: goto label_102068;
        default: break;
    }

    ctx->pc = 0x102060u;

    // 0x102060: 0x24030077  addiu       $v1, $zero, 0x77
    ctx->pc = 0x102060u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 119));
    // 0x102064: 0xc  syscall     0
    ctx->pc = 0x102064u;
    ctx->pc = 0x102068u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_102068:
    // 0x102068: 0x3e00008  jr          $ra
    ctx->pc = 0x102068u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x102068u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x102070u;
}
