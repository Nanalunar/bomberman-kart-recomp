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

// Function: sub_0019A7A0
// Address: 0x19a7a0 - 0x19a9b0
void sub_0019A7A0_0x19a7a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019A7A0_0x19a7a0");
#endif

    switch (ctx->pc) {
        case 0x19a7d0u: goto label_19a7d0;
        case 0x19a814u: goto label_19a814;
        case 0x19a834u: goto label_19a834;
        case 0x19a850u: goto label_19a850;
        case 0x19a85cu: goto label_19a85c;
        case 0x19a864u: goto label_19a864;
        case 0x19a874u: goto label_19a874;
        case 0x19a894u: goto label_19a894;
        case 0x19a8bcu: goto label_19a8bc;
        case 0x19a8fcu: goto label_19a8fc;
        case 0x19a94cu: goto label_19a94c;
        case 0x19a984u: goto label_19a984;
        default: break;
    }

    ctx->pc = 0x19a7a0u;

    // 0x19a7a0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x19a7a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x19a7a4: 0x3404ffff  ori         $a0, $zero, 0xFFFF
    ctx->pc = 0x19a7a4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x19a7a8: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x19a7a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x19a7ac: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x19a7acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x19a7b0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x19a7b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x19a7b4: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x19a7b4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19a7b8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x19a7b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x19a7bc: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x19a7bcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19a7c0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x19a7c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x19a7c4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x19a7c4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19a7c8: 0xc050f84  jal         func_143E10
    ctx->pc = 0x19A7C8u;
    SET_GPR_U32(ctx, 31, 0x19A7D0u);
    ctx->pc = 0x19A7CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19A7C8u;
    // 0x19a7cc: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x143E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143E10u, 0x19A7C8u, 0x19A7D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A7D0u;
label_19a7d0:
    // 0x19a7d0: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x19A7D0u;
    {
        const bool branch_taken_0x19a7d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x19a7d0) {
            ctx->pc = 0x19A7E0u;
            goto label_19a7e0;
        }
    }
    ctx->pc = 0x19A7D8u;
    // 0x19a7d8: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x19a7d8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19a7dc: 0x240982d  daddu       $s3, $s2, $zero
    ctx->pc = 0x19a7dcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_19a7e0:
    // 0x19a7e0: 0x8603004e  lh          $v1, 0x4E($s0)
    ctx->pc = 0x19a7e0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 78)));
    // 0x19a7e4: 0x86020050  lh          $v0, 0x50($s0)
    ctx->pc = 0x19a7e4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 80)));
    // 0x19a7e8: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x19A7E8u;
    {
        const bool branch_taken_0x19a7e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x19a7e8) {
            ctx->pc = 0x19A7F8u;
            goto label_19a7f8;
        }
    }
    ctx->pc = 0x19A7F0u;
    // 0x19a7f0: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x19a7f0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19a7f4: 0x240982d  daddu       $s3, $s2, $zero
    ctx->pc = 0x19a7f4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_19a7f8:
    // 0x19a7f8: 0x16400011  bnez        $s2, . + 4 + (0x11 << 2)
    ctx->pc = 0x19A7F8u;
    {
        const bool branch_taken_0x19a7f8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x19a7f8) {
            ctx->pc = 0x19A840u;
            goto label_19a840;
        }
    }
    ctx->pc = 0x19A800u;
    // 0x19a800: 0x8604004c  lh          $a0, 0x4C($s0)
    ctx->pc = 0x19a800u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 76)));
    // 0x19a804: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x19a804u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19a808: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x19a808u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x19a80c: 0xc054060  jal         func_150180
    ctx->pc = 0x19A80Cu;
    SET_GPR_U32(ctx, 31, 0x19A814u);
    ctx->pc = 0x19A810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19A80Cu;
    // 0x19a810: 0xc0382d  daddu       $a3, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x150180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x150180u, 0x19A80Cu, 0x19A814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A814u;
label_19a814:
    // 0x19a814: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x19A814u;
    {
        const bool branch_taken_0x19a814 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x19a814) {
            ctx->pc = 0x19A820u;
            goto label_19a820;
        }
    }
    ctx->pc = 0x19A81Cu;
    // 0x19a81c: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x19a81cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_19a820:
    // 0x19a820: 0x8604004c  lh          $a0, 0x4C($s0)
    ctx->pc = 0x19a820u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 76)));
    // 0x19a824: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x19a824u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19a828: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x19a828u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x19a82c: 0xc054060  jal         func_150180
    ctx->pc = 0x19A82Cu;
    SET_GPR_U32(ctx, 31, 0x19A834u);
    ctx->pc = 0x19A830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19A82Cu;
    // 0x19a830: 0xc0382d  daddu       $a3, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x150180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x150180u, 0x19A82Cu, 0x19A834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A834u;
label_19a834:
    // 0x19a834: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x19A834u;
    {
        const bool branch_taken_0x19a834 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x19a834) {
            ctx->pc = 0x19A840u;
            goto label_19a840;
        }
    }
    ctx->pc = 0x19A83Cu;
    // 0x19a83c: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x19a83cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_19a840:
    // 0x19a840: 0x12200008  beqz        $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x19A840u;
    {
        const bool branch_taken_0x19a840 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x19A844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A840u;
        // 0x19a844: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a840) {
            ctx->pc = 0x19A864u;
            goto label_19a864;
        }
    }
    ctx->pc = 0x19A848u;
    // 0x19a848: 0xc051008  jal         func_144020
    ctx->pc = 0x19A848u;
    SET_GPR_U32(ctx, 31, 0x19A850u);
    ctx->pc = 0x19A84Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19A848u;
    // 0x19a84c: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x144020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x144020u, 0x19A848u, 0x19A850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A850u;
label_19a850:
    // 0x19a850: 0x3c04001a  lui         $a0, 0x1A
    ctx->pc = 0x19a850u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
    // 0x19a854: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x19A854u;
    SET_GPR_U32(ctx, 31, 0x19A85Cu);
    ctx->pc = 0x19A858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19A854u;
    // 0x19a858: 0x2484a9b0  addiu       $a0, $a0, -0x5650 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945200));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x19A854u, 0x19A85Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A85Cu;
label_19a85c:
    // 0x19a85c: 0x1000004a  b           . + 4 + (0x4A << 2)
    ctx->pc = 0x19A85Cu;
    {
        const bool branch_taken_0x19a85c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19A860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A85Cu;
        // 0x19a860: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a85c) {
            ctx->pc = 0x19A988u;
            goto label_19a988;
        }
    }
    ctx->pc = 0x19A864u;
label_19a864:
    // 0x19a864: 0x16600045  bnez        $s3, . + 4 + (0x45 << 2)
    ctx->pc = 0x19A864u;
    {
        const bool branch_taken_0x19a864 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x19A868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A864u;
        // 0x19a868: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a864) {
            ctx->pc = 0x19A97Cu;
            goto label_19a97c;
        }
    }
    ctx->pc = 0x19A86Cu;
    // 0x19a86c: 0xc066d44  jal         func_19B510
    ctx->pc = 0x19A86Cu;
    SET_GPR_U32(ctx, 31, 0x19A874u);
    ctx->pc = 0x19B510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19B510u, 0x19A86Cu, 0x19A874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A874u;
label_19a874:
    // 0x19a874: 0x8604004c  lh          $a0, 0x4C($s0)
    ctx->pc = 0x19a874u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 76)));
    // 0x19a878: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x19a878u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19a87c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x19a87cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19a880: 0x62280a  movz        $a1, $v1, $v0
    ctx->pc = 0x19a880u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 3));
    // 0x19a884: 0x58c3c  dsll32      $s1, $a1, 16
    ctx->pc = 0x19a884u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) << (32 + 16));
    // 0x19a888: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x19a888u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x19a88c: 0xc065a7c  jal         func_1969F0
    ctx->pc = 0x19A88Cu;
    SET_GPR_U32(ctx, 31, 0x19A894u);
    ctx->pc = 0x19A890u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19A88Cu;
    // 0x19a890: 0x118c3f  dsra32      $s1, $s1, 16 (Delay Slot)
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1969F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1969F0u, 0x19A88Cu, 0x19A894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A894u;
label_19a894:
    // 0x19a894: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x19a894u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19a898: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x19a898u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19a89c: 0xffa50000  sd          $a1, 0x0($sp)
    ctx->pc = 0x19a89cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 5));
    // 0x19a8a0: 0x2604004e  addiu       $a0, $s0, 0x4E
    ctx->pc = 0x19a8a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 78));
    // 0x19a8a4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x19a8a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19a8a8: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x19a8a8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19a8ac: 0xa0482d  daddu       $t1, $a1, $zero
    ctx->pc = 0x19a8acu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19a8b0: 0x240a0007  addiu       $t2, $zero, 0x7
    ctx->pc = 0x19a8b0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x19a8b4: 0xc065948  jal         func_196520
    ctx->pc = 0x19A8B4u;
    SET_GPR_U32(ctx, 31, 0x19A8BCu);
    ctx->pc = 0x19A8B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19A8B4u;
    // 0x19a8b8: 0x240b0006  addiu       $t3, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x196520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x196520u, 0x19A8B4u, 0x19A8BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A8BCu;
label_19a8bc:
    // 0x19a8bc: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x19a8bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x19a8c0: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x19a8c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x19a8c4: 0x8603004c  lh          $v1, 0x4C($s0)
    ctx->pc = 0x19a8c4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 76)));
    // 0x19a8c8: 0x8205004e  lb          $a1, 0x4E($s0)
    ctx->pc = 0x19a8c8u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 78)));
    // 0x19a8cc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x19a8ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x19a8d0: 0x610821  addu        $at, $v1, $at
    ctx->pc = 0x19a8d0u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 1)));
    // 0x19a8d4: 0xa025f1b2  sb          $a1, -0xE4E($at)
    ctx->pc = 0x19a8d4u;
    WRITE8(ADD32(GPR_U32(ctx, 1), 4294963634), (uint8_t)GPR_U32(ctx, 5));
    // 0x19a8d8: 0x8604004e  lh          $a0, 0x4E($s0)
    ctx->pc = 0x19a8d8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 78)));
    // 0x19a8dc: 0x86030050  lh          $v1, 0x50($s0)
    ctx->pc = 0x19a8dcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 80)));
    // 0x19a8e0: 0x10830025  beq         $a0, $v1, . + 4 + (0x25 << 2)
    ctx->pc = 0x19A8E0u;
    {
        const bool branch_taken_0x19a8e0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x19a8e0) {
            ctx->pc = 0x19A978u;
            goto label_19a978;
        }
    }
    ctx->pc = 0x19A8E8u;
    // 0x19a8e8: 0xa6000052  sh          $zero, 0x52($s0)
    ctx->pc = 0x19a8e8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 82), (uint16_t)GPR_U32(ctx, 0));
    // 0x19a8ec: 0xa6000054  sh          $zero, 0x54($s0)
    ctx->pc = 0x19a8ecu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 84), (uint16_t)GPR_U32(ctx, 0));
    // 0x19a8f0: 0xa6000056  sh          $zero, 0x56($s0)
    ctx->pc = 0x19a8f0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 86), (uint16_t)GPR_U32(ctx, 0));
    // 0x19a8f4: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x19A8F4u;
    {
        const bool branch_taken_0x19a8f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19A8F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A8F4u;
        // 0x19a8f8: 0xa6000058  sh          $zero, 0x58($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 88), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a8f4) {
            ctx->pc = 0x19A924u;
            goto label_19a924;
        }
    }
    ctx->pc = 0x19A8FCu;
label_19a8fc:
    // 0x19a8fc: 0x86030056  lh          $v1, 0x56($s0)
    ctx->pc = 0x19a8fcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 86)));
    // 0x19a900: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x19a900u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x19a904: 0xa6030056  sh          $v1, 0x56($s0)
    ctx->pc = 0x19a904u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 86), (uint16_t)GPR_U32(ctx, 3));
    // 0x19a908: 0x86040052  lh          $a0, 0x52($s0)
    ctx->pc = 0x19a908u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 82)));
    // 0x19a90c: 0x86030056  lh          $v1, 0x56($s0)
    ctx->pc = 0x19a90cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 86)));
    // 0x19a910: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x19a910u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x19a914: 0xa6030052  sh          $v1, 0x52($s0)
    ctx->pc = 0x19a914u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 82), (uint16_t)GPR_U32(ctx, 3));
    // 0x19a918: 0x86030058  lh          $v1, 0x58($s0)
    ctx->pc = 0x19a918u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 88)));
    // 0x19a91c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x19a91cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x19a920: 0xa6030058  sh          $v1, 0x58($s0)
    ctx->pc = 0x19a920u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 88), (uint16_t)GPR_U32(ctx, 3));
label_19a924:
    // 0x19a924: 0x0  nop
    ctx->pc = 0x19a924u;
    // NOP
    // 0x19a928: 0x86030052  lh          $v1, 0x52($s0)
    ctx->pc = 0x19a928u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 82)));
    // 0x19a92c: 0x28630280  slti        $v1, $v1, 0x280
    ctx->pc = 0x19a92cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)640) ? 1 : 0);
    // 0x19a930: 0x1460fff2  bnez        $v1, . + 4 + (-0xE << 2)
    ctx->pc = 0x19A930u;
    {
        const bool branch_taken_0x19a930 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x19a930) {
            ctx->pc = 0x19A8FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19a8fc;
        }
    }
    ctx->pc = 0x19A938u;
    // 0x19a938: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x19a938u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x19a93c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x19A93Cu;
    {
        const bool branch_taken_0x19a93c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x19a93c) {
            ctx->pc = 0x19A94Cu;
            goto label_19a94c;
        }
    }
    ctx->pc = 0x19A944u;
    // 0x19a944: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x19A944u;
    {
        const bool branch_taken_0x19a944 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19A948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A944u;
        // 0x19a948: 0xa600005a  sh          $zero, 0x5A($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 90), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a944) {
            ctx->pc = 0x19A96Cu;
            goto label_19a96c;
        }
    }
    ctx->pc = 0x19A94Cu;
label_19a94c:
    // 0x19a94c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x19a94cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19a950: 0xa602005a  sh          $v0, 0x5A($s0)
    ctx->pc = 0x19a950u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 90), (uint16_t)GPR_U32(ctx, 2));
    // 0x19a954: 0x86020052  lh          $v0, 0x52($s0)
    ctx->pc = 0x19a954u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 82)));
    // 0x19a958: 0x21023  negu        $v0, $v0
    ctx->pc = 0x19a958u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x19a95c: 0xa6020052  sh          $v0, 0x52($s0)
    ctx->pc = 0x19a95cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 82), (uint16_t)GPR_U32(ctx, 2));
    // 0x19a960: 0x86020056  lh          $v0, 0x56($s0)
    ctx->pc = 0x19a960u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 86)));
    // 0x19a964: 0x21023  negu        $v0, $v0
    ctx->pc = 0x19a964u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x19a968: 0xa6020056  sh          $v0, 0x56($s0)
    ctx->pc = 0x19a968u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 86), (uint16_t)GPR_U32(ctx, 2));
label_19a96c:
    // 0x19a96c: 0xa200005c  sb          $zero, 0x5C($s0)
    ctx->pc = 0x19a96cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 92), (uint8_t)GPR_U32(ctx, 0));
    // 0x19a970: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x19a970u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x19a974: 0xa202005d  sb          $v0, 0x5D($s0)
    ctx->pc = 0x19a974u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 93), (uint8_t)GPR_U32(ctx, 2));
label_19a978:
    // 0x19a978: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x19a978u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_19a97c:
    // 0x19a97c: 0xc066ae0  jal         func_19AB80
    ctx->pc = 0x19A97Cu;
    SET_GPR_U32(ctx, 31, 0x19A984u);
    ctx->pc = 0x19AB80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19AB80u, 0x19A97Cu, 0x19A984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A984u;
label_19a984:
    // 0x19a984: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x19a984u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_19a988:
    // 0x19a988: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x19a988u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x19a98c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x19a98cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x19a990: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x19a990u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x19a994: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x19a994u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x19a998: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x19a998u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19a99c: 0x3e00008  jr          $ra
    ctx->pc = 0x19A99Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19A9A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A99Cu;
        // 0x19a9a0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19A99Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19A9A4u;
    // 0x19a9a4: 0x0  nop
    ctx->pc = 0x19a9a4u;
    // NOP
    // 0x19a9a8: 0x0  nop
    ctx->pc = 0x19a9a8u;
    // NOP
    // 0x19a9ac: 0x0  nop
    ctx->pc = 0x19a9acu;
    // NOP
    ctx->pc = 0x19a9b0u;
}
