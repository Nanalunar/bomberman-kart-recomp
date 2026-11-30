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

// Function: sub_002067D0
// Address: 0x2067d0 - 0x206800
void sub_002067D0_0x2067d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002067D0_0x2067d0");
#endif

    switch (ctx->pc) {
        case 0x2067e4u: goto label_2067e4;
        default: break;
    }

    ctx->pc = 0x2067d0u;

    // 0x2067d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2067d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2067d4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2067d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2067d8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2067d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2067dc: 0xc04fe58  jal         func_13F960
    ctx->pc = 0x2067DCu;
    SET_GPR_U32(ctx, 31, 0x2067E4u);
    ctx->pc = 0x13F960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F960u, 0x2067DCu, 0x2067E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2067E4u;
label_2067e4:
    // 0x2067e4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2067e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2067e8: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x2067e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    // 0x2067ec: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2067ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2067f0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2067f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2067f4: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x2067f4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x2067f8: 0x3e00008  jr          $ra
    ctx->pc = 0x2067F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2067F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x206800u;
}
