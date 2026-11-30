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

// Function: sub_0020C400
// Address: 0x20c400 - 0x20c420
void sub_0020C400_0x20c400(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0020C400_0x20c400");
#endif

    switch (ctx->pc) {
        case 0x20c410u: goto label_20c410;
        default: break;
    }

    ctx->pc = 0x20c400u;

    // 0x20c400: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x20c400u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x20c404: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x20c404u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x20c408: 0xc083108  jal         func_20C420
    ctx->pc = 0x20C408u;
    SET_GPR_U32(ctx, 31, 0x20C410u);
    ctx->pc = 0x20C420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20C420u, 0x20C408u, 0x20C410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20C410u;
label_20c410:
    // 0x20c410: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x20c410u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20c414: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x20c414u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x20c418: 0x3e00008  jr          $ra
    ctx->pc = 0x20C418u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20C418u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20C420u;
}
