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

// Function: sub_001B9ED0
// Address: 0x1b9ed0 - 0x1b9f00
void sub_001B9ED0_0x1b9ed0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B9ED0_0x1b9ed0");
#endif

    switch (ctx->pc) {
        case 0x1b9ee4u: goto label_1b9ee4;
        default: break;
    }

    ctx->pc = 0x1b9ed0u;

    // 0x1b9ed0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1b9ed0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1b9ed4: 0x3c04001b  lui         $a0, 0x1B
    ctx->pc = 0x1b9ed4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)27 << 16));
    // 0x1b9ed8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1b9ed8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1b9edc: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x1B9EDCu;
    SET_GPR_U32(ctx, 31, 0x1B9EE4u);
    ctx->pc = 0x1B9EE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B9EDCu;
    // 0x1b9ee0: 0x24847170  addiu       $a0, $a0, 0x7170 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 29040));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x1B9EDCu, 0x1B9EE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9EE4u;
label_1b9ee4:
    // 0x1b9ee4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1b9ee4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b9ee8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1b9ee8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9eec: 0x3e00008  jr          $ra
    ctx->pc = 0x1B9EECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B9EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9EECu;
        // 0x1b9ef0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B9EECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B9EF4u;
    // 0x1b9ef4: 0x0  nop
    ctx->pc = 0x1b9ef4u;
    // NOP
    // 0x1b9ef8: 0x0  nop
    ctx->pc = 0x1b9ef8u;
    // NOP
    // 0x1b9efc: 0x0  nop
    ctx->pc = 0x1b9efcu;
    // NOP
    ctx->pc = 0x1b9f00u;
}
