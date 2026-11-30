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

// Function: sub_0013E7D0
// Address: 0x13e7d0 - 0x13e810
void sub_0013E7D0_0x13e7d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013E7D0_0x13e7d0");
#endif

    switch (ctx->pc) {
        case 0x13e7e0u: goto label_13e7e0;
        case 0x13e7f4u: goto label_13e7f4;
        case 0x13e800u: goto label_13e800;
        default: break;
    }

    ctx->pc = 0x13e7d0u;

    // 0x13e7d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x13e7d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x13e7d4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x13e7d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x13e7d8: 0xc04fe0c  jal         func_13F830
    ctx->pc = 0x13E7D8u;
    SET_GPR_U32(ctx, 31, 0x13E7E0u);
    ctx->pc = 0x13F830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F830u, 0x13E7D8u, 0x13E7E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E7E0u;
label_13e7e0:
    // 0x13e7e0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x13e7e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x13e7e4: 0x10430006  beq         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x13E7E4u;
    {
        const bool branch_taken_0x13e7e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x13E7E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13E7E4u;
        // 0x13e7e8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13e7e4) {
            ctx->pc = 0x13E800u;
            goto label_13e800;
        }
    }
    ctx->pc = 0x13E7ECu;
    // 0x13e7ec: 0xc058e74  jal         func_1639D0
    ctx->pc = 0x13E7ECu;
    SET_GPR_U32(ctx, 31, 0x13E7F4u);
    ctx->pc = 0x1639D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1639D0u, 0x13E7ECu, 0x13E7F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E7F4u;
label_13e7f4:
    // 0x13e7f4: 0x3c040014  lui         $a0, 0x14
    ctx->pc = 0x13e7f4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20 << 16));
    // 0x13e7f8: 0xc0500f0  jal         func_1403C0
    ctx->pc = 0x13E7F8u;
    SET_GPR_U32(ctx, 31, 0x13E800u);
    ctx->pc = 0x13E7FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13E7F8u;
    // 0x13e7fc: 0x2484e760  addiu       $a0, $a0, -0x18A0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294960992));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1403C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1403C0u, 0x13E7F8u, 0x13E800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E800u;
label_13e800:
    // 0x13e800: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x13e800u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13e804: 0x3e00008  jr          $ra
    ctx->pc = 0x13E804u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13E808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13E804u;
        // 0x13e808: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13E804u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13E80Cu;
    // 0x13e80c: 0x0  nop
    ctx->pc = 0x13e80cu;
    // NOP
    ctx->pc = 0x13e810u;
}
