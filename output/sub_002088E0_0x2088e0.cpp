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

// Function: sub_002088E0
// Address: 0x2088e0 - 0x208910
void sub_002088E0_0x2088e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002088E0_0x2088e0");
#endif

    switch (ctx->pc) {
        case 0x2088f0u: goto label_2088f0;
        case 0x2088f8u: goto label_2088f8;
        case 0x208900u: goto label_208900;
        default: break;
    }

    ctx->pc = 0x2088e0u;

    // 0x2088e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2088e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2088e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2088e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2088e8: 0xc08262c  jal         func_2098B0
    ctx->pc = 0x2088E8u;
    SET_GPR_U32(ctx, 31, 0x2088F0u);
    ctx->pc = 0x2098B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2098B0u, 0x2088E8u, 0x2088F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2088F0u;
label_2088f0:
    // 0x2088f0: 0xc086d88  jal         func_21B620
    ctx->pc = 0x2088F0u;
    SET_GPR_U32(ctx, 31, 0x2088F8u);
    ctx->pc = 0x21B620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B620u, 0x2088F0u, 0x2088F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2088F8u;
label_2088f8:
    // 0x2088f8: 0xc086da0  jal         func_21B680
    ctx->pc = 0x2088F8u;
    SET_GPR_U32(ctx, 31, 0x208900u);
    ctx->pc = 0x21B680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B680u, 0x2088F8u, 0x208900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208900u;
label_208900:
    // 0x208900: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x208900u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x208904: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x208904u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x208908: 0x3e00008  jr          $ra
    ctx->pc = 0x208908u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x208908u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x208910u;
}
