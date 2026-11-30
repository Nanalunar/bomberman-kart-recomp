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

// Function: sub_001154A8
// Address: 0x1154a8 - 0x115618
void sub_001154A8_0x1154a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001154A8_0x1154a8");
#endif

    switch (ctx->pc) {
        case 0x1154c8u: goto label_1154c8;
        case 0x1154d4u: goto label_1154d4;
        case 0x115500u: goto label_115500;
        case 0x115508u: goto label_115508;
        case 0x115524u: goto label_115524;
        case 0x11552cu: goto label_11552c;
        case 0x115540u: goto label_115540;
        case 0x115548u: goto label_115548;
        case 0x115550u: goto label_115550;
        case 0x115568u: goto label_115568;
        case 0x115570u: goto label_115570;
        case 0x115590u: goto label_115590;
        case 0x1155a4u: goto label_1155a4;
        case 0x1155c8u: goto label_1155c8;
        case 0x1155d0u: goto label_1155d0;
        case 0x1155f4u: goto label_1155f4;
        default: break;
    }

    ctx->pc = 0x1154a8u;

    // 0x1154a8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1154a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1154ac: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x1154acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x1154b0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1154b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1154b4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1154b4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1154b8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1154b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1154bc: 0x3c100025  lui         $s0, 0x25
    ctx->pc = 0x1154bcu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)37 << 16));
    // 0x1154c0: 0xc0453c4  jal         func_114F10
    ctx->pc = 0x1154C0u;
    SET_GPR_U32(ctx, 31, 0x1154C8u);
    ctx->pc = 0x1154C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1154C0u;
    // 0x1154c4: 0xffb20020  sd          $s2, 0x20($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x114F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x114F10u, 0x1154C0u, 0x1154C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1154C8u;
label_1154c8:
    // 0x1154c8: 0x8e047768  lw          $a0, 0x7768($s0)
    ctx->pc = 0x1154c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 30568)));
    // 0x1154cc: 0xc04073c  jal         func_101CF0
    ctx->pc = 0x1154CCu;
    SET_GPR_U32(ctx, 31, 0x1154D4u);
    ctx->pc = 0x101CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101CF0u, 0x1154CCu, 0x1154D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1154D4u;
label_1154d4:
    // 0x1154d4: 0x8e037768  lw          $v1, 0x7768($s0)
    ctx->pc = 0x1154d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 30568)));
    // 0x1154d8: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1154D8u;
    {
        const bool branch_taken_0x1154d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1154DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1154D8u;
        // 0x1154dc: 0x3c020025  lui         $v0, 0x25 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)37 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1154d8) {
            ctx->pc = 0x115508u;
            goto label_115508;
        }
    }
    ctx->pc = 0x1154E0u;
    // 0x1154e0: 0x8c437750  lw          $v1, 0x7750($v0)
    ctx->pc = 0x1154e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 30544)));
    // 0x1154e4: 0x18600016  blez        $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x1154E4u;
    {
        const bool branch_taken_0x1154e4 = (GPR_S64(ctx, 3) <= 0);
        ctx->pc = 0x1154E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1154E4u;
        // 0x1154e8: 0x3c020025  lui         $v0, 0x25 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)37 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1154e4) {
            ctx->pc = 0x115540u;
            goto label_115540;
        }
    }
    ctx->pc = 0x1154ECu;
    // 0x1154ec: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x1154ecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
    // 0x1154f0: 0x8c46775c  lw          $a2, 0x775C($v0)
    ctx->pc = 0x1154f0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 30556)));
    // 0x1154f4: 0x24842058  addiu       $a0, $a0, 0x2058
    ctx->pc = 0x1154f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8280));
    // 0x1154f8: 0xc040f50  jal         func_103D40
    ctx->pc = 0x1154F8u;
    SET_GPR_U32(ctx, 31, 0x115500u);
    ctx->pc = 0x1154FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1154F8u;
    // 0x1154fc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103D40u, 0x1154F8u, 0x115500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x115500u;
label_115500:
    // 0x115500: 0x1000003f  b           . + 4 + (0x3F << 2)
    ctx->pc = 0x115500u;
    {
        const bool branch_taken_0x115500 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x115504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x115500u;
        // 0x115504: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x115500) {
            ctx->pc = 0x115600u;
            goto label_115600;
        }
    }
    ctx->pc = 0x115508u;
label_115508:
    // 0x115508: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x115508u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x11550c: 0x3c030025  lui         $v1, 0x25
    ctx->pc = 0x11550cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)37 << 16));
    // 0x115510: 0x8c44e0d0  lw          $a0, -0x1F30($v0)
    ctx->pc = 0x115510u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x29E0D0u));
    // 0x115514: 0x3c05002a  lui         $a1, 0x2A
    ctx->pc = 0x115514u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)42 << 16));
    // 0x115518: 0x0  nop
    ctx->pc = 0x115518u;
    // NOP
    // 0x11551c: 0xc0406e8  jal         func_101BA0
    ctx->pc = 0x11551Cu;
    SET_GPR_U32(ctx, 31, 0x115524u);
    ctx->pc = 0x115520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11551Cu;
    // 0x115520: 0x24a5e0d8  addiu       $a1, $a1, -0x1F28 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959320));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101BA0u, 0x11551Cu, 0x115524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x115524u;
label_115524:
    // 0x115524: 0xc0455ac  jal         func_1156B0
    ctx->pc = 0x115524u;
    SET_GPR_U32(ctx, 31, 0x11552Cu);
    ctx->pc = 0x115528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x115524u;
    // 0x115528: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1156B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1156B0u, 0x115524u, 0x11552Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11552Cu;
label_11552c:
    // 0x11552c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x11552Cu;
    {
        const bool branch_taken_0x11552c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x115530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11552Cu;
        // 0x115530: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11552c) {
            ctx->pc = 0x115548u;
            goto label_115548;
        }
    }
    ctx->pc = 0x115534u;
    // 0x115534: 0x8e047768  lw          $a0, 0x7768($s0)
    ctx->pc = 0x115534u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 30568)));
    // 0x115538: 0xc040730  jal         func_101CC0
    ctx->pc = 0x115538u;
    SET_GPR_U32(ctx, 31, 0x115540u);
    ctx->pc = 0x101CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101CC0u, 0x115538u, 0x115540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x115540u;
label_115540:
    // 0x115540: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x115540u;
    {
        const bool branch_taken_0x115540 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x115544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x115540u;
        // 0x115544: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x115540) {
            ctx->pc = 0x115600u;
            goto label_115600;
        }
    }
    ctx->pc = 0x115548u;
label_115548:
    // 0x115548: 0xc04113a  jal         func_1044E8
    ctx->pc = 0x115548u;
    SET_GPR_U32(ctx, 31, 0x115550u);
    ctx->pc = 0x11554Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x115548u;
    // 0x11554c: 0x3c120025  lui         $s2, 0x25 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)37 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1044E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1044E8u, 0x115548u, 0x115550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x115550u;
label_115550:
    // 0x115550: 0x8e427778  lw          $v0, 0x7778($s2)
    ctx->pc = 0x115550u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 30584)));
    // 0x115554: 0x441002a  bgez        $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x115554u;
    {
        const bool branch_taken_0x115554 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x115558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x115554u;
        // 0x115558: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x115554) {
            ctx->pc = 0x115600u;
            goto label_115600;
        }
    }
    ctx->pc = 0x11555Cu;
    // 0x11555c: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x11555Cu;
    {
        const bool branch_taken_0x11555c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x115560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11555Cu;
        // 0x115560: 0x3c110026  lui         $s1, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11555c) {
            ctx->pc = 0x11558Cu;
            goto label_11558c;
        }
    }
    ctx->pc = 0x115564u;
    // 0x115564: 0x0  nop
    ctx->pc = 0x115564u;
    // NOP
label_115568:
    // 0x115568: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x115568u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x11556c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x11556cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_115570:
    // 0x115570: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x115570u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x115574: 0x0  nop
    ctx->pc = 0x115574u;
    // NOP
    // 0x115578: 0x0  nop
    ctx->pc = 0x115578u;
    // NOP
    // 0x11557c: 0x0  nop
    ctx->pc = 0x11557cu;
    // NOP
    // 0x115580: 0x0  nop
    ctx->pc = 0x115580u;
    // NOP
    // 0x115584: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x115584u;
    {
        const bool branch_taken_0x115584 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x115584) {
            ctx->pc = 0x115570u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_115570;
        }
    }
    ctx->pc = 0x11558Cu;
label_11558c:
    // 0x11558c: 0x26308910  addiu       $s0, $s1, -0x76F0
    ctx->pc = 0x11558cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 4294936848));
label_115590:
    // 0x115590: 0x3c058000  lui         $a1, 0x8000
    ctx->pc = 0x115590u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)32768 << 16));
    // 0x115594: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x115594u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x115598: 0x34a50595  ori         $a1, $a1, 0x595
    ctx->pc = 0x115598u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)1429);
    // 0x11559c: 0xc0412d6  jal         func_104B58
    ctx->pc = 0x11559Cu;
    SET_GPR_U32(ctx, 31, 0x1155A4u);
    ctx->pc = 0x1155A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11559Cu;
    // 0x1155a0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104B58u, 0x11559Cu, 0x1155A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1155A4u;
label_1155a4:
    // 0x1155a4: 0x4430013  bgezl       $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x1155A4u;
    {
        const bool branch_taken_0x1155a4 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x1155a4) {
            ctx->pc = 0x1155A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1155A4u;
            // 0x1155a8: 0x8e020024  lw          $v0, 0x24($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1155F4u;
            goto label_1155f4;
        }
    }
    ctx->pc = 0x1155ACu;
    // 0x1155ac: 0x3c020025  lui         $v0, 0x25
    ctx->pc = 0x1155acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)37 << 16));
    // 0x1155b0: 0x8c437750  lw          $v1, 0x7750($v0)
    ctx->pc = 0x1155b0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x257750u));
    // 0x1155b4: 0x18600005  blez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1155B4u;
    {
        const bool branch_taken_0x1155b4 = (GPR_S64(ctx, 3) <= 0);
        ctx->pc = 0x1155B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1155B4u;
        // 0x1155b8: 0x3c020010  lui         $v0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1155b4) {
            ctx->pc = 0x1155CCu;
            goto label_1155cc;
        }
    }
    ctx->pc = 0x1155BCu;
    // 0x1155bc: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x1155bcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
    // 0x1155c0: 0xc040f50  jal         func_103D40
    ctx->pc = 0x1155C0u;
    SET_GPR_U32(ctx, 31, 0x1155C8u);
    ctx->pc = 0x1155C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1155C0u;
    // 0x1155c4: 0x24842080  addiu       $a0, $a0, 0x2080 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8320));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103D40u, 0x1155C0u, 0x1155C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1155C8u;
label_1155c8:
    // 0x1155c8: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x1155c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
label_1155cc:
    // 0x1155cc: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x1155ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1155d0:
    // 0x1155d0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1155d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1155d4: 0x0  nop
    ctx->pc = 0x1155d4u;
    // NOP
    // 0x1155d8: 0x0  nop
    ctx->pc = 0x1155d8u;
    // NOP
    // 0x1155dc: 0x0  nop
    ctx->pc = 0x1155dcu;
    // NOP
    // 0x1155e0: 0x0  nop
    ctx->pc = 0x1155e0u;
    // NOP
    // 0x1155e4: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1155E4u;
    {
        const bool branch_taken_0x1155e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1155e4) {
            ctx->pc = 0x1155D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1155d0;
        }
    }
    ctx->pc = 0x1155ECu;
    // 0x1155ec: 0x1000ffe8  b           . + 4 + (-0x18 << 2)
    ctx->pc = 0x1155ECu;
    {
        const bool branch_taken_0x1155ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1155F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1155ECu;
        // 0x1155f0: 0x26308910  addiu       $s0, $s1, -0x76F0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 4294936848));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1155ec) {
            ctx->pc = 0x115590u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_115590;
        }
    }
    ctx->pc = 0x1155F4u;
label_1155f4:
    // 0x1155f4: 0x1040ffdc  beqz        $v0, . + 4 + (-0x24 << 2)
    ctx->pc = 0x1155F4u;
    {
        const bool branch_taken_0x1155f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1155F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1155F4u;
        // 0x1155f8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1155f4) {
            ctx->pc = 0x115568u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_115568;
        }
    }
    ctx->pc = 0x1155FCu;
    // 0x1155fc: 0xae407778  sw          $zero, 0x7778($s2)
    ctx->pc = 0x1155fcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 30584), GPR_U32(ctx, 0));
label_115600:
    // 0x115600: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x115600u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x115604: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x115604u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x115608: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x115608u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x11560c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x11560cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x115610: 0x3e00008  jr          $ra
    ctx->pc = 0x115610u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x115614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x115610u;
        // 0x115614: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x115610u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x115618u;
}
