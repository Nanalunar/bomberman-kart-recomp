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

// Function: sub_0013EB60
// Address: 0x13eb60 - 0x13ec80
void sub_0013EB60_0x13eb60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013EB60_0x13eb60");
#endif

    switch (ctx->pc) {
        case 0x13eb74u: goto label_13eb74;
        case 0x13ebb0u: goto label_13ebb0;
        case 0x13ebc4u: goto label_13ebc4;
        case 0x13ebccu: goto label_13ebcc;
        case 0x13ebd4u: goto label_13ebd4;
        case 0x13ebdcu: goto label_13ebdc;
        case 0x13ebe4u: goto label_13ebe4;
        case 0x13ebecu: goto label_13ebec;
        case 0x13ebf4u: goto label_13ebf4;
        case 0x13ebfcu: goto label_13ebfc;
        case 0x13ec0cu: goto label_13ec0c;
        case 0x13ec18u: goto label_13ec18;
        case 0x13ec30u: goto label_13ec30;
        case 0x13ec38u: goto label_13ec38;
        case 0x13ec40u: goto label_13ec40;
        case 0x13ec50u: goto label_13ec50;
        case 0x13ec58u: goto label_13ec58;
        case 0x13ec60u: goto label_13ec60;
        case 0x13ec68u: goto label_13ec68;
        case 0x13ec70u: goto label_13ec70;
        default: break;
    }

    ctx->pc = 0x13eb60u;

    // 0x13eb60: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x13eb60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x13eb64: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x13eb64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x13eb68: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x13eb68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x13eb6c: 0xc051a90  jal         func_146A40
    ctx->pc = 0x13EB6Cu;
    SET_GPR_U32(ctx, 31, 0x13EB74u);
    ctx->pc = 0x13EB70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13EB6Cu;
    // 0x13eb70: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A40u, 0x13EB6Cu, 0x13EB74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13EB74u;
label_13eb74:
    // 0x13eb74: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x13eb74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x13eb78: 0x10430039  beq         $v0, $v1, . + 4 + (0x39 << 2)
    ctx->pc = 0x13EB78u;
    {
        const bool branch_taken_0x13eb78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x13EB7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13EB78u;
        // 0x13eb7c: 0x2404000f  addiu       $a0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13eb78) {
            ctx->pc = 0x13EC60u;
            goto label_13ec60;
        }
    }
    ctx->pc = 0x13EB80u;
    // 0x13eb80: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x13eb80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x13eb84: 0x1044002c  beq         $v0, $a0, . + 4 + (0x2C << 2)
    ctx->pc = 0x13EB84u;
    {
        const bool branch_taken_0x13eb84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        ctx->pc = 0x13EB88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13EB84u;
        // 0x13eb88: 0x24030004  addiu       $v1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13eb84) {
            ctx->pc = 0x13EC38u;
            goto label_13ec38;
        }
    }
    ctx->pc = 0x13EB8Cu;
    // 0x13eb8c: 0x10430019  beq         $v0, $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x13EB8Cu;
    {
        const bool branch_taken_0x13eb8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x13eb8c) {
            ctx->pc = 0x13EBF4u;
            goto label_13ebf4;
        }
    }
    ctx->pc = 0x13EB94u;
    // 0x13eb94: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x13eb94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x13eb98: 0x10430010  beq         $v0, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x13EB98u;
    {
        const bool branch_taken_0x13eb98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x13EB9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13EB98u;
        // 0x13eb9c: 0x24030003  addiu       $v1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13eb98) {
            ctx->pc = 0x13EBDCu;
            goto label_13ebdc;
        }
    }
    ctx->pc = 0x13EBA0u;
    // 0x13eba0: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x13EBA0u;
    {
        const bool branch_taken_0x13eba0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x13eba0) {
            ctx->pc = 0x13EBB0u;
            goto label_13ebb0;
        }
    }
    ctx->pc = 0x13EBA8u;
    // 0x13eba8: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x13EBA8u;
    {
        const bool branch_taken_0x13eba8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13EBACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13EBA8u;
        // 0x13ebac: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13eba8) {
            ctx->pc = 0x13EC74u;
            goto label_13ec74;
        }
    }
    ctx->pc = 0x13EBB0u;
label_13ebb0:
    // 0x13ebb0: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x13ebb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x13ebb4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x13EBB4u;
    {
        const bool branch_taken_0x13ebb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x13ebb4) {
            ctx->pc = 0x13EBCCu;
            goto label_13ebcc;
        }
    }
    ctx->pc = 0x13EBBCu;
    // 0x13ebbc: 0xc0817ac  jal         func_205EB0
    ctx->pc = 0x13EBBCu;
    SET_GPR_U32(ctx, 31, 0x13EBC4u);
    ctx->pc = 0x205EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x205EB0u, 0x13EBBCu, 0x13EBC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13EBC4u;
label_13ebc4:
    // 0x13ebc4: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x13EBC4u;
    {
        const bool branch_taken_0x13ebc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x13ebc4) {
            ctx->pc = 0x13EC70u;
            goto label_13ec70;
        }
    }
    ctx->pc = 0x13EBCCu;
label_13ebcc:
    // 0x13ebcc: 0xc0817ac  jal         func_205EB0
    ctx->pc = 0x13EBCCu;
    SET_GPR_U32(ctx, 31, 0x13EBD4u);
    ctx->pc = 0x13EBD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13EBCCu;
    // 0x13ebd0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x205EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x205EB0u, 0x13EBCCu, 0x13EBD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13EBD4u;
label_13ebd4:
    // 0x13ebd4: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x13EBD4u;
    {
        const bool branch_taken_0x13ebd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x13ebd4) {
            ctx->pc = 0x13EC70u;
            goto label_13ec70;
        }
    }
    ctx->pc = 0x13EBDCu;
label_13ebdc:
    // 0x13ebdc: 0xc052078  jal         func_1481E0
    ctx->pc = 0x13EBDCu;
    SET_GPR_U32(ctx, 31, 0x13EBE4u);
    ctx->pc = 0x1481E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1481E0u, 0x13EBDCu, 0x13EBE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13EBE4u;
label_13ebe4:
    // 0x13ebe4: 0xc07959c  jal         func_1E5670
    ctx->pc = 0x13EBE4u;
    SET_GPR_U32(ctx, 31, 0x13EBECu);
    ctx->pc = 0x13EBE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13EBE4u;
    // 0x13ebe8: 0x304400ff  andi        $a0, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5670u, 0x13EBE4u, 0x13EBECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13EBECu;
label_13ebec:
    // 0x13ebec: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x13EBECu;
    {
        const bool branch_taken_0x13ebec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x13ebec) {
            ctx->pc = 0x13EC70u;
            goto label_13ec70;
        }
    }
    ctx->pc = 0x13EBF4u;
label_13ebf4:
    // 0x13ebf4: 0xc051c34  jal         func_1470D0
    ctx->pc = 0x13EBF4u;
    SET_GPR_U32(ctx, 31, 0x13EBFCu);
    ctx->pc = 0x1470D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1470D0u, 0x13EBF4u, 0x13EBFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13EBFCu;
label_13ebfc:
    // 0x13ebfc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x13ebfcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13ec00: 0x2a01000c  slti        $at, $s0, 0xC
    ctx->pc = 0x13ec00u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x13ec04: 0x10200008  beqz        $at, . + 4 + (0x8 << 2)
    ctx->pc = 0x13EC04u;
    {
        const bool branch_taken_0x13ec04 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x13ec04) {
            ctx->pc = 0x13EC28u;
            goto label_13ec28;
        }
    }
    ctx->pc = 0x13EC0Cu;
label_13ec0c:
    // 0x13ec0c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x13ec0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13ec10: 0xc051b70  jal         func_146DC0
    ctx->pc = 0x13EC10u;
    SET_GPR_U32(ctx, 31, 0x13EC18u);
    ctx->pc = 0x13EC14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13EC10u;
    // 0x13ec14: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DC0u, 0x13EC10u, 0x13EC18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13EC18u;
label_13ec18:
    // 0x13ec18: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x13ec18u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x13ec1c: 0x2a02000c  slti        $v0, $s0, 0xC
    ctx->pc = 0x13ec1cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x13ec20: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x13EC20u;
    {
        const bool branch_taken_0x13ec20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x13ec20) {
            ctx->pc = 0x13EC0Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13ec0c;
        }
    }
    ctx->pc = 0x13EC28u;
label_13ec28:
    // 0x13ec28: 0xc0484ac  jal         func_1212B0
    ctx->pc = 0x13EC28u;
    SET_GPR_U32(ctx, 31, 0x13EC30u);
    ctx->pc = 0x1212B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1212B0u, 0x13EC28u, 0x13EC30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13EC30u;
label_13ec30:
    // 0x13ec30: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x13EC30u;
    {
        const bool branch_taken_0x13ec30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x13ec30) {
            ctx->pc = 0x13EC70u;
            goto label_13ec70;
        }
    }
    ctx->pc = 0x13EC38u;
label_13ec38:
    // 0x13ec38: 0xc051a98  jal         func_146A60
    ctx->pc = 0x13EC38u;
    SET_GPR_U32(ctx, 31, 0x13EC40u);
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x13EC38u, 0x13EC40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13EC40u;
label_13ec40:
    // 0x13ec40: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x13EC40u;
    {
        const bool branch_taken_0x13ec40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x13ec40) {
            ctx->pc = 0x13EC50u;
            goto label_13ec50;
        }
    }
    ctx->pc = 0x13EC48u;
    // 0x13ec48: 0xc07a614  jal         func_1E9850
    ctx->pc = 0x13EC48u;
    SET_GPR_U32(ctx, 31, 0x13EC50u);
    ctx->pc = 0x1E9850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E9850u, 0x13EC48u, 0x13EC50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13EC50u;
label_13ec50:
    // 0x13ec50: 0xc0484ac  jal         func_1212B0
    ctx->pc = 0x13EC50u;
    SET_GPR_U32(ctx, 31, 0x13EC58u);
    ctx->pc = 0x1212B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1212B0u, 0x13EC50u, 0x13EC58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13EC58u;
label_13ec58:
    // 0x13ec58: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x13EC58u;
    {
        const bool branch_taken_0x13ec58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x13ec58) {
            ctx->pc = 0x13EC70u;
            goto label_13ec70;
        }
    }
    ctx->pc = 0x13EC60u;
label_13ec60:
    // 0x13ec60: 0xc051b1c  jal         func_146C70
    ctx->pc = 0x13EC60u;
    SET_GPR_U32(ctx, 31, 0x13EC68u);
    ctx->pc = 0x146C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146C70u, 0x13EC60u, 0x13EC68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13EC68u;
label_13ec68:
    // 0x13ec68: 0xc07a258  jal         func_1E8960
    ctx->pc = 0x13EC68u;
    SET_GPR_U32(ctx, 31, 0x13EC70u);
    ctx->pc = 0x1E8960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8960u, 0x13EC68u, 0x13EC70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13EC70u;
label_13ec70:
    // 0x13ec70: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x13ec70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_13ec74:
    // 0x13ec74: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x13ec74u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13ec78: 0x3e00008  jr          $ra
    ctx->pc = 0x13EC78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13EC7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13EC78u;
        // 0x13ec7c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13EC78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13EC80u;
}
