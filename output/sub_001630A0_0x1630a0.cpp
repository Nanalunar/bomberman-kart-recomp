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

// Function: sub_001630A0
// Address: 0x1630a0 - 0x1630d0
void sub_001630A0_0x1630a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001630A0_0x1630a0");
#endif

    switch (ctx->pc) {
        case 0x1630b8u: goto label_1630b8;
        default: break;
    }

    ctx->pc = 0x1630a0u;

    // 0x1630a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1630a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1630a4: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1630a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1630a8: 0x14820003  bne         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1630A8u;
    {
        const bool branch_taken_0x1630a8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x1630ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1630A8u;
        // 0x1630ac: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1630a8) {
            ctx->pc = 0x1630B8u;
            goto label_1630b8;
        }
    }
    ctx->pc = 0x1630B0u;
    // 0x1630b0: 0xc040734  jal         func_101CD0
    ctx->pc = 0x1630B0u;
    SET_GPR_U32(ctx, 31, 0x1630B8u);
    ctx->pc = 0x1630B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1630B0u;
    // 0x1630b4: 0x8f849190  lw          $a0, -0x6E70($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939024)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101CD0u, 0x1630B0u, 0x1630B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1630B8u;
label_1630b8:
    // 0x1630b8: 0xf  sync
    ctx->pc = 0x1630b8u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x1630bc: 0x42000038  ei
    ctx->pc = 0x1630bcu;
    ctx->cop0_status |= 0x10000; // Enable interrupts
    // 0x1630c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1630c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1630c4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1630c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1630c8: 0x3e00008  jr          $ra
    ctx->pc = 0x1630C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1630CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1630C8u;
        // 0x1630cc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1630C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1630D0u;
}
