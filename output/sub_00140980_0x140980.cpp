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

// Function: sub_00140980
// Address: 0x140980 - 0x1409b0
void sub_00140980_0x140980(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00140980_0x140980");
#endif

    switch (ctx->pc) {
        case 0x140998u: goto label_140998;
        default: break;
    }

    ctx->pc = 0x140980u;

    // 0x140980: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x140980u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x140984: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x140984u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x140988: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x140988u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
    // 0x14098c: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x14098cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x140990: 0xc040810  jal         func_102040
    ctx->pc = 0x140990u;
    SET_GPR_U32(ctx, 31, 0x140998u);
    ctx->pc = 0x102040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102040u, 0x140990u, 0x140998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x140998u;
label_140998:
    // 0x140998: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x140998u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14099c: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x14099cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1409a0: 0x3e00008  jr          $ra
    ctx->pc = 0x1409A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1409A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1409A8u;
    // 0x1409a8: 0x0  nop
    ctx->pc = 0x1409a8u;
    // NOP
    // 0x1409ac: 0x0  nop
    ctx->pc = 0x1409acu;
    // NOP
    ctx->pc = 0x1409b0u;
}
