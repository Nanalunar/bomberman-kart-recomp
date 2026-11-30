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

// Function: sub_0011EFB0
// Address: 0x11efb0 - 0x11f0a0
void sub_0011EFB0_0x11efb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011EFB0_0x11efb0");
#endif

    switch (ctx->pc) {
        case 0x11eff4u: goto label_11eff4;
        case 0x11effcu: goto label_11effc;
        case 0x11f004u: goto label_11f004;
        case 0x11f020u: goto label_11f020;
        case 0x11f034u: goto label_11f034;
        case 0x11f050u: goto label_11f050;
        default: break;
    }

    ctx->pc = 0x11efb0u;

    // 0x11efb0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x11efb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x11efb4: 0x30e2000f  andi        $v0, $a3, 0xF
    ctx->pc = 0x11efb4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)15);
    // 0x11efb8: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x11efb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x11efbc: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x11efbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x11efc0: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x11efc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x11efc4: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x11efc4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11efc8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x11efc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x11efcc: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x11efccu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11efd0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x11efd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x11efd4: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x11efd4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11efd8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x11efd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x11efdc: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x11efdcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11efe0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x11efe0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x11efe4: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x11EFE4u;
    {
        const bool branch_taken_0x11efe4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11EFE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11EFE4u;
        // 0x11efe8: 0x100882d  daddu       $s1, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11efe4) {
            ctx->pc = 0x11EFF4u;
            goto label_11eff4;
        }
    }
    ctx->pc = 0x11EFECu;
    // 0x11efec: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x11EFECu;
    {
        const bool branch_taken_0x11efec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11EFF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11EFECu;
        // 0x11eff0: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11efec) {
            ctx->pc = 0x11F074u;
            goto label_11f074;
        }
    }
    ctx->pc = 0x11EFF4u;
label_11eff4:
    // 0x11eff4: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x11EFF4u;
    {
        const bool branch_taken_0x11eff4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11EFF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11EFF4u;
        // 0x11eff8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11eff4) {
            ctx->pc = 0x11F05Cu;
            goto label_11f05c;
        }
    }
    ctx->pc = 0x11EFFCu;
label_11effc:
    // 0x11effc: 0xc0450a4  jal         func_114290
    ctx->pc = 0x11EFFCu;
    SET_GPR_U32(ctx, 31, 0x11F004u);
    ctx->pc = 0x11F000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11EFFCu;
    // 0x11f000: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x114290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x114290u, 0x11EFFCu, 0x11F004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11F004u;
label_11f004:
    // 0x11f004: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x11F004u;
    {
        const bool branch_taken_0x11f004 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11F008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F004u;
        // 0x11f008: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11f004) {
            ctx->pc = 0x11F024u;
            goto label_11f024;
        }
    }
    ctx->pc = 0x11F00Cu;
    // 0x11f00c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x11f00cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11f010: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x11f010u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11f014: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x11f014u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11f018: 0xc0479f0  jal         func_11E7C0
    ctx->pc = 0x11F018u;
    SET_GPR_U32(ctx, 31, 0x11F020u);
    ctx->pc = 0x11F01Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11F018u;
    // 0x11f01c: 0x240402d  daddu       $t0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11E7C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E7C0u, 0x11F018u, 0x11F020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11F020u;
label_11f020:
    // 0x11f020: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x11f020u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_11f024:
    // 0x11f024: 0x0  nop
    ctx->pc = 0x11f024u;
    // NOP
    // 0x11f028: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x11f028u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11f02c: 0xc0450a4  jal         func_114290
    ctx->pc = 0x11F02Cu;
    SET_GPR_U32(ctx, 31, 0x11F034u);
    ctx->pc = 0x11F030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11F02Cu;
    // 0x11f030: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x114290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x114290u, 0x11F02Cu, 0x11F034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11F034u;
label_11f034:
    // 0x11f034: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x11F034u;
    {
        const bool branch_taken_0x11f034 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11F038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F034u;
        // 0x11f038: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11f034) {
            ctx->pc = 0x11F054u;
            goto label_11f054;
        }
    }
    ctx->pc = 0x11F03Cu;
    // 0x11f03c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x11f03cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11f040: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x11f040u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11f044: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x11f044u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11f048: 0xc047a48  jal         func_11E920
    ctx->pc = 0x11F048u;
    SET_GPR_U32(ctx, 31, 0x11F050u);
    ctx->pc = 0x11F04Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11F048u;
    // 0x11f04c: 0x240402d  daddu       $t0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11E920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E920u, 0x11F048u, 0x11F050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11F050u;
label_11f050:
    // 0x11f050: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x11f050u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_11f054:
    // 0x11f054: 0x0  nop
    ctx->pc = 0x11f054u;
    // NOP
    // 0x11f058: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x11f058u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_11f05c:
    // 0x11f05c: 0x0  nop
    ctx->pc = 0x11f05cu;
    // NOP
    // 0x11f060: 0x8e220028  lw          $v0, 0x28($s1)
    ctx->pc = 0x11f060u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
    // 0x11f064: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x11f064u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x11f068: 0x1440ffe4  bnez        $v0, . + 4 + (-0x1C << 2)
    ctx->pc = 0x11F068u;
    {
        const bool branch_taken_0x11f068 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11F06Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F068u;
        // 0x11f06c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11f068) {
            ctx->pc = 0x11EFFCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11effc;
        }
    }
    ctx->pc = 0x11F070u;
    // 0x11f070: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x11f070u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_11f074:
    // 0x11f074: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x11f074u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x11f078: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x11f078u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x11f07c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x11f07cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x11f080: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x11f080u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x11f084: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x11f084u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x11f088: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x11f088u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x11f08c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x11f08cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x11f090: 0x3e00008  jr          $ra
    ctx->pc = 0x11F090u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11F094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F090u;
        // 0x11f094: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11F090u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11F098u;
    // 0x11f098: 0x0  nop
    ctx->pc = 0x11f098u;
    // NOP
    // 0x11f09c: 0x0  nop
    ctx->pc = 0x11f09cu;
    // NOP
    ctx->pc = 0x11f0a0u;
}
