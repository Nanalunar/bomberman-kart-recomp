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

// Function: sub_00102040
// Address: 0x102040 - 0x102060
void sub_00102040_0x102040(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00102040_0x102040");
#endif

    switch (ctx->pc) {
        case 0x102048u: goto label_102048;
        case 0x102050u: goto label_102050;
        case 0x102058u: goto label_102058;
        default: break;
    }

    ctx->pc = 0x102040u;

    // 0x102040: 0x24030076  addiu       $v1, $zero, 0x76
    ctx->pc = 0x102040u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 118));
    // 0x102044: 0xc  syscall     0
    ctx->pc = 0x102044u;
    ctx->pc = 0x102048u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_102048:
    // 0x102048: 0x3e00008  jr          $ra
    ctx->pc = 0x102048u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x102048u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x102050u;
label_102050:
    // 0x102050: 0x2403ff8a  addiu       $v1, $zero, -0x76
    ctx->pc = 0x102050u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967178));
    // 0x102054: 0xc  syscall     0
    ctx->pc = 0x102054u;
    ctx->pc = 0x102058u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_102058:
    // 0x102058: 0x3e00008  jr          $ra
    ctx->pc = 0x102058u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x102058u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x102060u;
}
