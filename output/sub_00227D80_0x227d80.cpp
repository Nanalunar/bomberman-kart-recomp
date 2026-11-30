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

// Function: sub_00227D80
// Address: 0x227d80 - 0x227db0
void sub_00227D80_0x227d80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00227D80_0x227d80");
#endif

    switch (ctx->pc) {
        case 0x227da0u: goto label_227da0;
        default: break;
    }

    ctx->pc = 0x227d80u;

    // 0x227d80: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x227d80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x227d84: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x227d84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x227d88: 0xa7a40010  sh          $a0, 0x10($sp)
    ctx->pc = 0x227d88u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 16), (uint16_t)GPR_U32(ctx, 4));
    // 0x227d8c: 0xa7a50020  sh          $a1, 0x20($sp)
    ctx->pc = 0x227d8cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 32), (uint16_t)GPR_U32(ctx, 5));
    // 0x227d90: 0x87a40010  lh          $a0, 0x10($sp)
    ctx->pc = 0x227d90u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x227d94: 0x87a50020  lh          $a1, 0x20($sp)
    ctx->pc = 0x227d94u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x227d98: 0xc090aa0  jal         func_242A80
    ctx->pc = 0x227D98u;
    SET_GPR_U32(ctx, 31, 0x227DA0u);
    ctx->pc = 0x242A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x242A80u, 0x227D98u, 0x227DA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x227DA0u;
label_227da0:
    // 0x227da0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x227da0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x227da4: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x227da4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x227da8: 0x3e00008  jr          $ra
    ctx->pc = 0x227DA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x227DA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x227DB0u;
}
