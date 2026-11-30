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

// Function: sub_00235BB0
// Address: 0x235bb0 - 0x235be0
void sub_00235BB0_0x235bb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00235BB0_0x235bb0");
#endif

    switch (ctx->pc) {
        case 0x235bd0u: goto label_235bd0;
        default: break;
    }

    ctx->pc = 0x235bb0u;

    // 0x235bb0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x235bb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x235bb4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x235bb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x235bb8: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x235bb8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
    // 0x235bbc: 0xffa50020  sd          $a1, 0x20($sp)
    ctx->pc = 0x235bbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 5));
    // 0x235bc0: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x235bc0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x235bc4: 0xdfa50020  ld          $a1, 0x20($sp)
    ctx->pc = 0x235bc4u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x235bc8: 0xc08b1ac  jal         func_22C6B0
    ctx->pc = 0x235BC8u;
    SET_GPR_U32(ctx, 31, 0x235BD0u);
    ctx->pc = 0x22C6B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22C6B0u, 0x235BC8u, 0x235BD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235BD0u;
label_235bd0:
    // 0x235bd0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x235bd0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x235bd4: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x235bd4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x235bd8: 0x3e00008  jr          $ra
    ctx->pc = 0x235BD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x235BD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x235BE0u;
}
