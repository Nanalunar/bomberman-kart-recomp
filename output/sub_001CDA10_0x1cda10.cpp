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

// Function: sub_001CDA10
// Address: 0x1cda10 - 0x1cda30
void sub_001CDA10_0x1cda10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CDA10_0x1cda10");
#endif

    switch (ctx->pc) {
        case 0x1cda20u: goto label_1cda20;
        default: break;
    }

    ctx->pc = 0x1cda10u;

    // 0x1cda10: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1cda10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1cda14: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1cda14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1cda18: 0xc075460  jal         func_1D5180
    ctx->pc = 0x1CDA18u;
    SET_GPR_U32(ctx, 31, 0x1CDA20u);
    ctx->pc = 0x1CDA1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CDA18u;
    // 0x1cda1c: 0x24a40220  addiu       $a0, $a1, 0x220 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 544));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D5180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D5180u, 0x1CDA18u, 0x1CDA20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CDA20u;
label_1cda20:
    // 0x1cda20: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1cda20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1cda24: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1cda24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1cda28: 0x3e00008  jr          $ra
    ctx->pc = 0x1CDA28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1CDA2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CDA28u;
        // 0x1cda2c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CDA28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CDA30u;
}
