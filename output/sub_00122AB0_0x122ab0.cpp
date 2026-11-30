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

// Function: sub_00122AB0
// Address: 0x122ab0 - 0x122c90
void sub_00122AB0_0x122ab0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00122AB0_0x122ab0");
#endif

    switch (ctx->pc) {
        case 0x122af8u: goto label_122af8;
        case 0x122b00u: goto label_122b00;
        case 0x122b0cu: goto label_122b0c;
        case 0x122b14u: goto label_122b14;
        case 0x122b44u: goto label_122b44;
        case 0x122b74u: goto label_122b74;
        case 0x122bccu: goto label_122bcc;
        case 0x122bd8u: goto label_122bd8;
        case 0x122be0u: goto label_122be0;
        case 0x122c00u: goto label_122c00;
        case 0x122c0cu: goto label_122c0c;
        case 0x122c14u: goto label_122c14;
        case 0x122c20u: goto label_122c20;
        case 0x122c60u: goto label_122c60;
        case 0x122c78u: goto label_122c78;
        default: break;
    }

    ctx->pc = 0x122ab0u;

    // 0x122ab0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x122ab0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x122ab4: 0x3403fa84  ori         $v1, $zero, 0xFA84
    ctx->pc = 0x122ab4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)64132);
    // 0x122ab8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x122ab8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x122abc: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x122abcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x122ac0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x122ac0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x122ac4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x122ac4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x122ac8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x122ac8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x122acc: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x122accu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x122ad0: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x122AD0u;
    {
        const bool branch_taken_0x122ad0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x122AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122AD0u;
        // 0x122ad4: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x122ad0) {
            ctx->pc = 0x122AF0u;
            goto label_122af0;
        }
    }
    ctx->pc = 0x122AD8u;
    // 0x122ad8: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x122ad8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x122adc: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x122adcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x122ae0: 0x2010821  addu        $at, $s0, $at
    ctx->pc = 0x122ae0u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
    // 0x122ae4: 0x8c23fa88  lw          $v1, -0x578($at)
    ctx->pc = 0x122ae4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294965896)));
    // 0x122ae8: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x122AE8u;
    {
        const bool branch_taken_0x122ae8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x122AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122AE8u;
        // 0x122aec: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x122ae8) {
            ctx->pc = 0x122B04u;
            goto label_122b04;
        }
    }
    ctx->pc = 0x122AF0u;
label_122af0:
    // 0x122af0: 0xc053ce8  jal         func_14F3A0
    ctx->pc = 0x122AF0u;
    SET_GPR_U32(ctx, 31, 0x122AF8u);
    ctx->pc = 0x14F3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3A0u, 0x122AF0u, 0x122AF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x122AF8u;
label_122af8:
    // 0x122af8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x122AF8u;
    {
        const bool branch_taken_0x122af8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x122af8) {
            ctx->pc = 0x122B0Cu;
            goto label_122b0c;
        }
    }
    ctx->pc = 0x122B00u;
label_122b00:
    // 0x122b00: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x122b00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_122b04:
    // 0x122b04: 0xc0538b8  jal         func_14E2E0
    ctx->pc = 0x122B04u;
    SET_GPR_U32(ctx, 31, 0x122B0Cu);
    ctx->pc = 0x122B08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x122B04u;
    // 0x122b08: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14E2E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14E2E0u, 0x122B04u, 0x122B0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x122B0Cu;
label_122b0c:
    // 0x122b0c: 0xc050098  jal         func_140260
    ctx->pc = 0x122B0Cu;
    SET_GPR_U32(ctx, 31, 0x122B14u);
    ctx->pc = 0x140260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140260u, 0x122B0Cu, 0x122B14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x122B14u;
label_122b14:
    // 0x122b14: 0x14400040  bnez        $v0, . + 4 + (0x40 << 2)
    ctx->pc = 0x122B14u;
    {
        const bool branch_taken_0x122b14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x122B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122B14u;
        // 0x122b18: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x122b14) {
            ctx->pc = 0x122C18u;
            goto label_122c18;
        }
    }
    ctx->pc = 0x122B1Cu;
    // 0x122b1c: 0x3403fa88  ori         $v1, $zero, 0xFA88
    ctx->pc = 0x122b1cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)64136);
    // 0x122b20: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x122b20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x122b24: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x122b24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x122b28: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x122b28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x122b2c: 0x14620039  bne         $v1, $v0, . + 4 + (0x39 << 2)
    ctx->pc = 0x122B2Cu;
    {
        const bool branch_taken_0x122b2c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x122b2c) {
            ctx->pc = 0x122C14u;
            goto label_122c14;
        }
    }
    ctx->pc = 0x122B34u;
    // 0x122b34: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x122b34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x122b38: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x122b38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x122b3c: 0xc053f30  jal         func_14FCC0
    ctx->pc = 0x122B3Cu;
    SET_GPR_U32(ctx, 31, 0x122B44u);
    ctx->pc = 0x122B40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x122B3Cu;
    // 0x122b40: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14FCC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14FCC0u, 0x122B3Cu, 0x122B44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x122B44u;
label_122b44:
    // 0x122b44: 0x10400033  beqz        $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x122B44u;
    {
        const bool branch_taken_0x122b44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x122b44) {
            ctx->pc = 0x122C14u;
            goto label_122c14;
        }
    }
    ctx->pc = 0x122B4Cu;
    // 0x122b4c: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x122b4cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x122b50: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x122b50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x122b54: 0x2010821  addu        $at, $s0, $at
    ctx->pc = 0x122b54u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
    // 0x122b58: 0x8c23fa84  lw          $v1, -0x57C($at)
    ctx->pc = 0x122b58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294965892)));
    // 0x122b5c: 0x14620021  bne         $v1, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x122B5Cu;
    {
        const bool branch_taken_0x122b5c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x122B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122B5Cu;
        // 0x122b60: 0x3c010001  lui         $at, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x122b5c) {
            ctx->pc = 0x122BE4u;
            goto label_122be4;
        }
    }
    ctx->pc = 0x122B64u;
    // 0x122b64: 0x3402fa9d  ori         $v0, $zero, 0xFA9D
    ctx->pc = 0x122b64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)64157);
    // 0x122b68: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x122b68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x122b6c: 0xc051c34  jal         func_1470D0
    ctx->pc = 0x122B6Cu;
    SET_GPR_U32(ctx, 31, 0x122B74u);
    ctx->pc = 0x122B70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x122B6Cu;
    // 0x122b70: 0x80510000  lb          $s1, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 17, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1470D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1470D0u, 0x122B6Cu, 0x122B74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x122B74u;
label_122b74:
    // 0x122b74: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x122b74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x122b78: 0x222082a  slt         $at, $s1, $v0
    ctx->pc = 0x122b78u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x122b7c: 0x10200018  beqz        $at, . + 4 + (0x18 << 2)
    ctx->pc = 0x122B7Cu;
    {
        const bool branch_taken_0x122b7c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x122b7c) {
            ctx->pc = 0x122BE0u;
            goto label_122be0;
        }
    }
    ctx->pc = 0x122B84u;
    // 0x122b84: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x122b84u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x122b88: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x122b88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x122b8c: 0x2010821  addu        $at, $s0, $at
    ctx->pc = 0x122b8cu;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
    // 0x122b90: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x122b90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x122b94: 0x8026fa9d  lb          $a2, -0x563($at)
    ctx->pc = 0x122b94u;
    SET_GPR_S32(ctx, 6, (int8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294965917)));
    // 0x122b98: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x122b98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x122b9c: 0x3405ffff  ori         $a1, $zero, 0xFFFF
    ctx->pc = 0x122b9cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x122ba0: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x122ba0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x122ba4: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x122ba4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x122ba8: 0x2010821  addu        $at, $s0, $at
    ctx->pc = 0x122ba8u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
    // 0x122bac: 0xa026fa9d  sb          $a2, -0x563($at)
    ctx->pc = 0x122bacu;
    WRITE8(ADD32(GPR_U32(ctx, 1), 4294965917), (uint8_t)GPR_U32(ctx, 6));
    // 0x122bb0: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x122bb0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x122bb4: 0x2010821  addu        $at, $s0, $at
    ctx->pc = 0x122bb4u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
    // 0x122bb8: 0xac23fa88  sw          $v1, -0x578($at)
    ctx->pc = 0x122bb8u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294965896), GPR_U32(ctx, 3));
    // 0x122bbc: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x122bbcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x122bc0: 0x2010821  addu        $at, $s0, $at
    ctx->pc = 0x122bc0u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
    // 0x122bc4: 0xc051008  jal         func_144020
    ctx->pc = 0x122BC4u;
    SET_GPR_U32(ctx, 31, 0x122BCCu);
    ctx->pc = 0x122BC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x122BC4u;
    // 0x122bc8: 0xa022fa9e  sb          $v0, -0x562($at) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 1), 4294965918), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x144020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x144020u, 0x122BC4u, 0x122BCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x122BCCu;
label_122bcc:
    // 0x122bcc: 0x3c040012  lui         $a0, 0x12
    ctx->pc = 0x122bccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18 << 16));
    // 0x122bd0: 0xc0500f8  jal         func_1403E0
    ctx->pc = 0x122BD0u;
    SET_GPR_U32(ctx, 31, 0x122BD8u);
    ctx->pc = 0x122BD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x122BD0u;
    // 0x122bd4: 0x24843430  addiu       $a0, $a0, 0x3430 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13360));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1403E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1403E0u, 0x122BD0u, 0x122BD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x122BD8u;
label_122bd8:
    // 0x122bd8: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x122BD8u;
    {
        const bool branch_taken_0x122bd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x122bd8) {
            ctx->pc = 0x122C0Cu;
            goto label_122c0c;
        }
    }
    ctx->pc = 0x122BE0u;
label_122be0:
    // 0x122be0: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x122be0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
label_122be4:
    // 0x122be4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x122be4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x122be8: 0x2010821  addu        $at, $s0, $at
    ctx->pc = 0x122be8u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
    // 0x122bec: 0xac22fa88  sw          $v0, -0x578($at)
    ctx->pc = 0x122becu;
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294965896), GPR_U32(ctx, 2));
    // 0x122bf0: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x122bf0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x122bf4: 0x2010821  addu        $at, $s0, $at
    ctx->pc = 0x122bf4u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
    // 0x122bf8: 0xc04f67c  jal         func_13D9F0
    ctx->pc = 0x122BF8u;
    SET_GPR_U32(ctx, 31, 0x122C00u);
    ctx->pc = 0x122BFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x122BF8u;
    // 0x122bfc: 0xac20fa50  sw          $zero, -0x5B0($at) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294965840), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D9F0u, 0x122BF8u, 0x122C00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x122C00u;
label_122c00:
    // 0x122c00: 0x3c040012  lui         $a0, 0x12
    ctx->pc = 0x122c00u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18 << 16));
    // 0x122c04: 0xc0500f8  jal         func_1403E0
    ctx->pc = 0x122C04u;
    SET_GPR_U32(ctx, 31, 0x122C0Cu);
    ctx->pc = 0x122C08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x122C04u;
    // 0x122c08: 0x24843080  addiu       $a0, $a0, 0x3080 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12416));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1403E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1403E0u, 0x122C04u, 0x122C0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x122C0Cu;
label_122c0c:
    // 0x122c0c: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x122C0Cu;
    {
        const bool branch_taken_0x122c0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x122C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122C0Cu;
        // 0x122c10: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x122c0c) {
            ctx->pc = 0x122C7Cu;
            goto label_122c7c;
        }
    }
    ctx->pc = 0x122C14u;
label_122c14:
    // 0x122c14: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x122c14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_122c18:
    // 0x122c18: 0xc0480f4  jal         func_1203D0
    ctx->pc = 0x122C18u;
    SET_GPR_U32(ctx, 31, 0x122C20u);
    ctx->pc = 0x1203D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1203D0u, 0x122C18u, 0x122C20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x122C20u;
label_122c20:
    // 0x122c20: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x122c20u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x122c24: 0x2010821  addu        $at, $s0, $at
    ctx->pc = 0x122c24u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
    // 0x122c28: 0x8c23fa6c  lw          $v1, -0x594($at)
    ctx->pc = 0x122c28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294965868)));
    // 0x122c2c: 0x14600012  bnez        $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x122C2Cu;
    {
        const bool branch_taken_0x122c2c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x122c2c) {
            ctx->pc = 0x122C78u;
            goto label_122c78;
        }
    }
    ctx->pc = 0x122C34u;
    // 0x122c34: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x122c34u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x122c38: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x122c38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x122c3c: 0x2010821  addu        $at, $s0, $at
    ctx->pc = 0x122c3cu;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
    // 0x122c40: 0x8c23fa88  lw          $v1, -0x578($at)
    ctx->pc = 0x122c40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294965896)));
    // 0x122c44: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x122C44u;
    {
        const bool branch_taken_0x122c44 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x122C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122C44u;
        // 0x122c48: 0x3c010001  lui         $at, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x122c44) {
            ctx->pc = 0x122C64u;
            goto label_122c64;
        }
    }
    ctx->pc = 0x122C4Cu;
    // 0x122c4c: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x122c4cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x122c50: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x122c50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x122c54: 0x2010821  addu        $at, $s0, $at
    ctx->pc = 0x122c54u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
    // 0x122c58: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x122C58u;
    {
        const bool branch_taken_0x122c58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x122C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122C58u;
        // 0x122c5c: 0xac22fa70  sw          $v0, -0x590($at) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 1), 4294965872), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x122c58) {
            ctx->pc = 0x122C6Cu;
            goto label_122c6c;
        }
    }
    ctx->pc = 0x122C60u;
label_122c60:
    // 0x122c60: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x122c60u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
label_122c64:
    // 0x122c64: 0x2010821  addu        $at, $s0, $at
    ctx->pc = 0x122c64u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
    // 0x122c68: 0xac22fa70  sw          $v0, -0x590($at)
    ctx->pc = 0x122c68u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294965872), GPR_U32(ctx, 2));
label_122c6c:
    // 0x122c6c: 0x3c040012  lui         $a0, 0x12
    ctx->pc = 0x122c6cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18 << 16));
    // 0x122c70: 0xc0500f0  jal         func_1403C0
    ctx->pc = 0x122C70u;
    SET_GPR_U32(ctx, 31, 0x122C78u);
    ctx->pc = 0x122C74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x122C70u;
    // 0x122c74: 0x24842c90  addiu       $a0, $a0, 0x2C90 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 11408));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1403C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1403C0u, 0x122C70u, 0x122C78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x122C78u;
label_122c78:
    // 0x122c78: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x122c78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_122c7c:
    // 0x122c7c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x122c7cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x122c80: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x122c80u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x122c84: 0x3e00008  jr          $ra
    ctx->pc = 0x122C84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x122C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122C84u;
        // 0x122c88: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x122C84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x122C8Cu;
    // 0x122c8c: 0x0  nop
    ctx->pc = 0x122c8cu;
    // NOP
    ctx->pc = 0x122c90u;
}
