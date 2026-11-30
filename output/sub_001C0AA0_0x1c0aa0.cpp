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

// Function: sub_001C0AA0
// Address: 0x1c0aa0 - 0x1c0ed0
void sub_001C0AA0_0x1c0aa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C0AA0_0x1c0aa0");
#endif

    switch (ctx->pc) {
        case 0x1c0ae0u: goto label_1c0ae0;
        case 0x1c0b10u: goto label_1c0b10;
        case 0x1c0b18u: goto label_1c0b18;
        case 0x1c0b2cu: goto label_1c0b2c;
        case 0x1c0b34u: goto label_1c0b34;
        case 0x1c0b3cu: goto label_1c0b3c;
        case 0x1c0b44u: goto label_1c0b44;
        case 0x1c0b54u: goto label_1c0b54;
        case 0x1c0b5cu: goto label_1c0b5c;
        case 0x1c0b68u: goto label_1c0b68;
        case 0x1c0b80u: goto label_1c0b80;
        case 0x1c0b9cu: goto label_1c0b9c;
        case 0x1c0bbcu: goto label_1c0bbc;
        case 0x1c0bfcu: goto label_1c0bfc;
        case 0x1c0c2cu: goto label_1c0c2c;
        case 0x1c0c4cu: goto label_1c0c4c;
        case 0x1c0c54u: goto label_1c0c54;
        case 0x1c0c70u: goto label_1c0c70;
        case 0x1c0c90u: goto label_1c0c90;
        case 0x1c0c98u: goto label_1c0c98;
        case 0x1c0cacu: goto label_1c0cac;
        case 0x1c0cdcu: goto label_1c0cdc;
        case 0x1c0cecu: goto label_1c0cec;
        case 0x1c0d08u: goto label_1c0d08;
        case 0x1c0d44u: goto label_1c0d44;
        case 0x1c0d68u: goto label_1c0d68;
        case 0x1c0d88u: goto label_1c0d88;
        case 0x1c0d9cu: goto label_1c0d9c;
        case 0x1c0da4u: goto label_1c0da4;
        case 0x1c0db4u: goto label_1c0db4;
        case 0x1c0dd4u: goto label_1c0dd4;
        case 0x1c0df4u: goto label_1c0df4;
        case 0x1c0e2cu: goto label_1c0e2c;
        case 0x1c0e54u: goto label_1c0e54;
        case 0x1c0ea0u: goto label_1c0ea0;
        default: break;
    }

    ctx->pc = 0x1c0aa0u;

    // 0x1c0aa0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1c0aa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1c0aa4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1c0aa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1c0aa8: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x1c0aa8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x1c0aac: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1c0aacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1c0ab0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1c0ab0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1c0ab4: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x1c0ab4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0ab8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1c0ab8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1c0abc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1c0abcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1c0ac0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1c0ac0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1c0ac4: 0x8ca3011c  lw          $v1, 0x11C($a1)
    ctx->pc = 0x1c0ac4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 284)));
    // 0x1c0ac8: 0x8cb102ec  lw          $s1, 0x2EC($a1)
    ctx->pc = 0x1c0ac8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 748)));
    // 0x1c0acc: 0x94630018  lhu         $v1, 0x18($v1)
    ctx->pc = 0x1c0accu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x1c0ad0: 0x14620071  bne         $v1, $v0, . + 4 + (0x71 << 2)
    ctx->pc = 0x1C0AD0u;
    {
        const bool branch_taken_0x1c0ad0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1C0AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0AD0u;
        // 0x1c0ad4: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0ad0) {
            ctx->pc = 0x1C0C98u;
            goto label_1c0c98;
        }
    }
    ctx->pc = 0x1C0AD8u;
    // 0x1c0ad8: 0xc051a98  jal         func_146A60
    ctx->pc = 0x1C0AD8u;
    SET_GPR_U32(ctx, 31, 0x1C0AE0u);
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x1C0AD8u, 0x1C0AE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0AE0u;
label_1c0ae0:
    // 0x1c0ae0: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x1c0ae0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1c0ae4: 0x1043000a  beq         $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x1C0AE4u;
    {
        const bool branch_taken_0x1c0ae4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1C0AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0AE4u;
        // 0x1c0ae8: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0ae4) {
            ctx->pc = 0x1C0B10u;
            goto label_1c0b10;
        }
    }
    ctx->pc = 0x1C0AECu;
    // 0x1c0aec: 0x10430008  beq         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1C0AECu;
    {
        const bool branch_taken_0x1c0aec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c0aec) {
            ctx->pc = 0x1C0B10u;
            goto label_1c0b10;
        }
    }
    ctx->pc = 0x1C0AF4u;
    // 0x1c0af4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1c0af4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c0af8: 0x10430005  beq         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1C0AF8u;
    {
        const bool branch_taken_0x1c0af8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c0af8) {
            ctx->pc = 0x1C0B10u;
            goto label_1c0b10;
        }
    }
    ctx->pc = 0x1C0B00u;
    // 0x1c0b00: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C0B00u;
    {
        const bool branch_taken_0x1c0b00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c0b00) {
            ctx->pc = 0x1C0B10u;
            goto label_1c0b10;
        }
    }
    ctx->pc = 0x1C0B08u;
    // 0x1c0b08: 0x100000bc  b           . + 4 + (0xBC << 2)
    ctx->pc = 0x1C0B08u;
    {
        const bool branch_taken_0x1c0b08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C0B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0B08u;
        // 0x1c0b0c: 0x8e63011c  lw          $v1, 0x11C($s3) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 284)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0b08) {
            ctx->pc = 0x1C0DFCu;
            goto label_1c0dfc;
        }
    }
    ctx->pc = 0x1C0B10u;
label_1c0b10:
    // 0x1c0b10: 0xc0492d8  jal         func_124B60
    ctx->pc = 0x1C0B10u;
    SET_GPR_U32(ctx, 31, 0x1C0B18u);
    ctx->pc = 0x124B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124B60u, 0x1C0B10u, 0x1C0B18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0B18u;
label_1c0b18:
    // 0x1c0b18: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1c0b18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1c0b1c: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C0B1Cu;
    {
        const bool branch_taken_0x1c0b1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c0b1c) {
            ctx->pc = 0x1C0B2Cu;
            goto label_1c0b2c;
        }
    }
    ctx->pc = 0x1C0B24u;
    // 0x1c0b24: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1C0B24u;
    {
        const bool branch_taken_0x1c0b24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C0B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0B24u;
        // 0x1c0b28: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0b24) {
            ctx->pc = 0x1C0B3Cu;
            goto label_1c0b3c;
        }
    }
    ctx->pc = 0x1C0B2Cu;
label_1c0b2c:
    // 0x1c0b2c: 0xc0492e4  jal         func_124B90
    ctx->pc = 0x1C0B2Cu;
    SET_GPR_U32(ctx, 31, 0x1C0B34u);
    ctx->pc = 0x124B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124B90u, 0x1C0B2Cu, 0x1C0B34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0B34u;
label_1c0b34:
    // 0x1c0b34: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x1C0B34u;
    {
        const bool branch_taken_0x1c0b34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C0B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0B34u;
        // 0x1c0b38: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0b34) {
            ctx->pc = 0x1C0B8Cu;
            goto label_1c0b8c;
        }
    }
    ctx->pc = 0x1C0B3Cu;
label_1c0b3c:
    // 0x1c0b3c: 0xc051b90  jal         func_146E40
    ctx->pc = 0x1C0B3Cu;
    SET_GPR_U32(ctx, 31, 0x1C0B44u);
    ctx->pc = 0x146E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146E40u, 0x1C0B3Cu, 0x1C0B44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0B44u;
label_1c0b44:
    // 0x1c0b44: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x1c0b44u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1c0b48: 0x10200010  beqz        $at, . + 4 + (0x10 << 2)
    ctx->pc = 0x1C0B48u;
    {
        const bool branch_taken_0x1c0b48 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c0b48) {
            ctx->pc = 0x1C0B8Cu;
            goto label_1c0b8c;
        }
    }
    ctx->pc = 0x1C0B50u;
    // 0x1c0b50: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1c0b50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_1c0b54:
    // 0x1c0b54: 0xc04920c  jal         func_124830
    ctx->pc = 0x1C0B54u;
    SET_GPR_U32(ctx, 31, 0x1C0B5Cu);
    ctx->pc = 0x1C0B58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C0B54u;
    // 0x1c0b58: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124830u, 0x1C0B54u, 0x1C0B5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0B5Cu;
label_1c0b5c:
    // 0x1c0b5c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1c0b5cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0b60: 0xc051b68  jal         func_146DA0
    ctx->pc = 0x1C0B60u;
    SET_GPR_U32(ctx, 31, 0x1C0B68u);
    ctx->pc = 0x1C0B64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C0B60u;
    // 0x1c0b64: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DA0u, 0x1C0B60u, 0x1C0B68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0B68u;
label_1c0b68:
    // 0x1c0b68: 0x304300f0  andi        $v1, $v0, 0xF0
    ctx->pc = 0x1c0b68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)240);
    // 0x1c0b6c: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x1c0b6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1c0b70: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1C0B70u;
    {
        const bool branch_taken_0x1c0b70 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1c0b70) {
            ctx->pc = 0x1C0B8Cu;
            goto label_1c0b8c;
        }
    }
    ctx->pc = 0x1C0B78u;
    // 0x1c0b78: 0xc051b90  jal         func_146E40
    ctx->pc = 0x1C0B78u;
    SET_GPR_U32(ctx, 31, 0x1C0B80u);
    ctx->pc = 0x1C0B7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C0B78u;
    // 0x1c0b7c: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146E40u, 0x1C0B78u, 0x1C0B80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0B80u;
label_1c0b80:
    // 0x1c0b80: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x1c0b80u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1c0b84: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x1C0B84u;
    {
        const bool branch_taken_0x1c0b84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C0B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0B84u;
        // 0x1c0b88: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0b84) {
            ctx->pc = 0x1C0B54u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c0b54;
        }
    }
    ctx->pc = 0x1C0B8Cu;
label_1c0b8c:
    // 0x1c0b8c: 0x0  nop
    ctx->pc = 0x1c0b8cu;
    // NOP
    // 0x1c0b90: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1c0b90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0b94: 0xc0491f8  jal         func_1247E0
    ctx->pc = 0x1C0B94u;
    SET_GPR_U32(ctx, 31, 0x1C0B9Cu);
    ctx->pc = 0x1C0B98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C0B94u;
    // 0x1c0b98: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1247E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1247E0u, 0x1C0B94u, 0x1C0B9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0B9Cu;
label_1c0b9c:
    // 0x1c0b9c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1c0b9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1c0ba0: 0x1443000f  bne         $v0, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x1C0BA0u;
    {
        const bool branch_taken_0x1c0ba0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1c0ba0) {
            ctx->pc = 0x1C0BE0u;
            goto label_1c0be0;
        }
    }
    ctx->pc = 0x1C0BA8u;
    // 0x1c0ba8: 0x8e6202e8  lw          $v0, 0x2E8($s3)
    ctx->pc = 0x1c0ba8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 744)));
    // 0x1c0bac: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1C0BACu;
    {
        const bool branch_taken_0x1c0bac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C0BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0BACu;
        // 0x1c0bb0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0bac) {
            ctx->pc = 0x1C0BE0u;
            goto label_1c0be0;
        }
    }
    ctx->pc = 0x1C0BB4u;
    // 0x1c0bb4: 0xc04dee4  jal         func_137B90
    ctx->pc = 0x1C0BB4u;
    SET_GPR_U32(ctx, 31, 0x1C0BBCu);
    ctx->pc = 0x137B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B90u, 0x1C0BB4u, 0x1C0BBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0BBCu;
label_1c0bbc:
    // 0x1c0bbc: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x1c0bbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1c0bc0: 0x14430007  bne         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1C0BC0u;
    {
        const bool branch_taken_0x1c0bc0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1c0bc0) {
            ctx->pc = 0x1C0BE0u;
            goto label_1c0be0;
        }
    }
    ctx->pc = 0x1C0BC8u;
    // 0x1c0bc8: 0x8e6202e8  lw          $v0, 0x2E8($s3)
    ctx->pc = 0x1c0bc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 744)));
    // 0x1c0bcc: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1c0bccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1c0bd0: 0xae6202e8  sw          $v0, 0x2E8($s3)
    ctx->pc = 0x1c0bd0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 744), GPR_U32(ctx, 2));
    // 0x1c0bd4: 0x866202e6  lh          $v0, 0x2E6($s3)
    ctx->pc = 0x1c0bd4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 742)));
    // 0x1c0bd8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1c0bd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1c0bdc: 0xa66202e6  sh          $v0, 0x2E6($s3)
    ctx->pc = 0x1c0bdcu;
    WRITE16(ADD32(GPR_U32(ctx, 19), 742), (uint16_t)GPR_U32(ctx, 2));
label_1c0be0:
    // 0x1c0be0: 0x8e6202e8  lw          $v0, 0x2E8($s3)
    ctx->pc = 0x1c0be0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 744)));
    // 0x1c0be4: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x1C0BE4u;
    {
        const bool branch_taken_0x1c0be4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C0BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0BE4u;
        // 0x1c0be8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0be4) {
            ctx->pc = 0x1C0C54u;
            goto label_1c0c54;
        }
    }
    ctx->pc = 0x1C0BECu;
    // 0x1c0bec: 0x26640124  addiu       $a0, $s3, 0x124
    ctx->pc = 0x1c0becu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 292));
    // 0x1c0bf0: 0x24051000  addiu       $a1, $zero, 0x1000
    ctx->pc = 0x1c0bf0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x1c0bf4: 0xc0518c4  jal         func_146310
    ctx->pc = 0x1C0BF4u;
    SET_GPR_U32(ctx, 31, 0x1C0BFCu);
    ctx->pc = 0x1C0BF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C0BF4u;
    // 0x1c0bf8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146310u, 0x1C0BF4u, 0x1C0BFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0BFCu;
label_1c0bfc:
    // 0x1c0bfc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1c0bfcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c0c00: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C0C00u;
    {
        const bool branch_taken_0x1c0c00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x1C0C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0C00u;
        // 0x1c0c04: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0c00) {
            ctx->pc = 0x1C0C10u;
            goto label_1c0c10;
        }
    }
    ctx->pc = 0x1C0C08u;
    // 0x1c0c08: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1c0c08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1c0c0c: 0xae6202e8  sw          $v0, 0x2E8($s3)
    ctx->pc = 0x1c0c0cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 744), GPR_U32(ctx, 2));
label_1c0c10:
    // 0x1c0c10: 0x24050067  addiu       $a1, $zero, 0x67
    ctx->pc = 0x1c0c10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 103));
    // 0x1c0c14: 0x266602a0  addiu       $a2, $s3, 0x2A0
    ctx->pc = 0x1c0c14u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 672));
    // 0x1c0c18: 0x24070100  addiu       $a3, $zero, 0x100
    ctx->pc = 0x1c0c18u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x1c0c1c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1c0c1cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0c20: 0x24090200  addiu       $t1, $zero, 0x200
    ctx->pc = 0x1c0c20u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x1c0c24: 0xc06ea38  jal         func_1BA8E0
    ctx->pc = 0x1C0C24u;
    SET_GPR_U32(ctx, 31, 0x1C0C2Cu);
    ctx->pc = 0x1C0C28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C0C24u;
    // 0x1c0c28: 0x240a0001  addiu       $t2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BA8E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BA8E0u, 0x1C0C24u, 0x1C0C2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0C2Cu;
label_1c0c2c:
    // 0x1c0c2c: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x1c0c2cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c0c30: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1c0c30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0c34: 0x2405006a  addiu       $a1, $zero, 0x6A
    ctx->pc = 0x1c0c34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 106));
    // 0x1c0c38: 0x266602a0  addiu       $a2, $s3, 0x2A0
    ctx->pc = 0x1c0c38u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 672));
    // 0x1c0c3c: 0x24070100  addiu       $a3, $zero, 0x100
    ctx->pc = 0x1c0c3cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x1c0c40: 0x24090200  addiu       $t1, $zero, 0x200
    ctx->pc = 0x1c0c40u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x1c0c44: 0xc06ea38  jal         func_1BA8E0
    ctx->pc = 0x1C0C44u;
    SET_GPR_U32(ctx, 31, 0x1C0C4Cu);
    ctx->pc = 0x1C0C48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C0C44u;
    // 0x1c0c48: 0x100502d  daddu       $t2, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BA8E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BA8E0u, 0x1C0C44u, 0x1C0C4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0C4Cu;
label_1c0c4c:
    // 0x1c0c4c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1C0C4Cu;
    {
        const bool branch_taken_0x1c0c4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C0C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0C4Cu;
        // 0x1c0c50: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0c4c) {
            ctx->pc = 0x1C0C74u;
            goto label_1c0c74;
        }
    }
    ctx->pc = 0x1C0C54u;
label_1c0c54:
    // 0x1c0c54: 0x24050067  addiu       $a1, $zero, 0x67
    ctx->pc = 0x1c0c54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 103));
    // 0x1c0c58: 0x266602a0  addiu       $a2, $s3, 0x2A0
    ctx->pc = 0x1c0c58u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 672));
    // 0x1c0c5c: 0x24070100  addiu       $a3, $zero, 0x100
    ctx->pc = 0x1c0c5cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x1c0c60: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1c0c60u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0c64: 0x2409007f  addiu       $t1, $zero, 0x7F
    ctx->pc = 0x1c0c64u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x1c0c68: 0xc06ea38  jal         func_1BA8E0
    ctx->pc = 0x1C0C68u;
    SET_GPR_U32(ctx, 31, 0x1C0C70u);
    ctx->pc = 0x1C0C6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C0C68u;
    // 0x1c0c6c: 0x240a0001  addiu       $t2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BA8E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BA8E0u, 0x1C0C68u, 0x1C0C70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0C70u;
label_1c0c70:
    // 0x1c0c70: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x1c0c70u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1c0c74:
    // 0x1c0c74: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1c0c74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0c78: 0x2405006a  addiu       $a1, $zero, 0x6A
    ctx->pc = 0x1c0c78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 106));
    // 0x1c0c7c: 0x266602a0  addiu       $a2, $s3, 0x2A0
    ctx->pc = 0x1c0c7cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 672));
    // 0x1c0c80: 0x24070100  addiu       $a3, $zero, 0x100
    ctx->pc = 0x1c0c80u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x1c0c84: 0x24090080  addiu       $t1, $zero, 0x80
    ctx->pc = 0x1c0c84u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1c0c88: 0xc06ea38  jal         func_1BA8E0
    ctx->pc = 0x1C0C88u;
    SET_GPR_U32(ctx, 31, 0x1C0C90u);
    ctx->pc = 0x1C0C8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C0C88u;
    // 0x1c0c8c: 0x100502d  daddu       $t2, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BA8E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BA8E0u, 0x1C0C88u, 0x1C0C90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0C90u;
label_1c0c90:
    // 0x1c0c90: 0x10000059  b           . + 4 + (0x59 << 2)
    ctx->pc = 0x1C0C90u;
    {
        const bool branch_taken_0x1c0c90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c0c90) {
            ctx->pc = 0x1C0DF8u;
            goto label_1c0df8;
        }
    }
    ctx->pc = 0x1C0C98u;
label_1c0c98:
    // 0x1c0c98: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1c0c98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1c0c9c: 0x14620041  bne         $v1, $v0, . + 4 + (0x41 << 2)
    ctx->pc = 0x1C0C9Cu;
    {
        const bool branch_taken_0x1c0c9c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1C0CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0C9Cu;
        // 0x1c0ca0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0c9c) {
            ctx->pc = 0x1C0DA4u;
            goto label_1c0da4;
        }
    }
    ctx->pc = 0x1C0CA4u;
    // 0x1c0ca4: 0xc051a98  jal         func_146A60
    ctx->pc = 0x1C0CA4u;
    SET_GPR_U32(ctx, 31, 0x1C0CACu);
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x1C0CA4u, 0x1C0CACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0CACu;
label_1c0cac:
    // 0x1c0cac: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x1c0cacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1c0cb0: 0x1043000a  beq         $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x1C0CB0u;
    {
        const bool branch_taken_0x1c0cb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1C0CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0CB0u;
        // 0x1c0cb4: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0cb0) {
            ctx->pc = 0x1C0CDCu;
            goto label_1c0cdc;
        }
    }
    ctx->pc = 0x1C0CB8u;
    // 0x1c0cb8: 0x10430008  beq         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1C0CB8u;
    {
        const bool branch_taken_0x1c0cb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c0cb8) {
            ctx->pc = 0x1C0CDCu;
            goto label_1c0cdc;
        }
    }
    ctx->pc = 0x1C0CC0u;
    // 0x1c0cc0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1c0cc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c0cc4: 0x10430005  beq         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1C0CC4u;
    {
        const bool branch_taken_0x1c0cc4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c0cc4) {
            ctx->pc = 0x1C0CDCu;
            goto label_1c0cdc;
        }
    }
    ctx->pc = 0x1C0CCCu;
    // 0x1c0ccc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C0CCCu;
    {
        const bool branch_taken_0x1c0ccc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c0ccc) {
            ctx->pc = 0x1C0CDCu;
            goto label_1c0cdc;
        }
    }
    ctx->pc = 0x1C0CD4u;
    // 0x1c0cd4: 0x10000048  b           . + 4 + (0x48 << 2)
    ctx->pc = 0x1C0CD4u;
    {
        const bool branch_taken_0x1c0cd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c0cd4) {
            ctx->pc = 0x1C0DF8u;
            goto label_1c0df8;
        }
    }
    ctx->pc = 0x1C0CDCu;
label_1c0cdc:
    // 0x1c0cdc: 0x867002e6  lh          $s0, 0x2E6($s3)
    ctx->pc = 0x1c0cdcu;
    SET_GPR_S32(ctx, 16, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 742)));
    // 0x1c0ce0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1c0ce0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0ce4: 0xc0491f8  jal         func_1247E0
    ctx->pc = 0x1C0CE4u;
    SET_GPR_U32(ctx, 31, 0x1C0CECu);
    ctx->pc = 0x1C0CE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C0CE4u;
    // 0x1c0ce8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1247E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1247E0u, 0x1C0CE4u, 0x1C0CECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0CECu;
label_1c0cec:
    // 0x1c0cec: 0x1602000f  bne         $s0, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x1C0CECu;
    {
        const bool branch_taken_0x1c0cec = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x1c0cec) {
            ctx->pc = 0x1C0D2Cu;
            goto label_1c0d2c;
        }
    }
    ctx->pc = 0x1C0CF4u;
    // 0x1c0cf4: 0x8e6202e8  lw          $v0, 0x2E8($s3)
    ctx->pc = 0x1c0cf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 744)));
    // 0x1c0cf8: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1C0CF8u;
    {
        const bool branch_taken_0x1c0cf8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C0CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0CF8u;
        // 0x1c0cfc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0cf8) {
            ctx->pc = 0x1C0D2Cu;
            goto label_1c0d2c;
        }
    }
    ctx->pc = 0x1C0D00u;
    // 0x1c0d00: 0xc04dee4  jal         func_137B90
    ctx->pc = 0x1C0D00u;
    SET_GPR_U32(ctx, 31, 0x1C0D08u);
    ctx->pc = 0x137B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B90u, 0x1C0D00u, 0x1C0D08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0D08u;
label_1c0d08:
    // 0x1c0d08: 0x24030085  addiu       $v1, $zero, 0x85
    ctx->pc = 0x1c0d08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 133));
    // 0x1c0d0c: 0x14430007  bne         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1C0D0Cu;
    {
        const bool branch_taken_0x1c0d0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1c0d0c) {
            ctx->pc = 0x1C0D2Cu;
            goto label_1c0d2c;
        }
    }
    ctx->pc = 0x1C0D14u;
    // 0x1c0d14: 0x8e6202e8  lw          $v0, 0x2E8($s3)
    ctx->pc = 0x1c0d14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 744)));
    // 0x1c0d18: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1c0d18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1c0d1c: 0xae6202e8  sw          $v0, 0x2E8($s3)
    ctx->pc = 0x1c0d1cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 744), GPR_U32(ctx, 2));
    // 0x1c0d20: 0x866202e6  lh          $v0, 0x2E6($s3)
    ctx->pc = 0x1c0d20u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 742)));
    // 0x1c0d24: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1c0d24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1c0d28: 0xa66202e6  sh          $v0, 0x2E6($s3)
    ctx->pc = 0x1c0d28u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 742), (uint16_t)GPR_U32(ctx, 2));
label_1c0d2c:
    // 0x1c0d2c: 0x8e6202e8  lw          $v0, 0x2E8($s3)
    ctx->pc = 0x1c0d2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 744)));
    // 0x1c0d30: 0x10400031  beqz        $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x1C0D30u;
    {
        const bool branch_taken_0x1c0d30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C0D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0D30u;
        // 0x1c0d34: 0x26640124  addiu       $a0, $s3, 0x124 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0d30) {
            ctx->pc = 0x1C0DF8u;
            goto label_1c0df8;
        }
    }
    ctx->pc = 0x1C0D38u;
    // 0x1c0d38: 0x24051000  addiu       $a1, $zero, 0x1000
    ctx->pc = 0x1c0d38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x1c0d3c: 0xc0518c4  jal         func_146310
    ctx->pc = 0x1C0D3Cu;
    SET_GPR_U32(ctx, 31, 0x1C0D44u);
    ctx->pc = 0x1C0D40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C0D3Cu;
    // 0x1c0d40: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146310u, 0x1C0D3Cu, 0x1C0D44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0D44u;
label_1c0d44:
    // 0x1c0d44: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c0d44u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0d48: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1c0d48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0d4c: 0x24050067  addiu       $a1, $zero, 0x67
    ctx->pc = 0x1c0d4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 103));
    // 0x1c0d50: 0x266602a0  addiu       $a2, $s3, 0x2A0
    ctx->pc = 0x1c0d50u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 672));
    // 0x1c0d54: 0x24070100  addiu       $a3, $zero, 0x100
    ctx->pc = 0x1c0d54u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x1c0d58: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1c0d58u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0d5c: 0x2409007f  addiu       $t1, $zero, 0x7F
    ctx->pc = 0x1c0d5cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x1c0d60: 0xc06ea38  jal         func_1BA8E0
    ctx->pc = 0x1C0D60u;
    SET_GPR_U32(ctx, 31, 0x1C0D68u);
    ctx->pc = 0x1C0D64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C0D60u;
    // 0x1c0d64: 0x240a0001  addiu       $t2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BA8E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BA8E0u, 0x1C0D60u, 0x1C0D68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0D68u;
label_1c0d68:
    // 0x1c0d68: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x1c0d68u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c0d6c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1c0d6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0d70: 0x2405006a  addiu       $a1, $zero, 0x6A
    ctx->pc = 0x1c0d70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 106));
    // 0x1c0d74: 0x266602a0  addiu       $a2, $s3, 0x2A0
    ctx->pc = 0x1c0d74u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 672));
    // 0x1c0d78: 0x24070100  addiu       $a3, $zero, 0x100
    ctx->pc = 0x1c0d78u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x1c0d7c: 0x2409007f  addiu       $t1, $zero, 0x7F
    ctx->pc = 0x1c0d7cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x1c0d80: 0xc06ea38  jal         func_1BA8E0
    ctx->pc = 0x1C0D80u;
    SET_GPR_U32(ctx, 31, 0x1C0D88u);
    ctx->pc = 0x1C0D84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C0D80u;
    // 0x1c0d84: 0x100502d  daddu       $t2, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BA8E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BA8E0u, 0x1C0D80u, 0x1C0D88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0D88u;
label_1c0d88:
    // 0x1c0d88: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1c0d88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c0d8c: 0x1602001a  bne         $s0, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x1C0D8Cu;
    {
        const bool branch_taken_0x1c0d8c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1C0D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0D8Cu;
        // 0x1c0d90: 0x26640124  addiu       $a0, $s3, 0x124 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0d8c) {
            ctx->pc = 0x1C0DF8u;
            goto label_1c0df8;
        }
    }
    ctx->pc = 0x1C0D94u;
    // 0x1c0d94: 0xc0518bc  jal         func_1462F0
    ctx->pc = 0x1C0D94u;
    SET_GPR_U32(ctx, 31, 0x1C0D9Cu);
    ctx->pc = 0x1C0D98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C0D94u;
    // 0x1c0d98: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1462F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1462F0u, 0x1C0D94u, 0x1C0D9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0D9Cu;
label_1c0d9c:
    // 0x1c0d9c: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x1C0D9Cu;
    {
        const bool branch_taken_0x1c0d9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C0DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0D9Cu;
        // 0x1c0da0: 0xae6002e8  sw          $zero, 0x2E8($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 744), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0d9c) {
            ctx->pc = 0x1C0DF8u;
            goto label_1c0df8;
        }
    }
    ctx->pc = 0x1C0DA4u;
label_1c0da4:
    // 0x1c0da4: 0x14660014  bne         $v1, $a2, . + 4 + (0x14 << 2)
    ctx->pc = 0x1C0DA4u;
    {
        const bool branch_taken_0x1c0da4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 6));
        ctx->pc = 0x1C0DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0DA4u;
        // 0x1c0da8: 0x26640124  addiu       $a0, $s3, 0x124 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0da4) {
            ctx->pc = 0x1C0DF8u;
            goto label_1c0df8;
        }
    }
    ctx->pc = 0x1C0DACu;
    // 0x1c0dac: 0xc0518c4  jal         func_146310
    ctx->pc = 0x1C0DACu;
    SET_GPR_U32(ctx, 31, 0x1C0DB4u);
    ctx->pc = 0x1C0DB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C0DACu;
    // 0x1c0db0: 0x24051000  addiu       $a1, $zero, 0x1000 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146310u, 0x1C0DACu, 0x1C0DB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0DB4u;
label_1c0db4:
    // 0x1c0db4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1c0db4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0db8: 0x24050067  addiu       $a1, $zero, 0x67
    ctx->pc = 0x1c0db8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 103));
    // 0x1c0dbc: 0x266602a0  addiu       $a2, $s3, 0x2A0
    ctx->pc = 0x1c0dbcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 672));
    // 0x1c0dc0: 0x2407ffff  addiu       $a3, $zero, -0x1
    ctx->pc = 0x1c0dc0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1c0dc4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1c0dc4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0dc8: 0x2409007f  addiu       $t1, $zero, 0x7F
    ctx->pc = 0x1c0dc8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x1c0dcc: 0xc06ea38  jal         func_1BA8E0
    ctx->pc = 0x1C0DCCu;
    SET_GPR_U32(ctx, 31, 0x1C0DD4u);
    ctx->pc = 0x1C0DD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C0DCCu;
    // 0x1c0dd0: 0x240a0001  addiu       $t2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BA8E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BA8E0u, 0x1C0DCCu, 0x1C0DD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0DD4u;
label_1c0dd4:
    // 0x1c0dd4: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x1c0dd4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c0dd8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1c0dd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0ddc: 0x2405006a  addiu       $a1, $zero, 0x6A
    ctx->pc = 0x1c0ddcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 106));
    // 0x1c0de0: 0x266602a0  addiu       $a2, $s3, 0x2A0
    ctx->pc = 0x1c0de0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 672));
    // 0x1c0de4: 0x2407ffff  addiu       $a3, $zero, -0x1
    ctx->pc = 0x1c0de4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1c0de8: 0x2409007f  addiu       $t1, $zero, 0x7F
    ctx->pc = 0x1c0de8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x1c0dec: 0xc06ea38  jal         func_1BA8E0
    ctx->pc = 0x1C0DECu;
    SET_GPR_U32(ctx, 31, 0x1C0DF4u);
    ctx->pc = 0x1C0DF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C0DECu;
    // 0x1c0df0: 0x100502d  daddu       $t2, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BA8E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BA8E0u, 0x1C0DECu, 0x1C0DF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0DF4u;
label_1c0df4:
    // 0x1c0df4: 0xae6002e8  sw          $zero, 0x2E8($s3)
    ctx->pc = 0x1c0df4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 744), GPR_U32(ctx, 0));
label_1c0df8:
    // 0x1c0df8: 0x8e63011c  lw          $v1, 0x11C($s3)
    ctx->pc = 0x1c0df8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 284)));
label_1c0dfc:
    // 0x1c0dfc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1c0dfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c0e00: 0x94630018  lhu         $v1, 0x18($v1)
    ctx->pc = 0x1c0e00u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x1c0e04: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1C0E04u;
    {
        const bool branch_taken_0x1c0e04 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1C0E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0E04u;
        // 0x1c0e08: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0e04) {
            ctx->pc = 0x1C0E2Cu;
            goto label_1c0e2c;
        }
    }
    ctx->pc = 0x1C0E0Cu;
    // 0x1c0e0c: 0xc6210000  lwc1        $f1, 0x0($s1)
    ctx->pc = 0x1c0e0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1c0e10: 0x3c023bc4  lui         $v0, 0x3BC4
    ctx->pc = 0x1c0e10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15300 << 16));
    // 0x1c0e14: 0x34429ba6  ori         $v0, $v0, 0x9BA6
    ctx->pc = 0x1c0e14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)39846);
    // 0x1c0e18: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1c0e18u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c0e1c: 0x0  nop
    ctx->pc = 0x1c0e1cu;
    // NOP
    // 0x1c0e20: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1c0e20u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1c0e24: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x1C0E24u;
    {
        const bool branch_taken_0x1c0e24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C0E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0E24u;
        // 0x1c0e28: 0xe6200000  swc1        $f0, 0x0($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0e24) {
            ctx->pc = 0x1C0E7Cu;
            goto label_1c0e7c;
        }
    }
    ctx->pc = 0x1C0E2Cu;
label_1c0e2c:
    // 0x1c0e2c: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1C0E2Cu;
    {
        const bool branch_taken_0x1c0e2c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1c0e2c) {
            ctx->pc = 0x1C0E54u;
            goto label_1c0e54;
        }
    }
    ctx->pc = 0x1C0E34u;
    // 0x1c0e34: 0xc6210000  lwc1        $f1, 0x0($s1)
    ctx->pc = 0x1c0e34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1c0e38: 0x3c023b83  lui         $v0, 0x3B83
    ctx->pc = 0x1c0e38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15235 << 16));
    // 0x1c0e3c: 0x3442126f  ori         $v0, $v0, 0x126F
    ctx->pc = 0x1c0e3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4719);
    // 0x1c0e40: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1c0e40u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c0e44: 0x0  nop
    ctx->pc = 0x1c0e44u;
    // NOP
    // 0x1c0e48: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1c0e48u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1c0e4c: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1C0E4Cu;
    {
        const bool branch_taken_0x1c0e4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C0E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0E4Cu;
        // 0x1c0e50: 0xe6200000  swc1        $f0, 0x0($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0e4c) {
            ctx->pc = 0x1C0E7Cu;
            goto label_1c0e7c;
        }
    }
    ctx->pc = 0x1C0E54u;
label_1c0e54:
    // 0x1c0e54: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1c0e54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1c0e58: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1C0E58u;
    {
        const bool branch_taken_0x1c0e58 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1C0E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0E58u;
        // 0x1c0e5c: 0x3c023f80  lui         $v0, 0x3F80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0e58) {
            ctx->pc = 0x1C0E80u;
            goto label_1c0e80;
        }
    }
    ctx->pc = 0x1C0E60u;
    // 0x1c0e60: 0xc6210000  lwc1        $f1, 0x0($s1)
    ctx->pc = 0x1c0e60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1c0e64: 0x3c023b83  lui         $v0, 0x3B83
    ctx->pc = 0x1c0e64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15235 << 16));
    // 0x1c0e68: 0x3442126f  ori         $v0, $v0, 0x126F
    ctx->pc = 0x1c0e68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4719);
    // 0x1c0e6c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1c0e6cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c0e70: 0x0  nop
    ctx->pc = 0x1c0e70u;
    // NOP
    // 0x1c0e74: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1c0e74u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1c0e78: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x1c0e78u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
label_1c0e7c:
    // 0x1c0e7c: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1c0e7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
label_1c0e80:
    // 0x1c0e80: 0x3c04001c  lui         $a0, 0x1C
    ctx->pc = 0x1c0e80u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28 << 16));
    // 0x1c0e84: 0xae620220  sw          $v0, 0x220($s3)
    ctx->pc = 0x1c0e84u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 544), GPR_U32(ctx, 2));
    // 0x1c0e88: 0x24840850  addiu       $a0, $a0, 0x850
    ctx->pc = 0x1c0e88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2128));
    // 0x1c0e8c: 0xae620224  sw          $v0, 0x224($s3)
    ctx->pc = 0x1c0e8cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 548), GPR_U32(ctx, 2));
    // 0x1c0e90: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1c0e90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0e94: 0xae620228  sw          $v0, 0x228($s3)
    ctx->pc = 0x1c0e94u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 552), GPR_U32(ctx, 2));
    // 0x1c0e98: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x1C0E98u;
    SET_GPR_U32(ctx, 31, 0x1C0EA0u);
    ctx->pc = 0x1C0E9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C0E98u;
    // 0x1c0e9c: 0xae62022c  sw          $v0, 0x22C($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 556), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x1C0E98u, 0x1C0EA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0EA0u;
label_1c0ea0:
    // 0x1c0ea0: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x1c0ea0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1c0ea4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1c0ea4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0ea8: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1c0ea8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1c0eac: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1c0eacu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1c0eb0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1c0eb0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1c0eb4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1c0eb4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c0eb8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1c0eb8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c0ebc: 0x3e00008  jr          $ra
    ctx->pc = 0x1C0EBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C0EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0EBCu;
        // 0x1c0ec0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C0EBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C0EC4u;
    // 0x1c0ec4: 0x0  nop
    ctx->pc = 0x1c0ec4u;
    // NOP
    // 0x1c0ec8: 0x0  nop
    ctx->pc = 0x1c0ec8u;
    // NOP
    // 0x1c0ecc: 0x0  nop
    ctx->pc = 0x1c0eccu;
    // NOP
    ctx->pc = 0x1c0ed0u;
}
