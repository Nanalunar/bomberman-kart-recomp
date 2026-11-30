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

// Function: sub_00203290
// Address: 0x203290 - 0x2032c0
void sub_00203290_0x203290(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00203290_0x203290");
#endif

    switch (ctx->pc) {
        case 0x2032a8u: goto label_2032a8;
        default: break;
    }

    ctx->pc = 0x203290u;

    // 0x203290: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x203290u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x203294: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x203294u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x203298: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x203298u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
    // 0x20329c: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x20329cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2032a0: 0xc0500e0  jal         func_140380
    ctx->pc = 0x2032A0u;
    SET_GPR_U32(ctx, 31, 0x2032A8u);
    ctx->pc = 0x140380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140380u, 0x2032A0u, 0x2032A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2032A8u;
label_2032a8:
    // 0x2032a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2032a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2032ac: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x2032acu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x2032b0: 0x3e00008  jr          $ra
    ctx->pc = 0x2032B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2032B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2032B8u;
    // 0x2032b8: 0x0  nop
    ctx->pc = 0x2032b8u;
    // NOP
    // 0x2032bc: 0x0  nop
    ctx->pc = 0x2032bcu;
    // NOP
    ctx->pc = 0x2032c0u;
}
