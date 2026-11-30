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

// Function: sub_001AFF20
// Address: 0x1aff20 - 0x1b0070
void sub_001AFF20_0x1aff20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001AFF20_0x1aff20");
#endif

    switch (ctx->pc) {
        case 0x1aff58u: goto label_1aff58;
        case 0x1aff74u: goto label_1aff74;
        case 0x1aff7cu: goto label_1aff7c;
        case 0x1b0010u: goto label_1b0010;
        case 0x1b0018u: goto label_1b0018;
        case 0x1b0028u: goto label_1b0028;
        case 0x1b0038u: goto label_1b0038;
        case 0x1b0050u: goto label_1b0050;
        default: break;
    }

    ctx->pc = 0x1aff20u;

    // 0x1aff20: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1aff20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1aff24: 0x3c070027  lui         $a3, 0x27
    ctx->pc = 0x1aff24u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)39 << 16));
    // 0x1aff28: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1aff28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1aff2c: 0x24040060  addiu       $a0, $zero, 0x60
    ctx->pc = 0x1aff2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x1aff30: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1aff30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1aff34: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1aff34u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aff38: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1aff38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1aff3c: 0x24e75158  addiu       $a3, $a3, 0x5158
    ctx->pc = 0x1aff3cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 20824));
    // 0x1aff40: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1aff40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1aff44: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1aff44u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aff48: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1aff48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1aff4c: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x1aff4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1aff50: 0xc049734  jal         func_125CD0
    ctx->pc = 0x1AFF50u;
    SET_GPR_U32(ctx, 31, 0x1AFF58u);
    ctx->pc = 0x1AFF54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AFF50u;
    // 0x1aff54: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125CD0u, 0x1AFF50u, 0x1AFF58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AFF58u;
label_1aff58:
    // 0x1aff58: 0x8e28134c  lw          $t0, 0x134C($s1)
    ctx->pc = 0x1aff58u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4940)));
    // 0x1aff5c: 0x3c070027  lui         $a3, 0x27
    ctx->pc = 0x1aff5cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)39 << 16));
    // 0x1aff60: 0x24040060  addiu       $a0, $zero, 0x60
    ctx->pc = 0x1aff60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x1aff64: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x1aff64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1aff68: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1aff68u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aff6c: 0xc049734  jal         func_125CD0
    ctx->pc = 0x1AFF6Cu;
    SET_GPR_U32(ctx, 31, 0x1AFF74u);
    ctx->pc = 0x1AFF70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AFF6Cu;
    // 0x1aff70: 0x24e75160  addiu       $a3, $a3, 0x5160 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 20832));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125CD0u, 0x1AFF6Cu, 0x1AFF74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AFF74u;
label_1aff74:
    // 0x1aff74: 0xc051b20  jal         func_146C80
    ctx->pc = 0x1AFF74u;
    SET_GPR_U32(ctx, 31, 0x1AFF7Cu);
    ctx->pc = 0x1AFF78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AFF74u;
    // 0x1aff78: 0x8e241304  lw          $a0, 0x1304($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4868)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146C80u, 0x1AFF74u, 0x1AFF7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AFF7Cu;
label_1aff7c:
    // 0x1aff7c: 0x22040  sll         $a0, $v0, 1
    ctx->pc = 0x1aff7cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1aff80: 0x27839098  addiu       $v1, $gp, -0x6F68
    ctx->pc = 0x1aff80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938776));
    // 0x1aff84: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1aff84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1aff88: 0x94630000  lhu         $v1, 0x0($v1)
    ctx->pc = 0x1aff88u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1aff8c: 0x30630008  andi        $v1, $v1, 0x8
    ctx->pc = 0x1aff8cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8);
    // 0x1aff90: 0x10600011  beqz        $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x1AFF90u;
    {
        const bool branch_taken_0x1aff90 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1aff90) {
            ctx->pc = 0x1AFFD8u;
            goto label_1affd8;
        }
    }
    ctx->pc = 0x1AFF98u;
    // 0x1aff98: 0x97839090  lhu         $v1, -0x6F70($gp)
    ctx->pc = 0x1aff98u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294938768)));
    // 0x1aff9c: 0x30638000  andi        $v1, $v1, 0x8000
    ctx->pc = 0x1aff9cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
    // 0x1affa0: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1AFFA0u;
    {
        const bool branch_taken_0x1affa0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1affa0) {
            ctx->pc = 0x1AFFB8u;
            goto label_1affb8;
        }
    }
    ctx->pc = 0x1AFFA8u;
    // 0x1affa8: 0x8e23134c  lw          $v1, 0x134C($s1)
    ctx->pc = 0x1affa8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4940)));
    // 0x1affac: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x1affacu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1affb0: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1affb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1affb4: 0xae23134c  sw          $v1, 0x134C($s1)
    ctx->pc = 0x1affb4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4940), GPR_U32(ctx, 3));
label_1affb8:
    // 0x1affb8: 0x97839090  lhu         $v1, -0x6F70($gp)
    ctx->pc = 0x1affb8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294938768)));
    // 0x1affbc: 0x30632000  andi        $v1, $v1, 0x2000
    ctx->pc = 0x1affbcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8192);
    // 0x1affc0: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1AFFC0u;
    {
        const bool branch_taken_0x1affc0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1affc0) {
            ctx->pc = 0x1AFFD8u;
            goto label_1affd8;
        }
    }
    ctx->pc = 0x1AFFC8u;
    // 0x1affc8: 0x8e23134c  lw          $v1, 0x134C($s1)
    ctx->pc = 0x1affc8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4940)));
    // 0x1affcc: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x1affccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1affd0: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1affd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1affd4: 0xae23134c  sw          $v1, 0x134C($s1)
    ctx->pc = 0x1affd4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4940), GPR_U32(ctx, 3));
label_1affd8:
    // 0x1affd8: 0x8e23134c  lw          $v1, 0x134C($s1)
    ctx->pc = 0x1affd8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4940)));
    // 0x1affdc: 0x2861001b  slti        $at, $v1, 0x1B
    ctx->pc = 0x1affdcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)27) ? 1 : 0);
    // 0x1affe0: 0x14200002  bnez        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x1AFFE0u;
    {
        const bool branch_taken_0x1affe0 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1affe0) {
            ctx->pc = 0x1AFFECu;
            goto label_1affec;
        }
    }
    ctx->pc = 0x1AFFE8u;
    // 0x1affe8: 0xae20134c  sw          $zero, 0x134C($s1)
    ctx->pc = 0x1affe8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4940), GPR_U32(ctx, 0));
label_1affec:
    // 0x1affec: 0x8e23134c  lw          $v1, 0x134C($s1)
    ctx->pc = 0x1affecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4940)));
    // 0x1afff0: 0x4610002  bgez        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1AFFF0u;
    {
        const bool branch_taken_0x1afff0 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x1AFFF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFFF0u;
        // 0x1afff4: 0x2403001a  addiu       $v1, $zero, 0x1A (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1afff0) {
            ctx->pc = 0x1AFFFCu;
            goto label_1afffc;
        }
    }
    ctx->pc = 0x1AFFF8u;
    // 0x1afff8: 0xae23134c  sw          $v1, 0x134C($s1)
    ctx->pc = 0x1afff8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4940), GPR_U32(ctx, 3));
label_1afffc:
    // 0x1afffc: 0x12000014  beqz        $s0, . + 4 + (0x14 << 2)
    ctx->pc = 0x1AFFFCu;
    {
        const bool branch_taken_0x1afffc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1afffc) {
            ctx->pc = 0x1B0050u;
            goto label_1b0050;
        }
    }
    ctx->pc = 0x1B0004u;
    // 0x1b0004: 0x8e24134c  lw          $a0, 0x134C($s1)
    ctx->pc = 0x1b0004u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4940)));
    // 0x1b0008: 0xc053890  jal         func_14E240
    ctx->pc = 0x1B0008u;
    SET_GPR_U32(ctx, 31, 0x1B0010u);
    ctx->pc = 0x1B000Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B0008u;
    // 0x1b000c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14E240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14E240u, 0x1B0008u, 0x1B0010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B0010u;
label_1b0010:
    // 0x1b0010: 0xc046cc8  jal         func_11B320
    ctx->pc = 0x1B0010u;
    SET_GPR_U32(ctx, 31, 0x1B0018u);
    ctx->pc = 0x1B0014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B0010u;
    // 0x1b0014: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B320u, 0x1B0010u, 0x1B0018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B0018u;
label_1b0018:
    // 0x1b0018: 0x8e24134c  lw          $a0, 0x134C($s1)
    ctx->pc = 0x1b0018u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4940)));
    // 0x1b001c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1b001cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b0020: 0xc05389c  jal         func_14E270
    ctx->pc = 0x1B0020u;
    SET_GPR_U32(ctx, 31, 0x1B0028u);
    ctx->pc = 0x1B0024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B0020u;
    // 0x1b0024: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14E270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14E270u, 0x1B0020u, 0x1B0028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B0028u;
label_1b0028:
    // 0x1b0028: 0x8e24134c  lw          $a0, 0x134C($s1)
    ctx->pc = 0x1b0028u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4940)));
    // 0x1b002c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1b002cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b0030: 0xc0538a4  jal         func_14E290
    ctx->pc = 0x1B0030u;
    SET_GPR_U32(ctx, 31, 0x1B0038u);
    ctx->pc = 0x1B0034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B0030u;
    // 0x1b0034: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14E290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14E290u, 0x1B0030u, 0x1B0038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B0038u;
label_1b0038:
    // 0x1b0038: 0x262400c0  addiu       $a0, $s1, 0xC0
    ctx->pc = 0x1b0038u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 192));
    // 0x1b003c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1b003cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b0040: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x1b0040u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b0044: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x1b0044u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b0048: 0xc0451be  jal         func_1146F8
    ctx->pc = 0x1B0048u;
    SET_GPR_U32(ctx, 31, 0x1B0050u);
    ctx->pc = 0x1B004Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B0048u;
    // 0x1b004c: 0x40402d  daddu       $t0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1146F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1146F8u, 0x1B0048u, 0x1B0050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B0050u;
label_1b0050:
    // 0x1b0050: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1b0050u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1b0054: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1b0054u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1b0058: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1b0058u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b005c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1b005cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b0060: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b0060u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b0064: 0x3e00008  jr          $ra
    ctx->pc = 0x1B0064u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B0068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0064u;
        // 0x1b0068: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B0064u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B006Cu;
    // 0x1b006c: 0x0  nop
    ctx->pc = 0x1b006cu;
    // NOP
    ctx->pc = 0x1b0070u;
}
