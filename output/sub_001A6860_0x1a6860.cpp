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

// Function: sub_001A6860
// Address: 0x1a6860 - 0x1a6890
void sub_001A6860_0x1a6860(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A6860_0x1a6860");
#endif

    switch (ctx->pc) {
        case 0x1a6870u: goto label_1a6870;
        case 0x1a6878u: goto label_1a6878;
        default: break;
    }

    ctx->pc = 0x1a6860u;

    // 0x1a6860: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1a6860u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1a6864: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1a6864u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1a6868: 0xc06c0f8  jal         func_1B03E0
    ctx->pc = 0x1A6868u;
    SET_GPR_U32(ctx, 31, 0x1A6870u);
    ctx->pc = 0x1B03E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B03E0u, 0x1A6868u, 0x1A6870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6870u;
label_1a6870:
    // 0x1a6870: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x1A6870u;
    SET_GPR_U32(ctx, 31, 0x1A6878u);
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x1A6870u, 0x1A6878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6878u;
label_1a6878:
    // 0x1a6878: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1a6878u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a687c: 0x3e00008  jr          $ra
    ctx->pc = 0x1A687Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A6880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A687Cu;
        // 0x1a6880: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A687Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A6884u;
    // 0x1a6884: 0x0  nop
    ctx->pc = 0x1a6884u;
    // NOP
    // 0x1a6888: 0x0  nop
    ctx->pc = 0x1a6888u;
    // NOP
    // 0x1a688c: 0x0  nop
    ctx->pc = 0x1a688cu;
    // NOP
    ctx->pc = 0x1a6890u;
}
