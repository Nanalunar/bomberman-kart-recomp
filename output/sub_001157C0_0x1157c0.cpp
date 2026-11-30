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

// Function: sub_001157C0
// Address: 0x1157c0 - 0x115930
void sub_001157C0_0x1157c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001157C0_0x1157c0");
#endif

    switch (ctx->pc) {
        case 0x1157e0u: goto label_1157e0;
        case 0x1157ecu: goto label_1157ec;
        case 0x115818u: goto label_115818;
        case 0x115820u: goto label_115820;
        case 0x11583cu: goto label_11583c;
        case 0x115844u: goto label_115844;
        case 0x115858u: goto label_115858;
        case 0x115860u: goto label_115860;
        case 0x115868u: goto label_115868;
        case 0x115880u: goto label_115880;
        case 0x115888u: goto label_115888;
        case 0x1158a8u: goto label_1158a8;
        case 0x1158bcu: goto label_1158bc;
        case 0x1158e0u: goto label_1158e0;
        case 0x1158e8u: goto label_1158e8;
        case 0x11590cu: goto label_11590c;
        default: break;
    }

    ctx->pc = 0x1157c0u;

    // 0x1157c0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1157c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1157c4: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x1157c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x1157c8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1157c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1157cc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1157ccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1157d0: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1157d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1157d4: 0x3c100025  lui         $s0, 0x25
    ctx->pc = 0x1157d4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)37 << 16));
    // 0x1157d8: 0xc0453c4  jal         func_114F10
    ctx->pc = 0x1157D8u;
    SET_GPR_U32(ctx, 31, 0x1157E0u);
    ctx->pc = 0x1157DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1157D8u;
    // 0x1157dc: 0xffb20020  sd          $s2, 0x20($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x114F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x114F10u, 0x1157D8u, 0x1157E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1157E0u;
label_1157e0:
    // 0x1157e0: 0x8e04776c  lw          $a0, 0x776C($s0)
    ctx->pc = 0x1157e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 30572)));
    // 0x1157e4: 0xc04073c  jal         func_101CF0
    ctx->pc = 0x1157E4u;
    SET_GPR_U32(ctx, 31, 0x1157ECu);
    ctx->pc = 0x101CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101CF0u, 0x1157E4u, 0x1157ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1157ECu;
label_1157ec:
    // 0x1157ec: 0x8e03776c  lw          $v1, 0x776C($s0)
    ctx->pc = 0x1157ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 30572)));
    // 0x1157f0: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1157F0u;
    {
        const bool branch_taken_0x1157f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1157F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1157F0u;
        // 0x1157f4: 0x3c020025  lui         $v0, 0x25 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)37 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1157f0) {
            ctx->pc = 0x115820u;
            goto label_115820;
        }
    }
    ctx->pc = 0x1157F8u;
    // 0x1157f8: 0x8c437750  lw          $v1, 0x7750($v0)
    ctx->pc = 0x1157f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 30544)));
    // 0x1157fc: 0x18600016  blez        $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x1157FCu;
    {
        const bool branch_taken_0x1157fc = (GPR_S64(ctx, 3) <= 0);
        ctx->pc = 0x115800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1157FCu;
        // 0x115800: 0x3c020025  lui         $v0, 0x25 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)37 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1157fc) {
            ctx->pc = 0x115858u;
            goto label_115858;
        }
    }
    ctx->pc = 0x115804u;
    // 0x115804: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x115804u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
    // 0x115808: 0x8c467758  lw          $a2, 0x7758($v0)
    ctx->pc = 0x115808u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 30552)));
    // 0x11580c: 0x248420b8  addiu       $a0, $a0, 0x20B8
    ctx->pc = 0x11580cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8376));
    // 0x115810: 0xc040f50  jal         func_103D40
    ctx->pc = 0x115810u;
    SET_GPR_U32(ctx, 31, 0x115818u);
    ctx->pc = 0x115814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x115810u;
    // 0x115814: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103D40u, 0x115810u, 0x115818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x115818u;
label_115818:
    // 0x115818: 0x1000003f  b           . + 4 + (0x3F << 2)
    ctx->pc = 0x115818u;
    {
        const bool branch_taken_0x115818 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11581Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x115818u;
        // 0x11581c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x115818) {
            ctx->pc = 0x115918u;
            goto label_115918;
        }
    }
    ctx->pc = 0x115820u;
label_115820:
    // 0x115820: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x115820u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x115824: 0x3c030025  lui         $v1, 0x25
    ctx->pc = 0x115824u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)37 << 16));
    // 0x115828: 0x8c44e0d0  lw          $a0, -0x1F30($v0)
    ctx->pc = 0x115828u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x29E0D0u));
    // 0x11582c: 0x3c05002a  lui         $a1, 0x2A
    ctx->pc = 0x11582cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)42 << 16));
    // 0x115830: 0x0  nop
    ctx->pc = 0x115830u;
    // NOP
    // 0x115834: 0xc0406e8  jal         func_101BA0
    ctx->pc = 0x115834u;
    SET_GPR_U32(ctx, 31, 0x11583Cu);
    ctx->pc = 0x115838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x115834u;
    // 0x115838: 0x24a5e0d8  addiu       $a1, $a1, -0x1F28 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959320));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101BA0u, 0x115834u, 0x11583Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11583Cu;
label_11583c:
    // 0x11583c: 0xc0455d4  jal         func_115750
    ctx->pc = 0x11583Cu;
    SET_GPR_U32(ctx, 31, 0x115844u);
    ctx->pc = 0x115840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11583Cu;
    // 0x115840: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x115750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x115750u, 0x11583Cu, 0x115844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x115844u;
label_115844:
    // 0x115844: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x115844u;
    {
        const bool branch_taken_0x115844 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x115848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x115844u;
        // 0x115848: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x115844) {
            ctx->pc = 0x115860u;
            goto label_115860;
        }
    }
    ctx->pc = 0x11584Cu;
    // 0x11584c: 0x8e04776c  lw          $a0, 0x776C($s0)
    ctx->pc = 0x11584cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 30572)));
    // 0x115850: 0xc040730  jal         func_101CC0
    ctx->pc = 0x115850u;
    SET_GPR_U32(ctx, 31, 0x115858u);
    ctx->pc = 0x101CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101CC0u, 0x115850u, 0x115858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x115858u;
label_115858:
    // 0x115858: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x115858u;
    {
        const bool branch_taken_0x115858 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11585Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x115858u;
        // 0x11585c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x115858) {
            ctx->pc = 0x115918u;
            goto label_115918;
        }
    }
    ctx->pc = 0x115860u;
label_115860:
    // 0x115860: 0xc04113a  jal         func_1044E8
    ctx->pc = 0x115860u;
    SET_GPR_U32(ctx, 31, 0x115868u);
    ctx->pc = 0x115864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x115860u;
    // 0x115864: 0x3c120025  lui         $s2, 0x25 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)37 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1044E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1044E8u, 0x115860u, 0x115868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x115868u;
label_115868:
    // 0x115868: 0x8e427788  lw          $v0, 0x7788($s2)
    ctx->pc = 0x115868u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 30600)));
    // 0x11586c: 0x441002a  bgez        $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x11586Cu;
    {
        const bool branch_taken_0x11586c = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x115870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11586Cu;
        // 0x115870: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11586c) {
            ctx->pc = 0x115918u;
            goto label_115918;
        }
    }
    ctx->pc = 0x115874u;
    // 0x115874: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x115874u;
    {
        const bool branch_taken_0x115874 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x115878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x115874u;
        // 0x115878: 0x3c110026  lui         $s1, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x115874) {
            ctx->pc = 0x1158A4u;
            goto label_1158a4;
        }
    }
    ctx->pc = 0x11587Cu;
    // 0x11587c: 0x0  nop
    ctx->pc = 0x11587cu;
    // NOP
label_115880:
    // 0x115880: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x115880u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x115884: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x115884u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_115888:
    // 0x115888: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x115888u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x11588c: 0x0  nop
    ctx->pc = 0x11588cu;
    // NOP
    // 0x115890: 0x0  nop
    ctx->pc = 0x115890u;
    // NOP
    // 0x115894: 0x0  nop
    ctx->pc = 0x115894u;
    // NOP
    // 0x115898: 0x0  nop
    ctx->pc = 0x115898u;
    // NOP
    // 0x11589c: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x11589Cu;
    {
        const bool branch_taken_0x11589c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x11589c) {
            ctx->pc = 0x115888u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_115888;
        }
    }
    ctx->pc = 0x1158A4u;
label_1158a4:
    // 0x1158a4: 0x26309188  addiu       $s0, $s1, -0x6E78
    ctx->pc = 0x1158a4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 4294939016));
label_1158a8:
    // 0x1158a8: 0x3c058000  lui         $a1, 0x8000
    ctx->pc = 0x1158a8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)32768 << 16));
    // 0x1158ac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1158acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1158b0: 0x34a50593  ori         $a1, $a1, 0x593
    ctx->pc = 0x1158b0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)1427);
    // 0x1158b4: 0xc0412d6  jal         func_104B58
    ctx->pc = 0x1158B4u;
    SET_GPR_U32(ctx, 31, 0x1158BCu);
    ctx->pc = 0x1158B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1158B4u;
    // 0x1158b8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104B58u, 0x1158B4u, 0x1158BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1158BCu;
label_1158bc:
    // 0x1158bc: 0x4430013  bgezl       $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x1158BCu;
    {
        const bool branch_taken_0x1158bc = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x1158bc) {
            ctx->pc = 0x1158C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1158BCu;
            // 0x1158c0: 0x8e020024  lw          $v0, 0x24($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11590Cu;
            goto label_11590c;
        }
    }
    ctx->pc = 0x1158C4u;
    // 0x1158c4: 0x3c020025  lui         $v0, 0x25
    ctx->pc = 0x1158c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)37 << 16));
    // 0x1158c8: 0x8c437750  lw          $v1, 0x7750($v0)
    ctx->pc = 0x1158c8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x257750u));
    // 0x1158cc: 0x18600005  blez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1158CCu;
    {
        const bool branch_taken_0x1158cc = (GPR_S64(ctx, 3) <= 0);
        ctx->pc = 0x1158D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1158CCu;
        // 0x1158d0: 0x3c020010  lui         $v0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1158cc) {
            ctx->pc = 0x1158E4u;
            goto label_1158e4;
        }
    }
    ctx->pc = 0x1158D4u;
    // 0x1158d4: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x1158d4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
    // 0x1158d8: 0xc040f50  jal         func_103D40
    ctx->pc = 0x1158D8u;
    SET_GPR_U32(ctx, 31, 0x1158E0u);
    ctx->pc = 0x1158DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1158D8u;
    // 0x1158dc: 0x248420e0  addiu       $a0, $a0, 0x20E0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8416));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103D40u, 0x1158D8u, 0x1158E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1158E0u;
label_1158e0:
    // 0x1158e0: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x1158e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
label_1158e4:
    // 0x1158e4: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x1158e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1158e8:
    // 0x1158e8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1158e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1158ec: 0x0  nop
    ctx->pc = 0x1158ecu;
    // NOP
    // 0x1158f0: 0x0  nop
    ctx->pc = 0x1158f0u;
    // NOP
    // 0x1158f4: 0x0  nop
    ctx->pc = 0x1158f4u;
    // NOP
    // 0x1158f8: 0x0  nop
    ctx->pc = 0x1158f8u;
    // NOP
    // 0x1158fc: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1158FCu;
    {
        const bool branch_taken_0x1158fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1158fc) {
            ctx->pc = 0x1158E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1158e8;
        }
    }
    ctx->pc = 0x115904u;
    // 0x115904: 0x1000ffe8  b           . + 4 + (-0x18 << 2)
    ctx->pc = 0x115904u;
    {
        const bool branch_taken_0x115904 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x115908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x115904u;
        // 0x115908: 0x26309188  addiu       $s0, $s1, -0x6E78 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 4294939016));
        ctx->in_delay_slot = false;
        if (branch_taken_0x115904) {
            ctx->pc = 0x1158A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1158a8;
        }
    }
    ctx->pc = 0x11590Cu;
label_11590c:
    // 0x11590c: 0x1040ffdc  beqz        $v0, . + 4 + (-0x24 << 2)
    ctx->pc = 0x11590Cu;
    {
        const bool branch_taken_0x11590c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x115910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11590Cu;
        // 0x115910: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11590c) {
            ctx->pc = 0x115880u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_115880;
        }
    }
    ctx->pc = 0x115914u;
    // 0x115914: 0xae407788  sw          $zero, 0x7788($s2)
    ctx->pc = 0x115914u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 30600), GPR_U32(ctx, 0));
label_115918:
    // 0x115918: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x115918u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x11591c: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x11591cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x115920: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x115920u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x115924: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x115924u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x115928: 0x3e00008  jr          $ra
    ctx->pc = 0x115928u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11592Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x115928u;
        // 0x11592c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x115928u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x115930u;
}
