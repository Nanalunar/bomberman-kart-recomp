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

// Function: sub_001D4BB0
// Address: 0x1d4bb0 - 0x1d4bf0
void sub_001D4BB0_0x1d4bb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D4BB0_0x1d4bb0");
#endif

    switch (ctx->pc) {
        case 0x1d4bc0u: goto label_1d4bc0;
        case 0x1d4bd0u: goto label_1d4bd0;
        default: break;
    }

    ctx->pc = 0x1d4bb0u;

    // 0x1d4bb0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1d4bb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1d4bb4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1d4bb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1d4bb8: 0xc0492cc  jal         func_124B30
    ctx->pc = 0x1D4BB8u;
    SET_GPR_U32(ctx, 31, 0x1D4BC0u);
    ctx->pc = 0x124B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124B30u, 0x1D4BB8u, 0x1D4BC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4BC0u;
label_1d4bc0:
    // 0x1d4bc0: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D4BC0u;
    {
        const bool branch_taken_0x1d4bc0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d4bc0) {
            ctx->pc = 0x1D4BD0u;
            goto label_1d4bd0;
        }
    }
    ctx->pc = 0x1D4BC8u;
    // 0x1d4bc8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1D4BC8u;
    {
        const bool branch_taken_0x1d4bc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D4BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4BC8u;
        // 0x1d4bcc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4bc8) {
            ctx->pc = 0x1D4BD8u;
            goto label_1d4bd8;
        }
    }
    ctx->pc = 0x1D4BD0u;
label_1d4bd0:
    // 0x1d4bd0: 0x8c420324  lw          $v0, 0x324($v0)
    ctx->pc = 0x1d4bd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 804)));
    // 0x1d4bd4: 0x0  nop
    ctx->pc = 0x1d4bd4u;
    // NOP
label_1d4bd8:
    // 0x1d4bd8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1d4bd8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d4bdc: 0x3e00008  jr          $ra
    ctx->pc = 0x1D4BDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D4BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4BDCu;
        // 0x1d4be0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D4BDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D4BE4u;
    // 0x1d4be4: 0x0  nop
    ctx->pc = 0x1d4be4u;
    // NOP
    // 0x1d4be8: 0x0  nop
    ctx->pc = 0x1d4be8u;
    // NOP
    // 0x1d4bec: 0x0  nop
    ctx->pc = 0x1d4becu;
    // NOP
    ctx->pc = 0x1d4bf0u;
}
