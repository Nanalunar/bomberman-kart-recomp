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

// Function: sub_001CB7F0
// Address: 0x1cb7f0 - 0x1cbc00
void sub_001CB7F0_0x1cb7f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CB7F0_0x1cb7f0");
#endif

    switch (ctx->pc) {
        case 0x1cb81cu: goto label_1cb81c;
        case 0x1cb824u: goto label_1cb824;
        case 0x1cb82cu: goto label_1cb82c;
        case 0x1cb858u: goto label_1cb858;
        case 0x1cb864u: goto label_1cb864;
        case 0x1cb870u: goto label_1cb870;
        case 0x1cb878u: goto label_1cb878;
        case 0x1cb884u: goto label_1cb884;
        case 0x1cb89cu: goto label_1cb89c;
        case 0x1cb8a8u: goto label_1cb8a8;
        case 0x1cb8dcu: goto label_1cb8dc;
        case 0x1cb8f0u: goto label_1cb8f0;
        case 0x1cb8fcu: goto label_1cb8fc;
        case 0x1cb90cu: goto label_1cb90c;
        case 0x1cb918u: goto label_1cb918;
        case 0x1cb930u: goto label_1cb930;
        case 0x1cb948u: goto label_1cb948;
        case 0x1cb968u: goto label_1cb968;
        case 0x1cb988u: goto label_1cb988;
        case 0x1cb994u: goto label_1cb994;
        case 0x1cb9a0u: goto label_1cb9a0;
        case 0x1cb9acu: goto label_1cb9ac;
        case 0x1cb9bcu: goto label_1cb9bc;
        case 0x1cb9ccu: goto label_1cb9cc;
        case 0x1cb9e8u: goto label_1cb9e8;
        case 0x1cb9f4u: goto label_1cb9f4;
        case 0x1cba88u: goto label_1cba88;
        case 0x1cbaa0u: goto label_1cbaa0;
        case 0x1cbab8u: goto label_1cbab8;
        case 0x1cbac4u: goto label_1cbac4;
        case 0x1cbaccu: goto label_1cbacc;
        case 0x1cbad4u: goto label_1cbad4;
        case 0x1cbae8u: goto label_1cbae8;
        case 0x1cbaf0u: goto label_1cbaf0;
        case 0x1cbb00u: goto label_1cbb00;
        case 0x1cbb24u: goto label_1cbb24;
        case 0x1cbb60u: goto label_1cbb60;
        case 0x1cbba4u: goto label_1cbba4;
        case 0x1cbbb0u: goto label_1cbbb0;
        case 0x1cbbc0u: goto label_1cbbc0;
        case 0x1cbbccu: goto label_1cbbcc;
        default: break;
    }

    ctx->pc = 0x1cb7f0u;

    // 0x1cb7f0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x1cb7f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x1cb7f4: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x1cb7f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x1cb7f8: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1cb7f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1cb7fc: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1cb7fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1cb800: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x1cb800u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cb804: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1cb804u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1cb808: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x1cb808u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cb80c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1cb80cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1cb810: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1cb810u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1cb814: 0xc051c4c  jal         func_147130
    ctx->pc = 0x1CB814u;
    SET_GPR_U32(ctx, 31, 0x1CB81Cu);
    ctx->pc = 0x1CB818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CB814u;
    // 0x1cb818: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x147130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147130u, 0x1CB814u, 0x1CB81Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB81Cu;
label_1cb81c:
    // 0x1cb81c: 0xc074c98  jal         func_1D3260
    ctx->pc = 0x1CB81Cu;
    SET_GPR_U32(ctx, 31, 0x1CB824u);
    ctx->pc = 0x1CB820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CB81Cu;
    // 0x1cb820: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3260u, 0x1CB81Cu, 0x1CB824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB824u;
label_1cb824:
    // 0x1cb824: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x1CB824u;
    SET_GPR_U32(ctx, 31, 0x1CB82Cu);
    ctx->pc = 0x1CB828u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CB824u;
    // 0x1cb828: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x1CB824u, 0x1CB82Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB82Cu;
label_1cb82c:
    // 0x1cb82c: 0xae802110  sw          $zero, 0x2110($s4)
    ctx->pc = 0x1cb82cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 8464), GPR_U32(ctx, 0));
    // 0x1cb830: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1cb830u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1cb834: 0xae802114  sw          $zero, 0x2114($s4)
    ctx->pc = 0x1cb834u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 8468), GPR_U32(ctx, 0));
    // 0x1cb838: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x1cb838u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x1cb83c: 0xae822118  sw          $v0, 0x2118($s4)
    ctx->pc = 0x1cb83cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 8472), GPR_U32(ctx, 2));
    // 0x1cb840: 0xae802104  sw          $zero, 0x2104($s4)
    ctx->pc = 0x1cb840u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 8452), GPR_U32(ctx, 0));
    // 0x1cb844: 0xae802108  sw          $zero, 0x2108($s4)
    ctx->pc = 0x1cb844u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 8456), GPR_U32(ctx, 0));
    // 0x1cb848: 0xae80211c  sw          $zero, 0x211C($s4)
    ctx->pc = 0x1cb848u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 8476), GPR_U32(ctx, 0));
    // 0x1cb84c: 0xae80210c  sw          $zero, 0x210C($s4)
    ctx->pc = 0x1cb84cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 8460), GPR_U32(ctx, 0));
    // 0x1cb850: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x1CB850u;
    SET_GPR_U32(ctx, 31, 0x1CB858u);
    ctx->pc = 0x1CB854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CB850u;
    // 0x1cb854: 0x8c24a260  lw          $a0, -0x5DA0($at) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294943328)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x1CB850u, 0x1CB858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB858u;
label_1cb858:
    // 0x1cb858: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1cb858u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cb85c: 0xc050a90  jal         func_142A40
    ctx->pc = 0x1CB85Cu;
    SET_GPR_U32(ctx, 31, 0x1CB864u);
    ctx->pc = 0x1CB860u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CB85Cu;
    // 0x1cb860: 0x268418c0  addiu       $a0, $s4, 0x18C0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 6336));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142A40u, 0x1CB85Cu, 0x1CB864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB864u;
label_1cb864:
    // 0x1cb864: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x1cb864u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x1cb868: 0xc0599b4  jal         func_1666D0
    ctx->pc = 0x1CB868u;
    SET_GPR_U32(ctx, 31, 0x1CB870u);
    ctx->pc = 0x1CB86Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CB868u;
    // 0x1cb86c: 0x8c24a264  lw          $a0, -0x5D9C($at) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294943332)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1666D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1666D0u, 0x1CB868u, 0x1CB870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB870u;
label_1cb870:
    // 0x1cb870: 0xc044706  jal         func_111C18
    ctx->pc = 0x1CB870u;
    SET_GPR_U32(ctx, 31, 0x1CB878u);
    ctx->pc = 0x1CB874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CB870u;
    // 0x1cb874: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111C18u, 0x1CB870u, 0x1CB878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB878u;
label_1cb878:
    // 0x1cb878: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1cb878u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cb87c: 0xc0500c4  jal         func_140310
    ctx->pc = 0x1CB87Cu;
    SET_GPR_U32(ctx, 31, 0x1CB884u);
    ctx->pc = 0x1CB880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CB87Cu;
    // 0x1cb880: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x1CB87Cu, 0x1CB884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB884u;
label_1cb884:
    // 0x1cb884: 0x11082a  slt         $at, $zero, $s1
    ctx->pc = 0x1cb884u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x1cb888: 0xae8218e4  sw          $v0, 0x18E4($s4)
    ctx->pc = 0x1cb888u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 6372), GPR_U32(ctx, 2));
    // 0x1cb88c: 0x1020000f  beqz        $at, . + 4 + (0xF << 2)
    ctx->pc = 0x1CB88Cu;
    {
        const bool branch_taken_0x1cb88c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CB890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CB88Cu;
        // 0x1cb890: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cb88c) {
            ctx->pc = 0x1CB8CCu;
            goto label_1cb8cc;
        }
    }
    ctx->pc = 0x1CB894u;
    // 0x1cb894: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1cb894u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cb898: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1cb898u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1cb89c:
    // 0x1cb89c: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x1cb89cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x1cb8a0: 0xc0599dc  jal         func_166770
    ctx->pc = 0x1CB8A0u;
    SET_GPR_U32(ctx, 31, 0x1CB8A8u);
    ctx->pc = 0x1CB8A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CB8A0u;
    // 0x1cb8a4: 0x8c24a264  lw          $a0, -0x5D9C($at) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294943332)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x1CB8A0u, 0x1CB8A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB8A8u;
label_1cb8a8:
    // 0x1cb8a8: 0x8e8318e4  lw          $v1, 0x18E4($s4)
    ctx->pc = 0x1cb8a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 6372)));
    // 0x1cb8ac: 0x522021  addu        $a0, $v0, $s2
    ctx->pc = 0x1cb8acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x1cb8b0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1cb8b0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1cb8b4: 0x26520050  addiu       $s2, $s2, 0x50
    ctx->pc = 0x1cb8b4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 80));
    // 0x1cb8b8: 0x211102a  slt         $v0, $s0, $s1
    ctx->pc = 0x1cb8b8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x1cb8bc: 0x731821  addu        $v1, $v1, $s3
    ctx->pc = 0x1cb8bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    // 0x1cb8c0: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x1cb8c0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x1cb8c4: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x1CB8C4u;
    {
        const bool branch_taken_0x1cb8c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CB8C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CB8C4u;
        // 0x1cb8c8: 0x26730004  addiu       $s3, $s3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cb8c4) {
            ctx->pc = 0x1CB89Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cb89c;
        }
    }
    ctx->pc = 0x1CB8CCu;
label_1cb8cc:
    // 0x1cb8cc: 0x0  nop
    ctx->pc = 0x1cb8ccu;
    // NOP
    // 0x1cb8d0: 0x3c020065  lui         $v0, 0x65
    ctx->pc = 0x1cb8d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)101 << 16));
    // 0x1cb8d4: 0xc0599dc  jal         func_166770
    ctx->pc = 0x1CB8D4u;
    SET_GPR_U32(ctx, 31, 0x1CB8DCu);
    ctx->pc = 0x1CB8D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CB8D4u;
    // 0x1cb8d8: 0x34440070  ori         $a0, $v0, 0x70 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)112);
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x1CB8D4u, 0x1CB8DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB8DCu;
label_1cb8dc:
    // 0x1cb8dc: 0x8e8518e4  lw          $a1, 0x18E4($s4)
    ctx->pc = 0x1cb8dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 6372)));
    // 0x1cb8e0: 0x3c030065  lui         $v1, 0x65
    ctx->pc = 0x1cb8e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)101 << 16));
    // 0x1cb8e4: 0x34640070  ori         $a0, $v1, 0x70
    ctx->pc = 0x1cb8e4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)112);
    // 0x1cb8e8: 0xc0599b4  jal         func_1666D0
    ctx->pc = 0x1CB8E8u;
    SET_GPR_U32(ctx, 31, 0x1CB8F0u);
    ctx->pc = 0x1CB8ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CB8E8u;
    // 0x1cb8ec: 0xaca20008  sw          $v0, 0x8($a1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1666D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1666D0u, 0x1CB8E8u, 0x1CB8F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB8F0u;
label_1cb8f0:
    // 0x1cb8f0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1cb8f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cb8f4: 0xc044710  jal         func_111C40
    ctx->pc = 0x1CB8F4u;
    SET_GPR_U32(ctx, 31, 0x1CB8FCu);
    ctx->pc = 0x1CB8F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CB8F4u;
    // 0x1cb8f8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111C40u, 0x1CB8F4u, 0x1CB8FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB8FCu;
label_1cb8fc:
    // 0x1cb8fc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1cb8fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cb900: 0x268418c0  addiu       $a0, $s4, 0x18C0
    ctx->pc = 0x1cb900u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 6336));
    // 0x1cb904: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x1CB904u;
    SET_GPR_U32(ctx, 31, 0x1CB90Cu);
    ctx->pc = 0x1CB908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CB904u;
    // 0x1cb908: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x1CB904u, 0x1CB90Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB90Cu;
label_1cb90c:
    // 0x1cb90c: 0x268418c0  addiu       $a0, $s4, 0x18C0
    ctx->pc = 0x1cb90cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 6336));
    // 0x1cb910: 0xc050acc  jal         func_142B30
    ctx->pc = 0x1CB910u;
    SET_GPR_U32(ctx, 31, 0x1CB918u);
    ctx->pc = 0x1CB914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CB910u;
    // 0x1cb914: 0x24110002  addiu       $s1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x1CB910u, 0x1CB918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB918u;
label_1cb918:
    // 0x1cb918: 0xa4510000  sh          $s1, 0x0($v0)
    ctx->pc = 0x1cb918u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 17));
    // 0x1cb91c: 0x268418c0  addiu       $a0, $s4, 0x18C0
    ctx->pc = 0x1cb91cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 6336));
    // 0x1cb920: 0x8602000c  lh          $v0, 0xC($s0)
    ctx->pc = 0x1cb920u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x1cb924: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x1cb924u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1cb928: 0xc050acc  jal         func_142B30
    ctx->pc = 0x1CB928u;
    SET_GPR_U32(ctx, 31, 0x1CB930u);
    ctx->pc = 0x1CB92Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CB928u;
    // 0x1cb92c: 0x3051ffff  andi        $s1, $v0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x1CB928u, 0x1CB930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB930u;
label_1cb930:
    // 0x1cb930: 0xa451000a  sh          $s1, 0xA($v0)
    ctx->pc = 0x1cb930u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 10), (uint16_t)GPR_U32(ctx, 17));
    // 0x1cb934: 0x268418c0  addiu       $a0, $s4, 0x18C0
    ctx->pc = 0x1cb934u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 6336));
    // 0x1cb938: 0x8602000e  lh          $v0, 0xE($s0)
    ctx->pc = 0x1cb938u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 14)));
    // 0x1cb93c: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x1cb93cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1cb940: 0xc050acc  jal         func_142B30
    ctx->pc = 0x1CB940u;
    SET_GPR_U32(ctx, 31, 0x1CB948u);
    ctx->pc = 0x1CB944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CB940u;
    // 0x1cb944: 0x3051ffff  andi        $s1, $v0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x1CB940u, 0x1CB948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB948u;
label_1cb948:
    // 0x1cb948: 0xa451000c  sh          $s1, 0xC($v0)
    ctx->pc = 0x1cb948u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 12), (uint16_t)GPR_U32(ctx, 17));
    // 0x1cb94c: 0x268418c0  addiu       $a0, $s4, 0x18C0
    ctx->pc = 0x1cb94cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 6336));
    // 0x1cb950: 0x86030010  lh          $v1, 0x10($s0)
    ctx->pc = 0x1cb950u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x1cb954: 0x8602000c  lh          $v0, 0xC($s0)
    ctx->pc = 0x1cb954u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x1cb958: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x1cb958u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1cb95c: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x1cb95cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1cb960: 0xc050acc  jal         func_142B30
    ctx->pc = 0x1CB960u;
    SET_GPR_U32(ctx, 31, 0x1CB968u);
    ctx->pc = 0x1CB964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CB960u;
    // 0x1cb964: 0x3051ffff  andi        $s1, $v0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x1CB960u, 0x1CB968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB968u;
label_1cb968:
    // 0x1cb968: 0xa451000e  sh          $s1, 0xE($v0)
    ctx->pc = 0x1cb968u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 14), (uint16_t)GPR_U32(ctx, 17));
    // 0x1cb96c: 0x268418c0  addiu       $a0, $s4, 0x18C0
    ctx->pc = 0x1cb96cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 6336));
    // 0x1cb970: 0x86030012  lh          $v1, 0x12($s0)
    ctx->pc = 0x1cb970u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 18)));
    // 0x1cb974: 0x8602000e  lh          $v0, 0xE($s0)
    ctx->pc = 0x1cb974u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 14)));
    // 0x1cb978: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x1cb978u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1cb97c: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x1cb97cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1cb980: 0xc050acc  jal         func_142B30
    ctx->pc = 0x1CB980u;
    SET_GPR_U32(ctx, 31, 0x1CB988u);
    ctx->pc = 0x1CB984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CB980u;
    // 0x1cb984: 0x3050ffff  andi        $s0, $v0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x1CB980u, 0x1CB988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB988u;
label_1cb988:
    // 0x1cb988: 0xa4500010  sh          $s0, 0x10($v0)
    ctx->pc = 0x1cb988u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 16), (uint16_t)GPR_U32(ctx, 16));
    // 0x1cb98c: 0xc050acc  jal         func_142B30
    ctx->pc = 0x1CB98Cu;
    SET_GPR_U32(ctx, 31, 0x1CB994u);
    ctx->pc = 0x1CB990u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CB98Cu;
    // 0x1cb990: 0x268418c0  addiu       $a0, $s4, 0x18C0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 6336));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x1CB98Cu, 0x1CB994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB994u;
label_1cb994:
    // 0x1cb994: 0xa4400012  sh          $zero, 0x12($v0)
    ctx->pc = 0x1cb994u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 18), (uint16_t)GPR_U32(ctx, 0));
    // 0x1cb998: 0xc050acc  jal         func_142B30
    ctx->pc = 0x1CB998u;
    SET_GPR_U32(ctx, 31, 0x1CB9A0u);
    ctx->pc = 0x1CB99Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CB998u;
    // 0x1cb99c: 0x268418c0  addiu       $a0, $s4, 0x18C0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 6336));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x1CB998u, 0x1CB9A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB9A0u;
label_1cb9a0:
    // 0x1cb9a0: 0xa0400014  sb          $zero, 0x14($v0)
    ctx->pc = 0x1cb9a0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 20), (uint8_t)GPR_U32(ctx, 0));
    // 0x1cb9a4: 0xc050acc  jal         func_142B30
    ctx->pc = 0x1CB9A4u;
    SET_GPR_U32(ctx, 31, 0x1CB9ACu);
    ctx->pc = 0x1CB9A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CB9A4u;
    // 0x1cb9a8: 0x268418c0  addiu       $a0, $s4, 0x18C0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 6336));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x1CB9A4u, 0x1CB9ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB9ACu;
label_1cb9ac:
    // 0x1cb9ac: 0xa0400015  sb          $zero, 0x15($v0)
    ctx->pc = 0x1cb9acu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 21), (uint8_t)GPR_U32(ctx, 0));
    // 0x1cb9b0: 0x268418c0  addiu       $a0, $s4, 0x18C0
    ctx->pc = 0x1cb9b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 6336));
    // 0x1cb9b4: 0xc050acc  jal         func_142B30
    ctx->pc = 0x1CB9B4u;
    SET_GPR_U32(ctx, 31, 0x1CB9BCu);
    ctx->pc = 0x1CB9B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CB9B4u;
    // 0x1cb9b8: 0x24101000  addiu       $s0, $zero, 0x1000 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x1CB9B4u, 0x1CB9BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB9BCu;
label_1cb9bc:
    // 0x1cb9bc: 0xa4500016  sh          $s0, 0x16($v0)
    ctx->pc = 0x1cb9bcu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 22), (uint16_t)GPR_U32(ctx, 16));
    // 0x1cb9c0: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x1cb9c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x1cb9c4: 0xc0599dc  jal         func_166770
    ctx->pc = 0x1CB9C4u;
    SET_GPR_U32(ctx, 31, 0x1CB9CCu);
    ctx->pc = 0x1CB9C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CB9C4u;
    // 0x1cb9c8: 0x8c24a268  lw          $a0, -0x5D98($at) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294943336)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x1CB9C4u, 0x1CB9CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB9CCu;
label_1cb9cc:
    // 0x1cb9cc: 0xae8218bc  sw          $v0, 0x18BC($s4)
    ctx->pc = 0x1cb9ccu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 6332), GPR_U32(ctx, 2));
    // 0x1cb9d0: 0x8e8218bc  lw          $v0, 0x18BC($s4)
    ctx->pc = 0x1cb9d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 6332)));
    // 0x1cb9d4: 0x1040002a  beqz        $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x1CB9D4u;
    {
        const bool branch_taken_0x1cb9d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CB9D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CB9D4u;
        // 0x1cb9d8: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cb9d4) {
            ctx->pc = 0x1CBA80u;
            goto label_1cba80;
        }
    }
    ctx->pc = 0x1CB9DCu;
    // 0x1cb9dc: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x1cb9dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x1cb9e0: 0xc0599b4  jal         func_1666D0
    ctx->pc = 0x1CB9E0u;
    SET_GPR_U32(ctx, 31, 0x1CB9E8u);
    ctx->pc = 0x1CB9E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CB9E0u;
    // 0x1cb9e4: 0x8c24a268  lw          $a0, -0x5D98($at) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294943336)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1666D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1666D0u, 0x1CB9E0u, 0x1CB9E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB9E8u;
label_1cb9e8:
    // 0x1cb9e8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1cb9e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cb9ec: 0xc044710  jal         func_111C40
    ctx->pc = 0x1CB9ECu;
    SET_GPR_U32(ctx, 31, 0x1CB9F4u);
    ctx->pc = 0x1CB9F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CB9ECu;
    // 0x1cb9f0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111C40u, 0x1CB9ECu, 0x1CB9F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB9F4u;
label_1cb9f4:
    // 0x1cb9f4: 0xa6801eec  sh          $zero, 0x1EEC($s4)
    ctx->pc = 0x1cb9f4u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 7916), (uint16_t)GPR_U32(ctx, 0));
    // 0x1cb9f8: 0x200182d  daddu       $v1, $s0, $zero
    ctx->pc = 0x1cb9f8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cb9fc: 0x8444000c  lh          $a0, 0xC($v0)
    ctx->pc = 0x1cb9fcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x1cba00: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x1cba00u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x1cba04: 0xa6841ef6  sh          $a0, 0x1EF6($s4)
    ctx->pc = 0x1cba04u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 7926), (uint16_t)GPR_U32(ctx, 4));
    // 0x1cba08: 0x8444000e  lh          $a0, 0xE($v0)
    ctx->pc = 0x1cba08u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 14)));
    // 0x1cba0c: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x1cba0cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x1cba10: 0xa6841ef8  sh          $a0, 0x1EF8($s4)
    ctx->pc = 0x1cba10u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 7928), (uint16_t)GPR_U32(ctx, 4));
    // 0x1cba14: 0x84450010  lh          $a1, 0x10($v0)
    ctx->pc = 0x1cba14u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x1cba18: 0x8444000c  lh          $a0, 0xC($v0)
    ctx->pc = 0x1cba18u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x1cba1c: 0xa42023  subu        $a0, $a1, $a0
    ctx->pc = 0x1cba1cu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x1cba20: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x1cba20u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x1cba24: 0xa6841efa  sh          $a0, 0x1EFA($s4)
    ctx->pc = 0x1cba24u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 7930), (uint16_t)GPR_U32(ctx, 4));
    // 0x1cba28: 0x84450012  lh          $a1, 0x12($v0)
    ctx->pc = 0x1cba28u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 18)));
    // 0x1cba2c: 0x8444000e  lh          $a0, 0xE($v0)
    ctx->pc = 0x1cba2cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 14)));
    // 0x1cba30: 0xa42023  subu        $a0, $a1, $a0
    ctx->pc = 0x1cba30u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x1cba34: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x1cba34u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x1cba38: 0xa6841efc  sh          $a0, 0x1EFC($s4)
    ctx->pc = 0x1cba38u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 7932), (uint16_t)GPR_U32(ctx, 4));
    // 0x1cba3c: 0x84450010  lh          $a1, 0x10($v0)
    ctx->pc = 0x1cba3cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x1cba40: 0x8444000c  lh          $a0, 0xC($v0)
    ctx->pc = 0x1cba40u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x1cba44: 0xa42023  subu        $a0, $a1, $a0
    ctx->pc = 0x1cba44u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x1cba48: 0x420c0  sll         $a0, $a0, 3
    ctx->pc = 0x1cba48u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1cba4c: 0x42023  negu        $a0, $a0
    ctx->pc = 0x1cba4cu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 4)));
    // 0x1cba50: 0xa6841eee  sh          $a0, 0x1EEE($s4)
    ctx->pc = 0x1cba50u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 7918), (uint16_t)GPR_U32(ctx, 4));
    // 0x1cba54: 0x84440012  lh          $a0, 0x12($v0)
    ctx->pc = 0x1cba54u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 18)));
    // 0x1cba58: 0x8442000e  lh          $v0, 0xE($v0)
    ctx->pc = 0x1cba58u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 14)));
    // 0x1cba5c: 0x821023  subu        $v0, $a0, $v0
    ctx->pc = 0x1cba5cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x1cba60: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1cba60u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1cba64: 0x21023  negu        $v0, $v0
    ctx->pc = 0x1cba64u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x1cba68: 0xa6821ef0  sh          $v0, 0x1EF0($s4)
    ctx->pc = 0x1cba68u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 7920), (uint16_t)GPR_U32(ctx, 2));
    // 0x1cba6c: 0xa6801efe  sh          $zero, 0x1EFE($s4)
    ctx->pc = 0x1cba6cu;
    WRITE16(ADD32(GPR_U32(ctx, 20), 7934), (uint16_t)GPR_U32(ctx, 0));
    // 0x1cba70: 0xa2801f00  sb          $zero, 0x1F00($s4)
    ctx->pc = 0x1cba70u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 7936), (uint8_t)GPR_U32(ctx, 0));
    // 0x1cba74: 0xa2801f01  sb          $zero, 0x1F01($s4)
    ctx->pc = 0x1cba74u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 7937), (uint8_t)GPR_U32(ctx, 0));
    // 0x1cba78: 0xa6831f02  sh          $v1, 0x1F02($s4)
    ctx->pc = 0x1cba78u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 7938), (uint16_t)GPR_U32(ctx, 3));
    // 0x1cba7c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1cba7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_1cba80:
    // 0x1cba80: 0xc049240  jal         func_124900
    ctx->pc = 0x1CBA80u;
    SET_GPR_U32(ctx, 31, 0x1CBA88u);
    ctx->pc = 0x124900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124900u, 0x1CBA80u, 0x1CBA88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CBA88u;
label_1cba88:
    // 0x1cba88: 0xae820000  sw          $v0, 0x0($s4)
    ctx->pc = 0x1cba88u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
    // 0x1cba8c: 0xae801810  sw          $zero, 0x1810($s4)
    ctx->pc = 0x1cba8cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 6160), GPR_U32(ctx, 0));
    // 0x1cba90: 0xa2801814  sb          $zero, 0x1814($s4)
    ctx->pc = 0x1cba90u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 6164), (uint8_t)GPR_U32(ctx, 0));
    // 0x1cba94: 0xa2801816  sb          $zero, 0x1816($s4)
    ctx->pc = 0x1cba94u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 6166), (uint8_t)GPR_U32(ctx, 0));
    // 0x1cba98: 0xc0492e4  jal         func_124B90
    ctx->pc = 0x1CBA98u;
    SET_GPR_U32(ctx, 31, 0x1CBAA0u);
    ctx->pc = 0x1CBA9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CBA98u;
    // 0x1cba9c: 0xa2801815  sb          $zero, 0x1815($s4) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 20), 6165), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124B90u, 0x1CBA98u, 0x1CBAA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CBAA0u;
label_1cbaa0:
    // 0x1cbaa0: 0xae820004  sw          $v0, 0x4($s4)
    ctx->pc = 0x1cbaa0u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 2));
    // 0x1cbaa4: 0x8e840004  lw          $a0, 0x4($s4)
    ctx->pc = 0x1cbaa4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x1cbaa8: 0x1480000f  bnez        $a0, . + 4 + (0xF << 2)
    ctx->pc = 0x1CBAA8u;
    {
        const bool branch_taken_0x1cbaa8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CBAACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CBAA8u;
        // 0x1cbaac: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cbaa8) {
            ctx->pc = 0x1CBAE8u;
            goto label_1cbae8;
        }
    }
    ctx->pc = 0x1CBAB0u;
    // 0x1cbab0: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1CBAB0u;
    SET_GPR_U32(ctx, 31, 0x1CBAB8u);
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1CBAB0u, 0x1CBAB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CBAB8u;
label_1cbab8:
    // 0x1cbab8: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x1cbab8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1cbabc: 0x1020000c  beqz        $at, . + 4 + (0xC << 2)
    ctx->pc = 0x1CBABCu;
    {
        const bool branch_taken_0x1cbabc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cbabc) {
            ctx->pc = 0x1CBAF0u;
            goto label_1cbaf0;
        }
    }
    ctx->pc = 0x1CBAC4u;
label_1cbac4:
    // 0x1cbac4: 0xc07520c  jal         func_1D4830
    ctx->pc = 0x1CBAC4u;
    SET_GPR_U32(ctx, 31, 0x1CBACCu);
    ctx->pc = 0x1CBAC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CBAC4u;
    // 0x1cbac8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4830u, 0x1CBAC4u, 0x1CBACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CBACCu;
label_1cbacc:
    // 0x1cbacc: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1CBACCu;
    SET_GPR_U32(ctx, 31, 0x1CBAD4u);
    ctx->pc = 0x1CBAD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CBACCu;
    // 0x1cbad0: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1CBACCu, 0x1CBAD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CBAD4u;
label_1cbad4:
    // 0x1cbad4: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x1cbad4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1cbad8: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1CBAD8u;
    {
        const bool branch_taken_0x1cbad8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cbad8) {
            ctx->pc = 0x1CBAC4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cbac4;
        }
    }
    ctx->pc = 0x1CBAE0u;
    // 0x1cbae0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1CBAE0u;
    {
        const bool branch_taken_0x1cbae0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CBAE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CBAE0u;
        // 0x1cbae4: 0x8e840004  lw          $a0, 0x4($s4) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cbae0) {
            ctx->pc = 0x1CBAF4u;
            goto label_1cbaf4;
        }
    }
    ctx->pc = 0x1CBAE8u;
label_1cbae8:
    // 0x1cbae8: 0xc07520c  jal         func_1D4830
    ctx->pc = 0x1CBAE8u;
    SET_GPR_U32(ctx, 31, 0x1CBAF0u);
    ctx->pc = 0x1D4830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4830u, 0x1CBAE8u, 0x1CBAF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CBAF0u;
label_1cbaf0:
    // 0x1cbaf0: 0x8e840004  lw          $a0, 0x4($s4)
    ctx->pc = 0x1cbaf0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_1cbaf4:
    // 0x1cbaf4: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1cbaf4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1cbaf8: 0xc075318  jal         func_1D4C60
    ctx->pc = 0x1CBAF8u;
    SET_GPR_U32(ctx, 31, 0x1CBB00u);
    ctx->pc = 0x1D4C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4C60u, 0x1CBAF8u, 0x1CBB00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CBB00u;
label_1cbb00:
    // 0x1cbb00: 0xae801818  sw          $zero, 0x1818($s4)
    ctx->pc = 0x1cbb00u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 6168), GPR_U32(ctx, 0));
    // 0x1cbb04: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1cbb04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cbb08: 0xae80181c  sw          $zero, 0x181C($s4)
    ctx->pc = 0x1cbb08u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 6172), GPR_U32(ctx, 0));
    // 0x1cbb0c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x1cbb0cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cbb10: 0xae801820  sw          $zero, 0x1820($s4)
    ctx->pc = 0x1cbb10u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 6176), GPR_U32(ctx, 0));
    // 0x1cbb14: 0xae801824  sw          $zero, 0x1824($s4)
    ctx->pc = 0x1cbb14u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 6180), GPR_U32(ctx, 0));
    // 0x1cbb18: 0xae801828  sw          $zero, 0x1828($s4)
    ctx->pc = 0x1cbb18u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 6184), GPR_U32(ctx, 0));
    // 0x1cbb1c: 0xa280182c  sb          $zero, 0x182C($s4)
    ctx->pc = 0x1cbb1cu;
    WRITE8(ADD32(GPR_U32(ctx, 20), 6188), (uint8_t)GPR_U32(ctx, 0));
    // 0x1cbb20: 0xae8018b8  sw          $zero, 0x18B8($s4)
    ctx->pc = 0x1cbb20u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 6328), GPR_U32(ctx, 0));
label_1cbb24:
    // 0x1cbb24: 0x2832021  addu        $a0, $s4, $v1
    ctx->pc = 0x1cbb24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
    // 0x1cbb28: 0x24a50008  addiu       $a1, $a1, 0x8
    ctx->pc = 0x1cbb28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    // 0x1cbb2c: 0xac801410  sw          $zero, 0x1410($a0)
    ctx->pc = 0x1cbb2cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 5136), GPR_U32(ctx, 0));
    // 0x1cbb30: 0x28a20100  slti        $v0, $a1, 0x100
    ctx->pc = 0x1cbb30u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)256) ? 1 : 0);
    // 0x1cbb34: 0xac801414  sw          $zero, 0x1414($a0)
    ctx->pc = 0x1cbb34u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 5140), GPR_U32(ctx, 0));
    // 0x1cbb38: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x1cbb38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x1cbb3c: 0xac801418  sw          $zero, 0x1418($a0)
    ctx->pc = 0x1cbb3cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 5144), GPR_U32(ctx, 0));
    // 0x1cbb40: 0xac80141c  sw          $zero, 0x141C($a0)
    ctx->pc = 0x1cbb40u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 5148), GPR_U32(ctx, 0));
    // 0x1cbb44: 0xac801420  sw          $zero, 0x1420($a0)
    ctx->pc = 0x1cbb44u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 5152), GPR_U32(ctx, 0));
    // 0x1cbb48: 0xac801424  sw          $zero, 0x1424($a0)
    ctx->pc = 0x1cbb48u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 5156), GPR_U32(ctx, 0));
    // 0x1cbb4c: 0xac801428  sw          $zero, 0x1428($a0)
    ctx->pc = 0x1cbb4cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 5160), GPR_U32(ctx, 0));
    // 0x1cbb50: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x1CBB50u;
    {
        const bool branch_taken_0x1cbb50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CBB54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CBB50u;
        // 0x1cbb54: 0xac80142c  sw          $zero, 0x142C($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 5164), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cbb50) {
            ctx->pc = 0x1CBB24u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cbb24;
        }
    }
    ctx->pc = 0x1CBB58u;
    // 0x1cbb58: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1cbb58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cbb5c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x1cbb5cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1cbb60:
    // 0x1cbb60: 0x2832021  addu        $a0, $s4, $v1
    ctx->pc = 0x1cbb60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
    // 0x1cbb64: 0x24a50008  addiu       $a1, $a1, 0x8
    ctx->pc = 0x1cbb64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    // 0x1cbb68: 0xac801838  sw          $zero, 0x1838($a0)
    ctx->pc = 0x1cbb68u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 6200), GPR_U32(ctx, 0));
    // 0x1cbb6c: 0x28a20020  slti        $v0, $a1, 0x20
    ctx->pc = 0x1cbb6cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x1cbb70: 0xac80183c  sw          $zero, 0x183C($a0)
    ctx->pc = 0x1cbb70u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 6204), GPR_U32(ctx, 0));
    // 0x1cbb74: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x1cbb74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x1cbb78: 0xac801840  sw          $zero, 0x1840($a0)
    ctx->pc = 0x1cbb78u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 6208), GPR_U32(ctx, 0));
    // 0x1cbb7c: 0xac801844  sw          $zero, 0x1844($a0)
    ctx->pc = 0x1cbb7cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 6212), GPR_U32(ctx, 0));
    // 0x1cbb80: 0xac801848  sw          $zero, 0x1848($a0)
    ctx->pc = 0x1cbb80u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 6216), GPR_U32(ctx, 0));
    // 0x1cbb84: 0xac80184c  sw          $zero, 0x184C($a0)
    ctx->pc = 0x1cbb84u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 6220), GPR_U32(ctx, 0));
    // 0x1cbb88: 0xac801850  sw          $zero, 0x1850($a0)
    ctx->pc = 0x1cbb88u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 6224), GPR_U32(ctx, 0));
    // 0x1cbb8c: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x1CBB8Cu;
    {
        const bool branch_taken_0x1cbb8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CBB90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CBB8Cu;
        // 0x1cbb90: 0xac801854  sw          $zero, 0x1854($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 6228), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cbb8c) {
            ctx->pc = 0x1CBB60u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cbb60;
        }
    }
    ctx->pc = 0x1CBB94u;
    // 0x1cbb94: 0xae801834  sw          $zero, 0x1834($s4)
    ctx->pc = 0x1cbb94u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 6196), GPR_U32(ctx, 0));
    // 0x1cbb98: 0x240400b4  addiu       $a0, $zero, 0xB4
    ctx->pc = 0x1cbb98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 180));
    // 0x1cbb9c: 0xc080b28  jal         func_202CA0
    ctx->pc = 0x1CBB9Cu;
    SET_GPR_U32(ctx, 31, 0x1CBBA4u);
    ctx->pc = 0x1CBBA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CBB9Cu;
    // 0x1cbba0: 0xae801830  sw          $zero, 0x1830($s4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 20), 6192), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x202CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202CA0u, 0x1CBB9Cu, 0x1CBBA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CBBA4u;
label_1cbba4:
    // 0x1cbba4: 0xe680000c  swc1        $f0, 0xC($s4)
    ctx->pc = 0x1cbba4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 12), bits); }
    // 0x1cbba8: 0xc074f9c  jal         func_1D3E70
    ctx->pc = 0x1CBBA8u;
    SET_GPR_U32(ctx, 31, 0x1CBBB0u);
    ctx->pc = 0x1CBBACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CBBA8u;
    // 0x1cbbac: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3E70u, 0x1CBBA8u, 0x1CBBB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CBBB0u;
label_1cbbb0:
    // 0x1cbbb0: 0x8e840004  lw          $a0, 0x4($s4)
    ctx->pc = 0x1cbbb0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x1cbbb4: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x1cbbb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1cbbb8: 0xc062be0  jal         func_18AF80
    ctx->pc = 0x1CBBB8u;
    SET_GPR_U32(ctx, 31, 0x1CBBC0u);
    ctx->pc = 0x1CBBBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CBBB8u;
    // 0x1cbbbc: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18AF80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18AF80u, 0x1CBBB8u, 0x1CBBC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CBBC0u;
label_1cbbc0:
    // 0x1cbbc0: 0x3c04001d  lui         $a0, 0x1D
    ctx->pc = 0x1cbbc0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)29 << 16));
    // 0x1cbbc4: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x1CBBC4u;
    SET_GPR_U32(ctx, 31, 0x1CBBCCu);
    ctx->pc = 0x1CBBC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CBBC4u;
    // 0x1cbbc8: 0x2484bc00  addiu       $a0, $a0, -0x4400 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949888));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x1CBBC4u, 0x1CBBCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CBBCCu;
label_1cbbcc:
    // 0x1cbbcc: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x1cbbccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1cbbd0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1cbbd0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cbbd4: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1cbbd4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1cbbd8: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1cbbd8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1cbbdc: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1cbbdcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1cbbe0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1cbbe0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1cbbe4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1cbbe4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1cbbe8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1cbbe8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1cbbec: 0x3e00008  jr          $ra
    ctx->pc = 0x1CBBECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1CBBF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CBBECu;
        // 0x1cbbf0: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CBBECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CBBF4u;
    // 0x1cbbf4: 0x0  nop
    ctx->pc = 0x1cbbf4u;
    // NOP
    // 0x1cbbf8: 0x0  nop
    ctx->pc = 0x1cbbf8u;
    // NOP
    // 0x1cbbfc: 0x0  nop
    ctx->pc = 0x1cbbfcu;
    // NOP
    ctx->pc = 0x1cbc00u;
}
