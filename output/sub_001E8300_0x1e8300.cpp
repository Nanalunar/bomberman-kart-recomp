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

// Function: sub_001E8300
// Address: 0x1e8300 - 0x1e8330
void sub_001E8300_0x1e8300(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E8300_0x1e8300");
#endif

    switch (ctx->pc) {
        case 0x1e8314u: goto label_1e8314;
        case 0x1e8320u: goto label_1e8320;
        default: break;
    }

    ctx->pc = 0x1e8300u;

    // 0x1e8300: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1e8300u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1e8304: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x1e8304u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x1e8308: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1e8308u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1e830c: 0xc04ed88  jal         func_13B620
    ctx->pc = 0x1E830Cu;
    SET_GPR_U32(ctx, 31, 0x1E8314u);
    ctx->pc = 0x1E8310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E830Cu;
    // 0x1e8310: 0x8c24c508  lw          $a0, -0x3AF8($at) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294952200)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B620u, 0x1E830Cu, 0x1E8314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8314u;
label_1e8314:
    // 0x1e8314: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x1e8314u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x1e8318: 0xc04ed88  jal         func_13B620
    ctx->pc = 0x1E8318u;
    SET_GPR_U32(ctx, 31, 0x1E8320u);
    ctx->pc = 0x1E831Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E8318u;
    // 0x1e831c: 0x8c24c4f8  lw          $a0, -0x3B08($at) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294952184)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B620u, 0x1E8318u, 0x1E8320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8320u;
label_1e8320:
    // 0x1e8320: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1e8320u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e8324: 0x3e00008  jr          $ra
    ctx->pc = 0x1E8324u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E8328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8324u;
        // 0x1e8328: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E8324u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E832Cu;
    // 0x1e832c: 0x0  nop
    ctx->pc = 0x1e832cu;
    // NOP
    ctx->pc = 0x1e8330u;
}
