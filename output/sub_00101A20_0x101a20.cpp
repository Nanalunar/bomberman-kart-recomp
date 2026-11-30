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

// Function: sub_00101A20
// Address: 0x101a20 - 0x101a40
void sub_00101A20_0x101a20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00101A20_0x101a20");
#endif

    switch (ctx->pc) {
        case 0x101a28u: goto label_101a28;
        case 0x101a30u: goto label_101a30;
        case 0x101a38u: goto label_101a38;
        default: break;
    }

    ctx->pc = 0x101a20u;

    // 0x101a20: 0x240300fc  addiu       $v1, $zero, 0xFC
    ctx->pc = 0x101a20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 252));
    // 0x101a24: 0xc  syscall     0
    ctx->pc = 0x101a24u;
    ctx->pc = 0x101A28u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_101a28:
    // 0x101a28: 0x3e00008  jr          $ra
    ctx->pc = 0x101A28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x101A28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x101A30u;
label_101a30:
    // 0x101a30: 0x240300fd  addiu       $v1, $zero, 0xFD
    ctx->pc = 0x101a30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 253));
    // 0x101a34: 0xc  syscall     0
    ctx->pc = 0x101a34u;
    ctx->pc = 0x101A38u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_101a38:
    // 0x101a38: 0x3e00008  jr          $ra
    ctx->pc = 0x101A38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x101A38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x101A40u;
}
