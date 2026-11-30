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

// Function: sub_0023B300
// Address: 0x23b300 - 0x23b330
void sub_0023B300_0x23b300(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023B300_0x23b300");
#endif

    switch (ctx->pc) {
        case 0x23b310u: goto label_23b310;
        case 0x23b318u: goto label_23b318;
        default: break;
    }

    ctx->pc = 0x23b300u;

    // 0x23b300: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x23b300u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x23b304: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x23b304u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x23b308: 0xc080d4c  jal         func_203530
    ctx->pc = 0x23B308u;
    SET_GPR_U32(ctx, 31, 0x23B310u);
    ctx->pc = 0x203530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x203530u, 0x23B308u, 0x23B310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B310u;
label_23b310:
    // 0x23b310: 0xc082934  jal         func_20A4D0
    ctx->pc = 0x23B310u;
    SET_GPR_U32(ctx, 31, 0x23B318u);
    ctx->pc = 0x20A4D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A4D0u, 0x23B310u, 0x23B318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B318u;
label_23b318:
    // 0x23b318: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23b318u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23b31c: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x23b31cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x23b320: 0x3e00008  jr          $ra
    ctx->pc = 0x23B320u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23B320u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23B328u;
    // 0x23b328: 0x0  nop
    ctx->pc = 0x23b328u;
    // NOP
    // 0x23b32c: 0x0  nop
    ctx->pc = 0x23b32cu;
    // NOP
    ctx->pc = 0x23b330u;
}
