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

// Function: sub_00111710
// Address: 0x111710 - 0x111880
void sub_00111710_0x111710(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00111710_0x111710");
#endif

    switch (ctx->pc) {
        case 0x11172cu: goto label_11172c;
        case 0x111748u: goto label_111748;
        case 0x111750u: goto label_111750;
        case 0x11175cu: goto label_11175c;
        case 0x111768u: goto label_111768;
        case 0x111780u: goto label_111780;
        case 0x11179cu: goto label_11179c;
        case 0x1117a4u: goto label_1117a4;
        case 0x1117b0u: goto label_1117b0;
        case 0x1117e0u: goto label_1117e0;
        case 0x1117fcu: goto label_1117fc;
        case 0x11181cu: goto label_11181c;
        case 0x111844u: goto label_111844;
        case 0x111864u: goto label_111864;
        case 0x11186cu: goto label_11186c;
        default: break;
    }

    ctx->pc = 0x111710u;

label_111710:
    // 0x111710: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x111710u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x111714: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x111714u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x111718: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x111718u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x11171c: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x11171cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x111720: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x111720u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x111724: 0xc041754  jal         func_105D50
    ctx->pc = 0x111724u;
    SET_GPR_U32(ctx, 31, 0x11172Cu);
    ctx->pc = 0x111728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x111724u;
    // 0x111728: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105D50u, 0x111724u, 0x11172Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11172Cu;
label_11172c:
    // 0x11172c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x11172cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x111730: 0x6230007  bgezl       $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x111730u;
    {
        const bool branch_taken_0x111730 = (GPR_S64(ctx, 17) >= 0);
        if (branch_taken_0x111730) {
            ctx->pc = 0x111734u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x111730u;
            // 0x111734: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x111750u;
            goto label_111750;
        }
    }
    ctx->pc = 0x111738u;
    // 0x111738: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x111738u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
    // 0x11173c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x11173cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x111740: 0xc07f5e4  jal         func_1FD790
    ctx->pc = 0x111740u;
    SET_GPR_U32(ctx, 31, 0x111748u);
    ctx->pc = 0x111744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x111740u;
    // 0x111744: 0x24841d70  addiu       $a0, $a0, 0x1D70 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7536));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD790u, 0x111740u, 0x111748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x111748u;
label_111748:
    // 0x111748: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x111748u;
    {
        const bool branch_taken_0x111748 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11174Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111748u;
        // 0x11174c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x111748) {
            ctx->pc = 0x11176Cu;
            goto label_11176c;
        }
    }
    ctx->pc = 0x111750u;
label_111750:
    // 0x111750: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x111750u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x111754: 0xc041856  jal         func_106158
    ctx->pc = 0x111754u;
    SET_GPR_U32(ctx, 31, 0x11175Cu);
    ctx->pc = 0x111758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x111754u;
    // 0x111758: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x106158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x106158u, 0x111754u, 0x11175Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11175Cu;
label_11175c:
    // 0x11175c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x11175cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x111760: 0xc0417f6  jal         func_105FD8
    ctx->pc = 0x111760u;
    SET_GPR_U32(ctx, 31, 0x111768u);
    ctx->pc = 0x111764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x111760u;
    // 0x111764: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105FD8u, 0x111760u, 0x111768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x111768u;
label_111768:
    // 0x111768: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x111768u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_11176c:
    // 0x11176c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x11176cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x111770: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x111770u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x111774: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x111774u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x111778: 0x3e00008  jr          $ra
    ctx->pc = 0x111778u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11177Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111778u;
        // 0x11177c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x111778u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x111780u;
label_111780:
    // 0x111780: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x111780u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
    // 0x111784: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x111784u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x111788: 0x3c050027  lui         $a1, 0x27
    ctx->pc = 0x111788u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)39 << 16));
    // 0x11178c: 0xffbf0100  sd          $ra, 0x100($sp)
    ctx->pc = 0x11178cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 31));
    // 0x111790: 0x24a51dc8  addiu       $a1, $a1, 0x1DC8
    ctx->pc = 0x111790u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7624));
    // 0x111794: 0xc07f6d4  jal         func_1FDB50
    ctx->pc = 0x111794u;
    SET_GPR_U32(ctx, 31, 0x11179Cu);
    ctx->pc = 0x111798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x111794u;
    // 0x111798: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FDB50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FDB50u, 0x111794u, 0x11179Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11179Cu;
label_11179c:
    // 0x11179c: 0xc0445c4  jal         func_111710
    ctx->pc = 0x11179Cu;
    SET_GPR_U32(ctx, 31, 0x1117A4u);
    ctx->pc = 0x1117A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11179Cu;
    // 0x1117a0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111710u;
    goto label_111710;
    ctx->pc = 0x1117A4u;
label_1117a4:
    // 0x1117a4: 0xdfbf0100  ld          $ra, 0x100($sp)
    ctx->pc = 0x1117a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x1117a8: 0x3e00008  jr          $ra
    ctx->pc = 0x1117A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1117ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1117A8u;
        // 0x1117ac: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1117A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1117B0u;
label_1117b0:
    // 0x1117b0: 0x27bdfde0  addiu       $sp, $sp, -0x220
    ctx->pc = 0x1117b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966752));
    // 0x1117b4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1117b4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1117b8: 0xffbf0210  sd          $ra, 0x210($sp)
    ctx->pc = 0x1117b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 528), GPR_U64(ctx, 31));
    // 0x1117bc: 0xffb00200  sd          $s0, 0x200($sp)
    ctx->pc = 0x1117bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 512), GPR_U64(ctx, 16));
    // 0x1117c0: 0x80820000  lb          $v0, 0x0($a0)
    ctx->pc = 0x1117c0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1117c4: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x1117C4u;
    {
        const bool branch_taken_0x1117c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1117C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1117C4u;
        // 0x1117c8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1117c4) {
            ctx->pc = 0x111844u;
            goto label_111844;
        }
    }
    ctx->pc = 0x1117CCu;
    // 0x1117cc: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x1117ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1117d0: 0x27b00100  addiu       $s0, $sp, 0x100
    ctx->pc = 0x1117d0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x1117d4: 0x3c050027  lui         $a1, 0x27
    ctx->pc = 0x1117d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)39 << 16));
    // 0x1117d8: 0x80c30000  lb          $v1, 0x0($a2)
    ctx->pc = 0x1117d8u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1117dc: 0x0  nop
    ctx->pc = 0x1117dcu;
    // NOP
label_1117e0:
    // 0x1117e0: 0x2402002f  addiu       $v0, $zero, 0x2F
    ctx->pc = 0x1117e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    // 0x1117e4: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1117E4u;
    {
        const bool branch_taken_0x1117e4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1117E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1117E4u;
        // 0x1117e8: 0x90c60000  lbu         $a2, 0x0($a2) (Delay Slot)
        SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1117e4) {
            ctx->pc = 0x1117FCu;
            goto label_1117fc;
        }
    }
    ctx->pc = 0x1117ECu;
    // 0x1117ec: 0x3a71821  addu        $v1, $sp, $a3
    ctx->pc = 0x1117ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 7)));
    // 0x1117f0: 0x2402005c  addiu       $v0, $zero, 0x5C
    ctx->pc = 0x1117f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 92));
    // 0x1117f4: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1117F4u;
    {
        const bool branch_taken_0x1117f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1117F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1117F4u;
        // 0x1117f8: 0xa0620000  sb          $v0, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1117f4) {
            ctx->pc = 0x111824u;
            goto label_111824;
        }
    }
    ctx->pc = 0x1117FCu;
label_1117fc:
    // 0x1117fc: 0x24c2ff9f  addiu       $v0, $a2, -0x61
    ctx->pc = 0x1117fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967199));
    // 0x111800: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x111800u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x111804: 0x2c42001a  sltiu       $v0, $v0, 0x1A
    ctx->pc = 0x111804u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)26) ? 1 : 0);
    // 0x111808: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x111808u;
    {
        const bool branch_taken_0x111808 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11180Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111808u;
        // 0x11180c: 0x24c3ffe0  addiu       $v1, $a2, -0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967264));
        ctx->in_delay_slot = false;
        if (branch_taken_0x111808) {
            ctx->pc = 0x11181Cu;
            goto label_11181c;
        }
    }
    ctx->pc = 0x111810u;
    // 0x111810: 0x3a71021  addu        $v0, $sp, $a3
    ctx->pc = 0x111810u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 7)));
    // 0x111814: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x111814u;
    {
        const bool branch_taken_0x111814 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x111818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111814u;
        // 0x111818: 0xa0430000  sb          $v1, 0x0($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x111814) {
            ctx->pc = 0x111824u;
            goto label_111824;
        }
    }
    ctx->pc = 0x11181Cu;
label_11181c:
    // 0x11181c: 0x3a71021  addu        $v0, $sp, $a3
    ctx->pc = 0x11181cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 7)));
    // 0x111820: 0xa0460000  sb          $a2, 0x0($v0)
    ctx->pc = 0x111820u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 6));
label_111824:
    // 0x111824: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x111824u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x111828: 0x881021  addu        $v0, $a0, $t0
    ctx->pc = 0x111828u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 8)));
    // 0x11182c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x11182cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x111830: 0x80c30000  lb          $v1, 0x0($a2)
    ctx->pc = 0x111830u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x111834: 0x1460ffea  bnez        $v1, . + 4 + (-0x16 << 2)
    ctx->pc = 0x111834u;
    {
        const bool branch_taken_0x111834 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x111838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111834u;
        // 0x111838: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x111834) {
            ctx->pc = 0x1117E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1117e0;
        }
    }
    ctx->pc = 0x11183Cu;
    // 0x11183c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x11183Cu;
    {
        const bool branch_taken_0x11183c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x111840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11183Cu;
        // 0x111840: 0x3a71021  addu        $v0, $sp, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11183c) {
            ctx->pc = 0x111850u;
            goto label_111850;
        }
    }
    ctx->pc = 0x111844u;
label_111844:
    // 0x111844: 0x27b00100  addiu       $s0, $sp, 0x100
    ctx->pc = 0x111844u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x111848: 0x3c050027  lui         $a1, 0x27
    ctx->pc = 0x111848u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)39 << 16));
    // 0x11184c: 0x3a71021  addu        $v0, $sp, $a3
    ctx->pc = 0x11184cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 7)));
label_111850:
    // 0x111850: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x111850u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x111854: 0x24a51dd8  addiu       $a1, $a1, 0x1DD8
    ctx->pc = 0x111854u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7640));
    // 0x111858: 0xa0400000  sb          $zero, 0x0($v0)
    ctx->pc = 0x111858u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x11185c: 0xc07f6d4  jal         func_1FDB50
    ctx->pc = 0x11185Cu;
    SET_GPR_U32(ctx, 31, 0x111864u);
    ctx->pc = 0x111860u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11185Cu;
    // 0x111860: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FDB50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FDB50u, 0x11185Cu, 0x111864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x111864u;
label_111864:
    // 0x111864: 0xc0445c4  jal         func_111710
    ctx->pc = 0x111864u;
    SET_GPR_U32(ctx, 31, 0x11186Cu);
    ctx->pc = 0x111868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x111864u;
    // 0x111868: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111710u;
    goto label_111710;
    ctx->pc = 0x11186Cu;
label_11186c:
    // 0x11186c: 0xdfbf0210  ld          $ra, 0x210($sp)
    ctx->pc = 0x11186cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 528)));
    // 0x111870: 0xdfb00200  ld          $s0, 0x200($sp)
    ctx->pc = 0x111870u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 512)));
    // 0x111874: 0x3e00008  jr          $ra
    ctx->pc = 0x111874u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x111878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111874u;
        // 0x111878: 0x27bd0220  addiu       $sp, $sp, 0x220 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 544));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x111874u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11187Cu;
    // 0x11187c: 0x0  nop
    ctx->pc = 0x11187cu;
    // NOP
    ctx->pc = 0x111880u;
}
