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

// Function: sub_0013E640
// Address: 0x13e640 - 0x13e760
void sub_0013E640_0x13e640(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013E640_0x13e640");
#endif

    switch (ctx->pc) {
        case 0x13e654u: goto label_13e654;
        case 0x13e698u: goto label_13e698;
        case 0x13e6a0u: goto label_13e6a0;
        case 0x13e6acu: goto label_13e6ac;
        case 0x13e6b4u: goto label_13e6b4;
        case 0x13e6bcu: goto label_13e6bc;
        case 0x13e6d0u: goto label_13e6d0;
        case 0x13e6d8u: goto label_13e6d8;
        case 0x13e6e0u: goto label_13e6e0;
        case 0x13e6f4u: goto label_13e6f4;
        case 0x13e6fcu: goto label_13e6fc;
        case 0x13e704u: goto label_13e704;
        case 0x13e714u: goto label_13e714;
        case 0x13e71cu: goto label_13e71c;
        case 0x13e724u: goto label_13e724;
        case 0x13e730u: goto label_13e730;
        case 0x13e738u: goto label_13e738;
        case 0x13e740u: goto label_13e740;
        case 0x13e74cu: goto label_13e74c;
        default: break;
    }

    ctx->pc = 0x13e640u;

    // 0x13e640: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x13e640u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x13e644: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x13e644u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x13e648: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x13e648u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x13e64c: 0xc04fe0c  jal         func_13F830
    ctx->pc = 0x13E64Cu;
    SET_GPR_U32(ctx, 31, 0x13E654u);
    ctx->pc = 0x13E650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13E64Cu;
    // 0x13e650: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F830u, 0x13E64Cu, 0x13E654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E654u;
label_13e654:
    // 0x13e654: 0x1440003d  bnez        $v0, . + 4 + (0x3D << 2)
    ctx->pc = 0x13E654u;
    {
        const bool branch_taken_0x13e654 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x13e654) {
            ctx->pc = 0x13E74Cu;
            goto label_13e74c;
        }
    }
    ctx->pc = 0x13E65Cu;
    // 0x13e65c: 0x8e03001c  lw          $v1, 0x1C($s0)
    ctx->pc = 0x13e65cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x13e660: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x13e660u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x13e664: 0x1062002d  beq         $v1, $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x13E664u;
    {
        const bool branch_taken_0x13e664 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x13E668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13E664u;
        // 0x13e668: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13e664) {
            ctx->pc = 0x13E71Cu;
            goto label_13e71c;
        }
    }
    ctx->pc = 0x13E66Cu;
    // 0x13e66c: 0x10640023  beq         $v1, $a0, . + 4 + (0x23 << 2)
    ctx->pc = 0x13E66Cu;
    {
        const bool branch_taken_0x13e66c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x13E670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13E66Cu;
        // 0x13e670: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13e66c) {
            ctx->pc = 0x13E6FCu;
            goto label_13e6fc;
        }
    }
    ctx->pc = 0x13E674u;
    // 0x13e674: 0x10620018  beq         $v1, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x13E674u;
    {
        const bool branch_taken_0x13e674 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x13e674) {
            ctx->pc = 0x13E6D8u;
            goto label_13e6d8;
        }
    }
    ctx->pc = 0x13E67Cu;
    // 0x13e67c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x13e67cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x13e680: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x13E680u;
    {
        const bool branch_taken_0x13e680 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x13e680) {
            ctx->pc = 0x13E6B4u;
            goto label_13e6b4;
        }
    }
    ctx->pc = 0x13E688u;
    // 0x13e688: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x13E688u;
    {
        const bool branch_taken_0x13e688 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x13e688) {
            ctx->pc = 0x13E698u;
            goto label_13e698;
        }
    }
    ctx->pc = 0x13E690u;
    // 0x13e690: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x13E690u;
    {
        const bool branch_taken_0x13e690 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x13e690) {
            ctx->pc = 0x13E738u;
            goto label_13e738;
        }
    }
    ctx->pc = 0x13E698u;
label_13e698:
    // 0x13e698: 0xc064b04  jal         func_192C10
    ctx->pc = 0x13E698u;
    SET_GPR_U32(ctx, 31, 0x13E6A0u);
    ctx->pc = 0x192C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192C10u, 0x13E698u, 0x13E6A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E6A0u;
label_13e6a0:
    // 0x13e6a0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x13e6a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13e6a4: 0xc04f7b8  jal         func_13DEE0
    ctx->pc = 0x13E6A4u;
    SET_GPR_U32(ctx, 31, 0x13E6ACu);
    ctx->pc = 0x13E6A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13E6A4u;
    // 0x13e6a8: 0xae000020  sw          $zero, 0x20($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DEE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DEE0u, 0x13E6A4u, 0x13E6ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E6ACu;
label_13e6ac:
    // 0x13e6ac: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x13E6ACu;
    {
        const bool branch_taken_0x13e6ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x13e6ac) {
            ctx->pc = 0x13E738u;
            goto label_13e738;
        }
    }
    ctx->pc = 0x13E6B4u;
label_13e6b4:
    // 0x13e6b4: 0xc051a94  jal         func_146A50
    ctx->pc = 0x13E6B4u;
    SET_GPR_U32(ctx, 31, 0x13E6BCu);
    ctx->pc = 0x146A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A50u, 0x13E6B4u, 0x13E6BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E6BCu;
label_13e6bc:
    // 0x13e6bc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x13e6bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x13e6c0: 0x3c040014  lui         $a0, 0x14
    ctx->pc = 0x13e6c0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20 << 16));
    // 0x13e6c4: 0x2484ead0  addiu       $a0, $a0, -0x1530
    ctx->pc = 0x13e6c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294961872));
    // 0x13e6c8: 0xc0500f0  jal         func_1403C0
    ctx->pc = 0x13E6C8u;
    SET_GPR_U32(ctx, 31, 0x13E6D0u);
    ctx->pc = 0x13E6CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13E6C8u;
    // 0x13e6cc: 0xae020020  sw          $v0, 0x20($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1403C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1403C0u, 0x13E6C8u, 0x13E6D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E6D0u;
label_13e6d0:
    // 0x13e6d0: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x13E6D0u;
    {
        const bool branch_taken_0x13e6d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13E6D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13E6D0u;
        // 0x13e6d4: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13e6d0) {
            ctx->pc = 0x13E750u;
            goto label_13e750;
        }
    }
    ctx->pc = 0x13E6D8u;
label_13e6d8:
    // 0x13e6d8: 0xc051a94  jal         func_146A50
    ctx->pc = 0x13E6D8u;
    SET_GPR_U32(ctx, 31, 0x13E6E0u);
    ctx->pc = 0x13E6DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13E6D8u;
    // 0x13e6dc: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A50u, 0x13E6D8u, 0x13E6E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E6E0u;
label_13e6e0:
    // 0x13e6e0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x13e6e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x13e6e4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x13e6e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13e6e8: 0xae020020  sw          $v0, 0x20($s0)
    ctx->pc = 0x13e6e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
    // 0x13e6ec: 0xc04f7e8  jal         func_13DFA0
    ctx->pc = 0x13E6ECu;
    SET_GPR_U32(ctx, 31, 0x13E6F4u);
    ctx->pc = 0x13E6F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13E6ECu;
    // 0x13e6f0: 0xae000018  sw          $zero, 0x18($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DFA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DFA0u, 0x13E6ECu, 0x13E6F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E6F4u;
label_13e6f4:
    // 0x13e6f4: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x13E6F4u;
    {
        const bool branch_taken_0x13e6f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x13e6f4) {
            ctx->pc = 0x13E738u;
            goto label_13e738;
        }
    }
    ctx->pc = 0x13E6FCu;
label_13e6fc:
    // 0x13e6fc: 0xc051a94  jal         func_146A50
    ctx->pc = 0x13E6FCu;
    SET_GPR_U32(ctx, 31, 0x13E704u);
    ctx->pc = 0x13E700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13E6FCu;
    // 0x13e700: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A50u, 0x13E6FCu, 0x13E704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E704u;
label_13e704:
    // 0x13e704: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x13e704u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x13e708: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x13e708u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13e70c: 0xc04f838  jal         func_13E0E0
    ctx->pc = 0x13E70Cu;
    SET_GPR_U32(ctx, 31, 0x13E714u);
    ctx->pc = 0x13E710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13E70Cu;
    // 0x13e710: 0xae020020  sw          $v0, 0x20($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E0E0u, 0x13E70Cu, 0x13E714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E714u;
label_13e714:
    // 0x13e714: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x13E714u;
    {
        const bool branch_taken_0x13e714 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x13e714) {
            ctx->pc = 0x13E738u;
            goto label_13e738;
        }
    }
    ctx->pc = 0x13E71Cu;
label_13e71c:
    // 0x13e71c: 0xc058e74  jal         func_1639D0
    ctx->pc = 0x13E71Cu;
    SET_GPR_U32(ctx, 31, 0x13E724u);
    ctx->pc = 0x13E720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13E71Cu;
    // 0x13e720: 0x8e040028  lw          $a0, 0x28($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1639D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1639D0u, 0x13E71Cu, 0x13E724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E724u;
label_13e724:
    // 0x13e724: 0x3c040014  lui         $a0, 0x14
    ctx->pc = 0x13e724u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20 << 16));
    // 0x13e728: 0xc0500f0  jal         func_1403C0
    ctx->pc = 0x13E728u;
    SET_GPR_U32(ctx, 31, 0x13E730u);
    ctx->pc = 0x13E72Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13E728u;
    // 0x13e72c: 0x2484e760  addiu       $a0, $a0, -0x18A0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294960992));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1403C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1403C0u, 0x13E728u, 0x13E730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E730u;
label_13e730:
    // 0x13e730: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x13E730u;
    {
        const bool branch_taken_0x13e730 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x13e730) {
            ctx->pc = 0x13E74Cu;
            goto label_13e74c;
        }
    }
    ctx->pc = 0x13E738u;
label_13e738:
    // 0x13e738: 0xc051a80  jal         func_146A00
    ctx->pc = 0x13E738u;
    SET_GPR_U32(ctx, 31, 0x13E740u);
    ctx->pc = 0x146A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A00u, 0x13E738u, 0x13E740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E740u;
label_13e740:
    // 0x13e740: 0x3c040014  lui         $a0, 0x14
    ctx->pc = 0x13e740u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20 << 16));
    // 0x13e744: 0xc0500f0  jal         func_1403C0
    ctx->pc = 0x13E744u;
    SET_GPR_U32(ctx, 31, 0x13E74Cu);
    ctx->pc = 0x13E748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13E744u;
    // 0x13e748: 0x2484de90  addiu       $a0, $a0, -0x2170 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294958736));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1403C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1403C0u, 0x13E744u, 0x13E74Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E74Cu;
label_13e74c:
    // 0x13e74c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x13e74cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_13e750:
    // 0x13e750: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x13e750u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13e754: 0x3e00008  jr          $ra
    ctx->pc = 0x13E754u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13E758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13E754u;
        // 0x13e758: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13E754u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13E75Cu;
    // 0x13e75c: 0x0  nop
    ctx->pc = 0x13e75cu;
    // NOP
    ctx->pc = 0x13e760u;
}
