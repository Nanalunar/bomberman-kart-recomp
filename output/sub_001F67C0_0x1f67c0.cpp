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

// Function: sub_001F67C0
// Address: 0x1f67c0 - 0x1f6f90
void sub_001F67C0_0x1f67c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F67C0_0x1f67c0");
#endif

    switch (ctx->pc) {
        case 0x1f682cu: goto label_1f682c;
        case 0x1f6840u: goto label_1f6840;
        case 0x1f6850u: goto label_1f6850;
        case 0x1f6860u: goto label_1f6860;
        case 0x1f6868u: goto label_1f6868;
        case 0x1f6874u: goto label_1f6874;
        case 0x1f688cu: goto label_1f688c;
        case 0x1f68a4u: goto label_1f68a4;
        case 0x1f68b4u: goto label_1f68b4;
        case 0x1f68d8u: goto label_1f68d8;
        case 0x1f68e0u: goto label_1f68e0;
        case 0x1f68f0u: goto label_1f68f0;
        case 0x1f6950u: goto label_1f6950;
        case 0x1f696cu: goto label_1f696c;
        case 0x1f6978u: goto label_1f6978;
        case 0x1f69bcu: goto label_1f69bc;
        case 0x1f69d0u: goto label_1f69d0;
        case 0x1f6a00u: goto label_1f6a00;
        case 0x1f6a68u: goto label_1f6a68;
        case 0x1f6aacu: goto label_1f6aac;
        case 0x1f6af0u: goto label_1f6af0;
        case 0x1f6bccu: goto label_1f6bcc;
        case 0x1f6bfcu: goto label_1f6bfc;
        case 0x1f6c18u: goto label_1f6c18;
        case 0x1f6c28u: goto label_1f6c28;
        case 0x1f6c30u: goto label_1f6c30;
        case 0x1f6c88u: goto label_1f6c88;
        case 0x1f6cbcu: goto label_1f6cbc;
        case 0x1f6cd8u: goto label_1f6cd8;
        case 0x1f6ce8u: goto label_1f6ce8;
        case 0x1f6d24u: goto label_1f6d24;
        case 0x1f6d28u: goto label_1f6d28;
        case 0x1f6dc0u: goto label_1f6dc0;
        case 0x1f6df4u: goto label_1f6df4;
        case 0x1f6ebcu: goto label_1f6ebc;
        case 0x1f6f2cu: goto label_1f6f2c;
        case 0x1f6f50u: goto label_1f6f50;
        default: break;
    }

    ctx->pc = 0x1f67c0u;

    // 0x1f67c0: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x1f67c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
    // 0x1f67c4: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x1f67c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1f67c8: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x1f67c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x1f67cc: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x1f67ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x1f67d0: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x1f67d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x1f67d4: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1f67d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1f67d8: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1f67d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1f67dc: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1f67dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1f67e0: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x1f67e0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f67e4: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1f67e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1f67e8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1f67e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1f67ec: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1f67ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1f67f0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1f67f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1f67f4: 0x8ca202ec  lw          $v0, 0x2EC($a1)
    ctx->pc = 0x1f67f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 748)));
    // 0x1f67f8: 0xafa200b0  sw          $v0, 0xB0($sp)
    ctx->pc = 0x1f67f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 2));
    // 0x1f67fc: 0x8cbe02f0  lw          $fp, 0x2F0($a1)
    ctx->pc = 0x1f67fcu;
    SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 752)));
    // 0x1f6800: 0x8ca202f4  lw          $v0, 0x2F4($a1)
    ctx->pc = 0x1f6800u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 756)));
    // 0x1f6804: 0xafa200c0  sw          $v0, 0xC0($sp)
    ctx->pc = 0x1f6804u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 2));
    // 0x1f6808: 0x8cb702f8  lw          $s7, 0x2F8($a1)
    ctx->pc = 0x1f6808u;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 760)));
    // 0x1f680c: 0x8cb002fc  lw          $s0, 0x2FC($a1)
    ctx->pc = 0x1f680cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 764)));
    // 0x1f6810: 0x8ca20300  lw          $v0, 0x300($a1)
    ctx->pc = 0x1f6810u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 768)));
    // 0x1f6814: 0xafa200d0  sw          $v0, 0xD0($sp)
    ctx->pc = 0x1f6814u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 2));
    // 0x1f6818: 0x84a202e6  lh          $v0, 0x2E6($a1)
    ctx->pc = 0x1f6818u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 742)));
    // 0x1f681c: 0x14430030  bne         $v0, $v1, . + 4 + (0x30 << 2)
    ctx->pc = 0x1F681Cu;
    {
        const bool branch_taken_0x1f681c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x1F6820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F681Cu;
        // 0x1f6820: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f681c) {
            ctx->pc = 0x1F68E0u;
            goto label_1f68e0;
        }
    }
    ctx->pc = 0x1F6824u;
    // 0x1f6824: 0xc051a98  jal         func_146A60
    ctx->pc = 0x1F6824u;
    SET_GPR_U32(ctx, 31, 0x1F682Cu);
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x1F6824u, 0x1F682Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F682Cu;
label_1f682c:
    // 0x1f682c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1f682cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1f6830: 0x14430052  bne         $v0, $v1, . + 4 + (0x52 << 2)
    ctx->pc = 0x1F6830u;
    {
        const bool branch_taken_0x1f6830 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1f6830) {
            ctx->pc = 0x1F697Cu;
            goto label_1f697c;
        }
    }
    ctx->pc = 0x1F6838u;
    // 0x1f6838: 0xc049270  jal         func_1249C0
    ctx->pc = 0x1F6838u;
    SET_GPR_U32(ctx, 31, 0x1F6840u);
    ctx->pc = 0x1249C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1249C0u, 0x1F6838u, 0x1F6840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F6840u;
label_1f6840:
    // 0x1f6840: 0x1440004e  bnez        $v0, . + 4 + (0x4E << 2)
    ctx->pc = 0x1F6840u;
    {
        const bool branch_taken_0x1f6840 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F6844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6840u;
        // 0x1f6844: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f6840) {
            ctx->pc = 0x1F697Cu;
            goto label_1f697c;
        }
    }
    ctx->pc = 0x1F6848u;
    // 0x1f6848: 0xc051b90  jal         func_146E40
    ctx->pc = 0x1F6848u;
    SET_GPR_U32(ctx, 31, 0x1F6850u);
    ctx->pc = 0x146E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146E40u, 0x1F6848u, 0x1F6850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F6850u;
label_1f6850:
    // 0x1f6850: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x1f6850u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1f6854: 0x10200010  beqz        $at, . + 4 + (0x10 << 2)
    ctx->pc = 0x1F6854u;
    {
        const bool branch_taken_0x1f6854 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f6854) {
            ctx->pc = 0x1F6898u;
            goto label_1f6898;
        }
    }
    ctx->pc = 0x1F685Cu;
    // 0x1f685c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1f685cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1f6860:
    // 0x1f6860: 0xc04920c  jal         func_124830
    ctx->pc = 0x1F6860u;
    SET_GPR_U32(ctx, 31, 0x1F6868u);
    ctx->pc = 0x1F6864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F6860u;
    // 0x1f6864: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124830u, 0x1F6860u, 0x1F6868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F6868u;
label_1f6868:
    // 0x1f6868: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1f6868u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f686c: 0xc051b68  jal         func_146DA0
    ctx->pc = 0x1F686Cu;
    SET_GPR_U32(ctx, 31, 0x1F6874u);
    ctx->pc = 0x1F6870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F686Cu;
    // 0x1f6870: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DA0u, 0x1F686Cu, 0x1F6874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F6874u;
label_1f6874:
    // 0x1f6874: 0x304300f0  andi        $v1, $v0, 0xF0
    ctx->pc = 0x1f6874u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)240);
    // 0x1f6878: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x1f6878u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1f687c: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F687Cu;
    {
        const bool branch_taken_0x1f687c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1f687c) {
            ctx->pc = 0x1F6898u;
            goto label_1f6898;
        }
    }
    ctx->pc = 0x1F6884u;
    // 0x1f6884: 0xc051b90  jal         func_146E40
    ctx->pc = 0x1F6884u;
    SET_GPR_U32(ctx, 31, 0x1F688Cu);
    ctx->pc = 0x1F6888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F6884u;
    // 0x1f6888: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146E40u, 0x1F6884u, 0x1F688Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F688Cu;
label_1f688c:
    // 0x1f688c: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x1f688cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1f6890: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x1F6890u;
    {
        const bool branch_taken_0x1f6890 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F6894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6890u;
        // 0x1f6894: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f6890) {
            ctx->pc = 0x1F6860u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f6860;
        }
    }
    ctx->pc = 0x1F6898u;
label_1f6898:
    // 0x1f6898: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1f6898u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f689c: 0xc0491f0  jal         func_1247C0
    ctx->pc = 0x1F689Cu;
    SET_GPR_U32(ctx, 31, 0x1F68A4u);
    ctx->pc = 0x1F68A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F689Cu;
    // 0x1f68a0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1247C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1247C0u, 0x1F689Cu, 0x1F68A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F68A4u;
label_1f68a4:
    // 0x1f68a4: 0x14400035  bnez        $v0, . + 4 + (0x35 << 2)
    ctx->pc = 0x1F68A4u;
    {
        const bool branch_taken_0x1f68a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F68A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F68A4u;
        // 0x1f68a8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f68a4) {
            ctx->pc = 0x1F697Cu;
            goto label_1f697c;
        }
    }
    ctx->pc = 0x1F68ACu;
    // 0x1f68ac: 0xc04dee4  jal         func_137B90
    ctx->pc = 0x1F68ACu;
    SET_GPR_U32(ctx, 31, 0x1F68B4u);
    ctx->pc = 0x137B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B90u, 0x1F68ACu, 0x1F68B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F68B4u;
label_1f68b4:
    // 0x1f68b4: 0x240300cb  addiu       $v1, $zero, 0xCB
    ctx->pc = 0x1f68b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 203));
    // 0x1f68b8: 0x14430030  bne         $v0, $v1, . + 4 + (0x30 << 2)
    ctx->pc = 0x1F68B8u;
    {
        const bool branch_taken_0x1f68b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x1F68BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F68B8u;
        // 0x1f68bc: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f68b8) {
            ctx->pc = 0x1F697Cu;
            goto label_1f697c;
        }
    }
    ctx->pc = 0x1F68C0u;
    // 0x1f68c0: 0x24050082  addiu       $a1, $zero, 0x82
    ctx->pc = 0x1f68c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 130));
    // 0x1f68c4: 0x26a602a0  addiu       $a2, $s5, 0x2A0
    ctx->pc = 0x1f68c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 21), 672));
    // 0x1f68c8: 0x2407002f  addiu       $a3, $zero, 0x2F
    ctx->pc = 0x1f68c8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    // 0x1f68cc: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1f68ccu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f68d0: 0xc06e9e0  jal         func_1BA780
    ctx->pc = 0x1F68D0u;
    SET_GPR_U32(ctx, 31, 0x1F68D8u);
    ctx->pc = 0x1F68D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F68D0u;
    // 0x1f68d4: 0x2409007f  addiu       $t1, $zero, 0x7F (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BA780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BA780u, 0x1F68D0u, 0x1F68D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F68D8u;
label_1f68d8:
    // 0x1f68d8: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x1F68D8u;
    {
        const bool branch_taken_0x1f68d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F68DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F68D8u;
        // 0x1f68dc: 0xa6a002e6  sh          $zero, 0x2E6($s5) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 21), 742), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f68d8) {
            ctx->pc = 0x1F697Cu;
            goto label_1f697c;
        }
    }
    ctx->pc = 0x1F68E0u;
label_1f68e0:
    // 0x1f68e0: 0x26a40124  addiu       $a0, $s5, 0x124
    ctx->pc = 0x1f68e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 292));
    // 0x1f68e4: 0x24051000  addiu       $a1, $zero, 0x1000
    ctx->pc = 0x1f68e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x1f68e8: 0xc0518c4  jal         func_146310
    ctx->pc = 0x1F68E8u;
    SET_GPR_U32(ctx, 31, 0x1F68F0u);
    ctx->pc = 0x1F68ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F68E8u;
    // 0x1f68ec: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146310u, 0x1F68E8u, 0x1F68F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F68F0u;
label_1f68f0:
    // 0x1f68f0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1f68f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f68f4: 0x14430021  bne         $v0, $v1, . + 4 + (0x21 << 2)
    ctx->pc = 0x1F68F4u;
    {
        const bool branch_taken_0x1f68f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1f68f4) {
            ctx->pc = 0x1F697Cu;
            goto label_1f697c;
        }
    }
    ctx->pc = 0x1F68FCu;
    // 0x1f68fc: 0x86a202e6  lh          $v0, 0x2E6($s5)
    ctx->pc = 0x1f68fcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 742)));
    // 0x1f6900: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1f6900u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1f6904: 0xa6a202e6  sh          $v0, 0x2E6($s5)
    ctx->pc = 0x1f6904u;
    WRITE16(ADD32(GPR_U32(ctx, 21), 742), (uint16_t)GPR_U32(ctx, 2));
    // 0x1f6908: 0x86a202e6  lh          $v0, 0x2E6($s5)
    ctx->pc = 0x1f6908u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 742)));
    // 0x1f690c: 0x28410005  slti        $at, $v0, 0x5
    ctx->pc = 0x1f690cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x1f6910: 0x14200002  bnez        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x1F6910u;
    {
        const bool branch_taken_0x1f6910 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f6910) {
            ctx->pc = 0x1F691Cu;
            goto label_1f691c;
        }
    }
    ctx->pc = 0x1F6918u;
    // 0x1f6918: 0xa6a002e6  sh          $zero, 0x2E6($s5)
    ctx->pc = 0x1f6918u;
    WRITE16(ADD32(GPR_U32(ctx, 21), 742), (uint16_t)GPR_U32(ctx, 0));
label_1f691c:
    // 0x1f691c: 0x86a302e6  lh          $v1, 0x2E6($s5)
    ctx->pc = 0x1f691cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 742)));
    // 0x1f6920: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1f6920u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1f6924: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1F6924u;
    {
        const bool branch_taken_0x1f6924 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1F6928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6924u;
        // 0x1f6928: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f6924) {
            ctx->pc = 0x1F6938u;
            goto label_1f6938;
        }
    }
    ctx->pc = 0x1F692Cu;
    // 0x1f692c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1f692cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1f6930: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1F6930u;
    {
        const bool branch_taken_0x1f6930 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1f6930) {
            ctx->pc = 0x1F6950u;
            goto label_1f6950;
        }
    }
    ctx->pc = 0x1F6938u;
label_1f6938:
    // 0x1f6938: 0x24050084  addiu       $a1, $zero, 0x84
    ctx->pc = 0x1f6938u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 132));
    // 0x1f693c: 0x26a602a0  addiu       $a2, $s5, 0x2A0
    ctx->pc = 0x1f693cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 21), 672));
    // 0x1f6940: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1f6940u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f6944: 0x24080004  addiu       $t0, $zero, 0x4
    ctx->pc = 0x1f6944u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1f6948: 0xc06e9e0  jal         func_1BA780
    ctx->pc = 0x1F6948u;
    SET_GPR_U32(ctx, 31, 0x1F6950u);
    ctx->pc = 0x1F694Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F6948u;
    // 0x1f694c: 0x2409007f  addiu       $t1, $zero, 0x7F (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BA780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BA780u, 0x1F6948u, 0x1F6950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F6950u;
label_1f6950:
    // 0x1f6950: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1f6950u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f6954: 0x24050082  addiu       $a1, $zero, 0x82
    ctx->pc = 0x1f6954u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 130));
    // 0x1f6958: 0x26a602a0  addiu       $a2, $s5, 0x2A0
    ctx->pc = 0x1f6958u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 21), 672));
    // 0x1f695c: 0x2407002f  addiu       $a3, $zero, 0x2F
    ctx->pc = 0x1f695cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    // 0x1f6960: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1f6960u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f6964: 0xc06e9e0  jal         func_1BA780
    ctx->pc = 0x1F6964u;
    SET_GPR_U32(ctx, 31, 0x1F696Cu);
    ctx->pc = 0x1F6968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F6964u;
    // 0x1f6968: 0x2409007f  addiu       $t1, $zero, 0x7F (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BA780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BA780u, 0x1F6964u, 0x1F696Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F696Cu;
label_1f696c:
    // 0x1f696c: 0x96a502e6  lhu         $a1, 0x2E6($s5)
    ctx->pc = 0x1f696cu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 742)));
    // 0x1f6970: 0xc0518bc  jal         func_1462F0
    ctx->pc = 0x1F6970u;
    SET_GPR_U32(ctx, 31, 0x1F6978u);
    ctx->pc = 0x1F6974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F6970u;
    // 0x1f6974: 0x26a40124  addiu       $a0, $s5, 0x124 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 292));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1462F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1462F0u, 0x1F6970u, 0x1F6978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F6978u;
label_1f6978:
    // 0x1f6978: 0xaea002e8  sw          $zero, 0x2E8($s5)
    ctx->pc = 0x1f6978u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 744), GPR_U32(ctx, 0));
label_1f697c:
    // 0x1f697c: 0x86a202e6  lh          $v0, 0x2E6($s5)
    ctx->pc = 0x1f697cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 742)));
    // 0x1f6980: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x1F6980u;
    {
        const bool branch_taken_0x1f6980 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f6980) {
            ctx->pc = 0x1F69BCu;
            goto label_1f69bc;
        }
    }
    ctx->pc = 0x1F6988u;
    // 0x1f6988: 0x8ea3012c  lw          $v1, 0x12C($s5)
    ctx->pc = 0x1f6988u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 300)));
    // 0x1f698c: 0x3c020006  lui         $v0, 0x6
    ctx->pc = 0x1f698cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)6 << 16));
    // 0x1f6990: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1F6990u;
    {
        const bool branch_taken_0x1f6990 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1F6994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6990u;
        // 0x1f6994: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f6990) {
            ctx->pc = 0x1F69A4u;
            goto label_1f69a4;
        }
    }
    ctx->pc = 0x1F6998u;
    // 0x1f6998: 0x3c02000e  lui         $v0, 0xE
    ctx->pc = 0x1f6998u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)14 << 16));
    // 0x1f699c: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1F699Cu;
    {
        const bool branch_taken_0x1f699c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1f699c) {
            ctx->pc = 0x1F69BCu;
            goto label_1f69bc;
        }
    }
    ctx->pc = 0x1F69A4u;
label_1f69a4:
    // 0x1f69a4: 0x2405008b  addiu       $a1, $zero, 0x8B
    ctx->pc = 0x1f69a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 139));
    // 0x1f69a8: 0x26a602a0  addiu       $a2, $s5, 0x2A0
    ctx->pc = 0x1f69a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 21), 672));
    // 0x1f69ac: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1f69acu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f69b0: 0x24080003  addiu       $t0, $zero, 0x3
    ctx->pc = 0x1f69b0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1f69b4: 0xc06e9e0  jal         func_1BA780
    ctx->pc = 0x1F69B4u;
    SET_GPR_U32(ctx, 31, 0x1F69BCu);
    ctx->pc = 0x1F69B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F69B4u;
    // 0x1f69b8: 0x2409007f  addiu       $t1, $zero, 0x7F (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BA780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BA780u, 0x1F69B4u, 0x1F69BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F69BCu;
label_1f69bc:
    // 0x1f69bc: 0x8ea50180  lw          $a1, 0x180($s5)
    ctx->pc = 0x1f69bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 384)));
    // 0x1f69c0: 0x26a40124  addiu       $a0, $s5, 0x124
    ctx->pc = 0x1f69c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 292));
    // 0x1f69c4: 0x8eb10030  lw          $s1, 0x30($s5)
    ctx->pc = 0x1f69c4u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 48)));
    // 0x1f69c8: 0xc051a20  jal         func_146880
    ctx->pc = 0x1F69C8u;
    SET_GPR_U32(ctx, 31, 0x1F69D0u);
    ctx->pc = 0x1F69CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F69C8u;
    // 0x1f69cc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146880u, 0x1F69C8u, 0x1F69D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F69D0u;
label_1f69d0:
    // 0x1f69d0: 0x8ea20180  lw          $v0, 0x180($s5)
    ctx->pc = 0x1f69d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 384)));
    // 0x1f69d4: 0x2623ffff  addiu       $v1, $s1, -0x1
    ctx->pc = 0x1f69d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x1f69d8: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x1f69d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x1f69dc: 0x11082a  slt         $at, $zero, $s1
    ctx->pc = 0x1f69dcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x1f69e0: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1f69e0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f69e4: 0xafa000a0  sw          $zero, 0xA0($sp)
    ctx->pc = 0x1f69e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 0));
    // 0x1f69e8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1f69e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1f69ec: 0x78420030  lq          $v0, 0x30($v0)
    ctx->pc = 0x1f69ecu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x1f69f0: 0x1020005f  beqz        $at, . + 4 + (0x5F << 2)
    ctx->pc = 0x1F69F0u;
    {
        const bool branch_taken_0x1f69f0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F69F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F69F0u;
        // 0x1f69f4: 0x7ea202a0  sq          $v0, 0x2A0($s5) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 21), 672), GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f69f0) {
            ctx->pc = 0x1F6B70u;
            goto label_1f6b70;
        }
    }
    ctx->pc = 0x1F69F8u;
    // 0x1f69f8: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1f69f8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f69fc: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1f69fcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1f6a00:
    // 0x1f6a00: 0x2622ffff  addiu       $v0, $s1, -0x1
    ctx->pc = 0x1f6a00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x1f6a04: 0x12820010  beq         $s4, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1F6A04u;
    {
        const bool branch_taken_0x1f6a04 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        ctx->pc = 0x1F6A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6A04u;
        // 0x1f6a08: 0x2622fffc  addiu       $v0, $s1, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f6a04) {
            ctx->pc = 0x1F6A48u;
            goto label_1f6a48;
        }
    }
    ctx->pc = 0x1F6A0Cu;
    // 0x1f6a0c: 0x1282000e  beq         $s4, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x1F6A0Cu;
    {
        const bool branch_taken_0x1f6a0c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        if (branch_taken_0x1f6a0c) {
            ctx->pc = 0x1F6A48u;
            goto label_1f6a48;
        }
    }
    ctx->pc = 0x1F6A14u;
    // 0x1f6a14: 0x2622fff5  addiu       $v0, $s1, -0xB
    ctx->pc = 0x1f6a14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967285));
    // 0x1f6a18: 0x1282000b  beq         $s4, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1F6A18u;
    {
        const bool branch_taken_0x1f6a18 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        ctx->pc = 0x1F6A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6A18u;
        // 0x1f6a1c: 0x2622ffef  addiu       $v0, $s1, -0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967279));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f6a18) {
            ctx->pc = 0x1F6A48u;
            goto label_1f6a48;
        }
    }
    ctx->pc = 0x1F6A20u;
    // 0x1f6a20: 0x12820009  beq         $s4, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1F6A20u;
    {
        const bool branch_taken_0x1f6a20 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        if (branch_taken_0x1f6a20) {
            ctx->pc = 0x1F6A48u;
            goto label_1f6a48;
        }
    }
    ctx->pc = 0x1F6A28u;
    // 0x1f6a28: 0x2622ffed  addiu       $v0, $s1, -0x13
    ctx->pc = 0x1f6a28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967277));
    // 0x1f6a2c: 0x12820006  beq         $s4, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F6A2Cu;
    {
        const bool branch_taken_0x1f6a2c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        ctx->pc = 0x1F6A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6A2Cu;
        // 0x1f6a30: 0x2622ffe8  addiu       $v0, $s1, -0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967272));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f6a2c) {
            ctx->pc = 0x1F6A48u;
            goto label_1f6a48;
        }
    }
    ctx->pc = 0x1F6A34u;
    // 0x1f6a34: 0x12820004  beq         $s4, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1F6A34u;
    {
        const bool branch_taken_0x1f6a34 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        if (branch_taken_0x1f6a34) {
            ctx->pc = 0x1F6A48u;
            goto label_1f6a48;
        }
    }
    ctx->pc = 0x1F6A3Cu;
    // 0x1f6a3c: 0x2622ffe2  addiu       $v0, $s1, -0x1E
    ctx->pc = 0x1f6a3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967266));
    // 0x1f6a40: 0x16820047  bne         $s4, $v0, . + 4 + (0x47 << 2)
    ctx->pc = 0x1F6A40u;
    {
        const bool branch_taken_0x1f6a40 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        if (branch_taken_0x1f6a40) {
            ctx->pc = 0x1F6B60u;
            goto label_1f6b60;
        }
    }
    ctx->pc = 0x1F6A48u;
label_1f6a48:
    // 0x1f6a48: 0x2622ffef  addiu       $v0, $s1, -0x11
    ctx->pc = 0x1f6a48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967279));
    // 0x1f6a4c: 0x12820003  beq         $s4, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F6A4Cu;
    {
        const bool branch_taken_0x1f6a4c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        ctx->pc = 0x1F6A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6A4Cu;
        // 0x1f6a50: 0x2622ffed  addiu       $v0, $s1, -0x13 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967277));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f6a4c) {
            ctx->pc = 0x1F6A5Cu;
            goto label_1f6a5c;
        }
    }
    ctx->pc = 0x1F6A54u;
    // 0x1f6a54: 0x16820037  bne         $s4, $v0, . + 4 + (0x37 << 2)
    ctx->pc = 0x1F6A54u;
    {
        const bool branch_taken_0x1f6a54 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        if (branch_taken_0x1f6a54) {
            ctx->pc = 0x1F6B34u;
            goto label_1f6b34;
        }
    }
    ctx->pc = 0x1F6A5Cu;
label_1f6a5c:
    // 0x1f6a5c: 0x0  nop
    ctx->pc = 0x1f6a5cu;
    // NOP
    // 0x1f6a60: 0xc048068  jal         func_1201A0
    ctx->pc = 0x1F6A60u;
    SET_GPR_U32(ctx, 31, 0x1F6A68u);
    ctx->pc = 0x1201A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1201A0u, 0x1F6A60u, 0x1F6A68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F6A68u;
label_1f6a68:
    // 0x1f6a68: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1f6a68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1f6a6c: 0x213b021  addu        $s6, $s0, $s3
    ctx->pc = 0x1f6a6cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 19)));
    // 0x1f6a70: 0x3064003f  andi        $a0, $v1, 0x3F
    ctx->pc = 0x1f6a70u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
    // 0x1f6a74: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x1f6a74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1f6a78: 0x442023  subu        $a0, $v0, $a0
    ctx->pc = 0x1f6a78u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1f6a7c: 0x3c034080  lui         $v1, 0x4080
    ctx->pc = 0x1f6a7cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16512 << 16));
    // 0x1f6a80: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x1f6a80u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f6a84: 0x8ea20180  lw          $v0, 0x180($s5)
    ctx->pc = 0x1f6a84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 384)));
    // 0x1f6a88: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x1f6a88u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1f6a8c: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1f6a8cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1f6a90: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x1f6a90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x1f6a94: 0x46020843  div.s       $f1, $f1, $f2
    ctx->pc = 0x1f6a94u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[2]); }
    // 0x1f6a98: 0xc4400030  lwc1        $f0, 0x30($v0)
    ctx->pc = 0x1f6a98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f6a9c: 0x0  nop
    ctx->pc = 0x1f6a9cu;
    // NOP
    // 0x1f6aa0: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1f6aa0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1f6aa4: 0xc048068  jal         func_1201A0
    ctx->pc = 0x1F6AA4u;
    SET_GPR_U32(ctx, 31, 0x1F6AACu);
    ctx->pc = 0x1F6AA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F6AA4u;
    // 0x1f6aa8: 0xe6c00000  swc1        $f0, 0x0($s6) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 22), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1201A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1201A0u, 0x1F6AA4u, 0x1F6AACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F6AACu;
label_1f6aac:
    // 0x1f6aac: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1f6aacu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1f6ab0: 0x3064003f  andi        $a0, $v1, 0x3F
    ctx->pc = 0x1f6ab0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
    // 0x1f6ab4: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x1f6ab4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1f6ab8: 0x442023  subu        $a0, $v0, $a0
    ctx->pc = 0x1f6ab8u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1f6abc: 0x3c034080  lui         $v1, 0x4080
    ctx->pc = 0x1f6abcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16512 << 16));
    // 0x1f6ac0: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x1f6ac0u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f6ac4: 0x8ea20180  lw          $v0, 0x180($s5)
    ctx->pc = 0x1f6ac4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 384)));
    // 0x1f6ac8: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1f6ac8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f6acc: 0x0  nop
    ctx->pc = 0x1f6accu;
    // NOP
    // 0x1f6ad0: 0x468000a0  cvt.s.w     $f2, $f0
    ctx->pc = 0x1f6ad0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1f6ad4: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x1f6ad4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x1f6ad8: 0x46011083  div.s       $f2, $f2, $f1
    ctx->pc = 0x1f6ad8u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[2], ctx->f[1]); }
    // 0x1f6adc: 0xc4400034  lwc1        $f0, 0x34($v0)
    ctx->pc = 0x1f6adcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f6ae0: 0x0  nop
    ctx->pc = 0x1f6ae0u;
    // NOP
    // 0x1f6ae4: 0x46001000  add.s       $f0, $f2, $f0
    ctx->pc = 0x1f6ae4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x1f6ae8: 0xc048068  jal         func_1201A0
    ctx->pc = 0x1F6AE8u;
    SET_GPR_U32(ctx, 31, 0x1F6AF0u);
    ctx->pc = 0x1F6AECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F6AE8u;
    // 0x1f6aec: 0xe6c00004  swc1        $f0, 0x4($s6) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 22), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1201A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1201A0u, 0x1F6AE8u, 0x1F6AF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F6AF0u;
label_1f6af0:
    // 0x1f6af0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1f6af0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1f6af4: 0x3064003f  andi        $a0, $v1, 0x3F
    ctx->pc = 0x1f6af4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
    // 0x1f6af8: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x1f6af8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1f6afc: 0x442023  subu        $a0, $v0, $a0
    ctx->pc = 0x1f6afcu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1f6b00: 0x3c034080  lui         $v1, 0x4080
    ctx->pc = 0x1f6b00u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16512 << 16));
    // 0x1f6b04: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x1f6b04u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f6b08: 0x8ea20180  lw          $v0, 0x180($s5)
    ctx->pc = 0x1f6b08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 384)));
    // 0x1f6b0c: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1f6b0cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f6b10: 0x0  nop
    ctx->pc = 0x1f6b10u;
    // NOP
    // 0x1f6b14: 0x468000a0  cvt.s.w     $f2, $f0
    ctx->pc = 0x1f6b14u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1f6b18: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x1f6b18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x1f6b1c: 0x46011083  div.s       $f2, $f2, $f1
    ctx->pc = 0x1f6b1cu;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[2], ctx->f[1]); }
    // 0x1f6b20: 0xc4400038  lwc1        $f0, 0x38($v0)
    ctx->pc = 0x1f6b20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f6b24: 0x0  nop
    ctx->pc = 0x1f6b24u;
    // NOP
    // 0x1f6b28: 0x46001000  add.s       $f0, $f2, $f0
    ctx->pc = 0x1f6b28u;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x1f6b2c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1F6B2Cu;
    {
        const bool branch_taken_0x1f6b2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F6B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6B2Cu;
        // 0x1f6b30: 0xe6c00008  swc1        $f0, 0x8($s6) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 22), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f6b2c) {
            ctx->pc = 0x1F6B4Cu;
            goto label_1f6b4c;
        }
    }
    ctx->pc = 0x1F6B34u;
label_1f6b34:
    // 0x1f6b34: 0x0  nop
    ctx->pc = 0x1f6b34u;
    // NOP
    // 0x1f6b38: 0x8ea20180  lw          $v0, 0x180($s5)
    ctx->pc = 0x1f6b38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 384)));
    // 0x1f6b3c: 0x2131821  addu        $v1, $s0, $s3
    ctx->pc = 0x1f6b3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 19)));
    // 0x1f6b40: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x1f6b40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x1f6b44: 0x78420030  lq          $v0, 0x30($v0)
    ctx->pc = 0x1f6b44u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x1f6b48: 0x7c620000  sq          $v0, 0x0($v1)
    ctx->pc = 0x1f6b48u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), GPR_VEC(ctx, 2));
label_1f6b4c:
    // 0x1f6b4c: 0x0  nop
    ctx->pc = 0x1f6b4cu;
    // NOP
    // 0x1f6b50: 0x8fa200a0  lw          $v0, 0xA0($sp)
    ctx->pc = 0x1f6b50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1f6b54: 0x26730010  addiu       $s3, $s3, 0x10
    ctx->pc = 0x1f6b54u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
    // 0x1f6b58: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1f6b58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1f6b5c: 0xafa200a0  sw          $v0, 0xA0($sp)
    ctx->pc = 0x1f6b5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 2));
label_1f6b60:
    // 0x1f6b60: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x1f6b60u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x1f6b64: 0x291102a  slt         $v0, $s4, $s1
    ctx->pc = 0x1f6b64u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x1f6b68: 0x1440ffa5  bnez        $v0, . + 4 + (-0x5B << 2)
    ctx->pc = 0x1F6B68u;
    {
        const bool branch_taken_0x1f6b68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F6B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6B68u;
        // 0x1f6b6c: 0x26520040  addiu       $s2, $s2, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f6b68) {
            ctx->pc = 0x1F6A00u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f6a00;
        }
    }
    ctx->pc = 0x1F6B70u;
label_1f6b70:
    // 0x1f6b70: 0x86a402e6  lh          $a0, 0x2E6($s5)
    ctx->pc = 0x1f6b70u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 742)));
    // 0x1f6b74: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1f6b74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1f6b78: 0x1482002e  bne         $a0, $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x1F6B78u;
    {
        const bool branch_taken_0x1f6b78 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x1F6B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6B78u;
        // 0x1f6b7c: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f6b78) {
            ctx->pc = 0x1F6C34u;
            goto label_1f6c34;
        }
    }
    ctx->pc = 0x1F6B80u;
    // 0x1f6b80: 0x8ea3012c  lw          $v1, 0x12C($s5)
    ctx->pc = 0x1f6b80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 300)));
    // 0x1f6b84: 0x31303  sra         $v0, $v1, 12
    ctx->pc = 0x1f6b84u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 12));
    // 0x1f6b88: 0x3042000f  andi        $v0, $v0, 0xF
    ctx->pc = 0x1f6b88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)15);
    // 0x1f6b8c: 0x14400028  bnez        $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x1F6B8Cu;
    {
        const bool branch_taken_0x1f6b8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F6B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6B8Cu;
        // 0x1f6b90: 0x3c010004  lui         $at, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)4 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f6b8c) {
            ctx->pc = 0x1F6C30u;
            goto label_1f6c30;
        }
    }
    ctx->pc = 0x1F6B94u;
    // 0x1f6b94: 0x34217000  ori         $at, $at, 0x7000
    ctx->pc = 0x1f6b94u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)28672);
    // 0x1f6b98: 0x61082a  slt         $at, $v1, $at
    ctx->pc = 0x1f6b98u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 1)) ? 1 : 0);
    // 0x1f6b9c: 0x10200024  beqz        $at, . + 4 + (0x24 << 2)
    ctx->pc = 0x1F6B9Cu;
    {
        const bool branch_taken_0x1f6b9c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f6b9c) {
            ctx->pc = 0x1F6C30u;
            goto label_1f6c30;
        }
    }
    ctx->pc = 0x1F6BA4u;
    // 0x1f6ba4: 0x8fa200d0  lw          $v0, 0xD0($sp)
    ctx->pc = 0x1f6ba4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1f6ba8: 0x27a300e0  addiu       $v1, $sp, 0xE0
    ctx->pc = 0x1f6ba8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x1f6bac: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1f6bacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1f6bb0: 0x78420040  lq          $v0, 0x40($v0)
    ctx->pc = 0x1f6bb0u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 64)));
    // 0x1f6bb4: 0x7c620000  sq          $v0, 0x0($v1)
    ctx->pc = 0x1f6bb4u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), GPR_VEC(ctx, 2));
    // 0x1f6bb8: 0x8ea2012c  lw          $v0, 0x12C($s5)
    ctx->pc = 0x1f6bb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 300)));
    // 0x1f6bbc: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x1F6BBCu;
    {
        const bool branch_taken_0x1f6bbc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F6BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6BBCu;
        // 0x1f6bc0: 0x3c024000  lui         $v0, 0x4000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f6bbc) {
            ctx->pc = 0x1F6C1Cu;
            goto label_1f6c1c;
        }
    }
    ctx->pc = 0x1F6BC4u;
    // 0x1f6bc4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1F6BC4u;
    {
        const bool branch_taken_0x1f6bc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F6BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6BC4u;
        // 0x1f6bc8: 0x8ea3011c  lw          $v1, 0x11C($s5) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 284)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f6bc4) {
            ctx->pc = 0x1F6BD0u;
            goto label_1f6bd0;
        }
    }
    ctx->pc = 0x1F6BCCu;
label_1f6bcc:
    // 0x1f6bcc: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x1f6bccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
label_1f6bd0:
    // 0x1f6bd0: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1f6bd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1f6bd4: 0x0  nop
    ctx->pc = 0x1f6bd4u;
    // NOP
    // 0x1f6bd8: 0x0  nop
    ctx->pc = 0x1f6bd8u;
    // NOP
    // 0x1f6bdc: 0x1440fffb  bnez        $v0, . + 4 + (-0x5 << 2)
    ctx->pc = 0x1F6BDCu;
    {
        const bool branch_taken_0x1f6bdc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f6bdc) {
            ctx->pc = 0x1F6BCCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f6bcc;
        }
    }
    ctx->pc = 0x1F6BE4u;
    // 0x1f6be4: 0x3c07001f  lui         $a3, 0x1F
    ctx->pc = 0x1f6be4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)31 << 16));
    // 0x1f6be8: 0x24640080  addiu       $a0, $v1, 0x80
    ctx->pc = 0x1f6be8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
    // 0x1f6bec: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1f6becu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f6bf0: 0x26060040  addiu       $a2, $s0, 0x40
    ctx->pc = 0x1f6bf0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
    // 0x1f6bf4: 0xc06e8d0  jal         func_1BA340
    ctx->pc = 0x1F6BF4u;
    SET_GPR_U32(ctx, 31, 0x1F6BFCu);
    ctx->pc = 0x1F6BF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F6BF4u;
    // 0x1f6bf8: 0x24e762c0  addiu       $a3, $a3, 0x62C0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 25280));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BA340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BA340u, 0x1F6BF4u, 0x1F6BFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F6BFCu;
label_1f6bfc:
    // 0x1f6bfc: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1f6bfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f6c00: 0x24050085  addiu       $a1, $zero, 0x85
    ctx->pc = 0x1f6c00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 133));
    // 0x1f6c04: 0x27a600e0  addiu       $a2, $sp, 0xE0
    ctx->pc = 0x1f6c04u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x1f6c08: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1f6c08u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f6c0c: 0x24080002  addiu       $t0, $zero, 0x2
    ctx->pc = 0x1f6c0cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1f6c10: 0xc06e9e0  jal         func_1BA780
    ctx->pc = 0x1F6C10u;
    SET_GPR_U32(ctx, 31, 0x1F6C18u);
    ctx->pc = 0x1F6C14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F6C10u;
    // 0x1f6c14: 0x2409007f  addiu       $t1, $zero, 0x7F (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BA780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BA780u, 0x1F6C10u, 0x1F6C18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F6C18u;
label_1f6c18:
    // 0x1f6c18: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x1f6c18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
label_1f6c1c:
    // 0x1f6c1c: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1f6c1cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1f6c20: 0xc063608  jal         func_18D820
    ctx->pc = 0x1F6C20u;
    SET_GPR_U32(ctx, 31, 0x1F6C28u);
    ctx->pc = 0x1F6C24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F6C20u;
    // 0x1f6c24: 0x27a400e0  addiu       $a0, $sp, 0xE0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18D820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18D820u, 0x1F6C20u, 0x1F6C28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F6C28u;
label_1f6c28:
    // 0x1f6c28: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x1F6C28u;
    {
        const bool branch_taken_0x1f6c28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F6C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6C28u;
        // 0x1f6c2c: 0x86a202e6  lh          $v0, 0x2E6($s5) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 742)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f6c28) {
            ctx->pc = 0x1F6CECu;
            goto label_1f6cec;
        }
    }
    ctx->pc = 0x1F6C30u;
label_1f6c30:
    // 0x1f6c30: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1f6c30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_1f6c34:
    // 0x1f6c34: 0x1482002c  bne         $a0, $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x1F6C34u;
    {
        const bool branch_taken_0x1f6c34 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x1f6c34) {
            ctx->pc = 0x1F6CE8u;
            goto label_1f6ce8;
        }
    }
    ctx->pc = 0x1F6C3Cu;
    // 0x1f6c3c: 0x8ea3012c  lw          $v1, 0x12C($s5)
    ctx->pc = 0x1f6c3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 300)));
    // 0x1f6c40: 0x31303  sra         $v0, $v1, 12
    ctx->pc = 0x1f6c40u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 12));
    // 0x1f6c44: 0x3042000f  andi        $v0, $v0, 0xF
    ctx->pc = 0x1f6c44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)15);
    // 0x1f6c48: 0x14400027  bnez        $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x1F6C48u;
    {
        const bool branch_taken_0x1f6c48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F6C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6C48u;
        // 0x1f6c4c: 0x3c010004  lui         $at, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)4 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f6c48) {
            ctx->pc = 0x1F6CE8u;
            goto label_1f6ce8;
        }
    }
    ctx->pc = 0x1F6C50u;
    // 0x1f6c50: 0x34217000  ori         $at, $at, 0x7000
    ctx->pc = 0x1f6c50u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)28672);
    // 0x1f6c54: 0x61082a  slt         $at, $v1, $at
    ctx->pc = 0x1f6c54u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 1)) ? 1 : 0);
    // 0x1f6c58: 0x10200023  beqz        $at, . + 4 + (0x23 << 2)
    ctx->pc = 0x1F6C58u;
    {
        const bool branch_taken_0x1f6c58 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f6c58) {
            ctx->pc = 0x1F6CE8u;
            goto label_1f6ce8;
        }
    }
    ctx->pc = 0x1F6C60u;
    // 0x1f6c60: 0x8fa200d0  lw          $v0, 0xD0($sp)
    ctx->pc = 0x1f6c60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1f6c64: 0x27a300e0  addiu       $v1, $sp, 0xE0
    ctx->pc = 0x1f6c64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x1f6c68: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1f6c68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1f6c6c: 0x78420080  lq          $v0, 0x80($v0)
    ctx->pc = 0x1f6c6cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 128)));
    // 0x1f6c70: 0x7c620000  sq          $v0, 0x0($v1)
    ctx->pc = 0x1f6c70u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), GPR_VEC(ctx, 2));
    // 0x1f6c74: 0x8ea2012c  lw          $v0, 0x12C($s5)
    ctx->pc = 0x1f6c74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 300)));
    // 0x1f6c78: 0x14400018  bnez        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x1F6C78u;
    {
        const bool branch_taken_0x1f6c78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F6C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6C78u;
        // 0x1f6c7c: 0x3c024000  lui         $v0, 0x4000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f6c78) {
            ctx->pc = 0x1F6CDCu;
            goto label_1f6cdc;
        }
    }
    ctx->pc = 0x1F6C80u;
    // 0x1f6c80: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1F6C80u;
    {
        const bool branch_taken_0x1f6c80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F6C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6C80u;
        // 0x1f6c84: 0x8ea3011c  lw          $v1, 0x11C($s5) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 284)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f6c80) {
            ctx->pc = 0x1F6C8Cu;
            goto label_1f6c8c;
        }
    }
    ctx->pc = 0x1F6C88u;
label_1f6c88:
    // 0x1f6c88: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x1f6c88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
label_1f6c8c:
    // 0x1f6c8c: 0x0  nop
    ctx->pc = 0x1f6c8cu;
    // NOP
    // 0x1f6c90: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1f6c90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1f6c94: 0x0  nop
    ctx->pc = 0x1f6c94u;
    // NOP
    // 0x1f6c98: 0x0  nop
    ctx->pc = 0x1f6c98u;
    // NOP
    // 0x1f6c9c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1F6C9Cu;
    {
        const bool branch_taken_0x1f6c9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f6c9c) {
            ctx->pc = 0x1F6C88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f6c88;
        }
    }
    ctx->pc = 0x1F6CA4u;
    // 0x1f6ca4: 0x3c07001f  lui         $a3, 0x1F
    ctx->pc = 0x1f6ca4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)31 << 16));
    // 0x1f6ca8: 0x24640080  addiu       $a0, $v1, 0x80
    ctx->pc = 0x1f6ca8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
    // 0x1f6cac: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1f6cacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f6cb0: 0x26060050  addiu       $a2, $s0, 0x50
    ctx->pc = 0x1f6cb0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 80));
    // 0x1f6cb4: 0xc06e8d0  jal         func_1BA340
    ctx->pc = 0x1F6CB4u;
    SET_GPR_U32(ctx, 31, 0x1F6CBCu);
    ctx->pc = 0x1F6CB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F6CB4u;
    // 0x1f6cb8: 0x24e762c0  addiu       $a3, $a3, 0x62C0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 25280));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BA340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BA340u, 0x1F6CB4u, 0x1F6CBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F6CBCu;
label_1f6cbc:
    // 0x1f6cbc: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1f6cbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f6cc0: 0x24050085  addiu       $a1, $zero, 0x85
    ctx->pc = 0x1f6cc0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 133));
    // 0x1f6cc4: 0x27a600e0  addiu       $a2, $sp, 0xE0
    ctx->pc = 0x1f6cc4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x1f6cc8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1f6cc8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f6ccc: 0x24080002  addiu       $t0, $zero, 0x2
    ctx->pc = 0x1f6cccu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1f6cd0: 0xc06e9e0  jal         func_1BA780
    ctx->pc = 0x1F6CD0u;
    SET_GPR_U32(ctx, 31, 0x1F6CD8u);
    ctx->pc = 0x1F6CD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F6CD0u;
    // 0x1f6cd4: 0x2409007f  addiu       $t1, $zero, 0x7F (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BA780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BA780u, 0x1F6CD0u, 0x1F6CD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F6CD8u;
label_1f6cd8:
    // 0x1f6cd8: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x1f6cd8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
label_1f6cdc:
    // 0x1f6cdc: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1f6cdcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1f6ce0: 0xc063608  jal         func_18D820
    ctx->pc = 0x1F6CE0u;
    SET_GPR_U32(ctx, 31, 0x1F6CE8u);
    ctx->pc = 0x1F6CE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F6CE0u;
    // 0x1f6ce4: 0x27a400e0  addiu       $a0, $sp, 0xE0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18D820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18D820u, 0x1F6CE0u, 0x1F6CE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F6CE8u;
label_1f6ce8:
    // 0x1f6ce8: 0x86a202e6  lh          $v0, 0x2E6($s5)
    ctx->pc = 0x1f6ce8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 742)));
label_1f6cec:
    // 0x1f6cec: 0x4400004  bltz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1F6CECu;
    {
        const bool branch_taken_0x1f6cec = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x1f6cec) {
            ctx->pc = 0x1F6D00u;
            goto label_1f6d00;
        }
    }
    ctx->pc = 0x1F6CF4u;
    // 0x1f6cf4: 0x8ea202e8  lw          $v0, 0x2E8($s5)
    ctx->pc = 0x1f6cf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 744)));
    // 0x1f6cf8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1f6cf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1f6cfc: 0xaea202e8  sw          $v0, 0x2E8($s5)
    ctx->pc = 0x1f6cfcu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 744), GPR_U32(ctx, 2));
label_1f6d00:
    // 0x1f6d00: 0x8ea202e8  lw          $v0, 0x2E8($s5)
    ctx->pc = 0x1f6d00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 744)));
    // 0x1f6d04: 0x28410021  slti        $at, $v0, 0x21
    ctx->pc = 0x1f6d04u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)33) ? 1 : 0);
    // 0x1f6d08: 0x1420002e  bnez        $at, . + 4 + (0x2E << 2)
    ctx->pc = 0x1F6D08u;
    {
        const bool branch_taken_0x1f6d08 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F6D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6D08u;
        // 0x1f6d0c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f6d08) {
            ctx->pc = 0x1F6DC4u;
            goto label_1f6dc4;
        }
    }
    ctx->pc = 0x1F6D10u;
    // 0x1f6d10: 0xaea002e8  sw          $zero, 0x2E8($s5)
    ctx->pc = 0x1f6d10u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 744), GPR_U32(ctx, 0));
    // 0x1f6d14: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x1f6d14u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f6d18: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1f6d18u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f6d1c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1f6d1cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f6d20: 0x24030080  addiu       $v1, $zero, 0x80
    ctx->pc = 0x1f6d20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
label_1f6d24:
    // 0x1f6d24: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f6d24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1f6d28:
    // 0x1f6d28: 0x874821  addu        $t1, $a0, $a3
    ctx->pc = 0x1f6d28u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
    // 0x1f6d2c: 0x91080  sll         $v0, $t1, 2
    ctx->pc = 0x1f6d2cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 9), 2));
    // 0x1f6d30: 0x3c25021  addu        $t2, $fp, $v0
    ctx->pc = 0x1f6d30u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 2)));
    // 0x1f6d34: 0x91420003  lbu         $v0, 0x3($t2)
    ctx->pc = 0x1f6d34u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 3)));
    // 0x1f6d38: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1F6D38u;
    {
        const bool branch_taken_0x1f6d38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F6D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6D38u;
        // 0x1f6d3c: 0x254b0003  addiu       $t3, $t2, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 10), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f6d38) {
            ctx->pc = 0x1F6D7Cu;
            goto label_1f6d7c;
        }
    }
    ctx->pc = 0x1F6D40u;
    // 0x1f6d40: 0x8fa200b0  lw          $v0, 0xB0($sp)
    ctx->pc = 0x1f6d40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1f6d44: 0x92100  sll         $a0, $t1, 4
    ctx->pc = 0x1f6d44u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 9), 4));
    // 0x1f6d48: 0x2083021  addu        $a2, $s0, $t0
    ctx->pc = 0x1f6d48u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 8)));
    // 0x1f6d4c: 0x442821  addu        $a1, $v0, $a0
    ctx->pc = 0x1f6d4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1f6d50: 0x78c40020  lq          $a0, 0x20($a2)
    ctx->pc = 0x1f6d50u;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 6), 32)));
    // 0x1f6d54: 0x910c0  sll         $v0, $t1, 3
    ctx->pc = 0x1f6d54u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 9), 3));
    // 0x1f6d58: 0x2e21021  addu        $v0, $s7, $v0
    ctx->pc = 0x1f6d58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 2)));
    // 0x1f6d5c: 0x7ca40000  sq          $a0, 0x0($a1)
    ctx->pc = 0x1f6d5cu;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), GPR_VEC(ctx, 4));
    // 0x1f6d60: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x1f6d60u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x1f6d64: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x1f6d64u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
    // 0x1f6d68: 0xa1430000  sb          $v1, 0x0($t2)
    ctx->pc = 0x1f6d68u;
    WRITE8(ADD32(GPR_U32(ctx, 10), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x1f6d6c: 0xa1430001  sb          $v1, 0x1($t2)
    ctx->pc = 0x1f6d6cu;
    WRITE8(ADD32(GPR_U32(ctx, 10), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x1f6d70: 0xa1430002  sb          $v1, 0x2($t2)
    ctx->pc = 0x1f6d70u;
    WRITE8(ADD32(GPR_U32(ctx, 10), 2), (uint8_t)GPR_U32(ctx, 3));
    // 0x1f6d74: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1F6D74u;
    {
        const bool branch_taken_0x1f6d74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F6D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6D74u;
        // 0x1f6d78: 0xa1630000  sb          $v1, 0x0($t3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 11), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f6d74) {
            ctx->pc = 0x1F6D90u;
            goto label_1f6d90;
        }
    }
    ctx->pc = 0x1F6D7Cu;
label_1f6d7c:
    // 0x1f6d7c: 0x0  nop
    ctx->pc = 0x1f6d7cu;
    // NOP
    // 0x1f6d80: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x1f6d80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1f6d84: 0x2882000b  slti        $v0, $a0, 0xB
    ctx->pc = 0x1f6d84u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x1f6d88: 0x1440ffe7  bnez        $v0, . + 4 + (-0x19 << 2)
    ctx->pc = 0x1F6D88u;
    {
        const bool branch_taken_0x1f6d88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f6d88) {
            ctx->pc = 0x1F6D28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f6d28;
        }
    }
    ctx->pc = 0x1F6D90u;
label_1f6d90:
    // 0x1f6d90: 0x258c0001  addiu       $t4, $t4, 0x1
    ctx->pc = 0x1f6d90u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
    // 0x1f6d94: 0x29820002  slti        $v0, $t4, 0x2
    ctx->pc = 0x1f6d94u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 12) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1f6d98: 0x24e7000b  addiu       $a3, $a3, 0xB
    ctx->pc = 0x1f6d98u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 11));
    // 0x1f6d9c: 0x1440ffe1  bnez        $v0, . + 4 + (-0x1F << 2)
    ctx->pc = 0x1F6D9Cu;
    {
        const bool branch_taken_0x1f6d9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F6DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6D9Cu;
        // 0x1f6da0: 0x25080010  addiu       $t0, $t0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f6d9c) {
            ctx->pc = 0x1F6D24u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f6d24;
        }
    }
    ctx->pc = 0x1F6DA4u;
    // 0x1f6da4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1f6da4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f6da8: 0x24050083  addiu       $a1, $zero, 0x83
    ctx->pc = 0x1f6da8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 131));
    // 0x1f6dac: 0x26a602a0  addiu       $a2, $s5, 0x2A0
    ctx->pc = 0x1f6dacu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 21), 672));
    // 0x1f6db0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1f6db0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f6db4: 0x24080005  addiu       $t0, $zero, 0x5
    ctx->pc = 0x1f6db4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1f6db8: 0xc06e9e0  jal         func_1BA780
    ctx->pc = 0x1F6DB8u;
    SET_GPR_U32(ctx, 31, 0x1F6DC0u);
    ctx->pc = 0x1F6DBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F6DB8u;
    // 0x1f6dbc: 0x2409007f  addiu       $t1, $zero, 0x7F (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BA780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BA780u, 0x1F6DB8u, 0x1F6DC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F6DC0u;
label_1f6dc0:
    // 0x1f6dc0: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1f6dc0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1f6dc4:
    // 0x1f6dc4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f6dc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f6dc8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1f6dc8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f6dcc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1f6dccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f6dd0: 0x3c024200  lui         $v0, 0x4200
    ctx->pc = 0x1f6dd0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16896 << 16));
    // 0x1f6dd4: 0x3c033fc0  lui         $v1, 0x3FC0
    ctx->pc = 0x1f6dd4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16320 << 16));
    // 0x1f6dd8: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1f6dd8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1f6ddc: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1f6ddcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f6de0: 0x3c023dcc  lui         $v0, 0x3DCC
    ctx->pc = 0x1f6de0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15820 << 16));
    // 0x1f6de4: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x1f6de4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x1f6de8: 0x44822000  mtc1        $v0, $f4
    ctx->pc = 0x1f6de8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x1f6dec: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x1f6decu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x1f6df0: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x1f6df0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
label_1f6df4:
    // 0x1f6df4: 0x3c41021  addu        $v0, $fp, $a0
    ctx->pc = 0x1f6df4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 4)));
    // 0x1f6df8: 0x24470003  addiu       $a3, $v0, 0x3
    ctx->pc = 0x1f6df8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 3));
    // 0x1f6dfc: 0x90420003  lbu         $v0, 0x3($v0)
    ctx->pc = 0x1f6dfcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x1f6e00: 0x10400024  beqz        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x1F6E00u;
    {
        const bool branch_taken_0x1f6e00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F6E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6E00u;
        // 0x1f6e04: 0x2e51821  addu        $v1, $s7, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f6e00) {
            ctx->pc = 0x1F6E94u;
            goto label_1f6e94;
        }
    }
    ctx->pc = 0x1F6E08u;
    // 0x1f6e08: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x1f6e08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f6e0c: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x1f6e0cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1f6e10: 0x0  nop
    ctx->pc = 0x1f6e10u;
    // NOP
    // 0x1f6e14: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x1F6E14u;
    {
        const bool branch_taken_0x1f6e14 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1f6e14) {
            ctx->pc = 0x1F6E34u;
            goto label_1f6e34;
        }
    }
    ctx->pc = 0x1F6E1Cu;
    // 0x1f6e1c: 0x46030000  add.s       $f0, $f0, $f3
    ctx->pc = 0x1f6e1cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[3]);
    // 0x1f6e20: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x1f6e20u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x1f6e24: 0xc4600004  lwc1        $f0, 0x4($v1)
    ctx->pc = 0x1f6e24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f6e28: 0x46030000  add.s       $f0, $f0, $f3
    ctx->pc = 0x1f6e28u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[3]);
    // 0x1f6e2c: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x1F6E2Cu;
    {
        const bool branch_taken_0x1f6e2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F6E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6E2Cu;
        // 0x1f6e30: 0xe4600004  swc1        $f0, 0x4($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f6e2c) {
            ctx->pc = 0x1F6E94u;
            goto label_1f6e94;
        }
    }
    ctx->pc = 0x1F6E34u;
label_1f6e34:
    // 0x1f6e34: 0x0  nop
    ctx->pc = 0x1f6e34u;
    // NOP
    // 0x1f6e38: 0x8fa200b0  lw          $v0, 0xB0($sp)
    ctx->pc = 0x1f6e38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1f6e3c: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x1f6e3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x1f6e40: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x1f6e40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f6e44: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x1f6e44u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x1f6e48: 0xe4400004  swc1        $f0, 0x4($v0)
    ctx->pc = 0x1f6e48u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
    // 0x1f6e4c: 0x90e20000  lbu         $v0, 0x0($a3)
    ctx->pc = 0x1f6e4cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x1f6e50: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1F6E50u;
    {
        const bool branch_taken_0x1f6e50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f6e50) {
            ctx->pc = 0x1F6E64u;
            goto label_1f6e64;
        }
    }
    ctx->pc = 0x1F6E58u;
    // 0x1f6e58: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x1f6e58u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    // 0x1f6e5c: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x1F6E5Cu;
    {
        const bool branch_taken_0x1f6e5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F6E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6E5Cu;
        // 0x1f6e60: 0xac600004  sw          $zero, 0x4($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f6e5c) {
            ctx->pc = 0x1F6E94u;
            goto label_1f6e94;
        }
    }
    ctx->pc = 0x1F6E64u;
label_1f6e64:
    // 0x1f6e64: 0x0  nop
    ctx->pc = 0x1f6e64u;
    // NOP
    // 0x1f6e68: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x1f6e68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f6e6c: 0x46040000  add.s       $f0, $f0, $f4
    ctx->pc = 0x1f6e6cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[4]);
    // 0x1f6e70: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x1f6e70u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x1f6e74: 0xc4600004  lwc1        $f0, 0x4($v1)
    ctx->pc = 0x1f6e74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f6e78: 0x46040000  add.s       $f0, $f0, $f4
    ctx->pc = 0x1f6e78u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[4]);
    // 0x1f6e7c: 0xe4600004  swc1        $f0, 0x4($v1)
    ctx->pc = 0x1f6e7cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4), bits); }
    // 0x1f6e80: 0x90e20000  lbu         $v0, 0x0($a3)
    ctx->pc = 0x1f6e80u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x1f6e84: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F6E84u;
    {
        const bool branch_taken_0x1f6e84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f6e84) {
            ctx->pc = 0x1F6E94u;
            goto label_1f6e94;
        }
    }
    ctx->pc = 0x1F6E8Cu;
    // 0x1f6e8c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1f6e8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1f6e90: 0xa0e20000  sb          $v0, 0x0($a3)
    ctx->pc = 0x1f6e90u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 0), (uint8_t)GPR_U32(ctx, 2));
label_1f6e94:
    // 0x1f6e94: 0x0  nop
    ctx->pc = 0x1f6e94u;
    // NOP
    // 0x1f6e98: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x1f6e98u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x1f6e9c: 0x29020016  slti        $v0, $t0, 0x16
    ctx->pc = 0x1f6e9cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 8) < (int64_t)(int32_t)22) ? 1 : 0);
    // 0x1f6ea0: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x1f6ea0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x1f6ea4: 0x24a50008  addiu       $a1, $a1, 0x8
    ctx->pc = 0x1f6ea4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    // 0x1f6ea8: 0x1440ffd2  bnez        $v0, . + 4 + (-0x2E << 2)
    ctx->pc = 0x1F6EA8u;
    {
        const bool branch_taken_0x1f6ea8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F6EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6EA8u;
        // 0x1f6eac: 0x24c60010  addiu       $a2, $a2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f6ea8) {
            ctx->pc = 0x1F6DF4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f6df4;
        }
    }
    ctx->pc = 0x1F6EB0u;
    // 0x1f6eb0: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1f6eb0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f6eb4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1f6eb4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f6eb8: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1f6eb8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1f6ebc:
    // 0x1f6ebc: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x1f6ebcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x1f6ec0: 0x3c080027  lui         $t0, 0x27
    ctx->pc = 0x1f6ec0u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)39 << 16));
    // 0x1f6ec4: 0x2442d110  addiu       $v0, $v0, -0x2EF0
    ctx->pc = 0x1f6ec4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955280));
    // 0x1f6ec8: 0x27aa00f0  addiu       $t2, $sp, 0xF0
    ctx->pc = 0x1f6ec8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x1f6ecc: 0xdc490000  ld          $t1, 0x0($v0)
    ctx->pc = 0x1f6eccu;
    SET_GPR_U64(ctx, 9, FAST_READ64(0x26D110u));
    // 0x1f6ed0: 0xc4400008  lwc1        $f0, 0x8($v0)
    ctx->pc = 0x1f6ed0u;
    { uint32_t bits = FAST_READ32(0x26D118u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f6ed4: 0x2508d120  addiu       $t0, $t0, -0x2EE0
    ctx->pc = 0x1f6ed4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294955296));
    // 0x1f6ed8: 0x27a70100  addiu       $a3, $sp, 0x100
    ctx->pc = 0x1f6ed8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x1f6edc: 0x23d1821  addu        $v1, $s1, $sp
    ctx->pc = 0x1f6edcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 29)));
    // 0x1f6ee0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1f6ee0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f6ee4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1f6ee4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f6ee8: 0x8fa200c0  lw          $v0, 0xC0($sp)
    ctx->pc = 0x1f6ee8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1f6eec: 0xfd490000  sd          $t1, 0x0($t2)
    ctx->pc = 0x1f6eecu;
    WRITE64(ADD32(GPR_U32(ctx, 10), 0), GPR_U64(ctx, 9));
    // 0x1f6ef0: 0x522021  addu        $a0, $v0, $s2
    ctx->pc = 0x1f6ef0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x1f6ef4: 0xe5400008  swc1        $f0, 0x8($t2)
    ctx->pc = 0x1f6ef4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 10), 8), bits); }
    // 0x1f6ef8: 0xdd020000  ld          $v0, 0x0($t0)
    ctx->pc = 0x1f6ef8u;
    SET_GPR_U64(ctx, 2, FAST_READ64(0x26D120u));
    // 0x1f6efc: 0xc5000008  lwc1        $f0, 0x8($t0)
    ctx->pc = 0x1f6efcu;
    { uint32_t bits = FAST_READ32(0x26D128u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f6f00: 0xfce20000  sd          $v0, 0x0($a3)
    ctx->pc = 0x1f6f00u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 0), GPR_U64(ctx, 2));
    // 0x1f6f04: 0xe4e00008  swc1        $f0, 0x8($a3)
    ctx->pc = 0x1f6f04u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 8), bits); }
    // 0x1f6f08: 0x8c6200f0  lw          $v0, 0xF0($v1)
    ctx->pc = 0x1f6f08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 240)));
    // 0x1f6f0c: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x1f6f0cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1f6f10: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x1f6f10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1f6f14: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x1f6f14u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1f6f18: 0x7c820000  sq          $v0, 0x0($a0)
    ctx->pc = 0x1f6f18u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), GPR_VEC(ctx, 2));
    // 0x1f6f1c: 0xc4600100  lwc1        $f0, 0x100($v1)
    ctx->pc = 0x1f6f1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 256)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f6f20: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1f6f20u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1f6f24: 0xc04dc5c  jal         func_137170
    ctx->pc = 0x1F6F24u;
    SET_GPR_U32(ctx, 31, 0x1F6F2Cu);
    ctx->pc = 0x1F6F28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F6F24u;
    // 0x1f6f28: 0xe480003c  swc1        $f0, 0x3C($a0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 60), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x137170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137170u, 0x1F6F24u, 0x1F6F2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F6F2Cu;
label_1f6f2c:
    // 0x1f6f2c: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x1f6f2cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x1f6f30: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x1f6f30u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x1f6f34: 0x2a620003  slti        $v0, $s3, 0x3
    ctx->pc = 0x1f6f34u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x1f6f38: 0x1440ffe0  bnez        $v0, . + 4 + (-0x20 << 2)
    ctx->pc = 0x1F6F38u;
    {
        const bool branch_taken_0x1f6f38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F6F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6F38u;
        // 0x1f6f3c: 0x26520050  addiu       $s2, $s2, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f6f38) {
            ctx->pc = 0x1F6EBCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f6ebc;
        }
    }
    ctx->pc = 0x1F6F40u;
    // 0x1f6f40: 0x3c04001f  lui         $a0, 0x1F
    ctx->pc = 0x1f6f40u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)31 << 16));
    // 0x1f6f44: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x1f6f44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f6f48: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x1F6F48u;
    SET_GPR_U32(ctx, 31, 0x1F6F50u);
    ctx->pc = 0x1F6F4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F6F48u;
    // 0x1f6f4c: 0x248463d0  addiu       $a0, $a0, 0x63D0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 25552));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x1F6F48u, 0x1F6F50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F6F50u;
label_1f6f50:
    // 0x1f6f50: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x1f6f50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1f6f54: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1f6f54u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f6f58: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x1f6f58u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1f6f5c: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x1f6f5cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1f6f60: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1f6f60u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1f6f64: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1f6f64u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1f6f68: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1f6f68u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1f6f6c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1f6f6cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1f6f70: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1f6f70u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1f6f74: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1f6f74u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f6f78: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1f6f78u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f6f7c: 0x3e00008  jr          $ra
    ctx->pc = 0x1F6F7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F6F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6F7Cu;
        // 0x1f6f80: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F6F7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F6F84u;
    // 0x1f6f84: 0x0  nop
    ctx->pc = 0x1f6f84u;
    // NOP
    // 0x1f6f88: 0x0  nop
    ctx->pc = 0x1f6f88u;
    // NOP
    // 0x1f6f8c: 0x0  nop
    ctx->pc = 0x1f6f8cu;
    // NOP
    ctx->pc = 0x1f6f90u;
}
