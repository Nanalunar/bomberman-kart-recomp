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

// Function: sub_002098B0
// Address: 0x2098b0 - 0x2098e0
void sub_002098B0_0x2098b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002098B0_0x2098b0");
#endif

    switch (ctx->pc) {
        case 0x2098c4u: goto label_2098c4;
        default: break;
    }

    ctx->pc = 0x2098b0u;

    // 0x2098b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2098b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2098b4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2098b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2098b8: 0x8f84944c  lw          $a0, -0x6BB4($gp)
    ctx->pc = 0x2098b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939724)));
    // 0x2098bc: 0xc080ca4  jal         func_203290
    ctx->pc = 0x2098BCu;
    SET_GPR_U32(ctx, 31, 0x2098C4u);
    ctx->pc = 0x203290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x203290u, 0x2098BCu, 0x2098C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2098C4u;
label_2098c4:
    // 0x2098c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2098c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2098c8: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x2098c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x2098cc: 0x3e00008  jr          $ra
    ctx->pc = 0x2098CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2098CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2098D4u;
    // 0x2098d4: 0x0  nop
    ctx->pc = 0x2098d4u;
    // NOP
    // 0x2098d8: 0x0  nop
    ctx->pc = 0x2098d8u;
    // NOP
    // 0x2098dc: 0x0  nop
    ctx->pc = 0x2098dcu;
    // NOP
    ctx->pc = 0x2098e0u;
}
