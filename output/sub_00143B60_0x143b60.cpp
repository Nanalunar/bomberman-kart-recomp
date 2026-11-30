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

// Function: sub_00143B60
// Address: 0x143b60 - 0x143d20
void sub_00143B60_0x143b60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00143B60_0x143b60");
#endif

    switch (ctx->pc) {
        case 0x143b8cu: goto label_143b8c;
        case 0x143b9cu: goto label_143b9c;
        case 0x143bc0u: goto label_143bc0;
        case 0x143bd0u: goto label_143bd0;
        case 0x143be0u: goto label_143be0;
        case 0x143be8u: goto label_143be8;
        case 0x143c04u: goto label_143c04;
        case 0x143c18u: goto label_143c18;
        case 0x143c24u: goto label_143c24;
        case 0x143c3cu: goto label_143c3c;
        case 0x143c4cu: goto label_143c4c;
        case 0x143c7cu: goto label_143c7c;
        case 0x143c88u: goto label_143c88;
        case 0x143c98u: goto label_143c98;
        case 0x143ca0u: goto label_143ca0;
        case 0x143cbcu: goto label_143cbc;
        case 0x143cd0u: goto label_143cd0;
        case 0x143cdcu: goto label_143cdc;
        case 0x143cf0u: goto label_143cf0;
        default: break;
    }

    ctx->pc = 0x143b60u;

    // 0x143b60: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x143b60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x143b64: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x143b64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x143b68: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x143b68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x143b6c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x143b6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x143b70: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x143b70u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x143b74: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x143b74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x143b78: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x143b78u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x143b7c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x143b7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x143b80: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x143b80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x143b84: 0xc0473a4  jal         func_11CE90
    ctx->pc = 0x143B84u;
    SET_GPR_U32(ctx, 31, 0x143B8Cu);
    ctx->pc = 0x143B88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x143B84u;
    // 0x143b88: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CE90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE90u, 0x143B84u, 0x143B8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x143B8Cu;
label_143b8c:
    // 0x143b8c: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x143b8cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x143b90: 0x10200031  beqz        $at, . + 4 + (0x31 << 2)
    ctx->pc = 0x143B90u;
    {
        const bool branch_taken_0x143b90 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x143B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x143B90u;
        // 0x143b94: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x143b90) {
            ctx->pc = 0x143C58u;
            goto label_143c58;
        }
    }
    ctx->pc = 0x143B98u;
    // 0x143b98: 0x2719021  addu        $s2, $s3, $s1
    ctx->pc = 0x143b98u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 17)));
label_143b9c:
    // 0x143b9c: 0x92420013  lbu         $v0, 0x13($s2)
    ctx->pc = 0x143b9cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 19)));
    // 0x143ba0: 0x10400026  beqz        $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x143BA0u;
    {
        const bool branch_taken_0x143ba0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x143ba0) {
            ctx->pc = 0x143C3Cu;
            goto label_143c3c;
        }
    }
    ctx->pc = 0x143BA8u;
    // 0x143ba8: 0x8e430038  lw          $v1, 0x38($s2)
    ctx->pc = 0x143ba8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 56)));
    // 0x143bac: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x143bacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x143bb0: 0x14620022  bne         $v1, $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x143BB0u;
    {
        const bool branch_taken_0x143bb0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x143BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x143BB0u;
        // 0x143bb4: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x143bb0) {
            ctx->pc = 0x143C3Cu;
            goto label_143c3c;
        }
    }
    ctx->pc = 0x143BB8u;
    // 0x143bb8: 0xc047674  jal         func_11D9D0
    ctx->pc = 0x143BB8u;
    SET_GPR_U32(ctx, 31, 0x143BC0u);
    ctx->pc = 0x11D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9D0u, 0x143BB8u, 0x143BC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x143BC0u;
label_143bc0:
    // 0x143bc0: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x143bc0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x143bc4: 0x24050044  addiu       $a1, $zero, 0x44
    ctx->pc = 0x143bc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    // 0x143bc8: 0xc047600  jal         func_11D800
    ctx->pc = 0x143BC8u;
    SET_GPR_U32(ctx, 31, 0x143BD0u);
    ctx->pc = 0x143BCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x143BC8u;
    // 0x143bcc: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D800u, 0x143BC8u, 0x143BD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x143BD0u;
label_143bd0:
    // 0x143bd0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x143bd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x143bd4: 0x3c020003  lui         $v0, 0x3
    ctx->pc = 0x143bd4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
    // 0x143bd8: 0xc04760c  jal         func_11D830
    ctx->pc = 0x143BD8u;
    SET_GPR_U32(ctx, 31, 0x143BE0u);
    ctx->pc = 0x143BDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x143BD8u;
    // 0x143bdc: 0x344517fd  ori         $a1, $v0, 0x17FD (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6141);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D830u, 0x143BD8u, 0x143BE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x143BE0u;
label_143be0:
    // 0x143be0: 0xc046650  jal         func_119940
    ctx->pc = 0x143BE0u;
    SET_GPR_U32(ctx, 31, 0x143BE8u);
    ctx->pc = 0x143BE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x143BE0u;
    // 0x143be4: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119940u, 0x143BE0u, 0x143BE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x143BE8u;
label_143be8:
    // 0x143be8: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x143be8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x143bec: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x143becu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x143bf0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x143bf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x143bf4: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x143bf4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x143bf8: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x143bf8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x143bfc: 0xc047618  jal         func_11D860
    ctx->pc = 0x143BFCu;
    SET_GPR_U32(ctx, 31, 0x143C04u);
    ctx->pc = 0x143C00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x143BFCu;
    // 0x143c00: 0x622825  or          $a1, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D860u, 0x143BFCu, 0x143C04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x143C04u;
label_143c04:
    // 0x143c04: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x143c04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x143c08: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x143c08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x143c0c: 0x26460008  addiu       $a2, $s2, 0x8
    ctx->pc = 0x143c0cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x143c10: 0xc050adc  jal         func_142B70
    ctx->pc = 0x143C10u;
    SET_GPR_U32(ctx, 31, 0x143C18u);
    ctx->pc = 0x143C14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x143C10u;
    // 0x143c14: 0x26470010  addiu       $a3, $s2, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B70u, 0x143C10u, 0x143C18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x143C18u;
label_143c18:
    // 0x143c18: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x143c18u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x143c1c: 0xc047678  jal         func_11D9E0
    ctx->pc = 0x143C1Cu;
    SET_GPR_U32(ctx, 31, 0x143C24u);
    ctx->pc = 0x143C20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x143C1Cu;
    // 0x143c20: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9E0u, 0x143C1Cu, 0x143C24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x143C24u;
label_143c24:
    // 0x143c24: 0x96450034  lhu         $a1, 0x34($s2)
    ctx->pc = 0x143c24u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 52)));
    // 0x143c28: 0x26030016  addiu       $v1, $s0, 0x16
    ctx->pc = 0x143c28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 22));
    // 0x143c2c: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x143c2cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x143c30: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x143c30u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x143c34: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x143C34u;
    SET_GPR_U32(ctx, 31, 0x143C3Cu);
    ctx->pc = 0x143C38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x143C34u;
    // 0x143c38: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x143C34u, 0x143C3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x143C3Cu;
label_143c3c:
    // 0x143c3c: 0x0  nop
    ctx->pc = 0x143c3cu;
    // NOP
    // 0x143c40: 0x2631003c  addiu       $s1, $s1, 0x3C
    ctx->pc = 0x143c40u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 60));
    // 0x143c44: 0xc0473a4  jal         func_11CE90
    ctx->pc = 0x143C44u;
    SET_GPR_U32(ctx, 31, 0x143C4Cu);
    ctx->pc = 0x143C48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x143C44u;
    // 0x143c48: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CE90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE90u, 0x143C44u, 0x143C4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x143C4Cu;
label_143c4c:
    // 0x143c4c: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x143c4cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x143c50: 0x1440ffd2  bnez        $v0, . + 4 + (-0x2E << 2)
    ctx->pc = 0x143C50u;
    {
        const bool branch_taken_0x143c50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x143C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x143C50u;
        // 0x143c54: 0x2719021  addu        $s2, $s3, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x143c50) {
            ctx->pc = 0x143B9Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_143b9c;
        }
    }
    ctx->pc = 0x143C58u;
label_143c58:
    // 0x143c58: 0x92620103  lbu         $v0, 0x103($s3)
    ctx->pc = 0x143c58u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 259)));
    // 0x143c5c: 0x10400025  beqz        $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x143C5Cu;
    {
        const bool branch_taken_0x143c5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x143C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x143C5Cu;
        // 0x143c60: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x143c5c) {
            ctx->pc = 0x143CF4u;
            goto label_143cf4;
        }
    }
    ctx->pc = 0x143C64u;
    // 0x143c64: 0x8e630128  lw          $v1, 0x128($s3)
    ctx->pc = 0x143c64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 296)));
    // 0x143c68: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x143c68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x143c6c: 0x14620020  bne         $v1, $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x143C6Cu;
    {
        const bool branch_taken_0x143c6c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x143C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x143C6Cu;
        // 0x143c70: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x143c6c) {
            ctx->pc = 0x143CF0u;
            goto label_143cf0;
        }
    }
    ctx->pc = 0x143C74u;
    // 0x143c74: 0xc047674  jal         func_11D9D0
    ctx->pc = 0x143C74u;
    SET_GPR_U32(ctx, 31, 0x143C7Cu);
    ctx->pc = 0x11D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9D0u, 0x143C74u, 0x143C7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x143C7Cu;
label_143c7c:
    // 0x143c7c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x143c7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x143c80: 0xc047600  jal         func_11D800
    ctx->pc = 0x143C80u;
    SET_GPR_U32(ctx, 31, 0x143C88u);
    ctx->pc = 0x143C84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x143C80u;
    // 0x143c84: 0x24050044  addiu       $a1, $zero, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D800u, 0x143C80u, 0x143C88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x143C88u;
label_143c88:
    // 0x143c88: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x143c88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x143c8c: 0x3c020003  lui         $v0, 0x3
    ctx->pc = 0x143c8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
    // 0x143c90: 0xc04760c  jal         func_11D830
    ctx->pc = 0x143C90u;
    SET_GPR_U32(ctx, 31, 0x143C98u);
    ctx->pc = 0x143C94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x143C90u;
    // 0x143c94: 0x344517fd  ori         $a1, $v0, 0x17FD (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6141);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D830u, 0x143C90u, 0x143C98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x143C98u;
label_143c98:
    // 0x143c98: 0xc046650  jal         func_119940
    ctx->pc = 0x143C98u;
    SET_GPR_U32(ctx, 31, 0x143CA0u);
    ctx->pc = 0x143C9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x143C98u;
    // 0x143c9c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119940u, 0x143C98u, 0x143CA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x143CA0u;
label_143ca0:
    // 0x143ca0: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x143ca0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x143ca4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x143ca4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x143ca8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x143ca8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x143cac: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x143cacu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x143cb0: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x143cb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x143cb4: 0xc047618  jal         func_11D860
    ctx->pc = 0x143CB4u;
    SET_GPR_U32(ctx, 31, 0x143CBCu);
    ctx->pc = 0x143CB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x143CB4u;
    // 0x143cb8: 0x622825  or          $a1, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D860u, 0x143CB4u, 0x143CBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x143CBCu;
label_143cbc:
    // 0x143cbc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x143cbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x143cc0: 0x266500f0  addiu       $a1, $s3, 0xF0
    ctx->pc = 0x143cc0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 240));
    // 0x143cc4: 0x266600f8  addiu       $a2, $s3, 0xF8
    ctx->pc = 0x143cc4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 248));
    // 0x143cc8: 0xc050adc  jal         func_142B70
    ctx->pc = 0x143CC8u;
    SET_GPR_U32(ctx, 31, 0x143CD0u);
    ctx->pc = 0x143CCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x143CC8u;
    // 0x143ccc: 0x26670100  addiu       $a3, $s3, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 19), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B70u, 0x143CC8u, 0x143CD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x143CD0u;
label_143cd0:
    // 0x143cd0: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x143cd0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x143cd4: 0xc047678  jal         func_11D9E0
    ctx->pc = 0x143CD4u;
    SET_GPR_U32(ctx, 31, 0x143CDCu);
    ctx->pc = 0x143CD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x143CD4u;
    // 0x143cd8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9E0u, 0x143CD4u, 0x143CDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x143CDCu;
label_143cdc:
    // 0x143cdc: 0x96650124  lhu         $a1, 0x124($s3)
    ctx->pc = 0x143cdcu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 292)));
    // 0x143ce0: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x143ce0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x143ce4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x143ce4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x143ce8: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x143CE8u;
    SET_GPR_U32(ctx, 31, 0x143CF0u);
    ctx->pc = 0x143CECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x143CE8u;
    // 0x143cec: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x143CE8u, 0x143CF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x143CF0u;
label_143cf0:
    // 0x143cf0: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x143cf0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_143cf4:
    // 0x143cf4: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x143cf4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x143cf8: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x143cf8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x143cfc: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x143cfcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x143d00: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x143d00u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x143d04: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x143d04u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x143d08: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x143d08u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x143d0c: 0x3e00008  jr          $ra
    ctx->pc = 0x143D0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x143D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x143D0Cu;
        // 0x143d10: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x143D0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x143D14u;
    // 0x143d14: 0x0  nop
    ctx->pc = 0x143d14u;
    // NOP
    // 0x143d18: 0x0  nop
    ctx->pc = 0x143d18u;
    // NOP
    // 0x143d1c: 0x0  nop
    ctx->pc = 0x143d1cu;
    // NOP
    ctx->pc = 0x143d20u;
}
