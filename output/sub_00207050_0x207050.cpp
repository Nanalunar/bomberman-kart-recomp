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

// Function: sub_00207050
// Address: 0x207050 - 0x207090
void sub_00207050_0x207050(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00207050_0x207050");
#endif

    switch (ctx->pc) {
        case 0x207068u: goto label_207068;
        default: break;
    }

    ctx->pc = 0x207050u;

    // 0x207050: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x207050u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x207054: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x207054u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x207058: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x207058u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x20705c: 0xafa40020  sw          $a0, 0x20($sp)
    ctx->pc = 0x20705cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
    // 0x207060: 0xc04fe58  jal         func_13F960
    ctx->pc = 0x207060u;
    SET_GPR_U32(ctx, 31, 0x207068u);
    ctx->pc = 0x13F960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F960u, 0x207060u, 0x207068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207068u;
label_207068:
    // 0x207068: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x207068u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20706c: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x20706cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x207070: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x207070u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x207074: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x207074u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x207078: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x207078u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20707c: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x20707cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x207080: 0x3e00008  jr          $ra
    ctx->pc = 0x207080u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x207080u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x207088u;
    // 0x207088: 0x0  nop
    ctx->pc = 0x207088u;
    // NOP
    // 0x20708c: 0x0  nop
    ctx->pc = 0x20708cu;
    // NOP
    ctx->pc = 0x207090u;
}
