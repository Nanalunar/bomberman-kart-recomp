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

// Function: sub_001035B0
// Address: 0x1035b0 - 0x103718
void sub_001035B0_0x1035b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001035B0_0x1035b0");
#endif

    switch (ctx->pc) {
        case 0x1035b0u: goto label_1035b0;
        case 0x1035b4u: goto label_1035b4;
        case 0x1035b8u: goto label_1035b8;
        case 0x1035bcu: goto label_1035bc;
        case 0x1035c0u: goto label_1035c0;
        case 0x1035c4u: goto label_1035c4;
        case 0x1035c8u: goto label_1035c8;
        case 0x1035ccu: goto label_1035cc;
        case 0x1035d0u: goto label_1035d0;
        case 0x1035d4u: goto label_1035d4;
        case 0x1035d8u: goto label_1035d8;
        case 0x1035dcu: goto label_1035dc;
        case 0x1035e0u: goto label_1035e0;
        case 0x1035e4u: goto label_1035e4;
        case 0x1035e8u: goto label_1035e8;
        case 0x1035ecu: goto label_1035ec;
        case 0x1035f0u: goto label_1035f0;
        case 0x1035f4u: goto label_1035f4;
        case 0x1035f8u: goto label_1035f8;
        case 0x1035fcu: goto label_1035fc;
        case 0x103600u: goto label_103600;
        case 0x103604u: goto label_103604;
        case 0x103608u: goto label_103608;
        case 0x10360cu: goto label_10360c;
        case 0x103610u: goto label_103610;
        case 0x103614u: goto label_103614;
        case 0x103618u: goto label_103618;
        case 0x10361cu: goto label_10361c;
        case 0x103620u: goto label_103620;
        case 0x103624u: goto label_103624;
        case 0x103628u: goto label_103628;
        case 0x10362cu: goto label_10362c;
        case 0x103630u: goto label_103630;
        case 0x103634u: goto label_103634;
        case 0x103638u: goto label_103638;
        case 0x10363cu: goto label_10363c;
        case 0x103640u: goto label_103640;
        case 0x103644u: goto label_103644;
        case 0x103648u: goto label_103648;
        case 0x10364cu: goto label_10364c;
        case 0x103650u: goto label_103650;
        case 0x103654u: goto label_103654;
        case 0x103658u: goto label_103658;
        case 0x10365cu: goto label_10365c;
        case 0x103660u: goto label_103660;
        case 0x103664u: goto label_103664;
        case 0x103668u: goto label_103668;
        case 0x10366cu: goto label_10366c;
        case 0x103670u: goto label_103670;
        case 0x103674u: goto label_103674;
        case 0x103678u: goto label_103678;
        case 0x10367cu: goto label_10367c;
        case 0x103680u: goto label_103680;
        case 0x103684u: goto label_103684;
        case 0x103688u: goto label_103688;
        case 0x10368cu: goto label_10368c;
        case 0x103690u: goto label_103690;
        case 0x103694u: goto label_103694;
        case 0x103698u: goto label_103698;
        case 0x10369cu: goto label_10369c;
        case 0x1036a0u: goto label_1036a0;
        case 0x1036a4u: goto label_1036a4;
        case 0x1036a8u: goto label_1036a8;
        case 0x1036acu: goto label_1036ac;
        case 0x1036b0u: goto label_1036b0;
        case 0x1036b4u: goto label_1036b4;
        case 0x1036b8u: goto label_1036b8;
        case 0x1036bcu: goto label_1036bc;
        case 0x1036c0u: goto label_1036c0;
        case 0x1036c4u: goto label_1036c4;
        case 0x1036c8u: goto label_1036c8;
        case 0x1036ccu: goto label_1036cc;
        case 0x1036d0u: goto label_1036d0;
        case 0x1036d4u: goto label_1036d4;
        case 0x1036d8u: goto label_1036d8;
        case 0x1036dcu: goto label_1036dc;
        case 0x1036e0u: goto label_1036e0;
        case 0x1036e4u: goto label_1036e4;
        case 0x1036e8u: goto label_1036e8;
        case 0x1036ecu: goto label_1036ec;
        case 0x1036f0u: goto label_1036f0;
        case 0x1036f4u: goto label_1036f4;
        case 0x1036f8u: goto label_1036f8;
        case 0x1036fcu: goto label_1036fc;
        case 0x103700u: goto label_103700;
        case 0x103704u: goto label_103704;
        case 0x103708u: goto label_103708;
        case 0x10370cu: goto label_10370c;
        case 0x103710u: goto label_103710;
        case 0x103714u: goto label_103714;
        default: break;
    }

    ctx->pc = 0x1035b0u;

label_1035b0:
    // 0x1035b0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1035b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_1035b4:
    // 0x1035b4: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x1035b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
label_1035b8:
    // 0x1035b8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1035b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_1035bc:
    // 0x1035bc: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1035bcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1035c0:
    // 0x1035c0: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x1035c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
label_1035c4:
    // 0x1035c4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1035c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1035c8:
    // 0x1035c8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1035c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_1035cc:
    // 0x1035cc: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1035ccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1035d0:
    // 0x1035d0: 0xc044422  jal         func_111088
label_1035d4:
    if (ctx->pc == 0x1035D4u) {
        ctx->pc = 0x1035D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1035D0u;
        // 0x1035d4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1035D8u;
        goto label_1035d8;
    }
    ctx->pc = 0x1035D0u;
    SET_GPR_U32(ctx, 31, 0x1035D8u);
    ctx->pc = 0x1035D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1035D0u;
    // 0x1035d4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111088u, 0x1035D0u, 0x1035D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1035D8u;
label_1035d8:
    // 0x1035d8: 0x4410008  bgez        $v0, . + 4 + (0x8 << 2)
label_1035dc:
    if (ctx->pc == 0x1035DCu) {
        ctx->pc = 0x1035DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1035D8u;
        // 0x1035dc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1035E0u;
        goto label_1035e0;
    }
    ctx->pc = 0x1035D8u;
    {
        const bool branch_taken_0x1035d8 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x1035DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1035D8u;
        // 0x1035dc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1035d8) {
            ctx->pc = 0x1035FCu;
            goto label_1035fc;
        }
    }
    ctx->pc = 0x1035E0u;
label_1035e0:
    // 0x1035e0: 0xc0442ce  jal         func_110B38
label_1035e4:
    if (ctx->pc == 0x1035E4u) {
        ctx->pc = 0x1035E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1035E0u;
        // 0x1035e4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1035E8u;
        goto label_1035e8;
    }
    ctx->pc = 0x1035E0u;
    SET_GPR_U32(ctx, 31, 0x1035E8u);
    ctx->pc = 0x1035E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1035E0u;
    // 0x1035e4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x110B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110B38u, 0x1035E0u, 0x1035E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1035E8u;
label_1035e8:
    // 0x1035e8: 0x3c030025  lui         $v1, 0x25
    ctx->pc = 0x1035e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)37 << 16));
label_1035ec:
    // 0x1035ec: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1035ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1035f0:
    // 0x1035f0: 0x8c625f24  lw          $v0, 0x5F24($v1)
    ctx->pc = 0x1035f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24356)));
label_1035f4:
    // 0x1035f4: 0x40f809  jalr        $v0
label_1035f8:
    if (ctx->pc == 0x1035F8u) {
        ctx->pc = 0x1035F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1035F4u;
        // 0x1035f8: 0x2404002d  addiu       $a0, $zero, 0x2D (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1035FCu;
        goto label_1035fc;
    }
    ctx->pc = 0x1035F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1035FCu);
        ctx->pc = 0x1035F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1035F4u;
        // 0x1035f8: 0x2404002d  addiu       $a0, $zero, 0x2D (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1035F4u, 0x1035FCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1035FCu;
label_1035fc:
    // 0x1035fc: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x1035fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
label_103600:
    // 0x103600: 0xdc251368  ld          $a1, 0x1368($at)
    ctx->pc = 0x103600u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 1), 4968)));
label_103604:
    // 0x103604: 0xc044422  jal         func_111088
label_103608:
    if (ctx->pc == 0x103608u) {
        ctx->pc = 0x103608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x103604u;
        // 0x103608: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10360Cu;
        goto label_10360c;
    }
    ctx->pc = 0x103604u;
    SET_GPR_U32(ctx, 31, 0x10360Cu);
    ctx->pc = 0x103608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x103604u;
    // 0x103608: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111088u, 0x103604u, 0x10360Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10360Cu;
label_10360c:
    // 0x10360c: 0x4410011  bgez        $v0, . + 4 + (0x11 << 2)
label_103610:
    if (ctx->pc == 0x103610u) {
        ctx->pc = 0x103610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10360Cu;
        // 0x103610: 0x3c120027  lui         $s2, 0x27 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)39 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x103614u;
        goto label_103614;
    }
    ctx->pc = 0x10360Cu;
    {
        const bool branch_taken_0x10360c = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x103610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10360Cu;
        // 0x103610: 0x3c120027  lui         $s2, 0x27 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)39 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10360c) {
            ctx->pc = 0x103654u;
            goto label_103654;
        }
    }
    ctx->pc = 0x103614u;
label_103614:
    // 0x103614: 0x10000007  b           . + 4 + (0x7 << 2)
label_103618:
    if (ctx->pc == 0x103618u) {
        ctx->pc = 0x10361Cu;
        goto label_10361c;
    }
    ctx->pc = 0x103614u;
    {
        const bool branch_taken_0x103614 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x103614) {
            ctx->pc = 0x103634u;
            goto label_103634;
        }
    }
    ctx->pc = 0x10361Cu;
label_10361c:
    // 0x10361c: 0x0  nop
    ctx->pc = 0x10361cu;
    // NOP
label_103620:
    // 0x103620: 0x34058048  ori         $a1, $zero, 0x8048
    ctx->pc = 0x103620u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32840);
label_103624:
    // 0x103624: 0x52bfc  dsll32      $a1, $a1, 15
    ctx->pc = 0x103624u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 15));
label_103628:
    // 0x103628: 0xc0442e8  jal         func_110BA0
label_10362c:
    if (ctx->pc == 0x10362Cu) {
        ctx->pc = 0x10362Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x103628u;
        // 0x10362c: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x103630u;
        goto label_103630;
    }
    ctx->pc = 0x103628u;
    SET_GPR_U32(ctx, 31, 0x103630u);
    ctx->pc = 0x10362Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x103628u;
    // 0x10362c: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x110BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110BA0u, 0x103628u, 0x103630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x103630u;
label_103630:
    // 0x103630: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x103630u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_103634:
    // 0x103634: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x103634u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
label_103638:
    // 0x103638: 0xdc251370  ld          $a1, 0x1370($at)
    ctx->pc = 0x103638u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 1), 4976)));
label_10363c:
    // 0x10363c: 0xc044422  jal         func_111088
label_103640:
    if (ctx->pc == 0x103640u) {
        ctx->pc = 0x103640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10363Cu;
        // 0x103640: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x103644u;
        goto label_103644;
    }
    ctx->pc = 0x10363Cu;
    SET_GPR_U32(ctx, 31, 0x103644u);
    ctx->pc = 0x103640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10363Cu;
    // 0x103640: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111088u, 0x10363Cu, 0x103644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x103644u;
label_103644:
    // 0x103644: 0x440fff6  bltz        $v0, . + 4 + (-0xA << 2)
label_103648:
    if (ctx->pc == 0x103648u) {
        ctx->pc = 0x103648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x103644u;
        // 0x103648: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10364Cu;
        goto label_10364c;
    }
    ctx->pc = 0x103644u;
    {
        const bool branch_taken_0x103644 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x103648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x103644u;
        // 0x103648: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x103644) {
            ctx->pc = 0x103620u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_103620;
        }
    }
    ctx->pc = 0x10364Cu;
label_10364c:
    // 0x10364c: 0x10000015  b           . + 4 + (0x15 << 2)
label_103650:
    if (ctx->pc == 0x103650u) {
        ctx->pc = 0x103654u;
        goto label_103654;
    }
    ctx->pc = 0x10364Cu;
    {
        const bool branch_taken_0x10364c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x10364c) {
            ctx->pc = 0x1036A4u;
            goto label_1036a4;
        }
    }
    ctx->pc = 0x103654u;
label_103654:
    // 0x103654: 0x3405ffc0  ori         $a1, $zero, 0xFFC0
    ctx->pc = 0x103654u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65472);
label_103658:
    // 0x103658: 0x52bbc  dsll32      $a1, $a1, 14
    ctx->pc = 0x103658u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 14));
label_10365c:
    // 0x10365c: 0xc044422  jal         func_111088
label_103660:
    if (ctx->pc == 0x103660u) {
        ctx->pc = 0x103660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10365Cu;
        // 0x103660: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x103664u;
        goto label_103664;
    }
    ctx->pc = 0x10365Cu;
    SET_GPR_U32(ctx, 31, 0x103664u);
    ctx->pc = 0x103660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10365Cu;
    // 0x103660: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111088u, 0x10365Cu, 0x103664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x103664u;
label_103664:
    // 0x103664: 0x440000f  bltz        $v0, . + 4 + (0xF << 2)
label_103668:
    if (ctx->pc == 0x103668u) {
        ctx->pc = 0x103668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x103664u;
        // 0x103668: 0x3c120027  lui         $s2, 0x27 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)39 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10366Cu;
        goto label_10366c;
    }
    ctx->pc = 0x103664u;
    {
        const bool branch_taken_0x103664 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x103668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x103664u;
        // 0x103668: 0x3c120027  lui         $s2, 0x27 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)39 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x103664) {
            ctx->pc = 0x1036A4u;
            goto label_1036a4;
        }
    }
    ctx->pc = 0x10366Cu;
label_10366c:
    // 0x10366c: 0x10000007  b           . + 4 + (0x7 << 2)
label_103670:
    if (ctx->pc == 0x103670u) {
        ctx->pc = 0x103674u;
        goto label_103674;
    }
    ctx->pc = 0x10366Cu;
    {
        const bool branch_taken_0x10366c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x10366c) {
            ctx->pc = 0x10368Cu;
            goto label_10368c;
        }
    }
    ctx->pc = 0x103674u;
label_103674:
    // 0x103674: 0x0  nop
    ctx->pc = 0x103674u;
    // NOP
label_103678:
    // 0x103678: 0x34058048  ori         $a1, $zero, 0x8048
    ctx->pc = 0x103678u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32840);
label_10367c:
    // 0x10367c: 0x52bfc  dsll32      $a1, $a1, 15
    ctx->pc = 0x10367cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 15));
label_103680:
    // 0x103680: 0xc04438a  jal         func_110E28
label_103684:
    if (ctx->pc == 0x103684u) {
        ctx->pc = 0x103684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x103680u;
        // 0x103684: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x103688u;
        goto label_103688;
    }
    ctx->pc = 0x103680u;
    SET_GPR_U32(ctx, 31, 0x103688u);
    ctx->pc = 0x103684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x103680u;
    // 0x103684: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x110E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110E28u, 0x103680u, 0x103688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x103688u;
label_103688:
    // 0x103688: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x103688u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_10368c:
    // 0x10368c: 0x3405ffc0  ori         $a1, $zero, 0xFFC0
    ctx->pc = 0x10368cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65472);
label_103690:
    // 0x103690: 0x52bbc  dsll32      $a1, $a1, 14
    ctx->pc = 0x103690u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 14));
label_103694:
    // 0x103694: 0xc044422  jal         func_111088
label_103698:
    if (ctx->pc == 0x103698u) {
        ctx->pc = 0x103698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x103694u;
        // 0x103698: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10369Cu;
        goto label_10369c;
    }
    ctx->pc = 0x103694u;
    SET_GPR_U32(ctx, 31, 0x10369Cu);
    ctx->pc = 0x103698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x103694u;
    // 0x103698: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111088u, 0x103694u, 0x10369Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10369Cu;
label_10369c:
    // 0x10369c: 0x441fff6  bgez        $v0, . + 4 + (-0xA << 2)
label_1036a0:
    if (ctx->pc == 0x1036A0u) {
        ctx->pc = 0x1036A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10369Cu;
        // 0x1036a0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1036A4u;
        goto label_1036a4;
    }
    ctx->pc = 0x10369Cu;
    {
        const bool branch_taken_0x10369c = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x1036A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10369Cu;
        // 0x1036a0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10369c) {
            ctx->pc = 0x103678u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_103678;
        }
    }
    ctx->pc = 0x1036A4u;
label_1036a4:
    // 0x1036a4: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x1036a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
label_1036a8:
    // 0x1036a8: 0xdc251378  ld          $a1, 0x1378($at)
    ctx->pc = 0x1036a8u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 1), 4984)));
label_1036ac:
    // 0x1036ac: 0xc0442e8  jal         func_110BA0
label_1036b0:
    if (ctx->pc == 0x1036B0u) {
        ctx->pc = 0x1036B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1036ACu;
        // 0x1036b0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1036B4u;
        goto label_1036b4;
    }
    ctx->pc = 0x1036ACu;
    SET_GPR_U32(ctx, 31, 0x1036B4u);
    ctx->pc = 0x1036B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1036ACu;
    // 0x1036b0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x110BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110BA0u, 0x1036ACu, 0x1036B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1036B4u;
label_1036b4:
    // 0x1036b4: 0xc044112  jal         func_110448
label_1036b8:
    if (ctx->pc == 0x1036B8u) {
        ctx->pc = 0x1036B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1036B4u;
        // 0x1036b8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1036BCu;
        goto label_1036bc;
    }
    ctx->pc = 0x1036B4u;
    SET_GPR_U32(ctx, 31, 0x1036BCu);
    ctx->pc = 0x1036B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1036B4u;
    // 0x1036b8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x110448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110448u, 0x1036B4u, 0x1036BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1036BCu;
label_1036bc:
    // 0x1036bc: 0xc040d48  jal         func_103520
label_1036c0:
    if (ctx->pc == 0x1036C0u) {
        ctx->pc = 0x1036C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1036BCu;
        // 0x1036c0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1036C4u;
        goto label_1036c4;
    }
    ctx->pc = 0x1036BCu;
    SET_GPR_U32(ctx, 31, 0x1036C4u);
    ctx->pc = 0x1036C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1036BCu;
    // 0x1036c0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103520u, 0x1036BCu, 0x1036C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1036C4u;
label_1036c4:
    // 0x1036c4: 0x26441350  addiu       $a0, $s2, 0x1350
    ctx->pc = 0x1036c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 4944));
label_1036c8:
    // 0x1036c8: 0xc040f42  jal         func_103D08
label_1036cc:
    if (ctx->pc == 0x1036CCu) {
        ctx->pc = 0x1036CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1036C8u;
        // 0x1036cc: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1036D0u;
        goto label_1036d0;
    }
    ctx->pc = 0x1036C8u;
    SET_GPR_U32(ctx, 31, 0x1036D0u);
    ctx->pc = 0x1036CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1036C8u;
    // 0x1036cc: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103D08u, 0x1036C8u, 0x1036D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1036D0u;
label_1036d0:
    // 0x1036d0: 0x6200009  bltz        $s1, . + 4 + (0x9 << 2)
label_1036d4:
    if (ctx->pc == 0x1036D4u) {
        ctx->pc = 0x1036D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1036D0u;
        // 0x1036d4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1036D8u;
        goto label_1036d8;
    }
    ctx->pc = 0x1036D0u;
    {
        const bool branch_taken_0x1036d0 = (GPR_S64(ctx, 17) < 0);
        ctx->pc = 0x1036D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1036D0u;
        // 0x1036d4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1036d0) {
            ctx->pc = 0x1036F8u;
            goto label_1036f8;
        }
    }
    ctx->pc = 0x1036D8u;
label_1036d8:
    // 0x1036d8: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x1036d8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
label_1036dc:
    // 0x1036dc: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1036dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_1036e0:
    // 0x1036e0: 0x24841358  addiu       $a0, $a0, 0x1358
    ctx->pc = 0x1036e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4952));
label_1036e4:
    // 0x1036e4: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x1036e4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1036e8:
    // 0x1036e8: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x1036e8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1036ec:
    // 0x1036ec: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1036ecu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1036f0:
    // 0x1036f0: 0x8040f42  j           func_103D08
label_1036f4:
    if (ctx->pc == 0x1036F4u) {
        ctx->pc = 0x1036F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1036F0u;
        // 0x1036f4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1036F8u;
        goto label_1036f8;
    }
    ctx->pc = 0x1036F0u;
    ctx->pc = 0x1036F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1036F0u;
    // 0x1036f4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103D08u;
    sub_00103D08_0x103d08(rdram, ctx, runtime); return;
    ctx->pc = 0x1036F8u;
label_1036f8:
    // 0x1036f8: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x1036f8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
label_1036fc:
    // 0x1036fc: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1036fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_103700:
    // 0x103700: 0x24841360  addiu       $a0, $a0, 0x1360
    ctx->pc = 0x103700u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4960));
label_103704:
    // 0x103704: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x103704u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_103708:
    // 0x103708: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x103708u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_10370c:
    // 0x10370c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x10370cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_103710:
    // 0x103710: 0x8040f42  j           func_103D08
label_103714:
    if (ctx->pc == 0x103714u) {
        ctx->pc = 0x103714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x103710u;
        // 0x103714: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x103718u;
        goto label_fallthrough_0x103710;
    }
    ctx->pc = 0x103710u;
    ctx->pc = 0x103714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x103710u;
    // 0x103714: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103D08u;
    sub_00103D08_0x103d08(rdram, ctx, runtime); return;
label_fallthrough_0x103710:
    ctx->pc = 0x103718u;
}
