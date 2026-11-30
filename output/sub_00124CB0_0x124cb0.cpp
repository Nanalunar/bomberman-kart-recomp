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

// Function: sub_00124CB0
// Address: 0x124cb0 - 0x124ce0
void sub_00124CB0_0x124cb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00124CB0_0x124cb0");
#endif

    switch (ctx->pc) {
        case 0x124cc0u: goto label_124cc0;
        default: break;
    }

    ctx->pc = 0x124cb0u;

    // 0x124cb0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x124cb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x124cb4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x124cb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x124cb8: 0xc04fe58  jal         func_13F960
    ctx->pc = 0x124CB8u;
    SET_GPR_U32(ctx, 31, 0x124CC0u);
    ctx->pc = 0x13F960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F960u, 0x124CB8u, 0x124CC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x124CC0u;
label_124cc0:
    // 0x124cc0: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x124cc0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x124cc4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x124cc4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x124cc8: 0x410821  addu        $at, $v0, $at
    ctx->pc = 0x124cc8u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    // 0x124ccc: 0x8c22fa44  lw          $v0, -0x5BC($at)
    ctx->pc = 0x124cccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294965828)));
    // 0x124cd0: 0x3e00008  jr          $ra
    ctx->pc = 0x124CD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x124CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124CD0u;
        // 0x124cd4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x124CD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x124CD8u;
    // 0x124cd8: 0x0  nop
    ctx->pc = 0x124cd8u;
    // NOP
    // 0x124cdc: 0x0  nop
    ctx->pc = 0x124cdcu;
    // NOP
    ctx->pc = 0x124ce0u;
}
