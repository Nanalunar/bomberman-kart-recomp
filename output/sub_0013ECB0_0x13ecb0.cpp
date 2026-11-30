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

// Function: sub_0013ECB0
// Address: 0x13ecb0 - 0x13ece0
void sub_0013ECB0_0x13ecb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013ECB0_0x13ecb0");
#endif

    switch (ctx->pc) {
        case 0x13ecc4u: goto label_13ecc4;
        default: break;
    }

    ctx->pc = 0x13ecb0u;

    // 0x13ecb0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x13ecb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x13ecb4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x13ecb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x13ecb8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x13ecb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x13ecbc: 0xc04fe58  jal         func_13F960
    ctx->pc = 0x13ECBCu;
    SET_GPR_U32(ctx, 31, 0x13ECC4u);
    ctx->pc = 0x13ECC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13ECBCu;
    // 0x13ecc0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F960u, 0x13ECBCu, 0x13ECC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13ECC4u;
label_13ecc4:
    // 0x13ecc4: 0xac50001c  sw          $s0, 0x1C($v0)
    ctx->pc = 0x13ecc4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 16));
    // 0x13ecc8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x13ecc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13eccc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x13ecccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13ecd0: 0x3e00008  jr          $ra
    ctx->pc = 0x13ECD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13ECD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13ECD0u;
        // 0x13ecd4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13ECD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13ECD8u;
    // 0x13ecd8: 0x0  nop
    ctx->pc = 0x13ecd8u;
    // NOP
    // 0x13ecdc: 0x0  nop
    ctx->pc = 0x13ecdcu;
    // NOP
    ctx->pc = 0x13ece0u;
}
