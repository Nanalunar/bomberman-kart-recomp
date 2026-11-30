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

// Function: sub_001D4930
// Address: 0x1d4930 - 0x1d4970
void sub_001D4930_0x1d4930(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D4930_0x1d4930");
#endif

    switch (ctx->pc) {
        case 0x1d4940u: goto label_1d4940;
        case 0x1d4950u: goto label_1d4950;
        default: break;
    }

    ctx->pc = 0x1d4930u;

    // 0x1d4930: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1d4930u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1d4934: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1d4934u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1d4938: 0xc0492cc  jal         func_124B30
    ctx->pc = 0x1D4938u;
    SET_GPR_U32(ctx, 31, 0x1D4940u);
    ctx->pc = 0x124B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124B30u, 0x1D4938u, 0x1D4940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4940u;
label_1d4940:
    // 0x1d4940: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D4940u;
    {
        const bool branch_taken_0x1d4940 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d4940) {
            ctx->pc = 0x1D4950u;
            goto label_1d4950;
        }
    }
    ctx->pc = 0x1D4948u;
    // 0x1d4948: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1D4948u;
    {
        const bool branch_taken_0x1d4948 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D494Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4948u;
        // 0x1d494c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4948) {
            ctx->pc = 0x1D4958u;
            goto label_1d4958;
        }
    }
    ctx->pc = 0x1D4950u;
label_1d4950:
    // 0x1d4950: 0x8c420210  lw          $v0, 0x210($v0)
    ctx->pc = 0x1d4950u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 528)));
    // 0x1d4954: 0x0  nop
    ctx->pc = 0x1d4954u;
    // NOP
label_1d4958:
    // 0x1d4958: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1d4958u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d495c: 0x3e00008  jr          $ra
    ctx->pc = 0x1D495Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D4960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D495Cu;
        // 0x1d4960: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D495Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D4964u;
    // 0x1d4964: 0x0  nop
    ctx->pc = 0x1d4964u;
    // NOP
    // 0x1d4968: 0x0  nop
    ctx->pc = 0x1d4968u;
    // NOP
    // 0x1d496c: 0x0  nop
    ctx->pc = 0x1d496cu;
    // NOP
    ctx->pc = 0x1d4970u;
}
