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

// Function: sub_00153770
// Address: 0x153770 - 0x153b20
void sub_00153770_0x153770(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00153770_0x153770");
#endif

    switch (ctx->pc) {
        case 0x15378cu: goto label_15378c;
        case 0x1537acu: goto label_1537ac;
        case 0x1537d4u: goto label_1537d4;
        case 0x15381cu: goto label_15381c;
        case 0x153830u: goto label_153830;
        case 0x153870u: goto label_153870;
        case 0x153878u: goto label_153878;
        case 0x153880u: goto label_153880;
        case 0x153888u: goto label_153888;
        case 0x153890u: goto label_153890;
        case 0x153898u: goto label_153898;
        case 0x1538a0u: goto label_1538a0;
        case 0x1538a8u: goto label_1538a8;
        case 0x1538b4u: goto label_1538b4;
        case 0x1538c0u: goto label_1538c0;
        case 0x1538ccu: goto label_1538cc;
        case 0x1538d8u: goto label_1538d8;
        case 0x1538e0u: goto label_1538e0;
        case 0x1538fcu: goto label_1538fc;
        case 0x153934u: goto label_153934;
        case 0x153940u: goto label_153940;
        case 0x153948u: goto label_153948;
        case 0x153964u: goto label_153964;
        case 0x15399cu: goto label_15399c;
        case 0x1539a8u: goto label_1539a8;
        case 0x1539b0u: goto label_1539b0;
        case 0x1539ccu: goto label_1539cc;
        case 0x153a04u: goto label_153a04;
        case 0x153a10u: goto label_153a10;
        case 0x153a18u: goto label_153a18;
        case 0x153a34u: goto label_153a34;
        case 0x153a7cu: goto label_153a7c;
        case 0x153aa0u: goto label_153aa0;
        case 0x153aecu: goto label_153aec;
        case 0x153b04u: goto label_153b04;
        default: break;
    }

    ctx->pc = 0x153770u;

    // 0x153770: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x153770u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x153774: 0x3404ffff  ori         $a0, $zero, 0xFFFF
    ctx->pc = 0x153774u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x153778: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x153778u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x15377c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x15377cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x153780: 0xaca00014  sw          $zero, 0x14($a1)
    ctx->pc = 0x153780u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 20), GPR_U32(ctx, 0));
    // 0x153784: 0xc050f84  jal         func_143E10
    ctx->pc = 0x153784u;
    SET_GPR_U32(ctx, 31, 0x15378Cu);
    ctx->pc = 0x153788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x153784u;
    // 0x153788: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x143E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143E10u, 0x153784u, 0x15378Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15378Cu;
label_15378c:
    // 0x15378c: 0x1040004d  beqz        $v0, . + 4 + (0x4D << 2)
    ctx->pc = 0x15378Cu;
    {
        const bool branch_taken_0x15378c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x153790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15378Cu;
        // 0x153790: 0x26040230  addiu       $a0, $s0, 0x230 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 560));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15378c) {
            ctx->pc = 0x1538C4u;
            goto label_1538c4;
        }
    }
    ctx->pc = 0x153794u;
    // 0x153794: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x153794u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x153798: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x153798u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15379c: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x15379cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1537a0: 0x24080002  addiu       $t0, $zero, 0x2
    ctx->pc = 0x1537a0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1537a4: 0xc0541b0  jal         func_1506C0
    ctx->pc = 0x1537A4u;
    SET_GPR_U32(ctx, 31, 0x1537ACu);
    ctx->pc = 0x1537A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1537A4u;
    // 0x1537a8: 0xc0382d  daddu       $a3, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1506C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1506C0u, 0x1537A4u, 0x1537ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1537ACu;
label_1537ac:
    // 0x1537ac: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1537ACu;
    {
        const bool branch_taken_0x1537ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1537B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1537ACu;
        // 0x1537b0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1537ac) {
            ctx->pc = 0x1537C0u;
            goto label_1537c0;
        }
    }
    ctx->pc = 0x1537B4u;
    // 0x1537b4: 0x8e020254  lw          $v0, 0x254($s0)
    ctx->pc = 0x1537b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 596)));
    // 0x1537b8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1537b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1537bc: 0xae020254  sw          $v0, 0x254($s0)
    ctx->pc = 0x1537bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 596), GPR_U32(ctx, 2));
label_1537c0:
    // 0x1537c0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1537c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1537c4: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x1537c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1537c8: 0x24080002  addiu       $t0, $zero, 0x2
    ctx->pc = 0x1537c8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1537cc: 0xc0541b0  jal         func_1506C0
    ctx->pc = 0x1537CCu;
    SET_GPR_U32(ctx, 31, 0x1537D4u);
    ctx->pc = 0x1537D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1537CCu;
    // 0x1537d0: 0xc0382d  daddu       $a3, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1506C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1506C0u, 0x1537CCu, 0x1537D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1537D4u;
label_1537d4:
    // 0x1537d4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1537D4u;
    {
        const bool branch_taken_0x1537d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1537d4) {
            ctx->pc = 0x1537E8u;
            goto label_1537e8;
        }
    }
    ctx->pc = 0x1537DCu;
    // 0x1537dc: 0x8e020254  lw          $v0, 0x254($s0)
    ctx->pc = 0x1537dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 596)));
    // 0x1537e0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1537e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1537e4: 0xae020254  sw          $v0, 0x254($s0)
    ctx->pc = 0x1537e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 596), GPR_U32(ctx, 2));
label_1537e8:
    // 0x1537e8: 0x8e020254  lw          $v0, 0x254($s0)
    ctx->pc = 0x1537e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 596)));
    // 0x1537ec: 0x28410004  slti        $at, $v0, 0x4
    ctx->pc = 0x1537ecu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1537f0: 0x14200002  bnez        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x1537F0u;
    {
        const bool branch_taken_0x1537f0 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1537f0) {
            ctx->pc = 0x1537FCu;
            goto label_1537fc;
        }
    }
    ctx->pc = 0x1537F8u;
    // 0x1537f8: 0xae000254  sw          $zero, 0x254($s0)
    ctx->pc = 0x1537f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 596), GPR_U32(ctx, 0));
label_1537fc:
    // 0x1537fc: 0x8e020254  lw          $v0, 0x254($s0)
    ctx->pc = 0x1537fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 596)));
    // 0x153800: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x153800u;
    {
        const bool branch_taken_0x153800 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x153804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153800u;
        // 0x153804: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x153800) {
            ctx->pc = 0x153810u;
            goto label_153810;
        }
    }
    ctx->pc = 0x153808u;
    // 0x153808: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x153808u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x15380c: 0xae020254  sw          $v0, 0x254($s0)
    ctx->pc = 0x15380cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 596), GPR_U32(ctx, 2));
label_153810:
    // 0x153810: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x153810u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x153814: 0xc053f30  jal         func_14FCC0
    ctx->pc = 0x153814u;
    SET_GPR_U32(ctx, 31, 0x15381Cu);
    ctx->pc = 0x153818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x153814u;
    // 0x153818: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14FCC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14FCC0u, 0x153814u, 0x15381Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15381Cu;
label_15381c:
    // 0x15381c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x15381Cu;
    {
        const bool branch_taken_0x15381c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x153820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15381Cu;
        // 0x153820: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15381c) {
            ctx->pc = 0x153838u;
            goto label_153838;
        }
    }
    ctx->pc = 0x153824u;
    // 0x153824: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x153824u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x153828: 0xc053f30  jal         func_14FCC0
    ctx->pc = 0x153828u;
    SET_GPR_U32(ctx, 31, 0x153830u);
    ctx->pc = 0x15382Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x153828u;
    // 0x15382c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14FCC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14FCC0u, 0x153828u, 0x153830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x153830u;
label_153830:
    // 0x153830: 0x10400023  beqz        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x153830u;
    {
        const bool branch_taken_0x153830 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x153830) {
            ctx->pc = 0x1538C0u;
            goto label_1538c0;
        }
    }
    ctx->pc = 0x153838u;
label_153838:
    // 0x153838: 0x8e020254  lw          $v0, 0x254($s0)
    ctx->pc = 0x153838u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 596)));
    // 0x15383c: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x15383cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x153840: 0x10440017  beq         $v0, $a0, . + 4 + (0x17 << 2)
    ctx->pc = 0x153840u;
    {
        const bool branch_taken_0x153840 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x153840) {
            ctx->pc = 0x1538A0u;
            goto label_1538a0;
        }
    }
    ctx->pc = 0x153848u;
    // 0x153848: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x153848u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x15384c: 0x10440010  beq         $v0, $a0, . + 4 + (0x10 << 2)
    ctx->pc = 0x15384Cu;
    {
        const bool branch_taken_0x15384c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x15384c) {
            ctx->pc = 0x153890u;
            goto label_153890;
        }
    }
    ctx->pc = 0x153854u;
    // 0x153854: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x153854u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x153858: 0x10440009  beq         $v0, $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x153858u;
    {
        const bool branch_taken_0x153858 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x153858) {
            ctx->pc = 0x153880u;
            goto label_153880;
        }
    }
    ctx->pc = 0x153860u;
    // 0x153860: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x153860u;
    {
        const bool branch_taken_0x153860 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x153864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153860u;
        // 0x153864: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x153860) {
            ctx->pc = 0x153870u;
            goto label_153870;
        }
    }
    ctx->pc = 0x153868u;
    // 0x153868: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x153868u;
    {
        const bool branch_taken_0x153868 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15386Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153868u;
        // 0x15386c: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x153868) {
            ctx->pc = 0x1538ACu;
            goto label_1538ac;
        }
    }
    ctx->pc = 0x153870u;
label_153870:
    // 0x153870: 0xc04fb2c  jal         func_13ECB0
    ctx->pc = 0x153870u;
    SET_GPR_U32(ctx, 31, 0x153878u);
    ctx->pc = 0x13ECB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13ECB0u, 0x153870u, 0x153878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x153878u;
label_153878:
    // 0x153878: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x153878u;
    {
        const bool branch_taken_0x153878 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x153878) {
            ctx->pc = 0x1538A8u;
            goto label_1538a8;
        }
    }
    ctx->pc = 0x153880u;
label_153880:
    // 0x153880: 0xc04fb2c  jal         func_13ECB0
    ctx->pc = 0x153880u;
    SET_GPR_U32(ctx, 31, 0x153888u);
    ctx->pc = 0x13ECB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13ECB0u, 0x153880u, 0x153888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x153888u;
label_153888:
    // 0x153888: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x153888u;
    {
        const bool branch_taken_0x153888 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x153888) {
            ctx->pc = 0x1538A8u;
            goto label_1538a8;
        }
    }
    ctx->pc = 0x153890u;
label_153890:
    // 0x153890: 0xc04fb2c  jal         func_13ECB0
    ctx->pc = 0x153890u;
    SET_GPR_U32(ctx, 31, 0x153898u);
    ctx->pc = 0x13ECB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13ECB0u, 0x153890u, 0x153898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x153898u;
label_153898:
    // 0x153898: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x153898u;
    {
        const bool branch_taken_0x153898 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x153898) {
            ctx->pc = 0x1538A8u;
            goto label_1538a8;
        }
    }
    ctx->pc = 0x1538A0u;
label_1538a0:
    // 0x1538a0: 0xc04fb2c  jal         func_13ECB0
    ctx->pc = 0x1538A0u;
    SET_GPR_U32(ctx, 31, 0x1538A8u);
    ctx->pc = 0x13ECB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13ECB0u, 0x1538A0u, 0x1538A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1538A8u;
label_1538a8:
    // 0x1538a8: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x1538a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_1538ac:
    // 0x1538ac: 0xc051008  jal         func_144020
    ctx->pc = 0x1538ACu;
    SET_GPR_U32(ctx, 31, 0x1538B4u);
    ctx->pc = 0x1538B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1538ACu;
    // 0x1538b0: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x144020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x144020u, 0x1538ACu, 0x1538B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1538B4u;
label_1538b4:
    // 0x1538b4: 0x3c040015  lui         $a0, 0x15
    ctx->pc = 0x1538b4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21 << 16));
    // 0x1538b8: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x1538B8u;
    SET_GPR_U32(ctx, 31, 0x1538C0u);
    ctx->pc = 0x1538BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1538B8u;
    // 0x1538bc: 0x24843700  addiu       $a0, $a0, 0x3700 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 14080));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x1538B8u, 0x1538C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1538C0u;
label_1538c0:
    // 0x1538c0: 0x26040230  addiu       $a0, $s0, 0x230
    ctx->pc = 0x1538c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 560));
label_1538c4:
    // 0x1538c4: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x1538C4u;
    SET_GPR_U32(ctx, 31, 0x1538CCu);
    ctx->pc = 0x1538C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1538C4u;
    // 0x1538c8: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x1538C4u, 0x1538CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1538CCu;
label_1538cc:
    // 0x1538cc: 0x26040230  addiu       $a0, $s0, 0x230
    ctx->pc = 0x1538ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 560));
    // 0x1538d0: 0xc050ab4  jal         func_142AD0
    ctx->pc = 0x1538D0u;
    SET_GPR_U32(ctx, 31, 0x1538D8u);
    ctx->pc = 0x1538D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1538D0u;
    // 0x1538d4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AD0u, 0x1538D0u, 0x1538D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1538D8u;
label_1538d8:
    // 0x1538d8: 0xc050acc  jal         func_142B30
    ctx->pc = 0x1538D8u;
    SET_GPR_U32(ctx, 31, 0x1538E0u);
    ctx->pc = 0x1538DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1538D8u;
    // 0x1538dc: 0x26040230  addiu       $a0, $s0, 0x230 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 560));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x1538D8u, 0x1538E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1538E0u;
label_1538e0:
    // 0x1538e0: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x1538e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x1538e4: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x1538e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1538e8: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x1538e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1538ec: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1538ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1538f0: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1538f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1538f4: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x1538f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x1538f8: 0x24660018  addiu       $a2, $v1, 0x18
    ctx->pc = 0x1538f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 24));
label_1538fc:
    // 0x1538fc: 0x84440000  lh          $a0, 0x0($v0)
    ctx->pc = 0x1538fcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x153900: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x153900u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x153904: 0x84430002  lh          $v1, 0x2($v0)
    ctx->pc = 0x153904u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x153908: 0xa4c40000  sh          $a0, 0x0($a2)
    ctx->pc = 0x153908u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x15390c: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x15390cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x153910: 0xa4c30002  sh          $v1, 0x2($a2)
    ctx->pc = 0x153910u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x153914: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x153914u;
    {
        const bool branch_taken_0x153914 = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x153918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153914u;
        // 0x153918: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x153914) {
            ctx->pc = 0x1538FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1538fc;
        }
    }
    ctx->pc = 0x15391Cu;
    // 0x15391c: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x15391cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x153920: 0x26040230  addiu       $a0, $s0, 0x230
    ctx->pc = 0x153920u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 560));
    // 0x153924: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x153924u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x153928: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x153928u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x15392c: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x15392Cu;
    SET_GPR_U32(ctx, 31, 0x153934u);
    ctx->pc = 0x153930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15392Cu;
    // 0x153930: 0xae020014  sw          $v0, 0x14($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x15392Cu, 0x153934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x153934u;
label_153934:
    // 0x153934: 0x26040230  addiu       $a0, $s0, 0x230
    ctx->pc = 0x153934u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 560));
    // 0x153938: 0xc050ab4  jal         func_142AD0
    ctx->pc = 0x153938u;
    SET_GPR_U32(ctx, 31, 0x153940u);
    ctx->pc = 0x15393Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x153938u;
    // 0x15393c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AD0u, 0x153938u, 0x153940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x153940u;
label_153940:
    // 0x153940: 0xc050acc  jal         func_142B30
    ctx->pc = 0x153940u;
    SET_GPR_U32(ctx, 31, 0x153948u);
    ctx->pc = 0x153944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x153940u;
    // 0x153944: 0x26040230  addiu       $a0, $s0, 0x230 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 560));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x153940u, 0x153948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x153948u;
label_153948:
    // 0x153948: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x153948u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x15394c: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x15394cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x153950: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x153950u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x153954: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x153954u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x153958: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x153958u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x15395c: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x15395cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x153960: 0x24660018  addiu       $a2, $v1, 0x18
    ctx->pc = 0x153960u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 24));
label_153964:
    // 0x153964: 0x84440000  lh          $a0, 0x0($v0)
    ctx->pc = 0x153964u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x153968: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x153968u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x15396c: 0x84430002  lh          $v1, 0x2($v0)
    ctx->pc = 0x15396cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x153970: 0xa4c40000  sh          $a0, 0x0($a2)
    ctx->pc = 0x153970u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x153974: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x153974u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x153978: 0xa4c30002  sh          $v1, 0x2($a2)
    ctx->pc = 0x153978u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x15397c: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x15397Cu;
    {
        const bool branch_taken_0x15397c = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x153980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15397Cu;
        // 0x153980: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15397c) {
            ctx->pc = 0x153964u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_153964;
        }
    }
    ctx->pc = 0x153984u;
    // 0x153984: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x153984u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x153988: 0x26040230  addiu       $a0, $s0, 0x230
    ctx->pc = 0x153988u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 560));
    // 0x15398c: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x15398cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x153990: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x153990u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x153994: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x153994u;
    SET_GPR_U32(ctx, 31, 0x15399Cu);
    ctx->pc = 0x153998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x153994u;
    // 0x153998: 0xae020014  sw          $v0, 0x14($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x153994u, 0x15399Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15399Cu;
label_15399c:
    // 0x15399c: 0x26040230  addiu       $a0, $s0, 0x230
    ctx->pc = 0x15399cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 560));
    // 0x1539a0: 0xc050ab4  jal         func_142AD0
    ctx->pc = 0x1539A0u;
    SET_GPR_U32(ctx, 31, 0x1539A8u);
    ctx->pc = 0x1539A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1539A0u;
    // 0x1539a4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AD0u, 0x1539A0u, 0x1539A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1539A8u;
label_1539a8:
    // 0x1539a8: 0xc050acc  jal         func_142B30
    ctx->pc = 0x1539A8u;
    SET_GPR_U32(ctx, 31, 0x1539B0u);
    ctx->pc = 0x1539ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1539A8u;
    // 0x1539ac: 0x26040230  addiu       $a0, $s0, 0x230 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 560));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x1539A8u, 0x1539B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1539B0u;
label_1539b0:
    // 0x1539b0: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x1539b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x1539b4: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x1539b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1539b8: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x1539b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1539bc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1539bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1539c0: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1539c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1539c4: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x1539c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x1539c8: 0x24660018  addiu       $a2, $v1, 0x18
    ctx->pc = 0x1539c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 24));
label_1539cc:
    // 0x1539cc: 0x84440000  lh          $a0, 0x0($v0)
    ctx->pc = 0x1539ccu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1539d0: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x1539d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x1539d4: 0x84430002  lh          $v1, 0x2($v0)
    ctx->pc = 0x1539d4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1539d8: 0xa4c40000  sh          $a0, 0x0($a2)
    ctx->pc = 0x1539d8u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x1539dc: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x1539dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x1539e0: 0xa4c30002  sh          $v1, 0x2($a2)
    ctx->pc = 0x1539e0u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x1539e4: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1539E4u;
    {
        const bool branch_taken_0x1539e4 = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x1539E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1539E4u;
        // 0x1539e8: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1539e4) {
            ctx->pc = 0x1539CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1539cc;
        }
    }
    ctx->pc = 0x1539ECu;
    // 0x1539ec: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x1539ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x1539f0: 0x26040230  addiu       $a0, $s0, 0x230
    ctx->pc = 0x1539f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 560));
    // 0x1539f4: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x1539f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1539f8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1539f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1539fc: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x1539FCu;
    SET_GPR_U32(ctx, 31, 0x153A04u);
    ctx->pc = 0x153A00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1539FCu;
    // 0x153a00: 0xae020014  sw          $v0, 0x14($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x1539FCu, 0x153A04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x153A04u;
label_153a04:
    // 0x153a04: 0x26040230  addiu       $a0, $s0, 0x230
    ctx->pc = 0x153a04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 560));
    // 0x153a08: 0xc050ab4  jal         func_142AD0
    ctx->pc = 0x153A08u;
    SET_GPR_U32(ctx, 31, 0x153A10u);
    ctx->pc = 0x153A0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x153A08u;
    // 0x153a0c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AD0u, 0x153A08u, 0x153A10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x153A10u;
label_153a10:
    // 0x153a10: 0xc050acc  jal         func_142B30
    ctx->pc = 0x153A10u;
    SET_GPR_U32(ctx, 31, 0x153A18u);
    ctx->pc = 0x153A14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x153A10u;
    // 0x153a14: 0x26040230  addiu       $a0, $s0, 0x230 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 560));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x153A10u, 0x153A18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x153A18u;
label_153a18:
    // 0x153a18: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x153a18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x153a1c: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x153a1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x153a20: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x153a20u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x153a24: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x153a24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x153a28: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x153a28u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x153a2c: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x153a2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x153a30: 0x24660018  addiu       $a2, $v1, 0x18
    ctx->pc = 0x153a30u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 24));
label_153a34:
    // 0x153a34: 0x84440000  lh          $a0, 0x0($v0)
    ctx->pc = 0x153a34u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x153a38: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x153a38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x153a3c: 0x84430002  lh          $v1, 0x2($v0)
    ctx->pc = 0x153a3cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x153a40: 0xa4c40000  sh          $a0, 0x0($a2)
    ctx->pc = 0x153a40u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x153a44: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x153a44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x153a48: 0xa4c30002  sh          $v1, 0x2($a2)
    ctx->pc = 0x153a48u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x153a4c: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x153A4Cu;
    {
        const bool branch_taken_0x153a4c = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x153A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153A4Cu;
        // 0x153a50: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x153a4c) {
            ctx->pc = 0x153A34u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_153a34;
        }
    }
    ctx->pc = 0x153A54u;
    // 0x153a54: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x153a54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x153a58: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x153a58u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x153a5c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x153a5cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x153a60: 0x24040060  addiu       $a0, $zero, 0x60
    ctx->pc = 0x153a60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x153a64: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x153a64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x153a68: 0x24060080  addiu       $a2, $zero, 0x80
    ctx->pc = 0x153a68u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x153a6c: 0x3c053f80  lui         $a1, 0x3F80
    ctx->pc = 0x153a6cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16256 << 16));
    // 0x153a70: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x153a70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x153a74: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x153A74u;
    {
        const bool branch_taken_0x153a74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x153A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153A74u;
        // 0x153a78: 0xae020014  sw          $v0, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x153a74) {
            ctx->pc = 0x153AC0u;
            goto label_153ac0;
        }
    }
    ctx->pc = 0x153A7Cu;
label_153a7c:
    // 0x153a7c: 0x8e020254  lw          $v0, 0x254($s0)
    ctx->pc = 0x153a7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 596)));
    // 0x153a80: 0x14470007  bne         $v0, $a3, . + 4 + (0x7 << 2)
    ctx->pc = 0x153A80u;
    {
        const bool branch_taken_0x153a80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 7));
        ctx->pc = 0x153A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153A80u;
        // 0x153a84: 0x2081021  addu        $v0, $s0, $t0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x153a80) {
            ctx->pc = 0x153AA0u;
            goto label_153aa0;
        }
    }
    ctx->pc = 0x153A88u;
    // 0x153a88: 0xa0460198  sb          $a2, 0x198($v0)
    ctx->pc = 0x153a88u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 408), (uint8_t)GPR_U32(ctx, 6));
    // 0x153a8c: 0xa0460199  sb          $a2, 0x199($v0)
    ctx->pc = 0x153a8cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 409), (uint8_t)GPR_U32(ctx, 6));
    // 0x153a90: 0xa046019a  sb          $a2, 0x19A($v0)
    ctx->pc = 0x153a90u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 410), (uint8_t)GPR_U32(ctx, 6));
    // 0x153a94: 0xa046019b  sb          $a2, 0x19B($v0)
    ctx->pc = 0x153a94u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 411), (uint8_t)GPR_U32(ctx, 6));
    // 0x153a98: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x153A98u;
    {
        const bool branch_taken_0x153a98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x153A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153A98u;
        // 0x153a9c: 0xac45019c  sw          $a1, 0x19C($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 412), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x153a98) {
            ctx->pc = 0x153AB8u;
            goto label_153ab8;
        }
    }
    ctx->pc = 0x153AA0u;
label_153aa0:
    // 0x153aa0: 0x2081021  addu        $v0, $s0, $t0
    ctx->pc = 0x153aa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 8)));
    // 0x153aa4: 0xa0440198  sb          $a0, 0x198($v0)
    ctx->pc = 0x153aa4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 408), (uint8_t)GPR_U32(ctx, 4));
    // 0x153aa8: 0xa0430199  sb          $v1, 0x199($v0)
    ctx->pc = 0x153aa8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 409), (uint8_t)GPR_U32(ctx, 3));
    // 0x153aac: 0xa043019a  sb          $v1, 0x19A($v0)
    ctx->pc = 0x153aacu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 410), (uint8_t)GPR_U32(ctx, 3));
    // 0x153ab0: 0xa046019b  sb          $a2, 0x19B($v0)
    ctx->pc = 0x153ab0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 411), (uint8_t)GPR_U32(ctx, 6));
    // 0x153ab4: 0xac45019c  sw          $a1, 0x19C($v0)
    ctx->pc = 0x153ab4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 412), GPR_U32(ctx, 5));
label_153ab8:
    // 0x153ab8: 0x25080008  addiu       $t0, $t0, 0x8
    ctx->pc = 0x153ab8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 8));
    // 0x153abc: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x153abcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
label_153ac0:
    // 0x153ac0: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x153ac0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x153ac4: 0xe2102a  slt         $v0, $a3, $v0
    ctx->pc = 0x153ac4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x153ac8: 0x1440ffec  bnez        $v0, . + 4 + (-0x14 << 2)
    ctx->pc = 0x153AC8u;
    {
        const bool branch_taken_0x153ac8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x153ac8) {
            ctx->pc = 0x153A7Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_153a7c;
        }
    }
    ctx->pc = 0x153AD0u;
    // 0x153ad0: 0x8e020258  lw          $v0, 0x258($s0)
    ctx->pc = 0x153ad0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 600)));
    // 0x153ad4: 0x3c040015  lui         $a0, 0x15
    ctx->pc = 0x153ad4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21 << 16));
    // 0x153ad8: 0x24843650  addiu       $a0, $a0, 0x3650
    ctx->pc = 0x153ad8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13904));
    // 0x153adc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x153adcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x153ae0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x153ae0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x153ae4: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x153AE4u;
    SET_GPR_U32(ctx, 31, 0x153AECu);
    ctx->pc = 0x153AE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x153AE4u;
    // 0x153ae8: 0xae020258  sw          $v0, 0x258($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 600), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x153AE4u, 0x153AECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x153AECu;
label_153aec:
    // 0x153aec: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x153aecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x153af0: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x153AF0u;
    {
        const bool branch_taken_0x153af0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x153AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153AF0u;
        // 0x153af4: 0x3c040015  lui         $a0, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x153af0) {
            ctx->pc = 0x153B04u;
            goto label_153b04;
        }
    }
    ctx->pc = 0x153AF8u;
    // 0x153af8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x153af8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x153afc: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x153AFCu;
    SET_GPR_U32(ctx, 31, 0x153B04u);
    ctx->pc = 0x153B00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x153AFCu;
    // 0x153b00: 0x248435a0  addiu       $a0, $a0, 0x35A0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13728));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x153AFCu, 0x153B04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x153B04u;
label_153b04:
    // 0x153b04: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x153b04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x153b08: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x153b08u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x153b0c: 0x3e00008  jr          $ra
    ctx->pc = 0x153B0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x153B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153B0Cu;
        // 0x153b10: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x153B0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x153B14u;
    // 0x153b14: 0x0  nop
    ctx->pc = 0x153b14u;
    // NOP
    // 0x153b18: 0x0  nop
    ctx->pc = 0x153b18u;
    // NOP
    // 0x153b1c: 0x0  nop
    ctx->pc = 0x153b1cu;
    // NOP
    ctx->pc = 0x153b20u;
}
