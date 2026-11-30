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

// Function: sub_00137BE0
// Address: 0x137be0 - 0x137c10
void sub_00137BE0_0x137be0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00137BE0_0x137be0");
#endif

    switch (ctx->pc) {
        case 0x137bf0u: goto label_137bf0;
        case 0x137bf8u: goto label_137bf8;
        default: break;
    }

    ctx->pc = 0x137be0u;

    // 0x137be0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x137be0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x137be4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x137be4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x137be8: 0xc04ded8  jal         func_137B60
    ctx->pc = 0x137BE8u;
    SET_GPR_U32(ctx, 31, 0x137BF0u);
    ctx->pc = 0x137B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B60u, 0x137BE8u, 0x137BF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x137BF0u;
label_137bf0:
    // 0x137bf0: 0xc049900  jal         func_126400
    ctx->pc = 0x137BF0u;
    SET_GPR_U32(ctx, 31, 0x137BF8u);
    ctx->pc = 0x137BF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x137BF0u;
    // 0x137bf4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x126400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126400u, 0x137BF0u, 0x137BF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x137BF8u;
label_137bf8:
    // 0x137bf8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x137bf8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x137bfc: 0x3e00008  jr          $ra
    ctx->pc = 0x137BFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x137C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137BFCu;
        // 0x137c00: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x137BFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x137C04u;
    // 0x137c04: 0x0  nop
    ctx->pc = 0x137c04u;
    // NOP
    // 0x137c08: 0x0  nop
    ctx->pc = 0x137c08u;
    // NOP
    // 0x137c0c: 0x0  nop
    ctx->pc = 0x137c0cu;
    // NOP
    ctx->pc = 0x137c10u;
}
