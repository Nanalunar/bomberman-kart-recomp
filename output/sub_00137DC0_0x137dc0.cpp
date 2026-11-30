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

// Function: sub_00137DC0
// Address: 0x137dc0 - 0x137e00
void sub_00137DC0_0x137dc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00137DC0_0x137dc0");
#endif

    switch (ctx->pc) {
        case 0x137dd4u: goto label_137dd4;
        case 0x137decu: goto label_137dec;
        default: break;
    }

    ctx->pc = 0x137dc0u;

    // 0x137dc0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x137dc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x137dc4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x137dc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x137dc8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x137dc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x137dcc: 0xc04ded8  jal         func_137B60
    ctx->pc = 0x137DCCu;
    SET_GPR_U32(ctx, 31, 0x137DD4u);
    ctx->pc = 0x137DD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x137DCCu;
    // 0x137dd0: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B60u, 0x137DCCu, 0x137DD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x137DD4u;
label_137dd4:
    // 0x137dd4: 0x8c430ac0  lw          $v1, 0xAC0($v0)
    ctx->pc = 0x137dd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 2752)));
    // 0x137dd8: 0x14700004  bne         $v1, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x137DD8u;
    {
        const bool branch_taken_0x137dd8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 16));
        if (branch_taken_0x137dd8) {
            ctx->pc = 0x137DECu;
            goto label_137dec;
        }
    }
    ctx->pc = 0x137DE0u;
    // 0x137de0: 0xac400ac0  sw          $zero, 0xAC0($v0)
    ctx->pc = 0x137de0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 2752), GPR_U32(ctx, 0));
    // 0x137de4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x137DE4u;
    {
        const bool branch_taken_0x137de4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x137DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137DE4u;
        // 0x137de8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x137de4) {
            ctx->pc = 0x137DF0u;
            goto label_137df0;
        }
    }
    ctx->pc = 0x137DECu;
label_137dec:
    // 0x137dec: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x137decu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_137df0:
    // 0x137df0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x137df0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x137df4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x137df4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x137df8: 0x3e00008  jr          $ra
    ctx->pc = 0x137DF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x137DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137DF8u;
        // 0x137dfc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x137DF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x137E00u;
}
