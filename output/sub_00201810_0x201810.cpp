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

// Function: sub_00201810
// Address: 0x201810 - 0x201960
void sub_00201810_0x201810(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00201810_0x201810");
#endif

    switch (ctx->pc) {
        case 0x201838u: goto label_201838;
        case 0x201848u: goto label_201848;
        case 0x201858u: goto label_201858;
        case 0x201860u: goto label_201860;
        case 0x20187cu: goto label_20187c;
        case 0x201894u: goto label_201894;
        case 0x2018a0u: goto label_2018a0;
        case 0x2018b4u: goto label_2018b4;
        case 0x2018bcu: goto label_2018bc;
        case 0x2018c4u: goto label_2018c4;
        case 0x2018ccu: goto label_2018cc;
        case 0x2018d8u: goto label_2018d8;
        case 0x2018e8u: goto label_2018e8;
        case 0x2018f0u: goto label_2018f0;
        case 0x20190cu: goto label_20190c;
        case 0x201924u: goto label_201924;
        case 0x201930u: goto label_201930;
        case 0x201944u: goto label_201944;
        default: break;
    }

    ctx->pc = 0x201810u;

    // 0x201810: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x201810u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x201814: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x201814u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x201818: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x201818u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x20181c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x20181cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x201820: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x201820u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201824: 0x8ca21018  lw          $v0, 0x1018($a1)
    ctx->pc = 0x201824u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4120)));
    // 0x201828: 0x14400024  bnez        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x201828u;
    {
        const bool branch_taken_0x201828 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x20182Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201828u;
        // 0x20182c: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x201828) {
            ctx->pc = 0x2018BCu;
            goto label_2018bc;
        }
    }
    ctx->pc = 0x201830u;
    // 0x201830: 0xc047674  jal         func_11D9D0
    ctx->pc = 0x201830u;
    SET_GPR_U32(ctx, 31, 0x201838u);
    ctx->pc = 0x11D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9D0u, 0x201830u, 0x201838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x201838u;
label_201838:
    // 0x201838: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x201838u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20183c: 0x24050044  addiu       $a1, $zero, 0x44
    ctx->pc = 0x20183cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    // 0x201840: 0xc047600  jal         func_11D800
    ctx->pc = 0x201840u;
    SET_GPR_U32(ctx, 31, 0x201848u);
    ctx->pc = 0x201844u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x201840u;
    // 0x201844: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D800u, 0x201840u, 0x201848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x201848u;
label_201848:
    // 0x201848: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x201848u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20184c: 0x3c020003  lui         $v0, 0x3
    ctx->pc = 0x20184cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
    // 0x201850: 0xc04760c  jal         func_11D830
    ctx->pc = 0x201850u;
    SET_GPR_U32(ctx, 31, 0x201858u);
    ctx->pc = 0x201854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x201850u;
    // 0x201854: 0x344517fd  ori         $a1, $v0, 0x17FD (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6141);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D830u, 0x201850u, 0x201858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x201858u;
label_201858:
    // 0x201858: 0xc046650  jal         func_119940
    ctx->pc = 0x201858u;
    SET_GPR_U32(ctx, 31, 0x201860u);
    ctx->pc = 0x20185Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x201858u;
    // 0x20185c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119940u, 0x201858u, 0x201860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x201860u;
label_201860:
    // 0x201860: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x201860u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x201864: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x201864u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201868: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x201868u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20186c: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x20186cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x201870: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x201870u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x201874: 0xc047618  jal         func_11D860
    ctx->pc = 0x201874u;
    SET_GPR_U32(ctx, 31, 0x20187Cu);
    ctx->pc = 0x201878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x201874u;
    // 0x201878: 0x622825  or          $a1, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D860u, 0x201874u, 0x20187Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20187Cu;
label_20187c:
    // 0x20187c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x20187cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201880: 0x26051034  addiu       $a1, $s0, 0x1034
    ctx->pc = 0x201880u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4148));
    // 0x201884: 0x2606101c  addiu       $a2, $s0, 0x101C
    ctx->pc = 0x201884u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 4124));
    // 0x201888: 0x24070080  addiu       $a3, $zero, 0x80
    ctx->pc = 0x201888u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x20188c: 0xc050b84  jal         func_142E10
    ctx->pc = 0x20188Cu;
    SET_GPR_U32(ctx, 31, 0x201894u);
    ctx->pc = 0x201890u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20188Cu;
    // 0x201890: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142E10u, 0x20188Cu, 0x201894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x201894u;
label_201894:
    // 0x201894: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x201894u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201898: 0xc047678  jal         func_11D9E0
    ctx->pc = 0x201898u;
    SET_GPR_U32(ctx, 31, 0x2018A0u);
    ctx->pc = 0x20189Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x201898u;
    // 0x20189c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9E0u, 0x201898u, 0x2018A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2018A0u;
label_2018a0:
    // 0x2018a0: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x2018a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x2018a4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2018a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2018a8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x2018a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2018ac: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x2018ACu;
    SET_GPR_U32(ctx, 31, 0x2018B4u);
    ctx->pc = 0x2018B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2018ACu;
    // 0x2018b0: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x2018ACu, 0x2018B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2018B4u;
label_2018b4:
    // 0x2018b4: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x2018B4u;
    {
        const bool branch_taken_0x2018b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2018B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2018B4u;
        // 0x2018b8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2018b4) {
            ctx->pc = 0x201948u;
            goto label_201948;
        }
    }
    ctx->pc = 0x2018BCu;
label_2018bc:
    // 0x2018bc: 0xc052e2c  jal         func_14B8B0
    ctx->pc = 0x2018BCu;
    SET_GPR_U32(ctx, 31, 0x2018C4u);
    ctx->pc = 0x2018C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2018BCu;
    // 0x2018c0: 0x26042384  addiu       $a0, $s0, 0x2384 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 9092));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14B8B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B8B0u, 0x2018BCu, 0x2018C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2018C4u;
label_2018c4:
    // 0x2018c4: 0xc047674  jal         func_11D9D0
    ctx->pc = 0x2018C4u;
    SET_GPR_U32(ctx, 31, 0x2018CCu);
    ctx->pc = 0x2018C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2018C4u;
    // 0x2018c8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9D0u, 0x2018C4u, 0x2018CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2018CCu;
label_2018cc:
    // 0x2018cc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2018ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2018d0: 0xc047600  jal         func_11D800
    ctx->pc = 0x2018D0u;
    SET_GPR_U32(ctx, 31, 0x2018D8u);
    ctx->pc = 0x2018D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2018D0u;
    // 0x2018d4: 0x24050044  addiu       $a1, $zero, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D800u, 0x2018D0u, 0x2018D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2018D8u;
label_2018d8:
    // 0x2018d8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2018d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2018dc: 0x3c020003  lui         $v0, 0x3
    ctx->pc = 0x2018dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
    // 0x2018e0: 0xc04760c  jal         func_11D830
    ctx->pc = 0x2018E0u;
    SET_GPR_U32(ctx, 31, 0x2018E8u);
    ctx->pc = 0x2018E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2018E0u;
    // 0x2018e4: 0x344517fd  ori         $a1, $v0, 0x17FD (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6141);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D830u, 0x2018E0u, 0x2018E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2018E8u;
label_2018e8:
    // 0x2018e8: 0xc046650  jal         func_119940
    ctx->pc = 0x2018E8u;
    SET_GPR_U32(ctx, 31, 0x2018F0u);
    ctx->pc = 0x2018ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2018E8u;
    // 0x2018ec: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119940u, 0x2018E8u, 0x2018F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2018F0u;
label_2018f0:
    // 0x2018f0: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x2018f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x2018f4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2018f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2018f8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2018f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2018fc: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x2018fcu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x201900: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x201900u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x201904: 0xc047618  jal         func_11D860
    ctx->pc = 0x201904u;
    SET_GPR_U32(ctx, 31, 0x20190Cu);
    ctx->pc = 0x201908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x201904u;
    // 0x201908: 0x622825  or          $a1, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D860u, 0x201904u, 0x20190Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20190Cu;
label_20190c:
    // 0x20190c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x20190cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201910: 0x26051034  addiu       $a1, $s0, 0x1034
    ctx->pc = 0x201910u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4148));
    // 0x201914: 0x2606101c  addiu       $a2, $s0, 0x101C
    ctx->pc = 0x201914u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 4124));
    // 0x201918: 0x24070080  addiu       $a3, $zero, 0x80
    ctx->pc = 0x201918u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x20191c: 0xc050b84  jal         func_142E10
    ctx->pc = 0x20191Cu;
    SET_GPR_U32(ctx, 31, 0x201924u);
    ctx->pc = 0x201920u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20191Cu;
    // 0x201920: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142E10u, 0x20191Cu, 0x201924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x201924u;
label_201924:
    // 0x201924: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x201924u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201928: 0xc047678  jal         func_11D9E0
    ctx->pc = 0x201928u;
    SET_GPR_U32(ctx, 31, 0x201930u);
    ctx->pc = 0x20192Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x201928u;
    // 0x20192c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9E0u, 0x201928u, 0x201930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x201930u;
label_201930:
    // 0x201930: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x201930u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x201934: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x201934u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x201938: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x201938u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20193c: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x20193Cu;
    SET_GPR_U32(ctx, 31, 0x201944u);
    ctx->pc = 0x201940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20193Cu;
    // 0x201940: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x20193Cu, 0x201944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x201944u;
label_201944:
    // 0x201944: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x201944u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_201948:
    // 0x201948: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x201948u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x20194c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x20194cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x201950: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x201950u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x201954: 0x3e00008  jr          $ra
    ctx->pc = 0x201954u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x201958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201954u;
        // 0x201958: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x201954u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20195Cu;
    // 0x20195c: 0x0  nop
    ctx->pc = 0x20195cu;
    // NOP
    ctx->pc = 0x201960u;
}
