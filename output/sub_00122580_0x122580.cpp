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

// Function: sub_00122580
// Address: 0x122580 - 0x122ab0
void sub_00122580_0x122580(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00122580_0x122580");
#endif

    switch (ctx->pc) {
        case 0x1225a4u: goto label_1225a4;
        case 0x1225b4u: goto label_1225b4;
        case 0x1225c0u: goto label_1225c0;
        case 0x1225ccu: goto label_1225cc;
        case 0x1225f8u: goto label_1225f8;
        case 0x122608u: goto label_122608;
        case 0x122614u: goto label_122614;
        case 0x122630u: goto label_122630;
        case 0x12263cu: goto label_12263c;
        case 0x122644u: goto label_122644;
        case 0x122684u: goto label_122684;
        case 0x122708u: goto label_122708;
        case 0x122724u: goto label_122724;
        case 0x122734u: goto label_122734;
        case 0x122748u: goto label_122748;
        case 0x122758u: goto label_122758;
        case 0x122790u: goto label_122790;
        case 0x1227a4u: goto label_1227a4;
        case 0x1227acu: goto label_1227ac;
        case 0x1227b4u: goto label_1227b4;
        case 0x1227bcu: goto label_1227bc;
        case 0x1227d0u: goto label_1227d0;
        case 0x1227e4u: goto label_1227e4;
        case 0x1227f8u: goto label_1227f8;
        case 0x122800u: goto label_122800;
        case 0x122808u: goto label_122808;
        case 0x122814u: goto label_122814;
        case 0x122834u: goto label_122834;
        case 0x12283cu: goto label_12283c;
        case 0x122850u: goto label_122850;
        case 0x12285cu: goto label_12285c;
        case 0x12286cu: goto label_12286c;
        case 0x12287cu: goto label_12287c;
        case 0x122884u: goto label_122884;
        case 0x12288cu: goto label_12288c;
        case 0x122894u: goto label_122894;
        case 0x12289cu: goto label_12289c;
        case 0x1228bcu: goto label_1228bc;
        case 0x1228c4u: goto label_1228c4;
        case 0x1228d0u: goto label_1228d0;
        case 0x1228d8u: goto label_1228d8;
        case 0x1228e0u: goto label_1228e0;
        case 0x1228f0u: goto label_1228f0;
        case 0x1228f8u: goto label_1228f8;
        case 0x12290cu: goto label_12290c;
        case 0x122918u: goto label_122918;
        case 0x122920u: goto label_122920;
        case 0x122928u: goto label_122928;
        case 0x122930u: goto label_122930;
        case 0x122948u: goto label_122948;
        case 0x12294cu: goto label_12294c;
        case 0x122954u: goto label_122954;
        case 0x122964u: goto label_122964;
        case 0x122970u: goto label_122970;
        case 0x122978u: goto label_122978;
        case 0x122980u: goto label_122980;
        case 0x122988u: goto label_122988;
        case 0x1229a0u: goto label_1229a0;
        case 0x1229a8u: goto label_1229a8;
        case 0x1229b0u: goto label_1229b0;
        case 0x1229b8u: goto label_1229b8;
        case 0x1229d8u: goto label_1229d8;
        case 0x1229e0u: goto label_1229e0;
        case 0x1229e8u: goto label_1229e8;
        case 0x1229f0u: goto label_1229f0;
        case 0x1229f8u: goto label_1229f8;
        case 0x1229fcu: goto label_1229fc;
        case 0x122a04u: goto label_122a04;
        case 0x122a18u: goto label_122a18;
        case 0x122a30u: goto label_122a30;
        case 0x122a38u: goto label_122a38;
        case 0x122a60u: goto label_122a60;
        case 0x122a68u: goto label_122a68;
        case 0x122a70u: goto label_122a70;
        case 0x122a78u: goto label_122a78;
        case 0x122a84u: goto label_122a84;
        default: break;
    }

    ctx->pc = 0x122580u;

    // 0x122580: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x122580u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x122584: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x122584u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x122588: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x122588u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x12258c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x12258cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x122590: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x122590u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x122594: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x122594u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x122598: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x122598u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x12259c: 0xc04fe0c  jal         func_13F830
    ctx->pc = 0x12259Cu;
    SET_GPR_U32(ctx, 31, 0x1225A4u);
    ctx->pc = 0x1225A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12259Cu;
    // 0x1225a0: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F830u, 0x12259Cu, 0x1225A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1225A4u;
label_1225a4:
    // 0x1225a4: 0x14400137  bnez        $v0, . + 4 + (0x137 << 2)
    ctx->pc = 0x1225A4u;
    {
        const bool branch_taken_0x1225a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1225a4) {
            ctx->pc = 0x122A84u;
            goto label_122a84;
        }
    }
    ctx->pc = 0x1225ACu;
    // 0x1225ac: 0xc0595e4  jal         func_165790
    ctx->pc = 0x1225ACu;
    SET_GPR_U32(ctx, 31, 0x1225B4u);
    ctx->pc = 0x165790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165790u, 0x1225ACu, 0x1225B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1225B4u;
label_1225b4:
    // 0x1225b4: 0x2404003c  addiu       $a0, $zero, 0x3C
    ctx->pc = 0x1225b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x1225b8: 0xc0510c8  jal         func_144320
    ctx->pc = 0x1225B8u;
    SET_GPR_U32(ctx, 31, 0x1225C0u);
    ctx->pc = 0x1225BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1225B8u;
    // 0x1225bc: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x144320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x144320u, 0x1225B8u, 0x1225C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1225C0u;
label_1225c0:
    // 0x1225c0: 0xae800150  sw          $zero, 0x150($s4)
    ctx->pc = 0x1225c0u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 336), GPR_U32(ctx, 0));
    // 0x1225c4: 0xc051a98  jal         func_146A60
    ctx->pc = 0x1225C4u;
    SET_GPR_U32(ctx, 31, 0x1225CCu);
    ctx->pc = 0x1225C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1225C4u;
    // 0x1225c8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x1225C4u, 0x1225CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1225CCu;
label_1225cc:
    // 0x1225cc: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x1225ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1225d0: 0x10430014  beq         $v0, $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x1225D0u;
    {
        const bool branch_taken_0x1225d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1225d0) {
            ctx->pc = 0x122624u;
            goto label_122624;
        }
    }
    ctx->pc = 0x1225D8u;
    // 0x1225d8: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1225d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1225dc: 0x10430011  beq         $v0, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x1225DCu;
    {
        const bool branch_taken_0x1225dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1225dc) {
            ctx->pc = 0x122624u;
            goto label_122624;
        }
    }
    ctx->pc = 0x1225E4u;
    // 0x1225e4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1225e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1225e8: 0x1043000e  beq         $v0, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x1225E8u;
    {
        const bool branch_taken_0x1225e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1225e8) {
            ctx->pc = 0x122624u;
            goto label_122624;
        }
    }
    ctx->pc = 0x1225F0u;
    // 0x1225f0: 0xc051c34  jal         func_1470D0
    ctx->pc = 0x1225F0u;
    SET_GPR_U32(ctx, 31, 0x1225F8u);
    ctx->pc = 0x1470D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1470D0u, 0x1225F0u, 0x1225F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1225F8u;
label_1225f8:
    // 0x1225f8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1225f8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1225fc: 0x2a21000c  slti        $at, $s1, 0xC
    ctx->pc = 0x1225fcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x122600: 0x10200008  beqz        $at, . + 4 + (0x8 << 2)
    ctx->pc = 0x122600u;
    {
        const bool branch_taken_0x122600 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x122600) {
            ctx->pc = 0x122624u;
            goto label_122624;
        }
    }
    ctx->pc = 0x122608u;
label_122608:
    // 0x122608: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x122608u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12260c: 0xc051b70  jal         func_146DC0
    ctx->pc = 0x12260Cu;
    SET_GPR_U32(ctx, 31, 0x122614u);
    ctx->pc = 0x122610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12260Cu;
    // 0x122610: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DC0u, 0x12260Cu, 0x122614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x122614u;
label_122614:
    // 0x122614: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x122614u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x122618: 0x2a22000c  slti        $v0, $s1, 0xC
    ctx->pc = 0x122618u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x12261c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x12261Cu;
    {
        const bool branch_taken_0x12261c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x12261c) {
            ctx->pc = 0x122608u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_122608;
        }
    }
    ctx->pc = 0x122624u;
label_122624:
    // 0x122624: 0x0  nop
    ctx->pc = 0x122624u;
    // NOP
    // 0x122628: 0xc06d318  jal         func_1B4C60
    ctx->pc = 0x122628u;
    SET_GPR_U32(ctx, 31, 0x122630u);
    ctx->pc = 0x1B4C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B4C60u, 0x122628u, 0x122630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x122630u;
label_122630:
    // 0x122630: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x122630u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x122634: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x122634u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x122638: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x122638u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_12263c:
    // 0x12263c: 0xc051b68  jal         func_146DA0
    ctx->pc = 0x12263Cu;
    SET_GPR_U32(ctx, 31, 0x122644u);
    ctx->pc = 0x122640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12263Cu;
    // 0x122640: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DA0u, 0x12263Cu, 0x122644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x122644u;
label_122644:
    // 0x122644: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x122644u;
    {
        const bool branch_taken_0x122644 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x122644) {
            ctx->pc = 0x122678u;
            goto label_122678;
        }
    }
    ctx->pc = 0x12264Cu;
    // 0x12264c: 0x2911821  addu        $v1, $s4, $s1
    ctx->pc = 0x12264cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 17)));
    // 0x122650: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x122650u;
    {
        const bool branch_taken_0x122650 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x122654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122650u;
        // 0x122654: 0xac700030  sw          $s0, 0x30($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 48), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x122650) {
            ctx->pc = 0x122664u;
            goto label_122664;
        }
    }
    ctx->pc = 0x122658u;
    // 0x122658: 0x24620030  addiu       $v0, $v1, 0x30
    ctx->pc = 0x122658u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 48));
    // 0x12265c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x12265Cu;
    {
        const bool branch_taken_0x12265c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x122660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12265Cu;
        // 0x122660: 0xae820150  sw          $v0, 0x150($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 336), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12265c) {
            ctx->pc = 0x122670u;
            goto label_122670;
        }
    }
    ctx->pc = 0x122664u;
label_122664:
    // 0x122664: 0x0  nop
    ctx->pc = 0x122664u;
    // NOP
    // 0x122668: 0x24620030  addiu       $v0, $v1, 0x30
    ctx->pc = 0x122668u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 48));
    // 0x12266c: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x12266cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_122670:
    // 0x122670: 0xac600034  sw          $zero, 0x34($v1)
    ctx->pc = 0x122670u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 52), GPR_U32(ctx, 0));
    // 0x122674: 0x24700030  addiu       $s0, $v1, 0x30
    ctx->pc = 0x122674u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 48));
label_122678:
    // 0x122678: 0x2921021  addu        $v0, $s4, $s2
    ctx->pc = 0x122678u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 18)));
    // 0x12267c: 0xc05208c  jal         func_148230
    ctx->pc = 0x12267Cu;
    SET_GPR_U32(ctx, 31, 0x122684u);
    ctx->pc = 0x122680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12267Cu;
    // 0x122680: 0xac400000  sw          $zero, 0x0($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x148230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148230u, 0x12267Cu, 0x122684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x122684u;
label_122684:
    // 0x122684: 0x2911821  addu        $v1, $s4, $s1
    ctx->pc = 0x122684u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 17)));
    // 0x122688: 0x21023  negu        $v0, $v0
    ctx->pc = 0x122688u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x12268c: 0xac620038  sw          $v0, 0x38($v1)
    ctx->pc = 0x12268cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 56), GPR_U32(ctx, 2));
    // 0x122690: 0x26310018  addiu       $s1, $s1, 0x18
    ctx->pc = 0x122690u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
    // 0x122694: 0xac60003c  sw          $zero, 0x3C($v1)
    ctx->pc = 0x122694u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 60), GPR_U32(ctx, 0));
    // 0x122698: 0xac600044  sw          $zero, 0x44($v1)
    ctx->pc = 0x122698u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 68), GPR_U32(ctx, 0));
    // 0x12269c: 0xa4600040  sh          $zero, 0x40($v1)
    ctx->pc = 0x12269cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 64), (uint16_t)GPR_U32(ctx, 0));
    // 0x1226a0: 0xa4730042  sh          $s3, 0x42($v1)
    ctx->pc = 0x1226a0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 66), (uint16_t)GPR_U32(ctx, 19));
    // 0x1226a4: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x1226a4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x1226a8: 0x2a62000c  slti        $v0, $s3, 0xC
    ctx->pc = 0x1226a8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x1226ac: 0x1440ffe3  bnez        $v0, . + 4 + (-0x1D << 2)
    ctx->pc = 0x1226ACu;
    {
        const bool branch_taken_0x1226ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1226B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1226ACu;
        // 0x1226b0: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1226ac) {
            ctx->pc = 0x12263Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12263c;
        }
    }
    ctx->pc = 0x1226B4u;
    // 0x1226b4: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x1226b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x1226b8: 0x3403fa88  ori         $v1, $zero, 0xFA88
    ctx->pc = 0x1226b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)64136);
    // 0x1226bc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1226bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1226c0: 0x2810821  addu        $at, $s4, $at
    ctx->pc = 0x1226c0u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 1)));
    // 0x1226c4: 0xac22fa6c  sw          $v0, -0x594($at)
    ctx->pc = 0x1226c4u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294965868), GPR_U32(ctx, 2));
    // 0x1226c8: 0x2831821  addu        $v1, $s4, $v1
    ctx->pc = 0x1226c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
    // 0x1226cc: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x1226ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x1226d0: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1226d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1226d4: 0x2810821  addu        $at, $s4, $at
    ctx->pc = 0x1226d4u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 1)));
    // 0x1226d8: 0xac20fa78  sw          $zero, -0x588($at)
    ctx->pc = 0x1226d8u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294965880), GPR_U32(ctx, 0));
    // 0x1226dc: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x1226dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x1226e0: 0x2810821  addu        $at, $s4, $at
    ctx->pc = 0x1226e0u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 1)));
    // 0x1226e4: 0xac20fa7c  sw          $zero, -0x584($at)
    ctx->pc = 0x1226e4u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294965884), GPR_U32(ctx, 0));
    // 0x1226e8: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x1226e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x1226ec: 0x2810821  addu        $at, $s4, $at
    ctx->pc = 0x1226ecu;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 1)));
    // 0x1226f0: 0xac20fa80  sw          $zero, -0x580($at)
    ctx->pc = 0x1226f0u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294965888), GPR_U32(ctx, 0));
    // 0x1226f4: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1226f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1226f8: 0x10620014  beq         $v1, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x1226F8u;
    {
        const bool branch_taken_0x1226f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1226FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1226F8u;
        // 0x1226fc: 0x3c010001  lui         $at, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1226f8) {
            ctx->pc = 0x12274Cu;
            goto label_12274c;
        }
    }
    ctx->pc = 0x122700u;
    // 0x122700: 0xc048014  jal         func_120050
    ctx->pc = 0x122700u;
    SET_GPR_U32(ctx, 31, 0x122708u);
    ctx->pc = 0x120050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x120050u, 0x122700u, 0x122708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x122708u;
label_122708:
    // 0x122708: 0x3403fa98  ori         $v1, $zero, 0xFA98
    ctx->pc = 0x122708u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)64152);
    // 0x12270c: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x12270cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x122710: 0x2831821  addu        $v1, $s4, $v1
    ctx->pc = 0x122710u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
    // 0x122714: 0x2810821  addu        $at, $s4, $at
    ctx->pc = 0x122714u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 1)));
    // 0x122718: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x122718u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x12271c: 0xc048074  jal         func_1201D0
    ctx->pc = 0x12271Cu;
    SET_GPR_U32(ctx, 31, 0x122724u);
    ctx->pc = 0x122720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12271Cu;
    // 0x122720: 0x8c24fa98  lw          $a0, -0x568($at) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294965912)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1201D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1201D0u, 0x12271Cu, 0x122724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x122724u;
label_122724:
    // 0x122724: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x122724u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x122728: 0x2810821  addu        $at, $s4, $at
    ctx->pc = 0x122728u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 1)));
    // 0x12272c: 0xc051a88  jal         func_146A20
    ctx->pc = 0x12272Cu;
    SET_GPR_U32(ctx, 31, 0x122734u);
    ctx->pc = 0x122730u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12272Cu;
    // 0x122730: 0x8c24fa98  lw          $a0, -0x568($at) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294965912)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A20u, 0x12272Cu, 0x122734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x122734u;
label_122734:
    // 0x122734: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x122734u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x122738: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x122738u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x12273c: 0x2810821  addu        $at, $s4, $at
    ctx->pc = 0x12273cu;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 1)));
    // 0x122740: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x122740u;
    {
        const bool branch_taken_0x122740 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x122744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122740u;
        // 0x122744: 0xac22fa88  sw          $v0, -0x578($at) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 1), 4294965896), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x122740) {
            ctx->pc = 0x122758u;
            goto label_122758;
        }
    }
    ctx->pc = 0x122748u;
label_122748:
    // 0x122748: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x122748u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
label_12274c:
    // 0x12274c: 0x2810821  addu        $at, $s4, $at
    ctx->pc = 0x12274cu;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 1)));
    // 0x122750: 0xc048074  jal         func_1201D0
    ctx->pc = 0x122750u;
    SET_GPR_U32(ctx, 31, 0x122758u);
    ctx->pc = 0x122754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x122750u;
    // 0x122754: 0x8c24fa98  lw          $a0, -0x568($at) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294965912)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1201D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1201D0u, 0x122750u, 0x122758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x122758u;
label_122758:
    // 0x122758: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x122758u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x12275c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x12275cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x122760: 0x2810821  addu        $at, $s4, $at
    ctx->pc = 0x122760u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 1)));
    // 0x122764: 0xa020fa9c  sb          $zero, -0x564($at)
    ctx->pc = 0x122764u;
    WRITE8(ADD32(GPR_U32(ctx, 1), 4294965916), (uint8_t)GPR_U32(ctx, 0));
    // 0x122768: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x122768u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x12276c: 0x2810821  addu        $at, $s4, $at
    ctx->pc = 0x12276cu;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 1)));
    // 0x122770: 0x8c23fa88  lw          $v1, -0x578($at)
    ctx->pc = 0x122770u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294965896)));
    // 0x122774: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x122774u;
    {
        const bool branch_taken_0x122774 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x122778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122774u;
        // 0x122778: 0x3c010001  lui         $at, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x122774) {
            ctx->pc = 0x122794u;
            goto label_122794;
        }
    }
    ctx->pc = 0x12277Cu;
    // 0x12277c: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x12277cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x122780: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x122780u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x122784: 0x2810821  addu        $at, $s4, $at
    ctx->pc = 0x122784u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 1)));
    // 0x122788: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x122788u;
    {
        const bool branch_taken_0x122788 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12278Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122788u;
        // 0x12278c: 0xac22fa70  sw          $v0, -0x590($at) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 1), 4294965872), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x122788) {
            ctx->pc = 0x12279Cu;
            goto label_12279c;
        }
    }
    ctx->pc = 0x122790u;
label_122790:
    // 0x122790: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x122790u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
label_122794:
    // 0x122794: 0x2810821  addu        $at, $s4, $at
    ctx->pc = 0x122794u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 1)));
    // 0x122798: 0xac22fa70  sw          $v0, -0x590($at)
    ctx->pc = 0x122798u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294965872), GPR_U32(ctx, 2));
label_12279c:
    // 0x12279c: 0xc04e548  jal         func_139520
    ctx->pc = 0x12279Cu;
    SET_GPR_U32(ctx, 31, 0x1227A4u);
    ctx->pc = 0x139520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139520u, 0x12279Cu, 0x1227A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1227A4u;
label_1227a4:
    // 0x1227a4: 0xc04d814  jal         func_136050
    ctx->pc = 0x1227A4u;
    SET_GPR_U32(ctx, 31, 0x1227ACu);
    ctx->pc = 0x136050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136050u, 0x1227A4u, 0x1227ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1227ACu;
label_1227ac:
    // 0x1227ac: 0xc04d874  jal         func_1361D0
    ctx->pc = 0x1227ACu;
    SET_GPR_U32(ctx, 31, 0x1227B4u);
    ctx->pc = 0x1361D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361D0u, 0x1227ACu, 0x1227B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1227B4u;
label_1227b4:
    // 0x1227b4: 0xc051c34  jal         func_1470D0
    ctx->pc = 0x1227B4u;
    SET_GPR_U32(ctx, 31, 0x1227BCu);
    ctx->pc = 0x1470D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1470D0u, 0x1227B4u, 0x1227BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1227BCu;
label_1227bc:
    // 0x1227bc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1227bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1227c0: 0x14430012  bne         $v0, $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x1227C0u;
    {
        const bool branch_taken_0x1227c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x1227C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1227C0u;
        // 0x1227c4: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1227c0) {
            ctx->pc = 0x12280Cu;
            goto label_12280c;
        }
    }
    ctx->pc = 0x1227C8u;
    // 0x1227c8: 0xc051a90  jal         func_146A40
    ctx->pc = 0x1227C8u;
    SET_GPR_U32(ctx, 31, 0x1227D0u);
    ctx->pc = 0x146A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A40u, 0x1227C8u, 0x1227D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1227D0u;
label_1227d0:
    // 0x1227d0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1227d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1227d4: 0x1443000c  bne         $v0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x1227D4u;
    {
        const bool branch_taken_0x1227d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1227d4) {
            ctx->pc = 0x122808u;
            goto label_122808;
        }
    }
    ctx->pc = 0x1227DCu;
    // 0x1227dc: 0xc051a98  jal         func_146A60
    ctx->pc = 0x1227DCu;
    SET_GPR_U32(ctx, 31, 0x1227E4u);
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x1227DCu, 0x1227E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1227E4u;
label_1227e4:
    // 0x1227e4: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1227E4u;
    {
        const bool branch_taken_0x1227e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1227e4) {
            ctx->pc = 0x122808u;
            goto label_122808;
        }
    }
    ctx->pc = 0x1227ECu;
    // 0x1227ec: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x1227ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1227f0: 0xc051b70  jal         func_146DC0
    ctx->pc = 0x1227F0u;
    SET_GPR_U32(ctx, 31, 0x1227F8u);
    ctx->pc = 0x1227F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1227F0u;
    // 0x1227f4: 0x24050040  addiu       $a1, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DC0u, 0x1227F0u, 0x1227F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1227F8u;
label_1227f8:
    // 0x1227f8: 0xc062080  jal         func_188200
    ctx->pc = 0x1227F8u;
    SET_GPR_U32(ctx, 31, 0x122800u);
    ctx->pc = 0x1227FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1227F8u;
    // 0x1227fc: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x188200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188200u, 0x1227F8u, 0x122800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x122800u;
label_122800:
    // 0x122800: 0xc064700  jal         func_191C00
    ctx->pc = 0x122800u;
    SET_GPR_U32(ctx, 31, 0x122808u);
    ctx->pc = 0x122804u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x122800u;
    // 0x122804: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x191C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x191C00u, 0x122800u, 0x122808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x122808u;
label_122808:
    // 0x122808: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x122808u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_12280c:
    // 0x12280c: 0xc04848c  jal         func_121230
    ctx->pc = 0x12280Cu;
    SET_GPR_U32(ctx, 31, 0x122814u);
    ctx->pc = 0x121230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x121230u, 0x12280Cu, 0x122814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x122814u;
label_122814:
    // 0x122814: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x122814u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x122818: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x122818u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x12281c: 0x2810821  addu        $at, $s4, $at
    ctx->pc = 0x12281cu;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 1)));
    // 0x122820: 0x8c23fa84  lw          $v1, -0x57C($at)
    ctx->pc = 0x122820u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294965892)));
    // 0x122824: 0x1462001e  bne         $v1, $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x122824u;
    {
        const bool branch_taken_0x122824 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x122828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122824u;
        // 0x122828: 0x3c010001  lui         $at, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x122824) {
            ctx->pc = 0x1228A0u;
            goto label_1228a0;
        }
    }
    ctx->pc = 0x12282Cu;
    // 0x12282c: 0xc053ce8  jal         func_14F3A0
    ctx->pc = 0x12282Cu;
    SET_GPR_U32(ctx, 31, 0x122834u);
    ctx->pc = 0x14F3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3A0u, 0x12282Cu, 0x122834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x122834u;
label_122834:
    // 0x122834: 0xc04ea80  jal         func_13AA00
    ctx->pc = 0x122834u;
    SET_GPR_U32(ctx, 31, 0x12283Cu);
    ctx->pc = 0x13AA00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13AA00u, 0x122834u, 0x12283Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12283Cu;
label_12283c:
    // 0x12283c: 0x3402fa9d  ori         $v0, $zero, 0xFA9D
    ctx->pc = 0x12283cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)64157);
    // 0x122840: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x122840u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x122844: 0x80500000  lb          $s0, 0x0($v0)
    ctx->pc = 0x122844u;
    SET_GPR_S32(ctx, 16, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x122848: 0xc04cd50  jal         func_133540
    ctx->pc = 0x122848u;
    SET_GPR_U32(ctx, 31, 0x122850u);
    ctx->pc = 0x12284Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x122848u;
    // 0x12284c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x133540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x133540u, 0x122848u, 0x122850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x122850u;
label_122850:
    // 0x122850: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x122850u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x122854: 0xc049230  jal         func_1248C0
    ctx->pc = 0x122854u;
    SET_GPR_U32(ctx, 31, 0x12285Cu);
    ctx->pc = 0x122858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x122854u;
    // 0x122858: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1248C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1248C0u, 0x122854u, 0x12285Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12285Cu;
label_12285c:
    // 0x12285c: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x12285cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x122860: 0x2810821  addu        $at, $s4, $at
    ctx->pc = 0x122860u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 1)));
    // 0x122864: 0xc062080  jal         func_188200
    ctx->pc = 0x122864u;
    SET_GPR_U32(ctx, 31, 0x12286Cu);
    ctx->pc = 0x122868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x122864u;
    // 0x122868: 0x8024fa9d  lb          $a0, -0x563($at) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294965917)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x188200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188200u, 0x122864u, 0x12286Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12286Cu;
label_12286c:
    // 0x12286c: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x12286cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x122870: 0x2810821  addu        $at, $s4, $at
    ctx->pc = 0x122870u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 1)));
    // 0x122874: 0xc064700  jal         func_191C00
    ctx->pc = 0x122874u;
    SET_GPR_U32(ctx, 31, 0x12287Cu);
    ctx->pc = 0x122878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x122874u;
    // 0x122878: 0x8024fa9d  lb          $a0, -0x563($at) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294965917)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x191C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x191C00u, 0x122874u, 0x12287Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12287Cu;
label_12287c:
    // 0x12287c: 0xc06ced0  jal         func_1B3B40
    ctx->pc = 0x12287Cu;
    SET_GPR_U32(ctx, 31, 0x122884u);
    ctx->pc = 0x1B3B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B3B40u, 0x12287Cu, 0x122884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x122884u;
label_122884:
    // 0x122884: 0xc05b510  jal         func_16D440
    ctx->pc = 0x122884u;
    SET_GPR_U32(ctx, 31, 0x12288Cu);
    ctx->pc = 0x16D440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16D440u, 0x122884u, 0x12288Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12288Cu;
label_12288c:
    // 0x12288c: 0xc06c0f8  jal         func_1B03E0
    ctx->pc = 0x12288Cu;
    SET_GPR_U32(ctx, 31, 0x122894u);
    ctx->pc = 0x1B03E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B03E0u, 0x12288Cu, 0x122894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x122894u;
label_122894:
    // 0x122894: 0x10000046  b           . + 4 + (0x46 << 2)
    ctx->pc = 0x122894u;
    {
        const bool branch_taken_0x122894 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x122894) {
            ctx->pc = 0x1229B0u;
            goto label_1229b0;
        }
    }
    ctx->pc = 0x12289Cu;
label_12289c:
    // 0x12289c: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x12289cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
label_1228a0:
    // 0x1228a0: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1228a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1228a4: 0x2810821  addu        $at, $s4, $at
    ctx->pc = 0x1228a4u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 1)));
    // 0x1228a8: 0x8c23fa88  lw          $v1, -0x578($at)
    ctx->pc = 0x1228a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294965896)));
    // 0x1228ac: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1228ACu;
    {
        const bool branch_taken_0x1228ac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1228B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1228ACu;
        // 0x1228b0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1228ac) {
            ctx->pc = 0x1228C8u;
            goto label_1228c8;
        }
    }
    ctx->pc = 0x1228B4u;
    // 0x1228b4: 0xc053ce8  jal         func_14F3A0
    ctx->pc = 0x1228B4u;
    SET_GPR_U32(ctx, 31, 0x1228BCu);
    ctx->pc = 0x14F3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3A0u, 0x1228B4u, 0x1228BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1228BCu;
label_1228bc:
    // 0x1228bc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1228BCu;
    {
        const bool branch_taken_0x1228bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1228bc) {
            ctx->pc = 0x1228D0u;
            goto label_1228d0;
        }
    }
    ctx->pc = 0x1228C4u;
label_1228c4:
    // 0x1228c4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1228c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1228c8:
    // 0x1228c8: 0xc0538b8  jal         func_14E2E0
    ctx->pc = 0x1228C8u;
    SET_GPR_U32(ctx, 31, 0x1228D0u);
    ctx->pc = 0x1228CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1228C8u;
    // 0x1228cc: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14E2E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14E2E0u, 0x1228C8u, 0x1228D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1228D0u;
label_1228d0:
    // 0x1228d0: 0xc04ea80  jal         func_13AA00
    ctx->pc = 0x1228D0u;
    SET_GPR_U32(ctx, 31, 0x1228D8u);
    ctx->pc = 0x13AA00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13AA00u, 0x1228D0u, 0x1228D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1228D8u;
label_1228d8:
    // 0x1228d8: 0xc051a98  jal         func_146A60
    ctx->pc = 0x1228D8u;
    SET_GPR_U32(ctx, 31, 0x1228E0u);
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x1228D8u, 0x1228E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1228E0u;
label_1228e0:
    // 0x1228e0: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x1228e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1228e4: 0x14430019  bne         $v0, $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x1228E4u;
    {
        const bool branch_taken_0x1228e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x1228E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1228E4u;
        // 0x1228e8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1228e4) {
            ctx->pc = 0x12294Cu;
            goto label_12294c;
        }
    }
    ctx->pc = 0x1228ECu;
    // 0x1228ec: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1228ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1228f0:
    // 0x1228f0: 0xc051b68  jal         func_146DA0
    ctx->pc = 0x1228F0u;
    SET_GPR_U32(ctx, 31, 0x1228F8u);
    ctx->pc = 0x1228F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1228F0u;
    // 0x1228f4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DA0u, 0x1228F0u, 0x1228F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1228F8u;
label_1228f8:
    // 0x1228f8: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x1228f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x1228fc: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1228FCu;
    {
        const bool branch_taken_0x1228fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1228fc) {
            ctx->pc = 0x122930u;
            goto label_122930;
        }
    }
    ctx->pc = 0x122904u;
    // 0x122904: 0xc04cd50  jal         func_133540
    ctx->pc = 0x122904u;
    SET_GPR_U32(ctx, 31, 0x12290Cu);
    ctx->pc = 0x122908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x122904u;
    // 0x122908: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x133540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x133540u, 0x122904u, 0x12290Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12290Cu;
label_12290c:
    // 0x12290c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x12290cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x122910: 0xc049230  jal         func_1248C0
    ctx->pc = 0x122910u;
    SET_GPR_U32(ctx, 31, 0x122918u);
    ctx->pc = 0x122914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x122910u;
    // 0x122914: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1248C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1248C0u, 0x122910u, 0x122918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x122918u;
label_122918:
    // 0x122918: 0xc058fa0  jal         func_163E80
    ctx->pc = 0x122918u;
    SET_GPR_U32(ctx, 31, 0x122920u);
    ctx->pc = 0x12291Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x122918u;
    // 0x12291c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x163E80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x163E80u, 0x122918u, 0x122920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x122920u;
label_122920:
    // 0x122920: 0xc062080  jal         func_188200
    ctx->pc = 0x122920u;
    SET_GPR_U32(ctx, 31, 0x122928u);
    ctx->pc = 0x122924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x122920u;
    // 0x122924: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x188200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188200u, 0x122920u, 0x122928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x122928u;
label_122928:
    // 0x122928: 0xc064700  jal         func_191C00
    ctx->pc = 0x122928u;
    SET_GPR_U32(ctx, 31, 0x122930u);
    ctx->pc = 0x12292Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x122928u;
    // 0x12292c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x191C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x191C00u, 0x122928u, 0x122930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x122930u;
label_122930:
    // 0x122930: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x122930u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x122934: 0x2a02000c  slti        $v0, $s0, 0xC
    ctx->pc = 0x122934u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x122938: 0x1440ffed  bnez        $v0, . + 4 + (-0x13 << 2)
    ctx->pc = 0x122938u;
    {
        const bool branch_taken_0x122938 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x122938) {
            ctx->pc = 0x1228F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1228f0;
        }
    }
    ctx->pc = 0x122940u;
    // 0x122940: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x122940u;
    {
        const bool branch_taken_0x122940 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x122940) {
            ctx->pc = 0x122998u;
            goto label_122998;
        }
    }
    ctx->pc = 0x122948u;
label_122948:
    // 0x122948: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x122948u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_12294c:
    // 0x12294c: 0xc051b68  jal         func_146DA0
    ctx->pc = 0x12294Cu;
    SET_GPR_U32(ctx, 31, 0x122954u);
    ctx->pc = 0x122950u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12294Cu;
    // 0x122950: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DA0u, 0x12294Cu, 0x122954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x122954u;
label_122954:
    // 0x122954: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x122954u;
    {
        const bool branch_taken_0x122954 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x122954) {
            ctx->pc = 0x122988u;
            goto label_122988;
        }
    }
    ctx->pc = 0x12295Cu;
    // 0x12295c: 0xc04cd50  jal         func_133540
    ctx->pc = 0x12295Cu;
    SET_GPR_U32(ctx, 31, 0x122964u);
    ctx->pc = 0x122960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12295Cu;
    // 0x122960: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x133540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x133540u, 0x12295Cu, 0x122964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x122964u;
label_122964:
    // 0x122964: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x122964u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x122968: 0xc049230  jal         func_1248C0
    ctx->pc = 0x122968u;
    SET_GPR_U32(ctx, 31, 0x122970u);
    ctx->pc = 0x12296Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x122968u;
    // 0x12296c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1248C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1248C0u, 0x122968u, 0x122970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x122970u;
label_122970:
    // 0x122970: 0xc058fa0  jal         func_163E80
    ctx->pc = 0x122970u;
    SET_GPR_U32(ctx, 31, 0x122978u);
    ctx->pc = 0x122974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x122970u;
    // 0x122974: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x163E80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x163E80u, 0x122970u, 0x122978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x122978u;
label_122978:
    // 0x122978: 0xc062080  jal         func_188200
    ctx->pc = 0x122978u;
    SET_GPR_U32(ctx, 31, 0x122980u);
    ctx->pc = 0x12297Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x122978u;
    // 0x12297c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x188200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188200u, 0x122978u, 0x122980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x122980u;
label_122980:
    // 0x122980: 0xc064700  jal         func_191C00
    ctx->pc = 0x122980u;
    SET_GPR_U32(ctx, 31, 0x122988u);
    ctx->pc = 0x122984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x122980u;
    // 0x122984: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x191C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x191C00u, 0x122980u, 0x122988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x122988u;
label_122988:
    // 0x122988: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x122988u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x12298c: 0x2a02000c  slti        $v0, $s0, 0xC
    ctx->pc = 0x12298cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x122990: 0x1440ffee  bnez        $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x122990u;
    {
        const bool branch_taken_0x122990 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x122990) {
            ctx->pc = 0x12294Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12294c;
        }
    }
    ctx->pc = 0x122998u;
label_122998:
    // 0x122998: 0xc06ced0  jal         func_1B3B40
    ctx->pc = 0x122998u;
    SET_GPR_U32(ctx, 31, 0x1229A0u);
    ctx->pc = 0x1B3B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B3B40u, 0x122998u, 0x1229A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1229A0u;
label_1229a0:
    // 0x1229a0: 0xc05b510  jal         func_16D440
    ctx->pc = 0x1229A0u;
    SET_GPR_U32(ctx, 31, 0x1229A8u);
    ctx->pc = 0x16D440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16D440u, 0x1229A0u, 0x1229A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1229A8u;
label_1229a8:
    // 0x1229a8: 0xc06c0f8  jal         func_1B03E0
    ctx->pc = 0x1229A8u;
    SET_GPR_U32(ctx, 31, 0x1229B0u);
    ctx->pc = 0x1B03E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B03E0u, 0x1229A8u, 0x1229B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1229B0u;
label_1229b0:
    // 0x1229b0: 0xc05d05c  jal         func_174170
    ctx->pc = 0x1229B0u;
    SET_GPR_U32(ctx, 31, 0x1229B8u);
    ctx->pc = 0x174170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x174170u, 0x1229B0u, 0x1229B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1229B8u;
label_1229b8:
    // 0x1229b8: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x1229b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x1229bc: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1229bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1229c0: 0x2810821  addu        $at, $s4, $at
    ctx->pc = 0x1229c0u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 1)));
    // 0x1229c4: 0x8c23fa88  lw          $v1, -0x578($at)
    ctx->pc = 0x1229c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294965896)));
    // 0x1229c8: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1229C8u;
    {
        const bool branch_taken_0x1229c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1229c8) {
            ctx->pc = 0x1229E8u;
            goto label_1229e8;
        }
    }
    ctx->pc = 0x1229D0u;
    // 0x1229d0: 0xc04e528  jal         func_1394A0
    ctx->pc = 0x1229D0u;
    SET_GPR_U32(ctx, 31, 0x1229D8u);
    ctx->pc = 0x1394A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1394A0u, 0x1229D0u, 0x1229D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1229D8u;
label_1229d8:
    // 0x1229d8: 0xc04e9b4  jal         func_13A6D0
    ctx->pc = 0x1229D8u;
    SET_GPR_U32(ctx, 31, 0x1229E0u);
    ctx->pc = 0x1229DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1229D8u;
    // 0x1229dc: 0x24047e90  addiu       $a0, $zero, 0x7E90 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32400));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13A6D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A6D0u, 0x1229D8u, 0x1229E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1229E0u;
label_1229e0:
    // 0x1229e0: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x1229E0u;
    {
        const bool branch_taken_0x1229e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1229e0) {
            ctx->pc = 0x122A30u;
            goto label_122a30;
        }
    }
    ctx->pc = 0x1229E8u;
label_1229e8:
    // 0x1229e8: 0xc04ea04  jal         func_13A810
    ctx->pc = 0x1229E8u;
    SET_GPR_U32(ctx, 31, 0x1229F0u);
    ctx->pc = 0x13A810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A810u, 0x1229E8u, 0x1229F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1229F0u;
label_1229f0:
    // 0x1229f0: 0xc04e9e8  jal         func_13A7A0
    ctx->pc = 0x1229F0u;
    SET_GPR_U32(ctx, 31, 0x1229F8u);
    ctx->pc = 0x1229F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1229F0u;
    // 0x1229f4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13A7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A7A0u, 0x1229F0u, 0x1229F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1229F8u;
label_1229f8:
    // 0x1229f8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1229f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1229fc:
    // 0x1229fc: 0xc051b68  jal         func_146DA0
    ctx->pc = 0x1229FCu;
    SET_GPR_U32(ctx, 31, 0x122A04u);
    ctx->pc = 0x122A00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1229FCu;
    // 0x122a00: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DA0u, 0x1229FCu, 0x122A04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x122A04u;
label_122a04:
    // 0x122a04: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x122a04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x122a08: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x122A08u;
    {
        const bool branch_taken_0x122a08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x122a08) {
            ctx->pc = 0x122A18u;
            goto label_122a18;
        }
    }
    ctx->pc = 0x122A10u;
    // 0x122a10: 0xc04e9fc  jal         func_13A7F0
    ctx->pc = 0x122A10u;
    SET_GPR_U32(ctx, 31, 0x122A18u);
    ctx->pc = 0x122A14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x122A10u;
    // 0x122a14: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13A7F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A7F0u, 0x122A10u, 0x122A18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x122A18u;
label_122a18:
    // 0x122a18: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x122a18u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x122a1c: 0x2a02000c  slti        $v0, $s0, 0xC
    ctx->pc = 0x122a1cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x122a20: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x122A20u;
    {
        const bool branch_taken_0x122a20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x122a20) {
            ctx->pc = 0x1229FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1229fc;
        }
    }
    ctx->pc = 0x122A28u;
    // 0x122a28: 0xc077fc8  jal         func_1DFF20
    ctx->pc = 0x122A28u;
    SET_GPR_U32(ctx, 31, 0x122A30u);
    ctx->pc = 0x1DFF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DFF20u, 0x122A28u, 0x122A30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x122A30u;
label_122a30:
    // 0x122a30: 0xc051a98  jal         func_146A60
    ctx->pc = 0x122A30u;
    SET_GPR_U32(ctx, 31, 0x122A38u);
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x122A30u, 0x122A38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x122A38u;
label_122a38:
    // 0x122a38: 0x2c410011  sltiu       $at, $v0, 0x11
    ctx->pc = 0x122a38u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
    // 0x122a3c: 0x1020000e  beqz        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x122A3Cu;
    {
        const bool branch_taken_0x122a3c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x122a3c) {
            ctx->pc = 0x122A78u;
            goto label_122a78;
        }
    }
    ctx->pc = 0x122A44u;
    // 0x122a44: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x122a44u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x122a48: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x122a48u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x122a4c: 0x246323e0  addiu       $v1, $v1, 0x23E0
    ctx->pc = 0x122a4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 9184));
    // 0x122a50: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x122a50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x122a54: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x122a54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x122a58: 0x400008  jr          $v0
    ctx->pc = 0x122A58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x122A60u: goto label_122a60;
            case 0x122A70u: goto label_122a70;
            case 0x122A78u: goto label_122a78;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x122A58u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x122A60u;
label_122a60:
    // 0x122a60: 0xc0504c0  jal         func_141300
    ctx->pc = 0x122A60u;
    SET_GPR_U32(ctx, 31, 0x122A68u);
    ctx->pc = 0x122A64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x122A60u;
    // 0x122a64: 0x24040070  addiu       $a0, $zero, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141300u, 0x122A60u, 0x122A68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x122A68u;
label_122a68:
    // 0x122a68: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x122A68u;
    {
        const bool branch_taken_0x122a68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x122a68) {
            ctx->pc = 0x122A78u;
            goto label_122a78;
        }
    }
    ctx->pc = 0x122A70u;
label_122a70:
    // 0x122a70: 0xc0504c0  jal         func_141300
    ctx->pc = 0x122A70u;
    SET_GPR_U32(ctx, 31, 0x122A78u);
    ctx->pc = 0x122A74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x122A70u;
    // 0x122a74: 0x24040099  addiu       $a0, $zero, 0x99 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 153));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141300u, 0x122A70u, 0x122A78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x122A78u;
label_122a78:
    // 0x122a78: 0x3c040012  lui         $a0, 0x12
    ctx->pc = 0x122a78u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18 << 16));
    // 0x122a7c: 0xc0500f8  jal         func_1403E0
    ctx->pc = 0x122A7Cu;
    SET_GPR_U32(ctx, 31, 0x122A84u);
    ctx->pc = 0x122A80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x122A7Cu;
    // 0x122a80: 0x24842ab0  addiu       $a0, $a0, 0x2AB0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 10928));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1403E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1403E0u, 0x122A7Cu, 0x122A84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x122A84u;
label_122a84:
    // 0x122a84: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x122a84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x122a88: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x122a88u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x122a8c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x122a8cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x122a90: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x122a90u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x122a94: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x122a94u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x122a98: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x122a98u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x122a9c: 0x3e00008  jr          $ra
    ctx->pc = 0x122A9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x122AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122A9Cu;
        // 0x122aa0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x122A9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x122AA4u;
    // 0x122aa4: 0x0  nop
    ctx->pc = 0x122aa4u;
    // NOP
    // 0x122aa8: 0x0  nop
    ctx->pc = 0x122aa8u;
    // NOP
    // 0x122aac: 0x0  nop
    ctx->pc = 0x122aacu;
    // NOP
    ctx->pc = 0x122ab0u;
}
