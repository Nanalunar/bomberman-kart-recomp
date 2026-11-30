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

// Function: sub_001E6FB0
// Address: 0x1e6fb0 - 0x1e6ff0
void sub_001E6FB0_0x1e6fb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E6FB0_0x1e6fb0");
#endif

    switch (ctx->pc) {
        case 0x1e6fc0u: goto label_1e6fc0;
        case 0x1e6fd0u: goto label_1e6fd0;
        case 0x1e6fd8u: goto label_1e6fd8;
        default: break;
    }

    ctx->pc = 0x1e6fb0u;

    // 0x1e6fb0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1e6fb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1e6fb4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1e6fb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1e6fb8: 0xc04fcf4  jal         func_13F3D0
    ctx->pc = 0x1E6FB8u;
    SET_GPR_U32(ctx, 31, 0x1E6FC0u);
    ctx->pc = 0x13F3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F3D0u, 0x1E6FB8u, 0x1E6FC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6FC0u;
label_1e6fc0:
    // 0x1e6fc0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E6FC0u;
    {
        const bool branch_taken_0x1e6fc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E6FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6FC0u;
        // 0x1e6fc4: 0x3c04001e  lui         $a0, 0x1E (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)30 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e6fc0) {
            ctx->pc = 0x1E6FD0u;
            goto label_1e6fd0;
        }
    }
    ctx->pc = 0x1E6FC8u;
    // 0x1e6fc8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1E6FC8u;
    {
        const bool branch_taken_0x1e6fc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E6FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6FC8u;
        // 0x1e6fcc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e6fc8) {
            ctx->pc = 0x1E6FD8u;
            goto label_1e6fd8;
        }
    }
    ctx->pc = 0x1E6FD0u;
label_1e6fd0:
    // 0x1e6fd0: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1E6FD0u;
    SET_GPR_U32(ctx, 31, 0x1E6FD8u);
    ctx->pc = 0x1E6FD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E6FD0u;
    // 0x1e6fd4: 0x24846ff0  addiu       $a0, $a0, 0x6FF0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 28656));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1E6FD0u, 0x1E6FD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6FD8u;
label_1e6fd8:
    // 0x1e6fd8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1e6fd8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e6fdc: 0x3e00008  jr          $ra
    ctx->pc = 0x1E6FDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E6FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6FDCu;
        // 0x1e6fe0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E6FDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E6FE4u;
    // 0x1e6fe4: 0x0  nop
    ctx->pc = 0x1e6fe4u;
    // NOP
    // 0x1e6fe8: 0x0  nop
    ctx->pc = 0x1e6fe8u;
    // NOP
    // 0x1e6fec: 0x0  nop
    ctx->pc = 0x1e6fecu;
    // NOP
    ctx->pc = 0x1e6ff0u;
}
