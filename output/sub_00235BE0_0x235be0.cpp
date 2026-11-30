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

// Function: sub_00235BE0
// Address: 0x235be0 - 0x235c00
void sub_00235BE0_0x235be0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00235BE0_0x235be0");
#endif

    switch (ctx->pc) {
        case 0x235bf0u: goto label_235bf0;
        default: break;
    }

    ctx->pc = 0x235be0u;

    // 0x235be0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x235be0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x235be4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x235be4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x235be8: 0xc08b014  jal         func_22C050
    ctx->pc = 0x235BE8u;
    SET_GPR_U32(ctx, 31, 0x235BF0u);
    ctx->pc = 0x22C050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22C050u, 0x235BE8u, 0x235BF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235BF0u;
label_235bf0:
    // 0x235bf0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x235bf0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x235bf4: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x235bf4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x235bf8: 0x3e00008  jr          $ra
    ctx->pc = 0x235BF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x235BF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x235C00u;
}
