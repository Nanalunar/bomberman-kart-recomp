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

// Function: sub_0023B8C0
// Address: 0x23b8c0 - 0x23b8f0
void sub_0023B8C0_0x23b8c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023B8C0_0x23b8c0");
#endif

    switch (ctx->pc) {
        case 0x23b8d4u: goto label_23b8d4;
        default: break;
    }

    ctx->pc = 0x23b8c0u;

    // 0x23b8c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x23b8c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x23b8c4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x23b8c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x23b8c8: 0x8f8493f0  lw          $a0, -0x6C10($gp)
    ctx->pc = 0x23b8c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939632)));
    // 0x23b8cc: 0xc080bd0  jal         func_202F40
    ctx->pc = 0x23B8CCu;
    SET_GPR_U32(ctx, 31, 0x23B8D4u);
    ctx->pc = 0x202F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202F40u, 0x23B8CCu, 0x23B8D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B8D4u;
label_23b8d4:
    // 0x23b8d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23b8d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23b8d8: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x23b8d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x23b8dc: 0x3e00008  jr          $ra
    ctx->pc = 0x23B8DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23B8DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23B8E4u;
    // 0x23b8e4: 0x0  nop
    ctx->pc = 0x23b8e4u;
    // NOP
    // 0x23b8e8: 0x0  nop
    ctx->pc = 0x23b8e8u;
    // NOP
    // 0x23b8ec: 0x0  nop
    ctx->pc = 0x23b8ecu;
    // NOP
    ctx->pc = 0x23b8f0u;
}
