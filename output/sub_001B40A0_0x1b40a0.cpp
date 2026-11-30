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

// Function: sub_001B40A0
// Address: 0x1b40a0 - 0x1b4190
void sub_001B40A0_0x1b40a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B40A0_0x1b40a0");
#endif

    switch (ctx->pc) {
        case 0x1b40bcu: goto label_1b40bc;
        case 0x1b40c4u: goto label_1b40c4;
        case 0x1b40e0u: goto label_1b40e0;
        case 0x1b40f0u: goto label_1b40f0;
        case 0x1b4118u: goto label_1b4118;
        case 0x1b4120u: goto label_1b4120;
        case 0x1b4140u: goto label_1b4140;
        case 0x1b4150u: goto label_1b4150;
        default: break;
    }

    ctx->pc = 0x1b40a0u;

    // 0x1b40a0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1b40a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1b40a4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1b40a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1b40a8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1b40a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1b40ac: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1b40acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1b40b0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1b40b0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b40b4: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x1B40B4u;
    {
        const bool branch_taken_0x1b40b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B40B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B40B4u;
        // 0x1b40b8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b40b4) {
            ctx->pc = 0x1B40E8u;
            goto label_1b40e8;
        }
    }
    ctx->pc = 0x1B40BCu;
label_1b40bc:
    // 0x1b40bc: 0xc06cc08  jal         func_1B3020
    ctx->pc = 0x1B40BCu;
    SET_GPR_U32(ctx, 31, 0x1B40C4u);
    ctx->pc = 0x1B3020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B3020u, 0x1B40BCu, 0x1B40C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B40C4u;
label_1b40c4:
    // 0x1b40c4: 0x8f839238  lw          $v1, -0x6DC8($gp)
    ctx->pc = 0x1b40c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939192)));
    // 0x1b40c8: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1b40c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1b40cc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1b40ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b40d0: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1b40d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1b40d4: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x1b40d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1b40d8: 0xc05997c  jal         func_1665F0
    ctx->pc = 0x1B40D8u;
    SET_GPR_U32(ctx, 31, 0x1B40E0u);
    ctx->pc = 0x1B40DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B40D8u;
    // 0x1b40dc: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1665F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1665F0u, 0x1B40D8u, 0x1B40E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B40E0u;
label_1b40e0:
    // 0x1b40e0: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x1b40e0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x1b40e4: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1b40e4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_1b40e8:
    // 0x1b40e8: 0xc06cc08  jal         func_1B3020
    ctx->pc = 0x1B40E8u;
    SET_GPR_U32(ctx, 31, 0x1B40F0u);
    ctx->pc = 0x1B3020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B3020u, 0x1B40E8u, 0x1B40F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B40F0u;
label_1b40f0:
    // 0x1b40f0: 0x8f839238  lw          $v1, -0x6DC8($gp)
    ctx->pc = 0x1b40f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939192)));
    // 0x1b40f4: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1b40f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1b40f8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1b40f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b40fc: 0x94420004  lhu         $v0, 0x4($v0)
    ctx->pc = 0x1b40fcu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1b4100: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x1b4100u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1b4104: 0x1440ffed  bnez        $v0, . + 4 + (-0x13 << 2)
    ctx->pc = 0x1B4104u;
    {
        const bool branch_taken_0x1b4104 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b4104) {
            ctx->pc = 0x1B40BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b40bc;
        }
    }
    ctx->pc = 0x1B410Cu;
    // 0x1b410c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1b410cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b4110: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x1B4110u;
    {
        const bool branch_taken_0x1b4110 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B4114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4110u;
        // 0x1b4114: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b4110) {
            ctx->pc = 0x1B4148u;
            goto label_1b4148;
        }
    }
    ctx->pc = 0x1B4118u;
label_1b4118:
    // 0x1b4118: 0xc06caa4  jal         func_1B2A90
    ctx->pc = 0x1B4118u;
    SET_GPR_U32(ctx, 31, 0x1B4120u);
    ctx->pc = 0x1B2A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B2A90u, 0x1B4118u, 0x1B4120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4120u;
label_1b4120:
    // 0x1b4120: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1b4120u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1b4124: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x1b4124u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x1b4128: 0x24424270  addiu       $v0, $v0, 0x4270
    ctx->pc = 0x1b4128u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 17008));
    // 0x1b412c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1b412cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b4130: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1b4130u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1b4134: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1b4134u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1b4138: 0xc05997c  jal         func_1665F0
    ctx->pc = 0x1B4138u;
    SET_GPR_U32(ctx, 31, 0x1B4140u);
    ctx->pc = 0x1B413Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4138u;
    // 0x1b413c: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1665F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1665F0u, 0x1B4138u, 0x1B4140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4140u;
label_1b4140:
    // 0x1b4140: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x1b4140u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x1b4144: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1b4144u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_1b4148:
    // 0x1b4148: 0xc06caa4  jal         func_1B2A90
    ctx->pc = 0x1B4148u;
    SET_GPR_U32(ctx, 31, 0x1B4150u);
    ctx->pc = 0x1B2A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B2A90u, 0x1B4148u, 0x1B4150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4150u;
label_1b4150:
    // 0x1b4150: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x1b4150u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x1b4154: 0x220c0  sll         $a0, $v0, 3
    ctx->pc = 0x1b4154u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1b4158: 0x24634270  addiu       $v1, $v1, 0x4270
    ctx->pc = 0x1b4158u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 17008));
    // 0x1b415c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1b415cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b4160: 0x94630004  lhu         $v1, 0x4($v1)
    ctx->pc = 0x1b4160u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x1b4164: 0x223182a  slt         $v1, $s1, $v1
    ctx->pc = 0x1b4164u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1b4168: 0x1460ffeb  bnez        $v1, . + 4 + (-0x15 << 2)
    ctx->pc = 0x1B4168u;
    {
        const bool branch_taken_0x1b4168 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b4168) {
            ctx->pc = 0x1B4118u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b4118;
        }
    }
    ctx->pc = 0x1B4170u;
    // 0x1b4170: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1b4170u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b4174: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1b4174u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b4178: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b4178u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b417c: 0x3e00008  jr          $ra
    ctx->pc = 0x1B417Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B4180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B417Cu;
        // 0x1b4180: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B417Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B4184u;
    // 0x1b4184: 0x0  nop
    ctx->pc = 0x1b4184u;
    // NOP
    // 0x1b4188: 0x0  nop
    ctx->pc = 0x1b4188u;
    // NOP
    // 0x1b418c: 0x0  nop
    ctx->pc = 0x1b418cu;
    // NOP
    ctx->pc = 0x1b4190u;
}
