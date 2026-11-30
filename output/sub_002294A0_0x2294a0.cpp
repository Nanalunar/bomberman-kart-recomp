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

// Function: sub_002294A0
// Address: 0x2294a0 - 0x2294d0
void sub_002294A0_0x2294a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002294A0_0x2294a0");
#endif

    switch (ctx->pc) {
        case 0x2294c0u: goto label_2294c0;
        default: break;
    }

    ctx->pc = 0x2294a0u;

    // 0x2294a0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2294a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2294a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2294a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2294a8: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x2294a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
    // 0x2294ac: 0xa7a50020  sh          $a1, 0x20($sp)
    ctx->pc = 0x2294acu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 32), (uint16_t)GPR_U32(ctx, 5));
    // 0x2294b0: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x2294b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2294b4: 0x97a50020  lhu         $a1, 0x20($sp)
    ctx->pc = 0x2294b4u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2294b8: 0xc08743c  jal         func_21D0F0
    ctx->pc = 0x2294B8u;
    SET_GPR_U32(ctx, 31, 0x2294C0u);
    ctx->pc = 0x21D0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21D0F0u, 0x2294B8u, 0x2294C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2294C0u;
label_2294c0:
    // 0x2294c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2294c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2294c4: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x2294c4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x2294c8: 0x3e00008  jr          $ra
    ctx->pc = 0x2294C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2294C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2294D0u;
}
