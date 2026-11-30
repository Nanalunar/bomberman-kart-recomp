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

// Function: sub_00212DA0
// Address: 0x212da0 - 0x212de0
void sub_00212DA0_0x212da0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00212DA0_0x212da0");
#endif

    switch (ctx->pc) {
        case 0x212db8u: goto label_212db8;
        case 0x212dc8u: goto label_212dc8;
        default: break;
    }

    ctx->pc = 0x212da0u;

    // 0x212da0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x212da0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x212da4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x212da4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x212da8: 0xa7a40010  sh          $a0, 0x10($sp)
    ctx->pc = 0x212da8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 16), (uint16_t)GPR_U32(ctx, 4));
    // 0x212dac: 0xafa50020  sw          $a1, 0x20($sp)
    ctx->pc = 0x212dacu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 5));
    // 0x212db0: 0xc084b44  jal         func_212D10
    ctx->pc = 0x212DB0u;
    SET_GPR_U32(ctx, 31, 0x212DB8u);
    ctx->pc = 0x212D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x212D10u, 0x212DB0u, 0x212DB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x212DB8u;
label_212db8:
    // 0x212db8: 0x97a40010  lhu         $a0, 0x10($sp)
    ctx->pc = 0x212db8u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x212dbc: 0x8fa50020  lw          $a1, 0x20($sp)
    ctx->pc = 0x212dbcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x212dc0: 0xc084ac0  jal         func_212B00
    ctx->pc = 0x212DC0u;
    SET_GPR_U32(ctx, 31, 0x212DC8u);
    ctx->pc = 0x212B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x212B00u, 0x212DC0u, 0x212DC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x212DC8u;
label_212dc8:
    // 0x212dc8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x212dc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x212dcc: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x212dccu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x212dd0: 0x3e00008  jr          $ra
    ctx->pc = 0x212DD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x212DD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x212DD8u;
    // 0x212dd8: 0x0  nop
    ctx->pc = 0x212dd8u;
    // NOP
    // 0x212ddc: 0x0  nop
    ctx->pc = 0x212ddcu;
    // NOP
    ctx->pc = 0x212de0u;
}
