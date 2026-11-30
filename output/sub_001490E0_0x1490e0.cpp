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

// Function: sub_001490E0
// Address: 0x1490e0 - 0x149140
void sub_001490E0_0x1490e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001490E0_0x1490e0");
#endif

    switch (ctx->pc) {
        case 0x1490f4u: goto label_1490f4;
        case 0x149104u: goto label_149104;
        case 0x14910cu: goto label_14910c;
        case 0x149114u: goto label_149114;
        case 0x14911cu: goto label_14911c;
        case 0x149128u: goto label_149128;
        default: break;
    }

    ctx->pc = 0x1490e0u;

    // 0x1490e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1490e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1490e4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1490e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1490e8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1490e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1490ec: 0xc0684f8  jal         func_1A13E0
    ctx->pc = 0x1490ECu;
    SET_GPR_U32(ctx, 31, 0x1490F4u);
    ctx->pc = 0x1490F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1490ECu;
    // 0x1490f0: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A13E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A13E0u, 0x1490ECu, 0x1490F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1490F4u;
label_1490f4:
    // 0x1490f4: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1490F4u;
    {
        const bool branch_taken_0x1490f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1490f4) {
            ctx->pc = 0x149128u;
            goto label_149128;
        }
    }
    ctx->pc = 0x1490FCu;
    // 0x1490fc: 0xc04ed54  jal         func_13B550
    ctx->pc = 0x1490FCu;
    SET_GPR_U32(ctx, 31, 0x149104u);
    ctx->pc = 0x149100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1490FCu;
    // 0x149100: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B550u, 0x1490FCu, 0x149104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x149104u;
label_149104:
    // 0x149104: 0xc059914  jal         func_166450
    ctx->pc = 0x149104u;
    SET_GPR_U32(ctx, 31, 0x14910Cu);
    ctx->pc = 0x149108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x149104u;
    // 0x149108: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166450u, 0x149104u, 0x14910Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14910Cu;
label_14910c:
    // 0x14910c: 0xc059914  jal         func_166450
    ctx->pc = 0x14910Cu;
    SET_GPR_U32(ctx, 31, 0x149114u);
    ctx->pc = 0x149110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14910Cu;
    // 0x149110: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166450u, 0x14910Cu, 0x149114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x149114u;
label_149114:
    // 0x149114: 0xc059914  jal         func_166450
    ctx->pc = 0x149114u;
    SET_GPR_U32(ctx, 31, 0x14911Cu);
    ctx->pc = 0x149118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x149114u;
    // 0x149118: 0x3c041013  lui         $a0, 0x1013 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4115 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166450u, 0x149114u, 0x14911Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14911Cu;
label_14911c:
    // 0x14911c: 0x3c040015  lui         $a0, 0x15
    ctx->pc = 0x14911cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21 << 16));
    // 0x149120: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x149120u;
    SET_GPR_U32(ctx, 31, 0x149128u);
    ctx->pc = 0x149124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x149120u;
    // 0x149124: 0x24848db0  addiu       $a0, $a0, -0x7250 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294938032));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x149120u, 0x149128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x149128u;
label_149128:
    // 0x149128: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x149128u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x14912c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x14912cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x149130: 0x3e00008  jr          $ra
    ctx->pc = 0x149130u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x149134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x149130u;
        // 0x149134: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x149130u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x149138u;
    // 0x149138: 0x0  nop
    ctx->pc = 0x149138u;
    // NOP
    // 0x14913c: 0x0  nop
    ctx->pc = 0x14913cu;
    // NOP
    ctx->pc = 0x149140u;
}
