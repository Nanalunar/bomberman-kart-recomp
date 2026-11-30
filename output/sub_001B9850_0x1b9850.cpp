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

// Function: sub_001B9850
// Address: 0x1b9850 - 0x1b9880
void sub_001B9850_0x1b9850(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B9850_0x1b9850");
#endif

    switch (ctx->pc) {
        case 0x1b9864u: goto label_1b9864;
        default: break;
    }

    ctx->pc = 0x1b9850u;

    // 0x1b9850: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1b9850u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1b9854: 0x3c04001c  lui         $a0, 0x1C
    ctx->pc = 0x1b9854u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28 << 16));
    // 0x1b9858: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1b9858u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1b985c: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x1B985Cu;
    SET_GPR_U32(ctx, 31, 0x1B9864u);
    ctx->pc = 0x1B9860u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B985Cu;
    // 0x1b9860: 0x24849610  addiu       $a0, $a0, -0x69F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294940176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x1B985Cu, 0x1B9864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9864u;
label_1b9864:
    // 0x1b9864: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1b9864u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b9868: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1b9868u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b986c: 0x3e00008  jr          $ra
    ctx->pc = 0x1B986Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B9870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B986Cu;
        // 0x1b9870: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B986Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B9874u;
    // 0x1b9874: 0x0  nop
    ctx->pc = 0x1b9874u;
    // NOP
    // 0x1b9878: 0x0  nop
    ctx->pc = 0x1b9878u;
    // NOP
    // 0x1b987c: 0x0  nop
    ctx->pc = 0x1b987cu;
    // NOP
    ctx->pc = 0x1b9880u;
}
