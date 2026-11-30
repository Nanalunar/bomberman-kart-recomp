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

// Function: sub_001A0420
// Address: 0x1a0420 - 0x1a0450
void sub_001A0420_0x1a0420(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A0420_0x1a0420");
#endif

    switch (ctx->pc) {
        case 0x1a0434u: goto label_1a0434;
        default: break;
    }

    ctx->pc = 0x1a0420u;

    // 0x1a0420: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1a0420u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1a0424: 0x3c040fa1  lui         $a0, 0xFA1
    ctx->pc = 0x1a0424u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4001 << 16));
    // 0x1a0428: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1a0428u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1a042c: 0xc04ed88  jal         func_13B620
    ctx->pc = 0x1A042Cu;
    SET_GPR_U32(ctx, 31, 0x1A0434u);
    ctx->pc = 0x1A0430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A042Cu;
    // 0x1a0430: 0xa380921c  sb          $zero, -0x6DE4($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294939164), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B620u, 0x1A042Cu, 0x1A0434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0434u;
label_1a0434:
    // 0x1a0434: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1a0434u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a0438: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1a0438u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a043c: 0x3e00008  jr          $ra
    ctx->pc = 0x1A043Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A0440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A043Cu;
        // 0x1a0440: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A043Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A0444u;
    // 0x1a0444: 0x0  nop
    ctx->pc = 0x1a0444u;
    // NOP
    // 0x1a0448: 0x0  nop
    ctx->pc = 0x1a0448u;
    // NOP
    // 0x1a044c: 0x0  nop
    ctx->pc = 0x1a044cu;
    // NOP
    ctx->pc = 0x1a0450u;
}
