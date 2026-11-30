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

// Function: sub_001114E0
// Address: 0x1114e0 - 0x111710
void sub_001114E0_0x1114e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001114E0_0x1114e0");
#endif

    switch (ctx->pc) {
        case 0x11150cu: goto label_11150c;
        case 0x111528u: goto label_111528;
        case 0x111530u: goto label_111530;
        case 0x111540u: goto label_111540;
        case 0x111554u: goto label_111554;
        case 0x111568u: goto label_111568;
        case 0x111578u: goto label_111578;
        case 0x111584u: goto label_111584;
        case 0x111590u: goto label_111590;
        case 0x1115b0u: goto label_1115b0;
        case 0x1115b8u: goto label_1115b8;
        case 0x1115c0u: goto label_1115c0;
        case 0x1115c8u: goto label_1115c8;
        case 0x111614u: goto label_111614;
        case 0x111620u: goto label_111620;
        case 0x111630u: goto label_111630;
        case 0x111668u: goto label_111668;
        case 0x111684u: goto label_111684;
        case 0x1116a4u: goto label_1116a4;
        case 0x1116ccu: goto label_1116cc;
        case 0x1116ecu: goto label_1116ec;
        case 0x1116f8u: goto label_1116f8;
        default: break;
    }

    ctx->pc = 0x1114e0u;

label_1114e0:
    // 0x1114e0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1114e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1114e4: 0xffb40040  sd          $s4, 0x40($sp)
    ctx->pc = 0x1114e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 20));
    // 0x1114e8: 0xffb30030  sd          $s3, 0x30($sp)
    ctx->pc = 0x1114e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 19));
    // 0x1114ec: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x1114ecu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1114f0: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1114f0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1114f4: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x1114f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x1114f8: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x1114f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x1114fc: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x1114fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x111500: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x111500u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x111504: 0xc041754  jal         func_105D50
    ctx->pc = 0x111504u;
    SET_GPR_U32(ctx, 31, 0x11150Cu);
    ctx->pc = 0x111508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x111504u;
    // 0x111508: 0xffb00000  sd          $s0, 0x0($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105D50u, 0x111504u, 0x11150Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11150Cu;
label_11150c:
    // 0x11150c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x11150cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x111510: 0x6430007  bgezl       $s2, . + 4 + (0x7 << 2)
    ctx->pc = 0x111510u;
    {
        const bool branch_taken_0x111510 = (GPR_S64(ctx, 18) >= 0);
        if (branch_taken_0x111510) {
            ctx->pc = 0x111514u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x111510u;
            // 0x111514: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x111530u;
            goto label_111530;
        }
    }
    ctx->pc = 0x111518u;
    // 0x111518: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x111518u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
    // 0x11151c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x11151cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x111520: 0xc07f5e4  jal         func_1FD790
    ctx->pc = 0x111520u;
    SET_GPR_U32(ctx, 31, 0x111528u);
    ctx->pc = 0x111524u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x111520u;
    // 0x111524: 0x24841d70  addiu       $a0, $a0, 0x1D70 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7536));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD790u, 0x111520u, 0x111528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x111528u;
label_111528:
    // 0x111528: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x111528u;
    {
        const bool branch_taken_0x111528 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11152Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111528u;
        // 0x11152c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x111528) {
            ctx->pc = 0x1115CCu;
            goto label_1115cc;
        }
    }
    ctx->pc = 0x111530u;
label_111530:
    // 0x111530: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x111530u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x111534: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x111534u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x111538: 0xc041856  jal         func_106158
    ctx->pc = 0x111538u;
    SET_GPR_U32(ctx, 31, 0x111540u);
    ctx->pc = 0x11153Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x111538u;
    // 0x11153c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x106158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x106158u, 0x111538u, 0x111540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x111540u;
label_111540:
    // 0x111540: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x111540u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x111544: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x111544u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x111548: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x111548u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11154c: 0xc041856  jal         func_106158
    ctx->pc = 0x11154Cu;
    SET_GPR_U32(ctx, 31, 0x111554u);
    ctx->pc = 0x111550u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11154Cu;
    // 0x111550: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x106158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x106158u, 0x11154Cu, 0x111554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x111554u;
label_111554:
    // 0x111554: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x111554u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
    // 0x111558: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x111558u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11155c: 0x24841d88  addiu       $a0, $a0, 0x1D88
    ctx->pc = 0x11155cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7560));
    // 0x111560: 0xc07f5e4  jal         func_1FD790
    ctx->pc = 0x111560u;
    SET_GPR_U32(ctx, 31, 0x111568u);
    ctx->pc = 0x111564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x111560u;
    // 0x111564: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD790u, 0x111560u, 0x111568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x111568u;
label_111568:
    // 0x111568: 0x1220000c  beqz        $s1, . + 4 + (0xC << 2)
    ctx->pc = 0x111568u;
    {
        const bool branch_taken_0x111568 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x11156Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111568u;
        // 0x11156c: 0x3c130027  lui         $s3, 0x27 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)39 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x111568) {
            ctx->pc = 0x11159Cu;
            goto label_11159c;
        }
    }
    ctx->pc = 0x111570u;
    // 0x111570: 0x2902821  addu        $a1, $s4, $s0
    ctx->pc = 0x111570u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 16)));
    // 0x111574: 0x0  nop
    ctx->pc = 0x111574u;
    // NOP
label_111578:
    // 0x111578: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x111578u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11157c: 0xc0418e4  jal         func_106390
    ctx->pc = 0x11157Cu;
    SET_GPR_U32(ctx, 31, 0x111584u);
    ctx->pc = 0x111580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11157Cu;
    // 0x111580: 0x3c060001  lui         $a2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)1 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x106390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x106390u, 0x11157Cu, 0x111584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x111584u;
label_111584:
    // 0x111584: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x111584u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x111588: 0xc07f5e4  jal         func_1FD790
    ctx->pc = 0x111588u;
    SET_GPR_U32(ctx, 31, 0x111590u);
    ctx->pc = 0x11158Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x111588u;
    // 0x11158c: 0x26646708  addiu       $a0, $s3, 0x6708 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 26376));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD790u, 0x111588u, 0x111590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x111590u;
label_111590:
    // 0x111590: 0x211182b  sltu        $v1, $s0, $s1
    ctx->pc = 0x111590u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x111594: 0x1460fff8  bnez        $v1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x111594u;
    {
        const bool branch_taken_0x111594 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x111598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111594u;
        // 0x111598: 0x2902821  addu        $a1, $s4, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x111594) {
            ctx->pc = 0x111578u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_111578;
        }
    }
    ctx->pc = 0x11159Cu;
label_11159c:
    // 0x11159c: 0x52110006  beql        $s0, $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x11159Cu;
    {
        const bool branch_taken_0x11159c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 17));
        if (branch_taken_0x11159c) {
            ctx->pc = 0x1115A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11159Cu;
            // 0x1115a0: 0x3c040027  lui         $a0, 0x27 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1115B8u;
            goto label_1115b8;
        }
    }
    ctx->pc = 0x1115A4u;
    // 0x1115a4: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x1115a4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
    // 0x1115a8: 0xc07f5e4  jal         func_1FD790
    ctx->pc = 0x1115A8u;
    SET_GPR_U32(ctx, 31, 0x1115B0u);
    ctx->pc = 0x1115ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1115A8u;
    // 0x1115ac: 0x24841da0  addiu       $a0, $a0, 0x1DA0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7584));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD790u, 0x1115A8u, 0x1115B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1115B0u;
label_1115b0:
    // 0x1115b0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1115B0u;
    {
        const bool branch_taken_0x1115b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1115B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1115B0u;
        // 0x1115b4: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1115b0) {
            ctx->pc = 0x1115CCu;
            goto label_1115cc;
        }
    }
    ctx->pc = 0x1115B8u;
label_1115b8:
    // 0x1115b8: 0xc07f5e4  jal         func_1FD790
    ctx->pc = 0x1115B8u;
    SET_GPR_U32(ctx, 31, 0x1115C0u);
    ctx->pc = 0x1115BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1115B8u;
    // 0x1115bc: 0x24846710  addiu       $a0, $a0, 0x6710 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 26384));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD790u, 0x1115B8u, 0x1115C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1115C0u;
label_1115c0:
    // 0x1115c0: 0xc0417f6  jal         func_105FD8
    ctx->pc = 0x1115C0u;
    SET_GPR_U32(ctx, 31, 0x1115C8u);
    ctx->pc = 0x1115C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1115C0u;
    // 0x1115c4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105FD8u, 0x1115C0u, 0x1115C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1115C8u;
label_1115c8:
    // 0x1115c8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1115c8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1115cc:
    // 0x1115cc: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x1115ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1115d0: 0xdfb40040  ld          $s4, 0x40($sp)
    ctx->pc = 0x1115d0u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1115d4: 0xdfb30030  ld          $s3, 0x30($sp)
    ctx->pc = 0x1115d4u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1115d8: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x1115d8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1115dc: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x1115dcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1115e0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1115e0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1115e4: 0x3e00008  jr          $ra
    ctx->pc = 0x1115E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1115E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1115E4u;
        // 0x1115e8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1115E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1115ECu;
    // 0x1115ec: 0x0  nop
    ctx->pc = 0x1115ecu;
    // NOP
    // 0x1115f0: 0x27bdfee0  addiu       $sp, $sp, -0x120
    ctx->pc = 0x1115f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967008));
    // 0x1115f4: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x1115f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1115f8: 0xffb00100  sd          $s0, 0x100($sp)
    ctx->pc = 0x1115f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 16));
    // 0x1115fc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1115fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x111600: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x111600u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x111604: 0xffbf0110  sd          $ra, 0x110($sp)
    ctx->pc = 0x111604u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 272), GPR_U64(ctx, 31));
    // 0x111608: 0x3c050027  lui         $a1, 0x27
    ctx->pc = 0x111608u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)39 << 16));
    // 0x11160c: 0xc07f6d4  jal         func_1FDB50
    ctx->pc = 0x11160Cu;
    SET_GPR_U32(ctx, 31, 0x111614u);
    ctx->pc = 0x111610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11160Cu;
    // 0x111610: 0x24a51dc8  addiu       $a1, $a1, 0x1DC8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7624));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FDB50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FDB50u, 0x11160Cu, 0x111614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x111614u;
label_111614:
    // 0x111614: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x111614u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x111618: 0xc044538  jal         func_1114E0
    ctx->pc = 0x111618u;
    SET_GPR_U32(ctx, 31, 0x111620u);
    ctx->pc = 0x11161Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x111618u;
    // 0x11161c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1114E0u;
    goto label_1114e0;
    ctx->pc = 0x111620u;
label_111620:
    // 0x111620: 0xdfbf0110  ld          $ra, 0x110($sp)
    ctx->pc = 0x111620u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x111624: 0xdfb00100  ld          $s0, 0x100($sp)
    ctx->pc = 0x111624u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x111628: 0x3e00008  jr          $ra
    ctx->pc = 0x111628u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11162Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111628u;
        // 0x11162c: 0x27bd0120  addiu       $sp, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x111628u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x111630u;
label_111630:
    // 0x111630: 0x27bdfdd0  addiu       $sp, $sp, -0x230
    ctx->pc = 0x111630u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966736));
    // 0x111634: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x111634u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x111638: 0xffb10210  sd          $s1, 0x210($sp)
    ctx->pc = 0x111638u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 528), GPR_U64(ctx, 17));
    // 0x11163c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x11163cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x111640: 0xffbf0220  sd          $ra, 0x220($sp)
    ctx->pc = 0x111640u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 544), GPR_U64(ctx, 31));
    // 0x111644: 0xffb00200  sd          $s0, 0x200($sp)
    ctx->pc = 0x111644u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 512), GPR_U64(ctx, 16));
    // 0x111648: 0x80820000  lb          $v0, 0x0($a0)
    ctx->pc = 0x111648u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x11164c: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x11164Cu;
    {
        const bool branch_taken_0x11164c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x111650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11164Cu;
        // 0x111650: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11164c) {
            ctx->pc = 0x1116CCu;
            goto label_1116cc;
        }
    }
    ctx->pc = 0x111654u;
    // 0x111654: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x111654u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x111658: 0x27b00100  addiu       $s0, $sp, 0x100
    ctx->pc = 0x111658u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x11165c: 0x3c050027  lui         $a1, 0x27
    ctx->pc = 0x11165cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)39 << 16));
    // 0x111660: 0x80c30000  lb          $v1, 0x0($a2)
    ctx->pc = 0x111660u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x111664: 0x0  nop
    ctx->pc = 0x111664u;
    // NOP
label_111668:
    // 0x111668: 0x2402002f  addiu       $v0, $zero, 0x2F
    ctx->pc = 0x111668u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    // 0x11166c: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x11166Cu;
    {
        const bool branch_taken_0x11166c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x111670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11166Cu;
        // 0x111670: 0x90c60000  lbu         $a2, 0x0($a2) (Delay Slot)
        SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11166c) {
            ctx->pc = 0x111684u;
            goto label_111684;
        }
    }
    ctx->pc = 0x111674u;
    // 0x111674: 0x3a71821  addu        $v1, $sp, $a3
    ctx->pc = 0x111674u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 7)));
    // 0x111678: 0x2402005c  addiu       $v0, $zero, 0x5C
    ctx->pc = 0x111678u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 92));
    // 0x11167c: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x11167Cu;
    {
        const bool branch_taken_0x11167c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x111680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11167Cu;
        // 0x111680: 0xa0620000  sb          $v0, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11167c) {
            ctx->pc = 0x1116ACu;
            goto label_1116ac;
        }
    }
    ctx->pc = 0x111684u;
label_111684:
    // 0x111684: 0x24c2ff9f  addiu       $v0, $a2, -0x61
    ctx->pc = 0x111684u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967199));
    // 0x111688: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x111688u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x11168c: 0x2c42001a  sltiu       $v0, $v0, 0x1A
    ctx->pc = 0x11168cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)26) ? 1 : 0);
    // 0x111690: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x111690u;
    {
        const bool branch_taken_0x111690 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x111694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111690u;
        // 0x111694: 0x24c3ffe0  addiu       $v1, $a2, -0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967264));
        ctx->in_delay_slot = false;
        if (branch_taken_0x111690) {
            ctx->pc = 0x1116A4u;
            goto label_1116a4;
        }
    }
    ctx->pc = 0x111698u;
    // 0x111698: 0x3a71021  addu        $v0, $sp, $a3
    ctx->pc = 0x111698u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 7)));
    // 0x11169c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x11169Cu;
    {
        const bool branch_taken_0x11169c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1116A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11169Cu;
        // 0x1116a0: 0xa0430000  sb          $v1, 0x0($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11169c) {
            ctx->pc = 0x1116ACu;
            goto label_1116ac;
        }
    }
    ctx->pc = 0x1116A4u;
label_1116a4:
    // 0x1116a4: 0x3a71021  addu        $v0, $sp, $a3
    ctx->pc = 0x1116a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 7)));
    // 0x1116a8: 0xa0460000  sb          $a2, 0x0($v0)
    ctx->pc = 0x1116a8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 6));
label_1116ac:
    // 0x1116ac: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x1116acu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x1116b0: 0x881021  addu        $v0, $a0, $t0
    ctx->pc = 0x1116b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 8)));
    // 0x1116b4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1116b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1116b8: 0x80c30000  lb          $v1, 0x0($a2)
    ctx->pc = 0x1116b8u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1116bc: 0x1460ffea  bnez        $v1, . + 4 + (-0x16 << 2)
    ctx->pc = 0x1116BCu;
    {
        const bool branch_taken_0x1116bc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1116C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1116BCu;
        // 0x1116c0: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1116bc) {
            ctx->pc = 0x111668u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_111668;
        }
    }
    ctx->pc = 0x1116C4u;
    // 0x1116c4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1116C4u;
    {
        const bool branch_taken_0x1116c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1116C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1116C4u;
        // 0x1116c8: 0x3a71021  addu        $v0, $sp, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1116c4) {
            ctx->pc = 0x1116D8u;
            goto label_1116d8;
        }
    }
    ctx->pc = 0x1116CCu;
label_1116cc:
    // 0x1116cc: 0x27b00100  addiu       $s0, $sp, 0x100
    ctx->pc = 0x1116ccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x1116d0: 0x3c050027  lui         $a1, 0x27
    ctx->pc = 0x1116d0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)39 << 16));
    // 0x1116d4: 0x3a71021  addu        $v0, $sp, $a3
    ctx->pc = 0x1116d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 7)));
label_1116d8:
    // 0x1116d8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1116d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1116dc: 0x24a51dd8  addiu       $a1, $a1, 0x1DD8
    ctx->pc = 0x1116dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7640));
    // 0x1116e0: 0xa0400000  sb          $zero, 0x0($v0)
    ctx->pc = 0x1116e0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1116e4: 0xc07f6d4  jal         func_1FDB50
    ctx->pc = 0x1116E4u;
    SET_GPR_U32(ctx, 31, 0x1116ECu);
    ctx->pc = 0x1116E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1116E4u;
    // 0x1116e8: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FDB50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FDB50u, 0x1116E4u, 0x1116ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1116ECu;
label_1116ec:
    // 0x1116ec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1116ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1116f0: 0xc044538  jal         func_1114E0
    ctx->pc = 0x1116F0u;
    SET_GPR_U32(ctx, 31, 0x1116F8u);
    ctx->pc = 0x1116F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1116F0u;
    // 0x1116f4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1114E0u;
    goto label_1114e0;
    ctx->pc = 0x1116F8u;
label_1116f8:
    // 0x1116f8: 0xdfbf0220  ld          $ra, 0x220($sp)
    ctx->pc = 0x1116f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 544)));
    // 0x1116fc: 0xdfb10210  ld          $s1, 0x210($sp)
    ctx->pc = 0x1116fcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 528)));
    // 0x111700: 0xdfb00200  ld          $s0, 0x200($sp)
    ctx->pc = 0x111700u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 512)));
    // 0x111704: 0x3e00008  jr          $ra
    ctx->pc = 0x111704u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x111708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111704u;
        // 0x111708: 0x27bd0230  addiu       $sp, $sp, 0x230 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 560));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x111704u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11170Cu;
    // 0x11170c: 0x0  nop
    ctx->pc = 0x11170cu;
    // NOP
    ctx->pc = 0x111710u;
}
