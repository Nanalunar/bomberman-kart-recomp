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

// Function: sub_001639A0
// Address: 0x1639a0 - 0x1639d0
void sub_001639A0_0x1639a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001639A0_0x1639a0");
#endif

    switch (ctx->pc) {
        case 0x1639b0u: goto label_1639b0;
        case 0x1639bcu: goto label_1639bc;
        default: break;
    }

    ctx->pc = 0x1639a0u;

    // 0x1639a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1639a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1639a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1639a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1639a8: 0xc05713c  jal         func_15C4F0
    ctx->pc = 0x1639A8u;
    SET_GPR_U32(ctx, 31, 0x1639B0u);
    ctx->pc = 0x15C4F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C4F0u, 0x1639A8u, 0x1639B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1639B0u;
label_1639b0:
    // 0x1639b0: 0x3c040016  lui         $a0, 0x16
    ctx->pc = 0x1639b0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
    // 0x1639b4: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1639B4u;
    SET_GPR_U32(ctx, 31, 0x1639BCu);
    ctx->pc = 0x1639B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1639B4u;
    // 0x1639b8: 0x248438f0  addiu       $a0, $a0, 0x38F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 14576));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1639B4u, 0x1639BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1639BCu;
label_1639bc:
    // 0x1639bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1639bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1639c0: 0x3e00008  jr          $ra
    ctx->pc = 0x1639C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1639C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1639C0u;
        // 0x1639c4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1639C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1639C8u;
    // 0x1639c8: 0x0  nop
    ctx->pc = 0x1639c8u;
    // NOP
    // 0x1639cc: 0x0  nop
    ctx->pc = 0x1639ccu;
    // NOP
    ctx->pc = 0x1639d0u;
}
