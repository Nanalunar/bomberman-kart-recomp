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

// Function: sub_00123520
// Address: 0x123520 - 0x123790
void sub_00123520_0x123520(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00123520_0x123520");
#endif

    switch (ctx->pc) {
        case 0x123534u: goto label_123534;
        case 0x123544u: goto label_123544;
        case 0x123554u: goto label_123554;
        case 0x12355cu: goto label_12355c;
        case 0x123564u: goto label_123564;
        case 0x123574u: goto label_123574;
        case 0x12357cu: goto label_12357c;
        case 0x123584u: goto label_123584;
        case 0x123594u: goto label_123594;
        case 0x12359cu: goto label_12359c;
        case 0x1235a4u: goto label_1235a4;
        case 0x1235b8u: goto label_1235b8;
        case 0x1235c0u: goto label_1235c0;
        case 0x1235ecu: goto label_1235ec;
        case 0x1235f4u: goto label_1235f4;
        case 0x123610u: goto label_123610;
        case 0x123618u: goto label_123618;
        case 0x123640u: goto label_123640;
        case 0x123648u: goto label_123648;
        case 0x123654u: goto label_123654;
        case 0x12365cu: goto label_12365c;
        case 0x123664u: goto label_123664;
        case 0x123674u: goto label_123674;
        case 0x123688u: goto label_123688;
        case 0x123694u: goto label_123694;
        case 0x12369cu: goto label_12369c;
        case 0x1236a4u: goto label_1236a4;
        case 0x1236b8u: goto label_1236b8;
        case 0x1236ccu: goto label_1236cc;
        case 0x1236e0u: goto label_1236e0;
        case 0x1236e8u: goto label_1236e8;
        case 0x1236f8u: goto label_1236f8;
        case 0x123700u: goto label_123700;
        case 0x123708u: goto label_123708;
        case 0x123714u: goto label_123714;
        case 0x12371cu: goto label_12371c;
        case 0x123750u: goto label_123750;
        case 0x123758u: goto label_123758;
        case 0x123764u: goto label_123764;
        case 0x12376cu: goto label_12376c;
        case 0x123774u: goto label_123774;
        case 0x123780u: goto label_123780;
        default: break;
    }

    ctx->pc = 0x123520u;

    // 0x123520: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x123520u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x123524: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x123524u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x123528: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x123528u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x12352c: 0xc04fe0c  jal         func_13F830
    ctx->pc = 0x12352Cu;
    SET_GPR_U32(ctx, 31, 0x123534u);
    ctx->pc = 0x123530u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12352Cu;
    // 0x123530: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F830u, 0x12352Cu, 0x123534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123534u;
label_123534:
    // 0x123534: 0x14400092  bnez        $v0, . + 4 + (0x92 << 2)
    ctx->pc = 0x123534u;
    {
        const bool branch_taken_0x123534 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x123538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123534u;
        // 0x123538: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x123534) {
            ctx->pc = 0x123780u;
            goto label_123780;
        }
    }
    ctx->pc = 0x12353Cu;
    // 0x12353c: 0xc0505d8  jal         func_141760
    ctx->pc = 0x12353Cu;
    SET_GPR_U32(ctx, 31, 0x123544u);
    ctx->pc = 0x141760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141760u, 0x12353Cu, 0x123544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123544u;
label_123544:
    // 0x123544: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x123544u;
    {
        const bool branch_taken_0x123544 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x123548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123544u;
        // 0x123548: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x123544) {
            ctx->pc = 0x12355Cu;
            goto label_12355c;
        }
    }
    ctx->pc = 0x12354Cu;
    // 0x12354c: 0xc050714  jal         func_141C50
    ctx->pc = 0x12354Cu;
    SET_GPR_U32(ctx, 31, 0x123554u);
    ctx->pc = 0x123550u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12354Cu;
    // 0x123550: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141C50u, 0x12354Cu, 0x123554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123554u;
label_123554:
    // 0x123554: 0x1000008b  b           . + 4 + (0x8B << 2)
    ctx->pc = 0x123554u;
    {
        const bool branch_taken_0x123554 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x123558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123554u;
        // 0x123558: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x123554) {
            ctx->pc = 0x123784u;
            goto label_123784;
        }
    }
    ctx->pc = 0x12355Cu;
label_12355c:
    // 0x12355c: 0xc0505d8  jal         func_141760
    ctx->pc = 0x12355Cu;
    SET_GPR_U32(ctx, 31, 0x123564u);
    ctx->pc = 0x141760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141760u, 0x12355Cu, 0x123564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123564u;
label_123564:
    // 0x123564: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x123564u;
    {
        const bool branch_taken_0x123564 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x123568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123564u;
        // 0x123568: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x123564) {
            ctx->pc = 0x12357Cu;
            goto label_12357c;
        }
    }
    ctx->pc = 0x12356Cu;
    // 0x12356c: 0xc050714  jal         func_141C50
    ctx->pc = 0x12356Cu;
    SET_GPR_U32(ctx, 31, 0x123574u);
    ctx->pc = 0x123570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12356Cu;
    // 0x123570: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141C50u, 0x12356Cu, 0x123574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123574u;
label_123574:
    // 0x123574: 0x10000082  b           . + 4 + (0x82 << 2)
    ctx->pc = 0x123574u;
    {
        const bool branch_taken_0x123574 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x123574) {
            ctx->pc = 0x123780u;
            goto label_123780;
        }
    }
    ctx->pc = 0x12357Cu;
label_12357c:
    // 0x12357c: 0xc0505d8  jal         func_141760
    ctx->pc = 0x12357Cu;
    SET_GPR_U32(ctx, 31, 0x123584u);
    ctx->pc = 0x141760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141760u, 0x12357Cu, 0x123584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123584u;
label_123584:
    // 0x123584: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x123584u;
    {
        const bool branch_taken_0x123584 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x123588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123584u;
        // 0x123588: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x123584) {
            ctx->pc = 0x12359Cu;
            goto label_12359c;
        }
    }
    ctx->pc = 0x12358Cu;
    // 0x12358c: 0xc050714  jal         func_141C50
    ctx->pc = 0x12358Cu;
    SET_GPR_U32(ctx, 31, 0x123594u);
    ctx->pc = 0x123590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12358Cu;
    // 0x123590: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141C50u, 0x12358Cu, 0x123594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123594u;
label_123594:
    // 0x123594: 0x1000007a  b           . + 4 + (0x7A << 2)
    ctx->pc = 0x123594u;
    {
        const bool branch_taken_0x123594 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x123594) {
            ctx->pc = 0x123780u;
            goto label_123780;
        }
    }
    ctx->pc = 0x12359Cu;
label_12359c:
    // 0x12359c: 0xc050604  jal         func_141810
    ctx->pc = 0x12359Cu;
    SET_GPR_U32(ctx, 31, 0x1235A4u);
    ctx->pc = 0x141810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141810u, 0x12359Cu, 0x1235A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1235A4u;
label_1235a4:
    // 0x1235a4: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1235A4u;
    {
        const bool branch_taken_0x1235a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1235A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1235A4u;
        // 0x1235a8: 0x3c010001  lui         $at, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1235a4) {
            ctx->pc = 0x1235C0u;
            goto label_1235c0;
        }
    }
    ctx->pc = 0x1235ACu;
    // 0x1235ac: 0x3c040012  lui         $a0, 0x12
    ctx->pc = 0x1235acu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18 << 16));
    // 0x1235b0: 0xc0500f0  jal         func_1403C0
    ctx->pc = 0x1235B0u;
    SET_GPR_U32(ctx, 31, 0x1235B8u);
    ctx->pc = 0x1235B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1235B0u;
    // 0x1235b4: 0x248434a0  addiu       $a0, $a0, 0x34A0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13472));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1403C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1403C0u, 0x1235B0u, 0x1235B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1235B8u;
label_1235b8:
    // 0x1235b8: 0x10000071  b           . + 4 + (0x71 << 2)
    ctx->pc = 0x1235B8u;
    {
        const bool branch_taken_0x1235b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1235b8) {
            ctx->pc = 0x123780u;
            goto label_123780;
        }
    }
    ctx->pc = 0x1235C0u;
label_1235c0:
    // 0x1235c0: 0x2010821  addu        $at, $s0, $at
    ctx->pc = 0x1235c0u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
    // 0x1235c4: 0x8c23fa88  lw          $v1, -0x578($at)
    ctx->pc = 0x1235c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294965896)));
    // 0x1235c8: 0x2c610006  sltiu       $at, $v1, 0x6
    ctx->pc = 0x1235c8u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x1235cc: 0x1020006c  beqz        $at, . + 4 + (0x6C << 2)
    ctx->pc = 0x1235CCu;
    {
        const bool branch_taken_0x1235cc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1235D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1235CCu;
        // 0x1235d0: 0x3c040027  lui         $a0, 0x27 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1235cc) {
            ctx->pc = 0x123780u;
            goto label_123780;
        }
    }
    ctx->pc = 0x1235D4u;
    // 0x1235d4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1235d4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1235d8: 0x24842430  addiu       $a0, $a0, 0x2430
    ctx->pc = 0x1235d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9264));
    // 0x1235dc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1235dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1235e0: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1235e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1235e4: 0x600008  jr          $v1
    ctx->pc = 0x1235E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1235ECu: goto label_1235ec;
            case 0x12371Cu: goto label_12371c;
            case 0x12376Cu: goto label_12376c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1235E4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1235ECu;
label_1235ec:
    // 0x1235ec: 0xc051a90  jal         func_146A40
    ctx->pc = 0x1235ECu;
    SET_GPR_U32(ctx, 31, 0x1235F4u);
    ctx->pc = 0x146A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A40u, 0x1235ECu, 0x1235F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1235F4u;
label_1235f4:
    // 0x1235f4: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1235f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1235f8: 0x10430005  beq         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1235F8u;
    {
        const bool branch_taken_0x1235f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1235FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1235F8u;
        // 0x1235fc: 0x24030007  addiu       $v1, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1235f8) {
            ctx->pc = 0x123610u;
            goto label_123610;
        }
    }
    ctx->pc = 0x123600u;
    // 0x123600: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x123600u;
    {
        const bool branch_taken_0x123600 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x123600) {
            ctx->pc = 0x123610u;
            goto label_123610;
        }
    }
    ctx->pc = 0x123608u;
    // 0x123608: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x123608u;
    {
        const bool branch_taken_0x123608 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x123608) {
            ctx->pc = 0x12369Cu;
            goto label_12369c;
        }
    }
    ctx->pc = 0x123610u;
label_123610:
    // 0x123610: 0xc07939c  jal         func_1E4E70
    ctx->pc = 0x123610u;
    SET_GPR_U32(ctx, 31, 0x123618u);
    ctx->pc = 0x1E4E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4E70u, 0x123610u, 0x123618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123618u;
label_123618:
    // 0x123618: 0x3403fa54  ori         $v1, $zero, 0xFA54
    ctx->pc = 0x123618u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)64084);
    // 0x12361c: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x12361cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x123620: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x123620u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x123624: 0x2010821  addu        $at, $s0, $at
    ctx->pc = 0x123624u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
    // 0x123628: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x123628u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x12362c: 0x8c22fa54  lw          $v0, -0x5AC($at)
    ctx->pc = 0x12362cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294965844)));
    // 0x123630: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x123630u;
    {
        const bool branch_taken_0x123630 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x123634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123630u;
        // 0x123634: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x123630) {
            ctx->pc = 0x12365Cu;
            goto label_12365c;
        }
    }
    ctx->pc = 0x123638u;
    // 0x123638: 0xc0538b8  jal         func_14E2E0
    ctx->pc = 0x123638u;
    SET_GPR_U32(ctx, 31, 0x123640u);
    ctx->pc = 0x12363Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x123638u;
    // 0x12363c: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14E2E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14E2E0u, 0x123638u, 0x123640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123640u;
label_123640:
    // 0x123640: 0xc07d0cc  jal         func_1F4330
    ctx->pc = 0x123640u;
    SET_GPR_U32(ctx, 31, 0x123648u);
    ctx->pc = 0x1F4330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F4330u, 0x123640u, 0x123648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123648u;
label_123648:
    // 0x123648: 0x3c040012  lui         $a0, 0x12
    ctx->pc = 0x123648u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18 << 16));
    // 0x12364c: 0xc0500f8  jal         func_1403E0
    ctx->pc = 0x12364Cu;
    SET_GPR_U32(ctx, 31, 0x123654u);
    ctx->pc = 0x123650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12364Cu;
    // 0x123650: 0x24843c10  addiu       $a0, $a0, 0x3C10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 15376));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1403E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1403E0u, 0x12364Cu, 0x123654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123654u;
label_123654:
    // 0x123654: 0x1000004a  b           . + 4 + (0x4A << 2)
    ctx->pc = 0x123654u;
    {
        const bool branch_taken_0x123654 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x123654) {
            ctx->pc = 0x123780u;
            goto label_123780;
        }
    }
    ctx->pc = 0x12365Cu;
label_12365c:
    // 0x12365c: 0xc079570  jal         func_1E55C0
    ctx->pc = 0x12365Cu;
    SET_GPR_U32(ctx, 31, 0x123664u);
    ctx->pc = 0x1E55C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E55C0u, 0x12365Cu, 0x123664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123664u;
label_123664:
    // 0x123664: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x123664u;
    {
        const bool branch_taken_0x123664 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x123664) {
            ctx->pc = 0x12369Cu;
            goto label_12369c;
        }
    }
    ctx->pc = 0x12366Cu;
    // 0x12366c: 0xc051a98  jal         func_146A60
    ctx->pc = 0x12366Cu;
    SET_GPR_U32(ctx, 31, 0x123674u);
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x12366Cu, 0x123674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123674u;
label_123674:
    // 0x123674: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x123674u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x123678: 0x10430008  beq         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x123678u;
    {
        const bool branch_taken_0x123678 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x12367Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123678u;
        // 0x12367c: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x123678) {
            ctx->pc = 0x12369Cu;
            goto label_12369c;
        }
    }
    ctx->pc = 0x123680u;
    // 0x123680: 0xc0570a8  jal         func_15C2A0
    ctx->pc = 0x123680u;
    SET_GPR_U32(ctx, 31, 0x123688u);
    ctx->pc = 0x15C2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C2A0u, 0x123680u, 0x123688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123688u;
label_123688:
    // 0x123688: 0x3c040012  lui         $a0, 0x12
    ctx->pc = 0x123688u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18 << 16));
    // 0x12368c: 0xc0500f8  jal         func_1403E0
    ctx->pc = 0x12368Cu;
    SET_GPR_U32(ctx, 31, 0x123694u);
    ctx->pc = 0x123690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12368Cu;
    // 0x123690: 0x24843a90  addiu       $a0, $a0, 0x3A90 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 14992));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1403E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1403E0u, 0x12368Cu, 0x123694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123694u;
label_123694:
    // 0x123694: 0x1000003a  b           . + 4 + (0x3A << 2)
    ctx->pc = 0x123694u;
    {
        const bool branch_taken_0x123694 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x123694) {
            ctx->pc = 0x123780u;
            goto label_123780;
        }
    }
    ctx->pc = 0x12369Cu;
label_12369c:
    // 0x12369c: 0xc051a90  jal         func_146A40
    ctx->pc = 0x12369Cu;
    SET_GPR_U32(ctx, 31, 0x1236A4u);
    ctx->pc = 0x146A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A40u, 0x12369Cu, 0x1236A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1236A4u;
label_1236a4:
    // 0x1236a4: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x1236a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1236a8: 0x10430017  beq         $v0, $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x1236A8u;
    {
        const bool branch_taken_0x1236a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1236a8) {
            ctx->pc = 0x123708u;
            goto label_123708;
        }
    }
    ctx->pc = 0x1236B0u;
    // 0x1236b0: 0xc051a90  jal         func_146A40
    ctx->pc = 0x1236B0u;
    SET_GPR_U32(ctx, 31, 0x1236B8u);
    ctx->pc = 0x146A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A40u, 0x1236B0u, 0x1236B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1236B8u;
label_1236b8:
    // 0x1236b8: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1236b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1236bc: 0x10430012  beq         $v0, $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x1236BCu;
    {
        const bool branch_taken_0x1236bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1236bc) {
            ctx->pc = 0x123708u;
            goto label_123708;
        }
    }
    ctx->pc = 0x1236C4u;
    // 0x1236c4: 0xc051f84  jal         func_147E10
    ctx->pc = 0x1236C4u;
    SET_GPR_U32(ctx, 31, 0x1236CCu);
    ctx->pc = 0x1236C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1236C4u;
    // 0x1236c8: 0x26040160  addiu       $a0, $s0, 0x160 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 352));
    ctx->in_delay_slot = false;
    ctx->pc = 0x147E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147E10u, 0x1236C4u, 0x1236CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1236CCu;
label_1236cc:
    // 0x1236cc: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x1236CCu;
    {
        const bool branch_taken_0x1236cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1236cc) {
            ctx->pc = 0x123708u;
            goto label_123708;
        }
    }
    ctx->pc = 0x1236D4u;
    // 0x1236d4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1236d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1236d8: 0xc0510c8  jal         func_144320
    ctx->pc = 0x1236D8u;
    SET_GPR_U32(ctx, 31, 0x1236E0u);
    ctx->pc = 0x1236DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1236D8u;
    // 0x1236dc: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x144320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x144320u, 0x1236D8u, 0x1236E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1236E0u;
label_1236e0:
    // 0x1236e0: 0xc048078  jal         func_1201E0
    ctx->pc = 0x1236E0u;
    SET_GPR_U32(ctx, 31, 0x1236E8u);
    ctx->pc = 0x1236E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1236E0u;
    // 0x1236e4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1201E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1201E0u, 0x1236E0u, 0x1236E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1236E8u;
label_1236e8:
    // 0x1236e8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1236E8u;
    {
        const bool branch_taken_0x1236e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1236ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1236E8u;
        // 0x1236ec: 0x3c040012  lui         $a0, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1236e8) {
            ctx->pc = 0x123700u;
            goto label_123700;
        }
    }
    ctx->pc = 0x1236F0u;
    // 0x1236f0: 0xc0500f0  jal         func_1403C0
    ctx->pc = 0x1236F0u;
    SET_GPR_U32(ctx, 31, 0x1236F8u);
    ctx->pc = 0x1236F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1236F0u;
    // 0x1236f4: 0x24843790  addiu       $a0, $a0, 0x3790 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 14224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1403C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1403C0u, 0x1236F0u, 0x1236F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1236F8u;
label_1236f8:
    // 0x1236f8: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x1236F8u;
    {
        const bool branch_taken_0x1236f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1236f8) {
            ctx->pc = 0x123780u;
            goto label_123780;
        }
    }
    ctx->pc = 0x123700u;
label_123700:
    // 0x123700: 0xc068354  jal         func_1A0D50
    ctx->pc = 0x123700u;
    SET_GPR_U32(ctx, 31, 0x123708u);
    ctx->pc = 0x1A0D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0D50u, 0x123700u, 0x123708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123708u;
label_123708:
    // 0x123708: 0x3c040012  lui         $a0, 0x12
    ctx->pc = 0x123708u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18 << 16));
    // 0x12370c: 0xc0500ac  jal         func_1402B0
    ctx->pc = 0x12370Cu;
    SET_GPR_U32(ctx, 31, 0x123714u);
    ctx->pc = 0x123710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12370Cu;
    // 0x123710: 0x24843810  addiu       $a0, $a0, 0x3810 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 14352));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1402B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1402B0u, 0x12370Cu, 0x123714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123714u;
label_123714:
    // 0x123714: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x123714u;
    {
        const bool branch_taken_0x123714 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x123714) {
            ctx->pc = 0x123780u;
            goto label_123780;
        }
    }
    ctx->pc = 0x12371Cu;
label_12371c:
    // 0x12371c: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x12371cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x123720: 0x2010821  addu        $at, $s0, $at
    ctx->pc = 0x123720u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
    // 0x123724: 0xa020fa9d  sb          $zero, -0x563($at)
    ctx->pc = 0x123724u;
    WRITE8(ADD32(GPR_U32(ctx, 1), 4294965917), (uint8_t)GPR_U32(ctx, 0));
    // 0x123728: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x123728u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x12372c: 0x2010821  addu        $at, $s0, $at
    ctx->pc = 0x12372cu;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
    // 0x123730: 0xa020fa9f  sb          $zero, -0x561($at)
    ctx->pc = 0x123730u;
    WRITE8(ADD32(GPR_U32(ctx, 1), 4294965919), (uint8_t)GPR_U32(ctx, 0));
    // 0x123734: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x123734u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x123738: 0x2010821  addu        $at, $s0, $at
    ctx->pc = 0x123738u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
    // 0x12373c: 0xa020fa9e  sb          $zero, -0x562($at)
    ctx->pc = 0x12373cu;
    WRITE8(ADD32(GPR_U32(ctx, 1), 4294965918), (uint8_t)GPR_U32(ctx, 0));
    // 0x123740: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x123740u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x123744: 0x2010821  addu        $at, $s0, $at
    ctx->pc = 0x123744u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
    // 0x123748: 0xc04ea08  jal         func_13A820
    ctx->pc = 0x123748u;
    SET_GPR_U32(ctx, 31, 0x123750u);
    ctx->pc = 0x12374Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x123748u;
    // 0x12374c: 0xac20fa54  sw          $zero, -0x5AC($at) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294965844), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13A820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A820u, 0x123748u, 0x123750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123750u;
label_123750:
    // 0x123750: 0xc0487e4  jal         func_121F90
    ctx->pc = 0x123750u;
    SET_GPR_U32(ctx, 31, 0x123758u);
    ctx->pc = 0x121F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x121F90u, 0x123750u, 0x123758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123758u;
label_123758:
    // 0x123758: 0x3c040012  lui         $a0, 0x12
    ctx->pc = 0x123758u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18 << 16));
    // 0x12375c: 0xc0500f0  jal         func_1403C0
    ctx->pc = 0x12375Cu;
    SET_GPR_U32(ctx, 31, 0x123764u);
    ctx->pc = 0x123760u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12375Cu;
    // 0x123760: 0x24842580  addiu       $a0, $a0, 0x2580 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9600));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1403C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1403C0u, 0x12375Cu, 0x123764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123764u;
label_123764:
    // 0x123764: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x123764u;
    {
        const bool branch_taken_0x123764 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x123764) {
            ctx->pc = 0x123780u;
            goto label_123780;
        }
    }
    ctx->pc = 0x12376Cu;
label_12376c:
    // 0x12376c: 0xc0487e4  jal         func_121F90
    ctx->pc = 0x12376Cu;
    SET_GPR_U32(ctx, 31, 0x123774u);
    ctx->pc = 0x121F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x121F90u, 0x12376Cu, 0x123774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123774u;
label_123774:
    // 0x123774: 0x3c040012  lui         $a0, 0x12
    ctx->pc = 0x123774u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18 << 16));
    // 0x123778: 0xc0500f0  jal         func_1403C0
    ctx->pc = 0x123778u;
    SET_GPR_U32(ctx, 31, 0x123780u);
    ctx->pc = 0x12377Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x123778u;
    // 0x12377c: 0x24842580  addiu       $a0, $a0, 0x2580 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9600));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1403C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1403C0u, 0x123778u, 0x123780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123780u;
label_123780:
    // 0x123780: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x123780u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_123784:
    // 0x123784: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x123784u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x123788: 0x3e00008  jr          $ra
    ctx->pc = 0x123788u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12378Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123788u;
        // 0x12378c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x123788u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x123790u;
}
