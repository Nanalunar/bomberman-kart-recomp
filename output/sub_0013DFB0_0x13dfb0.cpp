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

// Function: sub_0013DFB0
// Address: 0x13dfb0 - 0x13e060
void sub_0013DFB0_0x13dfb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013DFB0_0x13dfb0");
#endif

    switch (ctx->pc) {
        case 0x13dfd8u: goto label_13dfd8;
        case 0x13dfe8u: goto label_13dfe8;
        case 0x13dff0u: goto label_13dff0;
        case 0x13dff8u: goto label_13dff8;
        case 0x13e010u: goto label_13e010;
        case 0x13e020u: goto label_13e020;
        case 0x13e02cu: goto label_13e02c;
        case 0x13e048u: goto label_13e048;
        default: break;
    }

    ctx->pc = 0x13dfb0u;

    // 0x13dfb0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x13dfb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x13dfb4: 0x3c020014  lui         $v0, 0x14
    ctx->pc = 0x13dfb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20 << 16));
    // 0x13dfb8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x13dfb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x13dfbc: 0x2442e410  addiu       $v0, $v0, -0x1BF0
    ctx->pc = 0x13dfbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960144));
    // 0x13dfc0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x13dfc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x13dfc4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x13dfc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x13dfc8: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x13dfc8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13dfcc: 0xac82002c  sw          $v0, 0x2C($a0)
    ctx->pc = 0x13dfccu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 44), GPR_U32(ctx, 2));
    // 0x13dfd0: 0xc051c34  jal         func_1470D0
    ctx->pc = 0x13DFD0u;
    SET_GPR_U32(ctx, 31, 0x13DFD8u);
    ctx->pc = 0x13DFD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13DFD0u;
    // 0x13dfd4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1470D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1470D0u, 0x13DFD0u, 0x13DFD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13DFD8u;
label_13dfd8:
    // 0x13dfd8: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x13dfd8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x13dfdc: 0x10200009  beqz        $at, . + 4 + (0x9 << 2)
    ctx->pc = 0x13DFDCu;
    {
        const bool branch_taken_0x13dfdc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x13dfdc) {
            ctx->pc = 0x13E004u;
            goto label_13e004;
        }
    }
    ctx->pc = 0x13DFE4u;
    // 0x13dfe4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x13dfe4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_13dfe8:
    // 0x13dfe8: 0xc051b70  jal         func_146DC0
    ctx->pc = 0x13DFE8u;
    SET_GPR_U32(ctx, 31, 0x13DFF0u);
    ctx->pc = 0x13DFECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13DFE8u;
    // 0x13dfec: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DC0u, 0x13DFE8u, 0x13DFF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13DFF0u;
label_13dff0:
    // 0x13dff0: 0xc051c34  jal         func_1470D0
    ctx->pc = 0x13DFF0u;
    SET_GPR_U32(ctx, 31, 0x13DFF8u);
    ctx->pc = 0x13DFF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13DFF0u;
    // 0x13dff4: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1470D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1470D0u, 0x13DFF0u, 0x13DFF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13DFF8u;
label_13dff8:
    // 0x13dff8: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x13dff8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x13dffc: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x13DFFCu;
    {
        const bool branch_taken_0x13dffc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x13E000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13DFFCu;
        // 0x13e000: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13dffc) {
            ctx->pc = 0x13DFE8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13dfe8;
        }
    }
    ctx->pc = 0x13E004u;
label_13e004:
    // 0x13e004: 0x0  nop
    ctx->pc = 0x13e004u;
    // NOP
    // 0x13e008: 0xc051c34  jal         func_1470D0
    ctx->pc = 0x13E008u;
    SET_GPR_U32(ctx, 31, 0x13E010u);
    ctx->pc = 0x1470D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1470D0u, 0x13E008u, 0x13E010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E010u;
label_13e010:
    // 0x13e010: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x13e010u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13e014: 0x2a01000c  slti        $at, $s0, 0xC
    ctx->pc = 0x13e014u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x13e018: 0x10200008  beqz        $at, . + 4 + (0x8 << 2)
    ctx->pc = 0x13E018u;
    {
        const bool branch_taken_0x13e018 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x13e018) {
            ctx->pc = 0x13E03Cu;
            goto label_13e03c;
        }
    }
    ctx->pc = 0x13E020u;
label_13e020:
    // 0x13e020: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x13e020u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13e024: 0xc051b70  jal         func_146DC0
    ctx->pc = 0x13E024u;
    SET_GPR_U32(ctx, 31, 0x13E02Cu);
    ctx->pc = 0x13E028u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13E024u;
    // 0x13e028: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DC0u, 0x13E024u, 0x13E02Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E02Cu;
label_13e02c:
    // 0x13e02c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x13e02cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x13e030: 0x2a02000c  slti        $v0, $s0, 0xC
    ctx->pc = 0x13e030u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x13e034: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x13E034u;
    {
        const bool branch_taken_0x13e034 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x13e034) {
            ctx->pc = 0x13E020u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13e020;
        }
    }
    ctx->pc = 0x13E03Cu;
label_13e03c:
    // 0x13e03c: 0x0  nop
    ctx->pc = 0x13e03cu;
    // NOP
    // 0x13e040: 0xc058b7c  jal         func_162DF0
    ctx->pc = 0x13E040u;
    SET_GPR_U32(ctx, 31, 0x13E048u);
    ctx->pc = 0x13E044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13E040u;
    // 0x13e044: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x162DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x162DF0u, 0x13E040u, 0x13E048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E048u;
label_13e048:
    // 0x13e048: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x13e048u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x13e04c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x13e04cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13e050: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x13e050u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13e054: 0x3e00008  jr          $ra
    ctx->pc = 0x13E054u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13E058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13E054u;
        // 0x13e058: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13E054u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13E05Cu;
    // 0x13e05c: 0x0  nop
    ctx->pc = 0x13e05cu;
    // NOP
    ctx->pc = 0x13e060u;
}
