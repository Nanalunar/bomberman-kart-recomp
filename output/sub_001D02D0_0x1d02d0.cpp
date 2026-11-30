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

// Function: sub_001D02D0
// Address: 0x1d02d0 - 0x1d0310
void sub_001D02D0_0x1d02d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D02D0_0x1d02d0");
#endif

    switch (ctx->pc) {
        case 0x1d02fcu: goto label_1d02fc;
        default: break;
    }

    ctx->pc = 0x1d02d0u;

    // 0x1d02d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1d02d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1d02d4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1d02d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d02d8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1d02d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1d02dc: 0x24060790  addiu       $a2, $zero, 0x790
    ctx->pc = 0x1d02dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1936));
    // 0x1d02e0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1d02e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1d02e4: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x1d02e4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1d02e8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1d02e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d02ec: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1d02ecu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d02f0: 0x3c04001d  lui         $a0, 0x1D
    ctx->pc = 0x1d02f0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)29 << 16));
    // 0x1d02f4: 0xc04fbe8  jal         func_13EFA0
    ctx->pc = 0x1D02F4u;
    SET_GPR_U32(ctx, 31, 0x1D02FCu);
    ctx->pc = 0x1D02F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D02F4u;
    // 0x1d02f8: 0x24840310  addiu       $a0, $a0, 0x310 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 784));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EFA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EFA0u, 0x1D02F4u, 0x1D02FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D02FCu;
label_1d02fc:
    // 0x1d02fc: 0xac5005dc  sw          $s0, 0x5DC($v0)
    ctx->pc = 0x1d02fcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 1500), GPR_U32(ctx, 16));
    // 0x1d0300: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1d0300u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d0304: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1d0304u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d0308: 0x3e00008  jr          $ra
    ctx->pc = 0x1D0308u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D030Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0308u;
        // 0x1d030c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D0308u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D0310u;
}
