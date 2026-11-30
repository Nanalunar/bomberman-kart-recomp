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

// Function: sub_0010A368
// Address: 0x10a368 - 0x10a580
void sub_0010A368_0x10a368(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010A368_0x10a368");
#endif

    switch (ctx->pc) {
        case 0x10a3b8u: goto label_10a3b8;
        case 0x10a3dcu: goto label_10a3dc;
        case 0x10a3e4u: goto label_10a3e4;
        case 0x10a3f8u: goto label_10a3f8;
        case 0x10a410u: goto label_10a410;
        case 0x10a444u: goto label_10a444;
        case 0x10a44cu: goto label_10a44c;
        case 0x10a460u: goto label_10a460;
        case 0x10a478u: goto label_10a478;
        case 0x10a4c0u: goto label_10a4c0;
        case 0x10a4c8u: goto label_10a4c8;
        case 0x10a4d8u: goto label_10a4d8;
        case 0x10a4f0u: goto label_10a4f0;
        case 0x10a518u: goto label_10a518;
        case 0x10a534u: goto label_10a534;
        default: break;
    }

    ctx->pc = 0x10a368u;

    // 0x10a368: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x10a368u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x10a36c: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x10a36cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
    // 0x10a370: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x10a370u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x10a374: 0x24841560  addiu       $a0, $a0, 0x1560
    ctx->pc = 0x10a374u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 5472));
    // 0x10a378: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x10a378u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x10a37c: 0x3c120025  lui         $s2, 0x25
    ctx->pc = 0x10a37cu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)37 << 16));
    // 0x10a380: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x10a380u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x10a384: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x10a384u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x10a388: 0x26506610  addiu       $s0, $s2, 0x6610
    ctx->pc = 0x10a388u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 26128));
    // 0x10a38c: 0x8e456610  lw          $a1, 0x6610($s2)
    ctx->pc = 0x10a38cu;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x256610u));
    // 0x10a390: 0x8e070004  lw          $a3, 0x4($s0)
    ctx->pc = 0x10a390u;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x256614u));
    // 0x10a394: 0x8e090008  lw          $t1, 0x8($s0)
    ctx->pc = 0x10a394u;
    SET_GPR_S32(ctx, 9, (int32_t)FAST_READ32(0x256618u));
    // 0x10a398: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x10a398u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10a39c: 0xa73821  addu        $a3, $a1, $a3
    ctx->pc = 0x10a39cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x10a3a0: 0xe94821  addu        $t1, $a3, $t1
    ctx->pc = 0x10a3a0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 9)));
    // 0x10a3a4: 0xe0402d  daddu       $t0, $a3, $zero
    ctx->pc = 0x10a3a4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10a3a8: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x10a3a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x10a3ac: 0x2529ffff  addiu       $t1, $t1, -0x1
    ctx->pc = 0x10a3acu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294967295));
    // 0x10a3b0: 0xc040f42  jal         func_103D08
    ctx->pc = 0x10A3B0u;
    SET_GPR_U32(ctx, 31, 0x10A3B8u);
    ctx->pc = 0x10A3B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10A3B0u;
    // 0x10a3b4: 0x24e7ffff  addiu       $a3, $a3, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103D08u, 0x10A3B0u, 0x10A3B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10A3B8u;
label_10a3b8:
    // 0x10a3b8: 0x40803000  mtc0        $zero, Wired
    ctx->pc = 0x10a3b8u;
    ctx->cop0_wired = GPR_U32(ctx, 0) & 0x3F; ctx->cop0_random = 47;
    // 0x10a3bc: 0x40f  sync.p
    ctx->pc = 0x10a3bcu;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x10a3c0: 0x8e516610  lw          $s1, 0x6610($s2)
    ctx->pc = 0x10a3c0u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 26128)));
    // 0x10a3c4: 0x2a220031  slti        $v0, $s1, 0x31
    ctx->pc = 0x10a3c4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)49) ? 1 : 0);
    // 0x10a3c8: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10A3C8u;
    {
        const bool branch_taken_0x10a3c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10A3CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10A3C8u;
        // 0x10a3cc: 0xc82d  daddu       $t9, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 25, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10a3c8) {
            ctx->pc = 0x10A3E4u;
            goto label_10a3e4;
        }
    }
    ctx->pc = 0x10A3D0u;
    // 0x10a3d0: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x10a3d0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
    // 0x10a3d4: 0xc040f42  jal         func_103D08
    ctx->pc = 0x10A3D4u;
    SET_GPR_U32(ctx, 31, 0x10A3DCu);
    ctx->pc = 0x10A3D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10A3D4u;
    // 0x10a3d8: 0x24841598  addiu       $a0, $a0, 0x1598 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 5528));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103D08u, 0x10A3D4u, 0x10A3DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10A3DCu;
label_10a3dc:
    // 0x10a3dc: 0xc042bd4  jal         func_10AF50
    ctx->pc = 0x10A3DCu;
    SET_GPR_U32(ctx, 31, 0x10A3E4u);
    ctx->pc = 0x10A3E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10A3DCu;
    // 0x10a3e0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10AF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10AF50u, 0x10A3DCu, 0x10A3E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10A3E4u;
label_10a3e4:
    // 0x10a3e4: 0x331102a  slt         $v0, $t9, $s1
    ctx->pc = 0x10a3e4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 25) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x10a3e8: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x10A3E8u;
    {
        const bool branch_taken_0x10a3e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10A3ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10A3E8u;
        // 0x10a3ec: 0x8e100010  lw          $s0, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10a3e8) {
            ctx->pc = 0x10A420u;
            goto label_10a420;
        }
    }
    ctx->pc = 0x10A3F0u;
    // 0x10a3f0: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x10a3f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x10a3f4: 0x0  nop
    ctx->pc = 0x10a3f4u;
    // NOP
label_10a3f8:
    // 0x10a3f8: 0x320202d  daddu       $a0, $t9, $zero
    ctx->pc = 0x10a3f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 25) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10a3fc: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x10a3fcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x10a400: 0x8e070008  lw          $a3, 0x8($s0)
    ctx->pc = 0x10a400u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x10a404: 0x8e08000c  lw          $t0, 0xC($s0)
    ctx->pc = 0x10a404u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x10a408: 0xc0428a2  jal         func_10A288
    ctx->pc = 0x10A408u;
    SET_GPR_U32(ctx, 31, 0x10A410u);
    ctx->pc = 0x10A40Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10A408u;
    // 0x10a40c: 0x26100010  addiu       $s0, $s0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10A288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A288u, 0x10A408u, 0x10A410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10A410u;
label_10a410:
    // 0x10a410: 0x27390001  addiu       $t9, $t9, 0x1
    ctx->pc = 0x10a410u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 25), 1));
    // 0x10a414: 0x331102a  slt         $v0, $t9, $s1
    ctx->pc = 0x10a414u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 25) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x10a418: 0x5440fff7  bnel        $v0, $zero, . + 4 + (-0x9 << 2)
    ctx->pc = 0x10A418u;
    {
        const bool branch_taken_0x10a418 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x10a418) {
            ctx->pc = 0x10A41Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10A418u;
            // 0x10a41c: 0x8e050000  lw          $a1, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10A3F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10a3f8;
        }
    }
    ctx->pc = 0x10A420u;
label_10a420:
    // 0x10a420: 0x26506610  addiu       $s0, $s2, 0x6610
    ctx->pc = 0x10a420u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 26128));
    // 0x10a424: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x10a424u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x10a428: 0x3228821  addu        $s1, $t9, $v0
    ctx->pc = 0x10a428u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 25), GPR_U32(ctx, 2)));
    // 0x10a42c: 0x2a230031  slti        $v1, $s1, 0x31
    ctx->pc = 0x10a42cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)49) ? 1 : 0);
    // 0x10a430: 0x14600007  bnez        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x10A430u;
    {
        const bool branch_taken_0x10a430 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x10A434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10A430u;
        // 0x10a434: 0x331102a  slt         $v0, $t9, $s1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 25) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10a430) {
            ctx->pc = 0x10A450u;
            goto label_10a450;
        }
    }
    ctx->pc = 0x10A438u;
    // 0x10a438: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x10a438u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
    // 0x10a43c: 0xc040f42  jal         func_103D08
    ctx->pc = 0x10A43Cu;
    SET_GPR_U32(ctx, 31, 0x10A444u);
    ctx->pc = 0x10A440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10A43Cu;
    // 0x10a440: 0x248415b0  addiu       $a0, $a0, 0x15B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 5552));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103D08u, 0x10A43Cu, 0x10A444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10A444u;
label_10a444:
    // 0x10a444: 0xc042bd4  jal         func_10AF50
    ctx->pc = 0x10A444u;
    SET_GPR_U32(ctx, 31, 0x10A44Cu);
    ctx->pc = 0x10A448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10A444u;
    // 0x10a448: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10AF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10AF50u, 0x10A444u, 0x10A44Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10A44Cu;
label_10a44c:
    // 0x10a44c: 0x331102a  slt         $v0, $t9, $s1
    ctx->pc = 0x10a44cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 25) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
label_10a450:
    // 0x10a450: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x10A450u;
    {
        const bool branch_taken_0x10a450 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10A454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10A450u;
        // 0x10a454: 0x8e100014  lw          $s0, 0x14($s0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10a450) {
            ctx->pc = 0x10A488u;
            goto label_10a488;
        }
    }
    ctx->pc = 0x10A458u;
    // 0x10a458: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x10a458u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x10a45c: 0x0  nop
    ctx->pc = 0x10a45cu;
    // NOP
label_10a460:
    // 0x10a460: 0x320202d  daddu       $a0, $t9, $zero
    ctx->pc = 0x10a460u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 25) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10a464: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x10a464u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x10a468: 0x8e070008  lw          $a3, 0x8($s0)
    ctx->pc = 0x10a468u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x10a46c: 0x8e08000c  lw          $t0, 0xC($s0)
    ctx->pc = 0x10a46cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x10a470: 0xc0428a2  jal         func_10A288
    ctx->pc = 0x10A470u;
    SET_GPR_U32(ctx, 31, 0x10A478u);
    ctx->pc = 0x10A474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10A470u;
    // 0x10a474: 0x26100010  addiu       $s0, $s0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10A288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A288u, 0x10A470u, 0x10A478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10A478u;
label_10a478:
    // 0x10a478: 0x27390001  addiu       $t9, $t9, 0x1
    ctx->pc = 0x10a478u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 25), 1));
    // 0x10a47c: 0x331102a  slt         $v0, $t9, $s1
    ctx->pc = 0x10a47cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 25) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x10a480: 0x5440fff7  bnel        $v0, $zero, . + 4 + (-0x9 << 2)
    ctx->pc = 0x10A480u;
    {
        const bool branch_taken_0x10a480 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x10a480) {
            ctx->pc = 0x10A484u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10A480u;
            // 0x10a484: 0x8e050000  lw          $a1, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10A460u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10a460;
        }
    }
    ctx->pc = 0x10A488u;
label_10a488:
    // 0x10a488: 0x26506610  addiu       $s0, $s2, 0x6610
    ctx->pc = 0x10a488u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 26128));
    // 0x10a48c: 0xae19000c  sw          $t9, 0xC($s0)
    ctx->pc = 0x10a48cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 25));
    // 0x10a490: 0x40993000  mtc0        $t9, Wired
    ctx->pc = 0x10a490u;
    ctx->cop0_wired = GPR_U32(ctx, 25) & 0x3F; ctx->cop0_random = 47;
    // 0x10a494: 0x40f  sync.p
    ctx->pc = 0x10a494u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x10a498: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x10a498u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x10a49c: 0x58400019  blezl       $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x10A49Cu;
    {
        const bool branch_taken_0x10a49c = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x10a49c) {
            ctx->pc = 0x10A4A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10A49Cu;
            // 0x10a4a0: 0x320802d  daddu       $s0, $t9, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 25) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10A504u;
            goto label_10a504;
        }
    }
    ctx->pc = 0x10A4A4u;
    // 0x10a4a4: 0x3228821  addu        $s1, $t9, $v0
    ctx->pc = 0x10a4a4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 25), GPR_U32(ctx, 2)));
    // 0x10a4a8: 0x2a220031  slti        $v0, $s1, 0x31
    ctx->pc = 0x10a4a8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)49) ? 1 : 0);
    // 0x10a4ac: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x10A4ACu;
    {
        const bool branch_taken_0x10a4ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10A4B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10A4ACu;
        // 0x10a4b0: 0x331102a  slt         $v0, $t9, $s1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 25) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10a4ac) {
            ctx->pc = 0x10A4CCu;
            goto label_10a4cc;
        }
    }
    ctx->pc = 0x10A4B4u;
    // 0x10a4b4: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x10a4b4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
    // 0x10a4b8: 0xc040f42  jal         func_103D08
    ctx->pc = 0x10A4B8u;
    SET_GPR_U32(ctx, 31, 0x10A4C0u);
    ctx->pc = 0x10A4BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10A4B8u;
    // 0x10a4bc: 0x248415c8  addiu       $a0, $a0, 0x15C8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 5576));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103D08u, 0x10A4B8u, 0x10A4C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10A4C0u;
label_10a4c0:
    // 0x10a4c0: 0xc042bd4  jal         func_10AF50
    ctx->pc = 0x10A4C0u;
    SET_GPR_U32(ctx, 31, 0x10A4C8u);
    ctx->pc = 0x10A4C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10A4C0u;
    // 0x10a4c4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10AF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10AF50u, 0x10A4C0u, 0x10A4C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10A4C8u;
label_10a4c8:
    // 0x10a4c8: 0x331102a  slt         $v0, $t9, $s1
    ctx->pc = 0x10a4c8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 25) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
label_10a4cc:
    // 0x10a4cc: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x10A4CCu;
    {
        const bool branch_taken_0x10a4cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10A4D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10A4CCu;
        // 0x10a4d0: 0x8e100018  lw          $s0, 0x18($s0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10a4cc) {
            ctx->pc = 0x10A500u;
            goto label_10a500;
        }
    }
    ctx->pc = 0x10A4D4u;
    // 0x10a4d4: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x10a4d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_10a4d8:
    // 0x10a4d8: 0x320202d  daddu       $a0, $t9, $zero
    ctx->pc = 0x10a4d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 25) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10a4dc: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x10a4dcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x10a4e0: 0x8e070008  lw          $a3, 0x8($s0)
    ctx->pc = 0x10a4e0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x10a4e4: 0x8e08000c  lw          $t0, 0xC($s0)
    ctx->pc = 0x10a4e4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x10a4e8: 0xc0428a2  jal         func_10A288
    ctx->pc = 0x10A4E8u;
    SET_GPR_U32(ctx, 31, 0x10A4F0u);
    ctx->pc = 0x10A4ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10A4E8u;
    // 0x10a4ec: 0x26100010  addiu       $s0, $s0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10A288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A288u, 0x10A4E8u, 0x10A4F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10A4F0u;
label_10a4f0:
    // 0x10a4f0: 0x27390001  addiu       $t9, $t9, 0x1
    ctx->pc = 0x10a4f0u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 25), 1));
    // 0x10a4f4: 0x331102a  slt         $v0, $t9, $s1
    ctx->pc = 0x10a4f4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 25) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x10a4f8: 0x5440fff7  bnel        $v0, $zero, . + 4 + (-0x9 << 2)
    ctx->pc = 0x10A4F8u;
    {
        const bool branch_taken_0x10a4f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x10a4f8) {
            ctx->pc = 0x10A4FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10A4F8u;
            // 0x10a4fc: 0x8e050000  lw          $a1, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10A4D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10a4d8;
        }
    }
    ctx->pc = 0x10A500u;
label_10a500:
    // 0x10a500: 0x320802d  daddu       $s0, $t9, $zero
    ctx->pc = 0x10a500u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 25) + (uint64_t)GPR_U64(ctx, 0));
label_10a504:
    // 0x10a504: 0x2a020030  slti        $v0, $s0, 0x30
    ctx->pc = 0x10a504u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)48) ? 1 : 0);
    // 0x10a508: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x10A508u;
    {
        const bool branch_taken_0x10a508 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10A50Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10A508u;
        // 0x10a50c: 0x19cb40  sll         $t9, $t9, 13 (Delay Slot)
        SET_GPR_S32(ctx, 25, (int32_t)SLL32(GPR_U32(ctx, 25), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10a508) {
            ctx->pc = 0x10A540u;
            goto label_10a540;
        }
    }
    ctx->pc = 0x10A510u;
    // 0x10a510: 0x3c02e000  lui         $v0, 0xE000
    ctx->pc = 0x10a510u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57344 << 16));
    // 0x10a514: 0x3228821  addu        $s1, $t9, $v0
    ctx->pc = 0x10a514u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 25), GPR_U32(ctx, 2)));
label_10a518:
    // 0x10a518: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x10a518u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10a51c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x10a51cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10a520: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x10a520u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10a524: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x10a524u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10a528: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x10a528u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10a52c: 0xc0428a2  jal         func_10A288
    ctx->pc = 0x10A52Cu;
    SET_GPR_U32(ctx, 31, 0x10A534u);
    ctx->pc = 0x10A530u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10A52Cu;
    // 0x10a530: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10A288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A288u, 0x10A52Cu, 0x10A534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10A534u;
label_10a534:
    // 0x10a534: 0x2a020030  slti        $v0, $s0, 0x30
    ctx->pc = 0x10a534u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)48) ? 1 : 0);
    // 0x10a538: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x10A538u;
    {
        const bool branch_taken_0x10a538 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10A53Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10A538u;
        // 0x10a53c: 0x26312000  addiu       $s1, $s1, 0x2000 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 8192));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10a538) {
            ctx->pc = 0x10A518u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10a518;
        }
    }
    ctx->pc = 0x10A540u;
label_10a540:
    // 0x10a540: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x10a540u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x10a544: 0x320102d  daddu       $v0, $t9, $zero
    ctx->pc = 0x10a544u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 25) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10a548: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x10a548u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x10a54c: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x10a54cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x10a550: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x10a550u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10a554: 0x3e00008  jr          $ra
    ctx->pc = 0x10A554u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10A558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10A554u;
        // 0x10a558: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10A554u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10A55Cu;
    // 0x10a55c: 0x0  nop
    ctx->pc = 0x10a55cu;
    // NOP
    // 0x10a560: 0x0  nop
    ctx->pc = 0x10a560u;
    // NOP
    // 0x10a564: 0x0  nop
    ctx->pc = 0x10a564u;
    // NOP
    // 0x10a568: 0x0  nop
    ctx->pc = 0x10a568u;
    // NOP
    // 0x10a56c: 0x0  nop
    ctx->pc = 0x10a56cu;
    // NOP
    // 0x10a570: 0x0  nop
    ctx->pc = 0x10a570u;
    // NOP
    // 0x10a574: 0x0  nop
    ctx->pc = 0x10a574u;
    // NOP
    // 0x10a578: 0x0  nop
    ctx->pc = 0x10a578u;
    // NOP
    // 0x10a57c: 0x0  nop
    ctx->pc = 0x10a57cu;
    // NOP
    ctx->pc = 0x10a580u;
}
