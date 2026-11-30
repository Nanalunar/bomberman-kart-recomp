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

// Function: sub_001596C0
// Address: 0x1596c0 - 0x159800
void sub_001596C0_0x1596c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001596C0_0x1596c0");
#endif

    switch (ctx->pc) {
        case 0x1596d4u: goto label_1596d4;
        case 0x1596ecu: goto label_1596ec;
        case 0x1596f4u: goto label_1596f4;
        case 0x159704u: goto label_159704;
        case 0x15971cu: goto label_15971c;
        case 0x159724u: goto label_159724;
        case 0x15972cu: goto label_15972c;
        case 0x159740u: goto label_159740;
        case 0x159748u: goto label_159748;
        case 0x159754u: goto label_159754;
        case 0x15975cu: goto label_15975c;
        case 0x159768u: goto label_159768;
        case 0x159770u: goto label_159770;
        case 0x15977cu: goto label_15977c;
        case 0x159784u: goto label_159784;
        case 0x15978cu: goto label_15978c;
        case 0x159794u: goto label_159794;
        case 0x1597a0u: goto label_1597a0;
        case 0x1597a8u: goto label_1597a8;
        case 0x1597b4u: goto label_1597b4;
        case 0x1597bcu: goto label_1597bc;
        case 0x1597c8u: goto label_1597c8;
        case 0x1597d0u: goto label_1597d0;
        case 0x1597dcu: goto label_1597dc;
        case 0x1597e8u: goto label_1597e8;
        default: break;
    }

    ctx->pc = 0x1596c0u;

    // 0x1596c0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1596c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1596c4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1596c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1596c8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1596c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1596cc: 0xc067ee8  jal         func_19FBA0
    ctx->pc = 0x1596CCu;
    SET_GPR_U32(ctx, 31, 0x1596D4u);
    ctx->pc = 0x1596D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1596CCu;
    // 0x1596d0: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19FBA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FBA0u, 0x1596CCu, 0x1596D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1596D4u;
label_1596d4:
    // 0x1596d4: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x1596D4u;
    {
        const bool branch_taken_0x1596d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1596d4) {
            ctx->pc = 0x159724u;
            goto label_159724;
        }
    }
    ctx->pc = 0x1596DCu;
    // 0x1596dc: 0xae000638  sw          $zero, 0x638($s0)
    ctx->pc = 0x1596dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1592), GPR_U32(ctx, 0));
    // 0x1596e0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1596e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1596e4: 0xc056198  jal         func_158660
    ctx->pc = 0x1596E4u;
    SET_GPR_U32(ctx, 31, 0x1596ECu);
    ctx->pc = 0x1596E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1596E4u;
    // 0x1596e8: 0xae00063c  sw          $zero, 0x63C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 1596), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x158660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x158660u, 0x1596E4u, 0x1596ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1596ECu;
label_1596ec:
    // 0x1596ec: 0xc052e2c  jal         func_14B8B0
    ctx->pc = 0x1596ECu;
    SET_GPR_U32(ctx, 31, 0x1596F4u);
    ctx->pc = 0x1596F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1596ECu;
    // 0x1596f0: 0x2604127c  addiu       $a0, $s0, 0x127C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4732));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14B8B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B8B0u, 0x1596ECu, 0x1596F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1596F4u;
label_1596f4:
    // 0x1596f4: 0x3c040016  lui         $a0, 0x16
    ctx->pc = 0x1596f4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
    // 0x1596f8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1596f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1596fc: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x1596FCu;
    SET_GPR_U32(ctx, 31, 0x159704u);
    ctx->pc = 0x159700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1596FCu;
    // 0x159700: 0x24848250  addiu       $a0, $a0, -0x7DB0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x1596FCu, 0x159704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159704u;
label_159704:
    // 0x159704: 0x8e030614  lw          $v1, 0x614($s0)
    ctx->pc = 0x159704u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1556)));
    // 0x159708: 0x10600037  beqz        $v1, . + 4 + (0x37 << 2)
    ctx->pc = 0x159708u;
    {
        const bool branch_taken_0x159708 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x15970Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x159708u;
        // 0x15970c: 0x3c040016  lui         $a0, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x159708) {
            ctx->pc = 0x1597E8u;
            goto label_1597e8;
        }
    }
    ctx->pc = 0x159710u;
    // 0x159710: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x159710u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x159714: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x159714u;
    SET_GPR_U32(ctx, 31, 0x15971Cu);
    ctx->pc = 0x159718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x159714u;
    // 0x159718: 0x248481a0  addiu       $a0, $a0, -0x7E60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294934944));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x159714u, 0x15971Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15971Cu;
label_15971c:
    // 0x15971c: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x15971Cu;
    {
        const bool branch_taken_0x15971c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x159720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15971Cu;
        // 0x159720: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15971c) {
            ctx->pc = 0x1597ECu;
            goto label_1597ec;
        }
    }
    ctx->pc = 0x159724u;
label_159724:
    // 0x159724: 0xc04e424  jal         func_139090
    ctx->pc = 0x159724u;
    SET_GPR_U32(ctx, 31, 0x15972Cu);
    ctx->pc = 0x139090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139090u, 0x159724u, 0x15972Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15972Cu;
label_15972c:
    // 0x15972c: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x15972Cu;
    {
        const bool branch_taken_0x15972c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x159730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15972Cu;
        // 0x159730: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15972c) {
            ctx->pc = 0x159784u;
            goto label_159784;
        }
    }
    ctx->pc = 0x159734u;
    // 0x159734: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x159734u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x159738: 0xc051b70  jal         func_146DC0
    ctx->pc = 0x159738u;
    SET_GPR_U32(ctx, 31, 0x159740u);
    ctx->pc = 0x15973Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x159738u;
    // 0x15973c: 0x24050040  addiu       $a1, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DC0u, 0x159738u, 0x159740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159740u;
label_159740:
    // 0x159740: 0xc04e430  jal         func_1390C0
    ctx->pc = 0x159740u;
    SET_GPR_U32(ctx, 31, 0x159748u);
    ctx->pc = 0x1390C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1390C0u, 0x159740u, 0x159748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159748u;
label_159748:
    // 0x159748: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x159748u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15974c: 0xc051bc4  jal         func_146F10
    ctx->pc = 0x15974Cu;
    SET_GPR_U32(ctx, 31, 0x159754u);
    ctx->pc = 0x159750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15974Cu;
    // 0x159750: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146F10u, 0x15974Cu, 0x159754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159754u;
label_159754:
    // 0x159754: 0xc04e434  jal         func_1390D0
    ctx->pc = 0x159754u;
    SET_GPR_U32(ctx, 31, 0x15975Cu);
    ctx->pc = 0x1390D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1390D0u, 0x159754u, 0x15975Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15975Cu;
label_15975c:
    // 0x15975c: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x15975cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x159760: 0xc051b48  jal         func_146D20
    ctx->pc = 0x159760u;
    SET_GPR_U32(ctx, 31, 0x159768u);
    ctx->pc = 0x159764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x159760u;
    // 0x159764: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146D20u, 0x159760u, 0x159768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159768u;
label_159768:
    // 0x159768: 0xc04e438  jal         func_1390E0
    ctx->pc = 0x159768u;
    SET_GPR_U32(ctx, 31, 0x159770u);
    ctx->pc = 0x1390E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1390E0u, 0x159768u, 0x159770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159770u;
label_159770:
    // 0x159770: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x159770u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x159774: 0xc051b58  jal         func_146D60
    ctx->pc = 0x159774u;
    SET_GPR_U32(ctx, 31, 0x15977Cu);
    ctx->pc = 0x159778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x159774u;
    // 0x159778: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146D60u, 0x159774u, 0x15977Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15977Cu;
label_15977c:
    // 0x15977c: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x15977Cu;
    {
        const bool branch_taken_0x15977c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15977c) {
            ctx->pc = 0x1597C8u;
            goto label_1597c8;
        }
    }
    ctx->pc = 0x159784u;
label_159784:
    // 0x159784: 0xc051b70  jal         func_146DC0
    ctx->pc = 0x159784u;
    SET_GPR_U32(ctx, 31, 0x15978Cu);
    ctx->pc = 0x159788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x159784u;
    // 0x159788: 0x24050040  addiu       $a1, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DC0u, 0x159784u, 0x15978Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15978Cu;
label_15978c:
    // 0x15978c: 0xc051bcc  jal         func_146F30
    ctx->pc = 0x15978Cu;
    SET_GPR_U32(ctx, 31, 0x159794u);
    ctx->pc = 0x159790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15978Cu;
    // 0x159790: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146F30u, 0x15978Cu, 0x159794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159794u;
label_159794:
    // 0x159794: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x159794u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x159798: 0xc051bc4  jal         func_146F10
    ctx->pc = 0x159798u;
    SET_GPR_U32(ctx, 31, 0x1597A0u);
    ctx->pc = 0x15979Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x159798u;
    // 0x15979c: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146F10u, 0x159798u, 0x1597A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1597A0u;
label_1597a0:
    // 0x1597a0: 0xc051b50  jal         func_146D40
    ctx->pc = 0x1597A0u;
    SET_GPR_U32(ctx, 31, 0x1597A8u);
    ctx->pc = 0x1597A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1597A0u;
    // 0x1597a4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146D40u, 0x1597A0u, 0x1597A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1597A8u;
label_1597a8:
    // 0x1597a8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1597a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1597ac: 0xc051b48  jal         func_146D20
    ctx->pc = 0x1597ACu;
    SET_GPR_U32(ctx, 31, 0x1597B4u);
    ctx->pc = 0x1597B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1597ACu;
    // 0x1597b0: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146D20u, 0x1597ACu, 0x1597B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1597B4u;
label_1597b4:
    // 0x1597b4: 0xc051b60  jal         func_146D80
    ctx->pc = 0x1597B4u;
    SET_GPR_U32(ctx, 31, 0x1597BCu);
    ctx->pc = 0x1597B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1597B4u;
    // 0x1597b8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146D80u, 0x1597B4u, 0x1597BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1597BCu;
label_1597bc:
    // 0x1597bc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1597bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1597c0: 0xc051b58  jal         func_146D60
    ctx->pc = 0x1597C0u;
    SET_GPR_U32(ctx, 31, 0x1597C8u);
    ctx->pc = 0x1597C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1597C0u;
    // 0x1597c4: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146D60u, 0x1597C0u, 0x1597C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1597C8u;
label_1597c8:
    // 0x1597c8: 0xc04e484  jal         func_139210
    ctx->pc = 0x1597C8u;
    SET_GPR_U32(ctx, 31, 0x1597D0u);
    ctx->pc = 0x139210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139210u, 0x1597C8u, 0x1597D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1597D0u;
label_1597d0:
    // 0x1597d0: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x1597d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1597d4: 0xc051008  jal         func_144020
    ctx->pc = 0x1597D4u;
    SET_GPR_U32(ctx, 31, 0x1597DCu);
    ctx->pc = 0x1597D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1597D4u;
    // 0x1597d8: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x144020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x144020u, 0x1597D4u, 0x1597DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1597DCu;
label_1597dc:
    // 0x1597dc: 0x3c040016  lui         $a0, 0x16
    ctx->pc = 0x1597dcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
    // 0x1597e0: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1597E0u;
    SET_GPR_U32(ctx, 31, 0x1597E8u);
    ctx->pc = 0x1597E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1597E0u;
    // 0x1597e4: 0x24849650  addiu       $a0, $a0, -0x69B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294940240));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1597E0u, 0x1597E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1597E8u;
label_1597e8:
    // 0x1597e8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1597e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1597ec:
    // 0x1597ec: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1597ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1597f0: 0x3e00008  jr          $ra
    ctx->pc = 0x1597F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1597F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1597F0u;
        // 0x1597f4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1597F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1597F8u;
    // 0x1597f8: 0x0  nop
    ctx->pc = 0x1597f8u;
    // NOP
    // 0x1597fc: 0x0  nop
    ctx->pc = 0x1597fcu;
    // NOP
    ctx->pc = 0x159800u;
}
