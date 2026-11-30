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

// Function: sub_0012CCA0
// Address: 0x12cca0 - 0x12ccd0
void sub_0012CCA0_0x12cca0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012CCA0_0x12cca0");
#endif

    switch (ctx->pc) {
        case 0x12ccb0u: goto label_12ccb0;
        case 0x12ccb8u: goto label_12ccb8;
        default: break;
    }

    ctx->pc = 0x12cca0u;

    // 0x12cca0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x12cca0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x12cca4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x12cca4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x12cca8: 0xc04acb8  jal         func_12B2E0
    ctx->pc = 0x12CCA8u;
    SET_GPR_U32(ctx, 31, 0x12CCB0u);
    ctx->pc = 0x12B2E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12B2E0u, 0x12CCA8u, 0x12CCB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12CCB0u;
label_12ccb0:
    // 0x12ccb0: 0xc04fa74  jal         func_13E9D0
    ctx->pc = 0x12CCB0u;
    SET_GPR_U32(ctx, 31, 0x12CCB8u);
    ctx->pc = 0x12CCB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12CCB0u;
    // 0x12ccb4: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E9D0u, 0x12CCB0u, 0x12CCB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12CCB8u;
label_12ccb8:
    // 0x12ccb8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x12ccb8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12ccbc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x12ccbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12ccc0: 0x3e00008  jr          $ra
    ctx->pc = 0x12CCC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12CCC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12CCC0u;
        // 0x12ccc4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12CCC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12CCC8u;
    // 0x12ccc8: 0x0  nop
    ctx->pc = 0x12ccc8u;
    // NOP
    // 0x12cccc: 0x0  nop
    ctx->pc = 0x12ccccu;
    // NOP
    ctx->pc = 0x12ccd0u;
}
