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

// Function: sub_001F9190
// Address: 0x1f9190 - 0x1f91c0
void sub_001F9190_0x1f9190(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F9190_0x1f9190");
#endif

    switch (ctx->pc) {
        case 0x1f91a4u: goto label_1f91a4;
        case 0x1f91b0u: goto label_1f91b0;
        default: break;
    }

    ctx->pc = 0x1f9190u;

    // 0x1f9190: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1f9190u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1f9194: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x1f9194u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x1f9198: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1f9198u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1f919c: 0xc04ed88  jal         func_13B620
    ctx->pc = 0x1F919Cu;
    SET_GPR_U32(ctx, 31, 0x1F91A4u);
    ctx->pc = 0x1F91A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F919Cu;
    // 0x1f91a0: 0x8c24d180  lw          $a0, -0x2E80($at) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294955392)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B620u, 0x1F919Cu, 0x1F91A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F91A4u;
label_1f91a4:
    // 0x1f91a4: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x1f91a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x1f91a8: 0xc04ed88  jal         func_13B620
    ctx->pc = 0x1F91A8u;
    SET_GPR_U32(ctx, 31, 0x1F91B0u);
    ctx->pc = 0x1F91ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F91A8u;
    // 0x1f91ac: 0x8c24d184  lw          $a0, -0x2E7C($at) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294955396)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B620u, 0x1F91A8u, 0x1F91B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F91B0u;
label_1f91b0:
    // 0x1f91b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1f91b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f91b4: 0x3e00008  jr          $ra
    ctx->pc = 0x1F91B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F91B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F91B4u;
        // 0x1f91b8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F91B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F91BCu;
    // 0x1f91bc: 0x0  nop
    ctx->pc = 0x1f91bcu;
    // NOP
    ctx->pc = 0x1f91c0u;
}
