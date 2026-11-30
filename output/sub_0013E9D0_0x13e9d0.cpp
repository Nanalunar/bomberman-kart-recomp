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

// Function: sub_0013E9D0
// Address: 0x13e9d0 - 0x13ead0
void sub_0013E9D0_0x13e9d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013E9D0_0x13e9d0");
#endif

    switch (ctx->pc) {
        case 0x13e9f0u: goto label_13e9f0;
        case 0x13e9f4u: goto label_13e9f4;
        case 0x13e9fcu: goto label_13e9fc;
        case 0x13ea10u: goto label_13ea10;
        case 0x13ea1cu: goto label_13ea1c;
        case 0x13ea28u: goto label_13ea28;
        case 0x13ea34u: goto label_13ea34;
        case 0x13ea40u: goto label_13ea40;
        case 0x13ea58u: goto label_13ea58;
        case 0x13ea78u: goto label_13ea78;
        case 0x13ea80u: goto label_13ea80;
        case 0x13eaacu: goto label_13eaac;
        default: break;
    }

    ctx->pc = 0x13e9d0u;

    // 0x13e9d0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x13e9d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x13e9d4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x13e9d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13e9d8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x13e9d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x13e9dc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x13e9dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x13e9e0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x13e9e0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13e9e4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x13e9e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x13e9e8: 0xc053af8  jal         func_14EBE0
    ctx->pc = 0x13E9E8u;
    SET_GPR_U32(ctx, 31, 0x13E9F0u);
    ctx->pc = 0x13E9ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13E9E8u;
    // 0x13e9ec: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14EBE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14EBE0u, 0x13E9E8u, 0x13E9F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E9F0u;
label_13e9f0:
    // 0x13e9f0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x13e9f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_13e9f4:
    // 0x13e9f4: 0xc051b68  jal         func_146DA0
    ctx->pc = 0x13E9F4u;
    SET_GPR_U32(ctx, 31, 0x13E9FCu);
    ctx->pc = 0x13E9F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13E9F4u;
    // 0x13e9f8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DA0u, 0x13E9F4u, 0x13E9FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E9FCu;
label_13e9fc:
    // 0x13e9fc: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x13e9fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x13ea00: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x13EA00u;
    {
        const bool branch_taken_0x13ea00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x13EA04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13EA00u;
        // 0x13ea04: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13ea00) {
            ctx->pc = 0x13EA40u;
            goto label_13ea40;
        }
    }
    ctx->pc = 0x13EA08u;
    // 0x13ea08: 0xc051bc4  jal         func_146F10
    ctx->pc = 0x13EA08u;
    SET_GPR_U32(ctx, 31, 0x13EA10u);
    ctx->pc = 0x13EA0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13EA08u;
    // 0x13ea0c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146F10u, 0x13EA08u, 0x13EA10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13EA10u;
label_13ea10:
    // 0x13ea10: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x13ea10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13ea14: 0xc051b48  jal         func_146D20
    ctx->pc = 0x13EA14u;
    SET_GPR_U32(ctx, 31, 0x13EA1Cu);
    ctx->pc = 0x13EA18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13EA14u;
    // 0x13ea18: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146D20u, 0x13EA14u, 0x13EA1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13EA1Cu;
label_13ea1c:
    // 0x13ea1c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x13ea1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13ea20: 0xc051b58  jal         func_146D60
    ctx->pc = 0x13EA20u;
    SET_GPR_U32(ctx, 31, 0x13EA28u);
    ctx->pc = 0x13EA24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13EA20u;
    // 0x13ea24: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146D60u, 0x13EA20u, 0x13EA28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13EA28u;
label_13ea28:
    // 0x13ea28: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x13ea28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13ea2c: 0xc051b40  jal         func_146D00
    ctx->pc = 0x13EA2Cu;
    SET_GPR_U32(ctx, 31, 0x13EA34u);
    ctx->pc = 0x13EA30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13EA2Cu;
    // 0x13ea30: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146D00u, 0x13EA2Cu, 0x13EA34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13EA34u;
label_13ea34:
    // 0x13ea34: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x13ea34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13ea38: 0xc051b28  jal         func_146CA0
    ctx->pc = 0x13EA38u;
    SET_GPR_U32(ctx, 31, 0x13EA40u);
    ctx->pc = 0x13EA3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13EA38u;
    // 0x13ea3c: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146CA0u, 0x13EA38u, 0x13EA40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13EA40u;
label_13ea40:
    // 0x13ea40: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x13ea40u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x13ea44: 0x2a02000c  slti        $v0, $s0, 0xC
    ctx->pc = 0x13ea44u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x13ea48: 0x1440ffea  bnez        $v0, . + 4 + (-0x16 << 2)
    ctx->pc = 0x13EA48u;
    {
        const bool branch_taken_0x13ea48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x13ea48) {
            ctx->pc = 0x13E9F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13e9f4;
        }
    }
    ctx->pc = 0x13EA50u;
    // 0x13ea50: 0xc051a90  jal         func_146A40
    ctx->pc = 0x13EA50u;
    SET_GPR_U32(ctx, 31, 0x13EA58u);
    ctx->pc = 0x146A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A40u, 0x13EA50u, 0x13EA58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13EA58u;
label_13ea58:
    // 0x13ea58: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x13ea58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x13ea5c: 0x10430006  beq         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x13EA5Cu;
    {
        const bool branch_taken_0x13ea5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x13EA60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13EA5Cu;
        // 0x13ea60: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13ea5c) {
            ctx->pc = 0x13EA78u;
            goto label_13ea78;
        }
    }
    ctx->pc = 0x13EA64u;
    // 0x13ea64: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x13ea64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x13ea68: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x13EA68u;
    {
        const bool branch_taken_0x13ea68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x13ea68) {
            ctx->pc = 0x13EA78u;
            goto label_13ea78;
        }
    }
    ctx->pc = 0x13EA70u;
    // 0x13ea70: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x13EA70u;
    {
        const bool branch_taken_0x13ea70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x13ea70) {
            ctx->pc = 0x13EA80u;
            goto label_13ea80;
        }
    }
    ctx->pc = 0x13EA78u;
label_13ea78:
    // 0x13ea78: 0xc051bf4  jal         func_146FD0
    ctx->pc = 0x13EA78u;
    SET_GPR_U32(ctx, 31, 0x13EA80u);
    ctx->pc = 0x146FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146FD0u, 0x13EA78u, 0x13EA80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13EA80u;
label_13ea80:
    // 0x13ea80: 0x3c040014  lui         $a0, 0x14
    ctx->pc = 0x13ea80u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20 << 16));
    // 0x13ea84: 0x3c060026  lui         $a2, 0x26
    ctx->pc = 0x13ea84u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)38 << 16));
    // 0x13ea88: 0x2484e950  addiu       $a0, $a0, -0x16B0
    ctx->pc = 0x13ea88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294961488));
    // 0x13ea8c: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x13ea8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x13ea90: 0x24c6b110  addiu       $a2, $a2, -0x4EF0
    ctx->pc = 0x13ea90u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294947088));
    // 0x13ea94: 0x3c070002  lui         $a3, 0x2
    ctx->pc = 0x13ea94u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)2 << 16));
    // 0x13ea98: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x13ea98u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13ea9c: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x13ea9cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x13eaa0: 0x340af1ec  ori         $t2, $zero, 0xF1EC
    ctx->pc = 0x13eaa0u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)61932);
    // 0x13eaa4: 0xc04fe5c  jal         func_13F970
    ctx->pc = 0x13EAA4u;
    SET_GPR_U32(ctx, 31, 0x13EAACu);
    ctx->pc = 0x13EAA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13EAA4u;
    // 0x13eaa8: 0x240b0002  addiu       $t3, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F970u, 0x13EAA4u, 0x13EAACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13EAACu;
label_13eaac:
    // 0x13eaac: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x13EAACu;
    {
        const bool branch_taken_0x13eaac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x13eaac) {
            ctx->pc = 0x13EAB8u;
            goto label_13eab8;
        }
    }
    ctx->pc = 0x13EAB4u;
    // 0x13eab4: 0xac510024  sw          $s1, 0x24($v0)
    ctx->pc = 0x13eab4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 36), GPR_U32(ctx, 17));
label_13eab8:
    // 0x13eab8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x13eab8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x13eabc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x13eabcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13eac0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x13eac0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13eac4: 0x3e00008  jr          $ra
    ctx->pc = 0x13EAC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13EAC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13EAC4u;
        // 0x13eac8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13EAC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13EACCu;
    // 0x13eacc: 0x0  nop
    ctx->pc = 0x13eaccu;
    // NOP
    ctx->pc = 0x13ead0u;
}
