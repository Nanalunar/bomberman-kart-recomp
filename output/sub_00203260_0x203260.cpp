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

// Function: sub_00203260
// Address: 0x203260 - 0x203290
void sub_00203260_0x203260(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00203260_0x203260");
#endif

    switch (ctx->pc) {
        case 0x203278u: goto label_203278;
        default: break;
    }

    ctx->pc = 0x203260u;

    // 0x203260: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x203260u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x203264: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x203264u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x203268: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x203268u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
    // 0x20326c: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x20326cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x203270: 0xc0500c4  jal         func_140310
    ctx->pc = 0x203270u;
    SET_GPR_U32(ctx, 31, 0x203278u);
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x203270u, 0x203278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203278u;
label_203278:
    // 0x203278: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x203278u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20327c: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x20327cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x203280: 0x3e00008  jr          $ra
    ctx->pc = 0x203280u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x203280u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x203288u;
    // 0x203288: 0x0  nop
    ctx->pc = 0x203288u;
    // NOP
    // 0x20328c: 0x0  nop
    ctx->pc = 0x20328cu;
    // NOP
    ctx->pc = 0x203290u;
}
