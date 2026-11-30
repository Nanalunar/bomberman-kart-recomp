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

// Function: sub_0010C4C8
// Address: 0x10c4c8 - 0x10c748
void sub_0010C4C8_0x10c4c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010C4C8_0x10c4c8");
#endif

    switch (ctx->pc) {
        case 0x10c4e0u: goto label_10c4e0;
        case 0x10c4e8u: goto label_10c4e8;
        case 0x10c4f0u: goto label_10c4f0;
        case 0x10c524u: goto label_10c524;
        case 0x10c538u: goto label_10c538;
        case 0x10c540u: goto label_10c540;
        case 0x10c550u: goto label_10c550;
        case 0x10c558u: goto label_10c558;
        case 0x10c58cu: goto label_10c58c;
        case 0x10c5a0u: goto label_10c5a0;
        case 0x10c5a8u: goto label_10c5a8;
        case 0x10c5b8u: goto label_10c5b8;
        case 0x10c5c0u: goto label_10c5c0;
        case 0x10c5f4u: goto label_10c5f4;
        case 0x10c608u: goto label_10c608;
        case 0x10c610u: goto label_10c610;
        case 0x10c620u: goto label_10c620;
        case 0x10c628u: goto label_10c628;
        case 0x10c65cu: goto label_10c65c;
        case 0x10c670u: goto label_10c670;
        case 0x10c678u: goto label_10c678;
        case 0x10c688u: goto label_10c688;
        case 0x10c690u: goto label_10c690;
        case 0x10c6c4u: goto label_10c6c4;
        case 0x10c6d8u: goto label_10c6d8;
        case 0x10c6e0u: goto label_10c6e0;
        case 0x10c6f0u: goto label_10c6f0;
        case 0x10c70cu: goto label_10c70c;
        case 0x10c728u: goto label_10c728;
        case 0x10c730u: goto label_10c730;
        default: break;
    }

    ctx->pc = 0x10c4c8u;

    // 0x10c4c8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x10c4c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x10c4cc: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x10c4ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x10c4d0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x10c4d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x10c4d4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x10c4d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x10c4d8: 0xc04113a  jal         func_1044E8
    ctx->pc = 0x10C4D8u;
    SET_GPR_U32(ctx, 31, 0x10C4E0u);
    ctx->pc = 0x10C4DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10C4D8u;
    // 0x10c4dc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1044E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1044E8u, 0x10C4D8u, 0x10C4E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10C4E0u;
label_10c4e0:
    // 0x10c4e0: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x10C4E0u;
    {
        const bool branch_taken_0x10c4e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10C4E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C4E0u;
        // 0x10c4e4: 0x3c11002a  lui         $s1, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10c4e0) {
            ctx->pc = 0x10C50Cu;
            goto label_10c50c;
        }
    }
    ctx->pc = 0x10C4E8u;
label_10c4e8:
    // 0x10c4e8: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x10c4e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x10c4ec: 0x0  nop
    ctx->pc = 0x10c4ecu;
    // NOP
label_10c4f0:
    // 0x10c4f0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x10c4f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x10c4f4: 0x0  nop
    ctx->pc = 0x10c4f4u;
    // NOP
    // 0x10c4f8: 0x0  nop
    ctx->pc = 0x10c4f8u;
    // NOP
    // 0x10c4fc: 0x0  nop
    ctx->pc = 0x10c4fcu;
    // NOP
    // 0x10c500: 0x0  nop
    ctx->pc = 0x10c500u;
    // NOP
    // 0x10c504: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x10C504u;
    {
        const bool branch_taken_0x10c504 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x10c504) {
            ctx->pc = 0x10C4F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10c4f0;
        }
    }
    ctx->pc = 0x10C50Cu;
label_10c50c:
    // 0x10c50c: 0x2630b900  addiu       $s0, $s1, -0x4700
    ctx->pc = 0x10c50cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 4294949120));
    // 0x10c510: 0x3c058000  lui         $a1, 0x8000
    ctx->pc = 0x10c510u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)32768 << 16));
    // 0x10c514: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x10c514u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10c518: 0x34a50901  ori         $a1, $a1, 0x901
    ctx->pc = 0x10c518u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)2305);
    // 0x10c51c: 0xc0412d6  jal         func_104B58
    ctx->pc = 0x10C51Cu;
    SET_GPR_U32(ctx, 31, 0x10C524u);
    ctx->pc = 0x10C520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10C51Cu;
    // 0x10c520: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104B58u, 0x10C51Cu, 0x10C524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10C524u;
label_10c524:
    // 0x10c524: 0x4430006  bgezl       $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10C524u;
    {
        const bool branch_taken_0x10c524 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x10c524) {
            ctx->pc = 0x10C528u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10C524u;
            // 0x10c528: 0x8e020024  lw          $v0, 0x24($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10C540u;
            goto label_10c540;
        }
    }
    ctx->pc = 0x10C52Cu;
    // 0x10c52c: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x10c52cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
    // 0x10c530: 0xc043128  jal         func_10C4A0
    ctx->pc = 0x10C530u;
    SET_GPR_U32(ctx, 31, 0x10C538u);
    ctx->pc = 0x10C534u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10C530u;
    // 0x10c534: 0x24841740  addiu       $a0, $a0, 0x1740 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 5952));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10C4A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10C4A0u, 0x10C530u, 0x10C538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10C538u;
label_10c538:
    // 0x10c538: 0xc07e9ee  jal         func_1FA7B8
    ctx->pc = 0x10C538u;
    SET_GPR_U32(ctx, 31, 0x10C540u);
    ctx->pc = 0x10C53Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10C538u;
    // 0x10c53c: 0x2404ffff  addiu       $a0, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA7B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA7B8u, 0x10C538u, 0x10C540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10C540u;
label_10c540:
    // 0x10c540: 0x1040ffe9  beqz        $v0, . + 4 + (-0x17 << 2)
    ctx->pc = 0x10C540u;
    {
        const bool branch_taken_0x10c540 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10C544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C540u;
        // 0x10c544: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10c540) {
            ctx->pc = 0x10C4E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10c4e8;
        }
    }
    ctx->pc = 0x10C548u;
    // 0x10c548: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x10C548u;
    {
        const bool branch_taken_0x10c548 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10C54Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C548u;
        // 0x10c54c: 0x3c11002a  lui         $s1, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10c548) {
            ctx->pc = 0x10C574u;
            goto label_10c574;
        }
    }
    ctx->pc = 0x10C550u;
label_10c550:
    // 0x10c550: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x10c550u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x10c554: 0x0  nop
    ctx->pc = 0x10c554u;
    // NOP
label_10c558:
    // 0x10c558: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x10c558u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x10c55c: 0x0  nop
    ctx->pc = 0x10c55cu;
    // NOP
    // 0x10c560: 0x0  nop
    ctx->pc = 0x10c560u;
    // NOP
    // 0x10c564: 0x0  nop
    ctx->pc = 0x10c564u;
    // NOP
    // 0x10c568: 0x0  nop
    ctx->pc = 0x10c568u;
    // NOP
    // 0x10c56c: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x10C56Cu;
    {
        const bool branch_taken_0x10c56c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x10c56c) {
            ctx->pc = 0x10C558u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10c558;
        }
    }
    ctx->pc = 0x10C574u;
label_10c574:
    // 0x10c574: 0x2630b928  addiu       $s0, $s1, -0x46D8
    ctx->pc = 0x10c574u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 4294949160));
    // 0x10c578: 0x3c058000  lui         $a1, 0x8000
    ctx->pc = 0x10c578u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)32768 << 16));
    // 0x10c57c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x10c57cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10c580: 0x34a50902  ori         $a1, $a1, 0x902
    ctx->pc = 0x10c580u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)2306);
    // 0x10c584: 0xc0412d6  jal         func_104B58
    ctx->pc = 0x10C584u;
    SET_GPR_U32(ctx, 31, 0x10C58Cu);
    ctx->pc = 0x10C588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10C584u;
    // 0x10c588: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104B58u, 0x10C584u, 0x10C58Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10C58Cu;
label_10c58c:
    // 0x10c58c: 0x4430006  bgezl       $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10C58Cu;
    {
        const bool branch_taken_0x10c58c = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x10c58c) {
            ctx->pc = 0x10C590u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10C58Cu;
            // 0x10c590: 0x8e020024  lw          $v0, 0x24($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10C5A8u;
            goto label_10c5a8;
        }
    }
    ctx->pc = 0x10C594u;
    // 0x10c594: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x10c594u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
    // 0x10c598: 0xc043128  jal         func_10C4A0
    ctx->pc = 0x10C598u;
    SET_GPR_U32(ctx, 31, 0x10C5A0u);
    ctx->pc = 0x10C59Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10C598u;
    // 0x10c59c: 0x24841740  addiu       $a0, $a0, 0x1740 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 5952));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10C4A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10C4A0u, 0x10C598u, 0x10C5A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10C5A0u;
label_10c5a0:
    // 0x10c5a0: 0xc07e9ee  jal         func_1FA7B8
    ctx->pc = 0x10C5A0u;
    SET_GPR_U32(ctx, 31, 0x10C5A8u);
    ctx->pc = 0x10C5A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10C5A0u;
    // 0x10c5a4: 0x2404ffff  addiu       $a0, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA7B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA7B8u, 0x10C5A0u, 0x10C5A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10C5A8u;
label_10c5a8:
    // 0x10c5a8: 0x1040ffe9  beqz        $v0, . + 4 + (-0x17 << 2)
    ctx->pc = 0x10C5A8u;
    {
        const bool branch_taken_0x10c5a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10C5ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C5A8u;
        // 0x10c5ac: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10c5a8) {
            ctx->pc = 0x10C550u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10c550;
        }
    }
    ctx->pc = 0x10C5B0u;
    // 0x10c5b0: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x10C5B0u;
    {
        const bool branch_taken_0x10c5b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10C5B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C5B0u;
        // 0x10c5b4: 0x3c11002a  lui         $s1, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10c5b0) {
            ctx->pc = 0x10C5DCu;
            goto label_10c5dc;
        }
    }
    ctx->pc = 0x10C5B8u;
label_10c5b8:
    // 0x10c5b8: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x10c5b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x10c5bc: 0x0  nop
    ctx->pc = 0x10c5bcu;
    // NOP
label_10c5c0:
    // 0x10c5c0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x10c5c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x10c5c4: 0x0  nop
    ctx->pc = 0x10c5c4u;
    // NOP
    // 0x10c5c8: 0x0  nop
    ctx->pc = 0x10c5c8u;
    // NOP
    // 0x10c5cc: 0x0  nop
    ctx->pc = 0x10c5ccu;
    // NOP
    // 0x10c5d0: 0x0  nop
    ctx->pc = 0x10c5d0u;
    // NOP
    // 0x10c5d4: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x10C5D4u;
    {
        const bool branch_taken_0x10c5d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x10c5d4) {
            ctx->pc = 0x10C5C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10c5c0;
        }
    }
    ctx->pc = 0x10C5DCu;
label_10c5dc:
    // 0x10c5dc: 0x2630b950  addiu       $s0, $s1, -0x46B0
    ctx->pc = 0x10c5dcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 4294949200));
    // 0x10c5e0: 0x3c058000  lui         $a1, 0x8000
    ctx->pc = 0x10c5e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)32768 << 16));
    // 0x10c5e4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x10c5e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10c5e8: 0x34a50903  ori         $a1, $a1, 0x903
    ctx->pc = 0x10c5e8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)2307);
    // 0x10c5ec: 0xc0412d6  jal         func_104B58
    ctx->pc = 0x10C5ECu;
    SET_GPR_U32(ctx, 31, 0x10C5F4u);
    ctx->pc = 0x10C5F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10C5ECu;
    // 0x10c5f0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104B58u, 0x10C5ECu, 0x10C5F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10C5F4u;
label_10c5f4:
    // 0x10c5f4: 0x4430006  bgezl       $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10C5F4u;
    {
        const bool branch_taken_0x10c5f4 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x10c5f4) {
            ctx->pc = 0x10C5F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10C5F4u;
            // 0x10c5f8: 0x8e020024  lw          $v0, 0x24($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10C610u;
            goto label_10c610;
        }
    }
    ctx->pc = 0x10C5FCu;
    // 0x10c5fc: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x10c5fcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
    // 0x10c600: 0xc043128  jal         func_10C4A0
    ctx->pc = 0x10C600u;
    SET_GPR_U32(ctx, 31, 0x10C608u);
    ctx->pc = 0x10C604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10C600u;
    // 0x10c604: 0x24841740  addiu       $a0, $a0, 0x1740 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 5952));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10C4A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10C4A0u, 0x10C600u, 0x10C608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10C608u;
label_10c608:
    // 0x10c608: 0xc07e9ee  jal         func_1FA7B8
    ctx->pc = 0x10C608u;
    SET_GPR_U32(ctx, 31, 0x10C610u);
    ctx->pc = 0x10C60Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10C608u;
    // 0x10c60c: 0x2404ffff  addiu       $a0, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA7B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA7B8u, 0x10C608u, 0x10C610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10C610u;
label_10c610:
    // 0x10c610: 0x1040ffe9  beqz        $v0, . + 4 + (-0x17 << 2)
    ctx->pc = 0x10C610u;
    {
        const bool branch_taken_0x10c610 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10C614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C610u;
        // 0x10c614: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10c610) {
            ctx->pc = 0x10C5B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10c5b8;
        }
    }
    ctx->pc = 0x10C618u;
    // 0x10c618: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x10C618u;
    {
        const bool branch_taken_0x10c618 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10C61Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C618u;
        // 0x10c61c: 0x3c11002a  lui         $s1, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10c618) {
            ctx->pc = 0x10C644u;
            goto label_10c644;
        }
    }
    ctx->pc = 0x10C620u;
label_10c620:
    // 0x10c620: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x10c620u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x10c624: 0x0  nop
    ctx->pc = 0x10c624u;
    // NOP
label_10c628:
    // 0x10c628: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x10c628u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x10c62c: 0x0  nop
    ctx->pc = 0x10c62cu;
    // NOP
    // 0x10c630: 0x0  nop
    ctx->pc = 0x10c630u;
    // NOP
    // 0x10c634: 0x0  nop
    ctx->pc = 0x10c634u;
    // NOP
    // 0x10c638: 0x0  nop
    ctx->pc = 0x10c638u;
    // NOP
    // 0x10c63c: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x10C63Cu;
    {
        const bool branch_taken_0x10c63c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x10c63c) {
            ctx->pc = 0x10C628u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10c628;
        }
    }
    ctx->pc = 0x10C644u;
label_10c644:
    // 0x10c644: 0x2630b978  addiu       $s0, $s1, -0x4688
    ctx->pc = 0x10c644u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 4294949240));
    // 0x10c648: 0x3c058000  lui         $a1, 0x8000
    ctx->pc = 0x10c648u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)32768 << 16));
    // 0x10c64c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x10c64cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10c650: 0x34a50904  ori         $a1, $a1, 0x904
    ctx->pc = 0x10c650u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)2308);
    // 0x10c654: 0xc0412d6  jal         func_104B58
    ctx->pc = 0x10C654u;
    SET_GPR_U32(ctx, 31, 0x10C65Cu);
    ctx->pc = 0x10C658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10C654u;
    // 0x10c658: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104B58u, 0x10C654u, 0x10C65Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10C65Cu;
label_10c65c:
    // 0x10c65c: 0x4430006  bgezl       $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10C65Cu;
    {
        const bool branch_taken_0x10c65c = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x10c65c) {
            ctx->pc = 0x10C660u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10C65Cu;
            // 0x10c660: 0x8e020024  lw          $v0, 0x24($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10C678u;
            goto label_10c678;
        }
    }
    ctx->pc = 0x10C664u;
    // 0x10c664: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x10c664u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
    // 0x10c668: 0xc043128  jal         func_10C4A0
    ctx->pc = 0x10C668u;
    SET_GPR_U32(ctx, 31, 0x10C670u);
    ctx->pc = 0x10C66Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10C668u;
    // 0x10c66c: 0x24841740  addiu       $a0, $a0, 0x1740 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 5952));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10C4A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10C4A0u, 0x10C668u, 0x10C670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10C670u;
label_10c670:
    // 0x10c670: 0xc07e9ee  jal         func_1FA7B8
    ctx->pc = 0x10C670u;
    SET_GPR_U32(ctx, 31, 0x10C678u);
    ctx->pc = 0x10C674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10C670u;
    // 0x10c674: 0x2404ffff  addiu       $a0, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA7B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA7B8u, 0x10C670u, 0x10C678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10C678u;
label_10c678:
    // 0x10c678: 0x1040ffe9  beqz        $v0, . + 4 + (-0x17 << 2)
    ctx->pc = 0x10C678u;
    {
        const bool branch_taken_0x10c678 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10C67Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C678u;
        // 0x10c67c: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10c678) {
            ctx->pc = 0x10C620u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10c620;
        }
    }
    ctx->pc = 0x10C680u;
    // 0x10c680: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x10C680u;
    {
        const bool branch_taken_0x10c680 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10C684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C680u;
        // 0x10c684: 0x3c11002a  lui         $s1, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10c680) {
            ctx->pc = 0x10C6ACu;
            goto label_10c6ac;
        }
    }
    ctx->pc = 0x10C688u;
label_10c688:
    // 0x10c688: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x10c688u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x10c68c: 0x0  nop
    ctx->pc = 0x10c68cu;
    // NOP
label_10c690:
    // 0x10c690: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x10c690u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x10c694: 0x0  nop
    ctx->pc = 0x10c694u;
    // NOP
    // 0x10c698: 0x0  nop
    ctx->pc = 0x10c698u;
    // NOP
    // 0x10c69c: 0x0  nop
    ctx->pc = 0x10c69cu;
    // NOP
    // 0x10c6a0: 0x0  nop
    ctx->pc = 0x10c6a0u;
    // NOP
    // 0x10c6a4: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x10C6A4u;
    {
        const bool branch_taken_0x10c6a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x10c6a4) {
            ctx->pc = 0x10C690u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10c690;
        }
    }
    ctx->pc = 0x10C6ACu;
label_10c6ac:
    // 0x10c6ac: 0x2630b9a0  addiu       $s0, $s1, -0x4660
    ctx->pc = 0x10c6acu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 4294949280));
    // 0x10c6b0: 0x3c058000  lui         $a1, 0x8000
    ctx->pc = 0x10c6b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)32768 << 16));
    // 0x10c6b4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x10c6b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10c6b8: 0x34a50905  ori         $a1, $a1, 0x905
    ctx->pc = 0x10c6b8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)2309);
    // 0x10c6bc: 0xc0412d6  jal         func_104B58
    ctx->pc = 0x10C6BCu;
    SET_GPR_U32(ctx, 31, 0x10C6C4u);
    ctx->pc = 0x10C6C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10C6BCu;
    // 0x10c6c0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104B58u, 0x10C6BCu, 0x10C6C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10C6C4u;
label_10c6c4:
    // 0x10c6c4: 0x4430006  bgezl       $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10C6C4u;
    {
        const bool branch_taken_0x10c6c4 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x10c6c4) {
            ctx->pc = 0x10C6C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10C6C4u;
            // 0x10c6c8: 0x8e020024  lw          $v0, 0x24($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10C6E0u;
            goto label_10c6e0;
        }
    }
    ctx->pc = 0x10C6CCu;
    // 0x10c6cc: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x10c6ccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
    // 0x10c6d0: 0xc043128  jal         func_10C4A0
    ctx->pc = 0x10C6D0u;
    SET_GPR_U32(ctx, 31, 0x10C6D8u);
    ctx->pc = 0x10C6D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10C6D0u;
    // 0x10c6d4: 0x24841740  addiu       $a0, $a0, 0x1740 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 5952));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10C4A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10C4A0u, 0x10C6D0u, 0x10C6D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10C6D8u;
label_10c6d8:
    // 0x10c6d8: 0xc07e9ee  jal         func_1FA7B8
    ctx->pc = 0x10C6D8u;
    SET_GPR_U32(ctx, 31, 0x10C6E0u);
    ctx->pc = 0x10C6DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10C6D8u;
    // 0x10c6dc: 0x2404ffff  addiu       $a0, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA7B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA7B8u, 0x10C6D8u, 0x10C6E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10C6E0u;
label_10c6e0:
    // 0x10c6e0: 0x1040ffe9  beqz        $v0, . + 4 + (-0x17 << 2)
    ctx->pc = 0x10C6E0u;
    {
        const bool branch_taken_0x10c6e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10C6E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C6E0u;
        // 0x10c6e4: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10c6e0) {
            ctx->pc = 0x10C688u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10c688;
        }
    }
    ctx->pc = 0x10C6E8u;
    // 0x10c6e8: 0xc043242  jal         func_10C908
    ctx->pc = 0x10C6E8u;
    SET_GPR_U32(ctx, 31, 0x10C6F0u);
    ctx->pc = 0x10C908u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10C908u, 0x10C6E8u, 0x10C6F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10C6F0u;
label_10c6f0:
    // 0x10c6f0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x10c6f0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10c6f4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x10c6f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x10c6f8: 0x118203  sra         $s0, $s1, 8
    ctx->pc = 0x10c6f8u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 17), 8));
    // 0x10c6fc: 0x1202000c  beq         $s0, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x10C6FCu;
    {
        const bool branch_taken_0x10c6fc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x10C700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C6FCu;
        // 0x10c700: 0x3c040027  lui         $a0, 0x27 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10c6fc) {
            ctx->pc = 0x10C730u;
            goto label_10c730;
        }
    }
    ctx->pc = 0x10C704u;
    // 0x10c704: 0xc040f50  jal         func_103D40
    ctx->pc = 0x10C704u;
    SET_GPR_U32(ctx, 31, 0x10C70Cu);
    ctx->pc = 0x10C708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10C704u;
    // 0x10c708: 0x24841758  addiu       $a0, $a0, 0x1758 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 5976));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103D40u, 0x10C704u, 0x10C70Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10C70Cu;
label_10c70c:
    // 0x10c70c: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x10c70cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
    // 0x10c710: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x10c710u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10c714: 0x24841780  addiu       $a0, $a0, 0x1780
    ctx->pc = 0x10c714u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 6016));
    // 0x10c718: 0x322800ff  andi        $t0, $s1, 0xFF
    ctx->pc = 0x10c718u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x10c71c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x10c71cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x10c720: 0xc040f50  jal         func_103D40
    ctx->pc = 0x10C720u;
    SET_GPR_U32(ctx, 31, 0x10C728u);
    ctx->pc = 0x10C724u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10C720u;
    // 0x10c724: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103D40u, 0x10C720u, 0x10C728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10C728u;
label_10c728:
    // 0x10c728: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x10C728u;
    {
        const bool branch_taken_0x10c728 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10C72Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C728u;
        // 0x10c72c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10c728) {
            ctx->pc = 0x10C734u;
            goto label_10c734;
        }
    }
    ctx->pc = 0x10C730u;
label_10c730:
    // 0x10c730: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x10c730u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_10c734:
    // 0x10c734: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x10c734u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x10c738: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x10c738u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x10c73c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x10c73cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10c740: 0x3e00008  jr          $ra
    ctx->pc = 0x10C740u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10C744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C740u;
        // 0x10c744: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10C740u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10C748u;
}
