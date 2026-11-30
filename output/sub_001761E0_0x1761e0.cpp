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

// Function: sub_001761E0
// Address: 0x1761e0 - 0x176210
void sub_001761E0_0x1761e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001761E0_0x1761e0");
#endif

    switch (ctx->pc) {
        case 0x1761f0u: goto label_1761f0;
        case 0x1761f8u: goto label_1761f8;
        default: break;
    }

    ctx->pc = 0x1761e0u;

    // 0x1761e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1761e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1761e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1761e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1761e8: 0xc05d844  jal         func_176110
    ctx->pc = 0x1761E8u;
    SET_GPR_U32(ctx, 31, 0x1761F0u);
    ctx->pc = 0x176110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x176110u, 0x1761E8u, 0x1761F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1761F0u;
label_1761f0:
    // 0x1761f0: 0xc05d858  jal         func_176160
    ctx->pc = 0x1761F0u;
    SET_GPR_U32(ctx, 31, 0x1761F8u);
    ctx->pc = 0x176160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x176160u, 0x1761F0u, 0x1761F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1761F8u;
label_1761f8:
    // 0x1761f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1761f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1761fc: 0x3e00008  jr          $ra
    ctx->pc = 0x1761FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x176200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1761FCu;
        // 0x176200: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1761FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x176204u;
    // 0x176204: 0x0  nop
    ctx->pc = 0x176204u;
    // NOP
    // 0x176208: 0x0  nop
    ctx->pc = 0x176208u;
    // NOP
    // 0x17620c: 0x0  nop
    ctx->pc = 0x17620cu;
    // NOP
    ctx->pc = 0x176210u;
}
