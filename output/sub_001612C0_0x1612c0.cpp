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

// Function: sub_001612C0
// Address: 0x1612c0 - 0x1613e0
void sub_001612C0_0x1612c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001612C0_0x1612c0");
#endif

    switch (ctx->pc) {
        case 0x1612f4u: goto label_1612f4;
        case 0x1612fcu: goto label_1612fc;
        case 0x16130cu: goto label_16130c;
        case 0x16132cu: goto label_16132c;
        case 0x161338u: goto label_161338;
        case 0x161340u: goto label_161340;
        case 0x161348u: goto label_161348;
        case 0x161358u: goto label_161358;
        case 0x161360u: goto label_161360;
        case 0x16136cu: goto label_16136c;
        case 0x161378u: goto label_161378;
        case 0x161380u: goto label_161380;
        case 0x16138cu: goto label_16138c;
        case 0x161394u: goto label_161394;
        case 0x1613a0u: goto label_1613a0;
        case 0x1613b0u: goto label_1613b0;
        case 0x1613c0u: goto label_1613c0;
        case 0x1613ccu: goto label_1613cc;
        default: break;
    }

    ctx->pc = 0x1612c0u;

    // 0x1612c0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1612c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1612c4: 0x2403ff9c  addiu       $v1, $zero, -0x64
    ctx->pc = 0x1612c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967196));
    // 0x1612c8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1612c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1612cc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1612ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1612d0: 0x8ca4000c  lw          $a0, 0xC($a1)
    ctx->pc = 0x1612d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x1612d4: 0x1083003d  beq         $a0, $v1, . + 4 + (0x3D << 2)
    ctx->pc = 0x1612D4u;
    {
        const bool branch_taken_0x1612d4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x1612D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1612D4u;
        // 0x1612d8: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1612d4) {
            ctx->pc = 0x1613CCu;
            goto label_1613cc;
        }
    }
    ctx->pc = 0x1612DCu;
    // 0x1612dc: 0x2402fffe  addiu       $v0, $zero, -0x2
    ctx->pc = 0x1612dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x1612e0: 0x14820006  bne         $a0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1612E0u;
    {
        const bool branch_taken_0x1612e0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x1612e0) {
            ctx->pc = 0x1612FCu;
            goto label_1612fc;
        }
    }
    ctx->pc = 0x1612E8u;
    // 0x1612e8: 0x3c040016  lui         $a0, 0x16
    ctx->pc = 0x1612e8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
    // 0x1612ec: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1612ECu;
    SET_GPR_U32(ctx, 31, 0x1612F4u);
    ctx->pc = 0x1612F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1612ECu;
    // 0x1612f0: 0x248414c0  addiu       $a0, $a0, 0x14C0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 5312));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1612ECu, 0x1612F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1612F4u;
label_1612f4:
    // 0x1612f4: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x1612F4u;
    {
        const bool branch_taken_0x1612f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1612F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1612F4u;
        // 0x1612f8: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1612f4) {
            ctx->pc = 0x1613D0u;
            goto label_1613d0;
        }
    }
    ctx->pc = 0x1612FCu;
label_1612fc:
    // 0x1612fc: 0x10800010  beqz        $a0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1612FCu;
    {
        const bool branch_taken_0x1612fc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1612fc) {
            ctx->pc = 0x161340u;
            goto label_161340;
        }
    }
    ctx->pc = 0x161304u;
    // 0x161304: 0xc058408  jal         func_161020
    ctx->pc = 0x161304u;
    SET_GPR_U32(ctx, 31, 0x16130Cu);
    ctx->pc = 0x161308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161304u;
    // 0x161308: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x161020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x161020u, 0x161304u, 0x16130Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16130Cu;
label_16130c:
    // 0x16130c: 0x1440002f  bnez        $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x16130Cu;
    {
        const bool branch_taken_0x16130c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x16130c) {
            ctx->pc = 0x1613CCu;
            goto label_1613cc;
        }
    }
    ctx->pc = 0x161314u;
    // 0x161314: 0x3c050027  lui         $a1, 0x27
    ctx->pc = 0x161314u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)39 << 16));
    // 0x161318: 0x2606000c  addiu       $a2, $s0, 0xC
    ctx->pc = 0x161318u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x16131c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x16131cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x161320: 0x24a53b30  addiu       $a1, $a1, 0x3B30
    ctx->pc = 0x161320u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 15152));
    // 0x161324: 0xc0580fc  jal         func_1603F0
    ctx->pc = 0x161324u;
    SET_GPR_U32(ctx, 31, 0x16132Cu);
    ctx->pc = 0x161328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161324u;
    // 0x161328: 0x240702d1  addiu       $a3, $zero, 0x2D1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 721));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1603F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1603F0u, 0x161324u, 0x16132Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16132Cu;
label_16132c:
    // 0x16132c: 0x3c040016  lui         $a0, 0x16
    ctx->pc = 0x16132cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
    // 0x161330: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x161330u;
    SET_GPR_U32(ctx, 31, 0x161338u);
    ctx->pc = 0x161334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161330u;
    // 0x161334: 0x24841240  addiu       $a0, $a0, 0x1240 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4672));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x161330u, 0x161338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161338u;
label_161338:
    // 0x161338: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x161338u;
    {
        const bool branch_taken_0x161338 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x161338) {
            ctx->pc = 0x1613CCu;
            goto label_1613cc;
        }
    }
    ctx->pc = 0x161340u;
label_161340:
    // 0x161340: 0xc051f40  jal         func_147D00
    ctx->pc = 0x161340u;
    SET_GPR_U32(ctx, 31, 0x161348u);
    ctx->pc = 0x161344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161340u;
    // 0x161344: 0x8e040014  lw          $a0, 0x14($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x147D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147D00u, 0x161340u, 0x161348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161348u;
label_161348:
    // 0x161348: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x161348u;
    {
        const bool branch_taken_0x161348 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x16134Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161348u;
        // 0x16134c: 0x2404000d  addiu       $a0, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x161348) {
            ctx->pc = 0x161384u;
            goto label_161384;
        }
    }
    ctx->pc = 0x161350u;
    // 0x161350: 0xc04fc88  jal         func_13F220
    ctx->pc = 0x161350u;
    SET_GPR_U32(ctx, 31, 0x161358u);
    ctx->pc = 0x161354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161350u;
    // 0x161354: 0x2404000d  addiu       $a0, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F220u, 0x161350u, 0x161358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161358u;
label_161358:
    // 0x161358: 0xc065cbc  jal         func_1972F0
    ctx->pc = 0x161358u;
    SET_GPR_U32(ctx, 31, 0x161360u);
    ctx->pc = 0x16135Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161358u;
    // 0x16135c: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1972F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1972F0u, 0x161358u, 0x161360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161360u;
label_161360:
    // 0x161360: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x161360u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x161364: 0xc06fb04  jal         func_1BEC10
    ctx->pc = 0x161364u;
    SET_GPR_U32(ctx, 31, 0x16136Cu);
    ctx->pc = 0x161368u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161364u;
    // 0x161368: 0x2405000d  addiu       $a1, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEC10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEC10u, 0x161364u, 0x16136Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16136Cu;
label_16136c:
    // 0x16136c: 0x3c040016  lui         $a0, 0x16
    ctx->pc = 0x16136cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
    // 0x161370: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x161370u;
    SET_GPR_U32(ctx, 31, 0x161378u);
    ctx->pc = 0x161374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161370u;
    // 0x161374: 0x24840fe0  addiu       $a0, $a0, 0xFE0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4064));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x161370u, 0x161378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161378u;
label_161378:
    // 0x161378: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x161378u;
    {
        const bool branch_taken_0x161378 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x161378) {
            ctx->pc = 0x1613CCu;
            goto label_1613cc;
        }
    }
    ctx->pc = 0x161380u;
label_161380:
    // 0x161380: 0x2404000d  addiu       $a0, $zero, 0xD
    ctx->pc = 0x161380u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
label_161384:
    // 0x161384: 0xc04fc88  jal         func_13F220
    ctx->pc = 0x161384u;
    SET_GPR_U32(ctx, 31, 0x16138Cu);
    ctx->pc = 0x13F220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F220u, 0x161384u, 0x16138Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16138Cu;
label_16138c:
    // 0x16138c: 0xc065cbc  jal         func_1972F0
    ctx->pc = 0x16138Cu;
    SET_GPR_U32(ctx, 31, 0x161394u);
    ctx->pc = 0x161390u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16138Cu;
    // 0x161390: 0x2404000b  addiu       $a0, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1972F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1972F0u, 0x16138Cu, 0x161394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161394u;
label_161394:
    // 0x161394: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x161394u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x161398: 0xc06fb04  jal         func_1BEC10
    ctx->pc = 0x161398u;
    SET_GPR_U32(ctx, 31, 0x1613A0u);
    ctx->pc = 0x16139Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161398u;
    // 0x16139c: 0x2405000d  addiu       $a1, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEC10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEC10u, 0x161398u, 0x1613A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1613A0u;
label_1613a0:
    // 0x1613a0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1613a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1613a4: 0x240500df  addiu       $a1, $zero, 0xDF
    ctx->pc = 0x1613a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 223));
    // 0x1613a8: 0xc04b3d8  jal         func_12CF60
    ctx->pc = 0x1613A8u;
    SET_GPR_U32(ctx, 31, 0x1613B0u);
    ctx->pc = 0x1613ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1613A8u;
    // 0x1613ac: 0x240600c4  addiu       $a2, $zero, 0xC4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 196));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12CF60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12CF60u, 0x1613A8u, 0x1613B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1613B0u;
label_1613b0:
    // 0x1613b0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1613b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1613b4: 0x240500df  addiu       $a1, $zero, 0xDF
    ctx->pc = 0x1613b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 223));
    // 0x1613b8: 0xc04b3d8  jal         func_12CF60
    ctx->pc = 0x1613B8u;
    SET_GPR_U32(ctx, 31, 0x1613C0u);
    ctx->pc = 0x1613BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1613B8u;
    // 0x1613bc: 0x240600c4  addiu       $a2, $zero, 0xC4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 196));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12CF60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12CF60u, 0x1613B8u, 0x1613C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1613C0u;
label_1613c0:
    // 0x1613c0: 0x3c040016  lui         $a0, 0x16
    ctx->pc = 0x1613c0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
    // 0x1613c4: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1613C4u;
    SET_GPR_U32(ctx, 31, 0x1613CCu);
    ctx->pc = 0x1613C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1613C4u;
    // 0x1613c8: 0x24840fe0  addiu       $a0, $a0, 0xFE0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4064));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1613C4u, 0x1613CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1613CCu;
label_1613cc:
    // 0x1613cc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1613ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1613d0:
    // 0x1613d0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1613d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1613d4: 0x3e00008  jr          $ra
    ctx->pc = 0x1613D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1613D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1613D4u;
        // 0x1613d8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1613D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1613DCu;
    // 0x1613dc: 0x0  nop
    ctx->pc = 0x1613dcu;
    // NOP
    ctx->pc = 0x1613e0u;
}
