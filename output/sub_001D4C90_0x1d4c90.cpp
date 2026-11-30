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

// Function: sub_001D4C90
// Address: 0x1d4c90 - 0x1d4cd0
void sub_001D4C90_0x1d4c90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D4C90_0x1d4c90");
#endif

    switch (ctx->pc) {
        case 0x1d4ca0u: goto label_1d4ca0;
        default: break;
    }

    ctx->pc = 0x1d4c90u;

    // 0x1d4c90: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1d4c90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1d4c94: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1d4c94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1d4c98: 0xc0492cc  jal         func_124B30
    ctx->pc = 0x1D4C98u;
    SET_GPR_U32(ctx, 31, 0x1D4CA0u);
    ctx->pc = 0x124B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124B30u, 0x1D4C98u, 0x1D4CA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4CA0u;
label_1d4ca0:
    // 0x1d4ca0: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1D4CA0u;
    {
        const bool branch_taken_0x1d4ca0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d4ca0) {
            ctx->pc = 0x1D4CC4u;
            goto label_1d4cc4;
        }
    }
    ctx->pc = 0x1D4CA8u;
    // 0x1d4ca8: 0x8c430718  lw          $v1, 0x718($v0)
    ctx->pc = 0x1d4ca8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 1816)));
    // 0x1d4cac: 0x38630001  xori        $v1, $v1, 0x1
    ctx->pc = 0x1d4cacu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x1d4cb0: 0xac430718  sw          $v1, 0x718($v0)
    ctx->pc = 0x1d4cb0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 1816), GPR_U32(ctx, 3));
    // 0x1d4cb4: 0x8c430718  lw          $v1, 0x718($v0)
    ctx->pc = 0x1d4cb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 1816)));
    // 0x1d4cb8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1d4cb8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1d4cbc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1d4cbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1d4cc0: 0xac600710  sw          $zero, 0x710($v1)
    ctx->pc = 0x1d4cc0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 1808), GPR_U32(ctx, 0));
label_1d4cc4:
    // 0x1d4cc4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1d4cc4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d4cc8: 0x3e00008  jr          $ra
    ctx->pc = 0x1D4CC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D4CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4CC8u;
        // 0x1d4ccc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D4CC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D4CD0u;
}
