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

// Function: sub_0013C360
// Address: 0x13c360 - 0x13c840
void sub_0013C360_0x13c360(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013C360_0x13c360");
#endif

    switch (ctx->pc) {
        case 0x13c378u: goto label_13c378;
        case 0x13c380u: goto label_13c380;
        case 0x13c3a4u: goto label_13c3a4;
        case 0x13c3acu: goto label_13c3ac;
        case 0x13c404u: goto label_13c404;
        case 0x13c40cu: goto label_13c40c;
        case 0x13c414u: goto label_13c414;
        case 0x13c460u: goto label_13c460;
        case 0x13c468u: goto label_13c468;
        case 0x13c470u: goto label_13c470;
        case 0x13c478u: goto label_13c478;
        case 0x13c48cu: goto label_13c48c;
        case 0x13c4f4u: goto label_13c4f4;
        case 0x13c4fcu: goto label_13c4fc;
        case 0x13c504u: goto label_13c504;
        case 0x13c550u: goto label_13c550;
        case 0x13c558u: goto label_13c558;
        case 0x13c560u: goto label_13c560;
        case 0x13c568u: goto label_13c568;
        case 0x13c5bcu: goto label_13c5bc;
        case 0x13c5c4u: goto label_13c5c4;
        case 0x13c5ccu: goto label_13c5cc;
        case 0x13c618u: goto label_13c618;
        case 0x13c620u: goto label_13c620;
        case 0x13c628u: goto label_13c628;
        case 0x13c630u: goto label_13c630;
        case 0x13c644u: goto label_13c644;
        case 0x13c6a8u: goto label_13c6a8;
        case 0x13c6b0u: goto label_13c6b0;
        case 0x13c6b8u: goto label_13c6b8;
        case 0x13c704u: goto label_13c704;
        case 0x13c70cu: goto label_13c70c;
        case 0x13c714u: goto label_13c714;
        case 0x13c71cu: goto label_13c71c;
        case 0x13c764u: goto label_13c764;
        case 0x13c76cu: goto label_13c76c;
        case 0x13c774u: goto label_13c774;
        case 0x13c77cu: goto label_13c77c;
        case 0x13c790u: goto label_13c790;
        case 0x13c7e8u: goto label_13c7e8;
        case 0x13c7f0u: goto label_13c7f0;
        case 0x13c800u: goto label_13c800;
        case 0x13c810u: goto label_13c810;
        case 0x13c828u: goto label_13c828;
        default: break;
    }

    ctx->pc = 0x13c360u;

    // 0x13c360: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x13c360u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x13c364: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x13c364u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x13c368: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x13c368u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x13c36c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x13c36cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13c370: 0xc051a98  jal         func_146A60
    ctx->pc = 0x13C370u;
    SET_GPR_U32(ctx, 31, 0x13C378u);
    ctx->pc = 0x13C374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13C370u;
    // 0x13c374: 0x7fb00040  sq          $s0, 0x40($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x13C370u, 0x13C378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13C378u;
label_13c378:
    // 0x13c378: 0xc051af4  jal         func_146BD0
    ctx->pc = 0x13C378u;
    SET_GPR_U32(ctx, 31, 0x13C380u);
    ctx->pc = 0x13C37Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13C378u;
    // 0x13c37c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146BD0u, 0x13C378u, 0x13C380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13C380u;
label_13c380:
    // 0x13c380: 0x104000e4  beqz        $v0, . + 4 + (0xE4 << 2)
    ctx->pc = 0x13C380u;
    {
        const bool branch_taken_0x13c380 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x13C384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13C380u;
        // 0x13c384: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13c380) {
            ctx->pc = 0x13C714u;
            goto label_13c714;
        }
    }
    ctx->pc = 0x13C388u;
    // 0x13c388: 0x10430075  beq         $v0, $v1, . + 4 + (0x75 << 2)
    ctx->pc = 0x13C388u;
    {
        const bool branch_taken_0x13c388 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x13c388) {
            ctx->pc = 0x13C560u;
            goto label_13c560;
        }
    }
    ctx->pc = 0x13C390u;
    // 0x13c390: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x13c390u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x13c394: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x13C394u;
    {
        const bool branch_taken_0x13c394 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x13c394) {
            ctx->pc = 0x13C3A4u;
            goto label_13c3a4;
        }
    }
    ctx->pc = 0x13C39Cu;
    // 0x13c39c: 0x10000114  b           . + 4 + (0x114 << 2)
    ctx->pc = 0x13C39Cu;
    {
        const bool branch_taken_0x13c39c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x13c39c) {
            ctx->pc = 0x13C7F0u;
            goto label_13c7f0;
        }
    }
    ctx->pc = 0x13C3A4u;
label_13c3a4:
    // 0x13c3a4: 0xc0492f0  jal         func_124BC0
    ctx->pc = 0x13C3A4u;
    SET_GPR_U32(ctx, 31, 0x13C3ACu);
    ctx->pc = 0x124BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124BC0u, 0x13C3A4u, 0x13C3ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13C3ACu;
label_13c3ac:
    // 0x13c3ac: 0x3404ffff  ori         $a0, $zero, 0xFFFF
    ctx->pc = 0x13c3acu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x13c3b0: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x13c3b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x13c3b4: 0xffa40000  sd          $a0, 0x0($sp)
    ctx->pc = 0x13c3b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 4));
    // 0x13c3b8: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x13c3b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x13c3bc: 0xffa30008  sd          $v1, 0x8($sp)
    ctx->pc = 0x13c3bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 3));
    // 0x13c3c0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x13c3c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x13c3c4: 0xffa00010  sd          $zero, 0x10($sp)
    ctx->pc = 0x13c3c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 0));
    // 0x13c3c8: 0x24030080  addiu       $v1, $zero, 0x80
    ctx->pc = 0x13c3c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x13c3cc: 0xffa40018  sd          $a0, 0x18($sp)
    ctx->pc = 0x13c3ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 4));
    // 0x13c3d0: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x13c3d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x13c3d4: 0xffa50020  sd          $a1, 0x20($sp)
    ctx->pc = 0x13c3d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 5));
    // 0x13c3d8: 0x26240770  addiu       $a0, $s1, 0x770
    ctx->pc = 0x13c3d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1904));
    // 0x13c3dc: 0xffa00028  sd          $zero, 0x28($sp)
    ctx->pc = 0x13c3dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 0));
    // 0x13c3e0: 0x2405001a  addiu       $a1, $zero, 0x1A
    ctx->pc = 0x13c3e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x13c3e4: 0xffa30030  sd          $v1, 0x30($sp)
    ctx->pc = 0x13c3e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 3));
    // 0x13c3e8: 0x26270728  addiu       $a3, $s1, 0x728
    ctx->pc = 0x13c3e8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 1832));
    // 0x13c3ec: 0xc44c0000  lwc1        $f12, 0x0($v0)
    ctx->pc = 0x13c3ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x13c3f0: 0x24080007  addiu       $t0, $zero, 0x7
    ctx->pc = 0x13c3f0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x13c3f4: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x13c3f4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13c3f8: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x13c3f8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13c3fc: 0xc05bf20  jal         func_16FC80
    ctx->pc = 0x13C3FCu;
    SET_GPR_U32(ctx, 31, 0x13C404u);
    ctx->pc = 0x13C400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13C3FCu;
    // 0x13c400: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16FC80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16FC80u, 0x13C3FCu, 0x13C404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13C404u;
label_13c404:
    // 0x13c404: 0xc05bf04  jal         func_16FC10
    ctx->pc = 0x13C404u;
    SET_GPR_U32(ctx, 31, 0x13C40Cu);
    ctx->pc = 0x13C408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13C404u;
    // 0x13c408: 0x26240770  addiu       $a0, $s1, 0x770 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1904));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16FC10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16FC10u, 0x13C404u, 0x13C40Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13C40Cu;
label_13c40c:
    // 0x13c40c: 0xc05bf7c  jal         func_16FDF0
    ctx->pc = 0x13C40Cu;
    SET_GPR_U32(ctx, 31, 0x13C414u);
    ctx->pc = 0x13C410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13C40Cu;
    // 0x13c410: 0x26240770  addiu       $a0, $s1, 0x770 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1904));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16FDF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16FDF0u, 0x13C40Cu, 0x13C414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13C414u;
label_13c414:
    // 0x13c414: 0x2543c  dsll32      $t2, $v0, 16
    ctx->pc = 0x13c414u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 2) << (32 + 16));
    // 0x13c418: 0x26240df8  addiu       $a0, $s1, 0xDF8
    ctx->pc = 0x13c418u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 3576));
    // 0x13c41c: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x13c41cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x13c420: 0xa543f  dsra32      $t2, $t2, 16
    ctx->pc = 0x13c420u;
    SET_GPR_S64(ctx, 10, GPR_S64(ctx, 10) >> (32 + 16));
    // 0x13c424: 0xffa20000  sd          $v0, 0x0($sp)
    ctx->pc = 0x13c424u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
    // 0x13c428: 0x2405001a  addiu       $a1, $zero, 0x1A
    ctx->pc = 0x13c428u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x13c42c: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x13c42cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x13c430: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x13c430u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x13c434: 0xffa20008  sd          $v0, 0x8($sp)
    ctx->pc = 0x13c434u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 2));
    // 0x13c438: 0x26270728  addiu       $a3, $s1, 0x728
    ctx->pc = 0x13c438u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 1832));
    // 0x13c43c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x13c43cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x13c440: 0x24080007  addiu       $t0, $zero, 0x7
    ctx->pc = 0x13c440u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x13c444: 0xffa20010  sd          $v0, 0x10($sp)
    ctx->pc = 0x13c444u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 2));
    // 0x13c448: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x13c448u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13c44c: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x13c44cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x13c450: 0xffa00018  sd          $zero, 0x18($sp)
    ctx->pc = 0x13c450u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 0));
    // 0x13c454: 0xffa20020  sd          $v0, 0x20($sp)
    ctx->pc = 0x13c454u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 2));
    // 0x13c458: 0xc05bf60  jal         func_16FD80
    ctx->pc = 0x13C458u;
    SET_GPR_U32(ctx, 31, 0x13C460u);
    ctx->pc = 0x13C45Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13C458u;
    // 0x13c45c: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16FD80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16FD80u, 0x13C458u, 0x13C460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13C460u;
label_13c460:
    // 0x13c460: 0xc05bf04  jal         func_16FC10
    ctx->pc = 0x13C460u;
    SET_GPR_U32(ctx, 31, 0x13C468u);
    ctx->pc = 0x13C464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13C460u;
    // 0x13c464: 0x26240df8  addiu       $a0, $s1, 0xDF8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 3576));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16FC10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16FC10u, 0x13C460u, 0x13C468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13C468u;
label_13c468:
    // 0x13c468: 0xc051fc8  jal         func_147F20
    ctx->pc = 0x13C468u;
    SET_GPR_U32(ctx, 31, 0x13C470u);
    ctx->pc = 0x147F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147F20u, 0x13C468u, 0x13C470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13C470u;
label_13c470:
    // 0x13c470: 0xc051a9c  jal         func_146A70
    ctx->pc = 0x13C470u;
    SET_GPR_U32(ctx, 31, 0x13C478u);
    ctx->pc = 0x13C474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13C470u;
    // 0x13c474: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A70u, 0x13C470u, 0x13C478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13C478u;
label_13c478:
    // 0x13c478: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x13c478u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x13c47c: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x13c47cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x13c480: 0x211c0  sll         $v0, $v0, 7
    ctx->pc = 0x13c480u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 7));
    // 0x13c484: 0xc051c4c  jal         func_147130
    ctx->pc = 0x13C484u;
    SET_GPR_U32(ctx, 31, 0x13C48Cu);
    ctx->pc = 0x13C488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13C484u;
    // 0x13c488: 0x2028021  addu        $s0, $s0, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x147130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147130u, 0x13C484u, 0x13C48Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13C48Cu;
label_13c48c:
    // 0x13c48c: 0x22040  sll         $a0, $v0, 1
    ctx->pc = 0x13c48cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x13c490: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x13c490u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x13c494: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x13c494u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x13c498: 0xffa30000  sd          $v1, 0x0($sp)
    ctx->pc = 0x13c498u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 3));
    // 0x13c49c: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x13c49cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x13c4a0: 0x26240820  addiu       $a0, $s1, 0x820
    ctx->pc = 0x13c4a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 2080));
    // 0x13c4a4: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x13c4a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x13c4a8: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x13c4a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x13c4ac: 0xffa20008  sd          $v0, 0x8($sp)
    ctx->pc = 0x13c4acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 2));
    // 0x13c4b0: 0x2405001a  addiu       $a1, $zero, 0x1A
    ctx->pc = 0x13c4b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x13c4b4: 0xffa00010  sd          $zero, 0x10($sp)
    ctx->pc = 0x13c4b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 0));
    // 0x13c4b8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x13c4b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x13c4bc: 0xffa20018  sd          $v0, 0x18($sp)
    ctx->pc = 0x13c4bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 2));
    // 0x13c4c0: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x13c4c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x13c4c4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x13c4c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x13c4c8: 0x26270728  addiu       $a3, $s1, 0x728
    ctx->pc = 0x13c4c8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 1832));
    // 0x13c4cc: 0xffa20020  sd          $v0, 0x20($sp)
    ctx->pc = 0x13c4ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 2));
    // 0x13c4d0: 0x24080008  addiu       $t0, $zero, 0x8
    ctx->pc = 0x13c4d0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x13c4d4: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x13c4d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x13c4d8: 0xffa00028  sd          $zero, 0x28($sp)
    ctx->pc = 0x13c4d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 0));
    // 0x13c4dc: 0xffa20030  sd          $v0, 0x30($sp)
    ctx->pc = 0x13c4dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 2));
    // 0x13c4e0: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x13c4e0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13c4e4: 0xc46c0084  lwc1        $f12, 0x84($v1)
    ctx->pc = 0x13c4e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 132)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x13c4e8: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x13c4e8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13c4ec: 0xc05bf20  jal         func_16FC80
    ctx->pc = 0x13C4ECu;
    SET_GPR_U32(ctx, 31, 0x13C4F4u);
    ctx->pc = 0x13C4F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13C4ECu;
    // 0x13c4f0: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16FC80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16FC80u, 0x13C4ECu, 0x13C4F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13C4F4u;
label_13c4f4:
    // 0x13c4f4: 0xc05bf04  jal         func_16FC10
    ctx->pc = 0x13C4F4u;
    SET_GPR_U32(ctx, 31, 0x13C4FCu);
    ctx->pc = 0x13C4F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13C4F4u;
    // 0x13c4f8: 0x26240820  addiu       $a0, $s1, 0x820 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 2080));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16FC10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16FC10u, 0x13C4F4u, 0x13C4FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13C4FCu;
label_13c4fc:
    // 0x13c4fc: 0xc05bf7c  jal         func_16FDF0
    ctx->pc = 0x13C4FCu;
    SET_GPR_U32(ctx, 31, 0x13C504u);
    ctx->pc = 0x13C500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13C4FCu;
    // 0x13c500: 0x26240820  addiu       $a0, $s1, 0x820 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 2080));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16FDF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16FDF0u, 0x13C4FCu, 0x13C504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13C504u;
label_13c504:
    // 0x13c504: 0x2543c  dsll32      $t2, $v0, 16
    ctx->pc = 0x13c504u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 2) << (32 + 16));
    // 0x13c508: 0x26240e24  addiu       $a0, $s1, 0xE24
    ctx->pc = 0x13c508u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 3620));
    // 0x13c50c: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x13c50cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x13c510: 0xa543f  dsra32      $t2, $t2, 16
    ctx->pc = 0x13c510u;
    SET_GPR_S64(ctx, 10, GPR_S64(ctx, 10) >> (32 + 16));
    // 0x13c514: 0xffa20000  sd          $v0, 0x0($sp)
    ctx->pc = 0x13c514u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
    // 0x13c518: 0x2405001a  addiu       $a1, $zero, 0x1A
    ctx->pc = 0x13c518u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x13c51c: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x13c51cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x13c520: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x13c520u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x13c524: 0xffa20008  sd          $v0, 0x8($sp)
    ctx->pc = 0x13c524u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 2));
    // 0x13c528: 0x26270728  addiu       $a3, $s1, 0x728
    ctx->pc = 0x13c528u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 1832));
    // 0x13c52c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x13c52cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x13c530: 0x24080008  addiu       $t0, $zero, 0x8
    ctx->pc = 0x13c530u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x13c534: 0xffa20010  sd          $v0, 0x10($sp)
    ctx->pc = 0x13c534u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 2));
    // 0x13c538: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x13c538u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13c53c: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x13c53cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x13c540: 0xffa00018  sd          $zero, 0x18($sp)
    ctx->pc = 0x13c540u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 0));
    // 0x13c544: 0xffa20020  sd          $v0, 0x20($sp)
    ctx->pc = 0x13c544u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 2));
    // 0x13c548: 0xc05bf60  jal         func_16FD80
    ctx->pc = 0x13C548u;
    SET_GPR_U32(ctx, 31, 0x13C550u);
    ctx->pc = 0x13C54Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13C548u;
    // 0x13c54c: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16FD80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16FD80u, 0x13C548u, 0x13C550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13C550u;
label_13c550:
    // 0x13c550: 0xc05bf04  jal         func_16FC10
    ctx->pc = 0x13C550u;
    SET_GPR_U32(ctx, 31, 0x13C558u);
    ctx->pc = 0x13C554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13C550u;
    // 0x13c554: 0x26240e24  addiu       $a0, $s1, 0xE24 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 3620));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16FC10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16FC10u, 0x13C550u, 0x13C558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13C558u;
label_13c558:
    // 0x13c558: 0x100000a5  b           . + 4 + (0xA5 << 2)
    ctx->pc = 0x13C558u;
    {
        const bool branch_taken_0x13c558 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x13c558) {
            ctx->pc = 0x13C7F0u;
            goto label_13c7f0;
        }
    }
    ctx->pc = 0x13C560u;
label_13c560:
    // 0x13c560: 0xc0492f0  jal         func_124BC0
    ctx->pc = 0x13C560u;
    SET_GPR_U32(ctx, 31, 0x13C568u);
    ctx->pc = 0x124BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124BC0u, 0x13C560u, 0x13C568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13C568u;
label_13c568:
    // 0x13c568: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x13c568u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x13c56c: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x13c56cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x13c570: 0xffa30000  sd          $v1, 0x0($sp)
    ctx->pc = 0x13c570u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 3));
    // 0x13c574: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x13c574u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x13c578: 0xffa60008  sd          $a2, 0x8($sp)
    ctx->pc = 0x13c578u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 6));
    // 0x13c57c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x13c57cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x13c580: 0xffa00010  sd          $zero, 0x10($sp)
    ctx->pc = 0x13c580u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 0));
    // 0x13c584: 0x24030080  addiu       $v1, $zero, 0x80
    ctx->pc = 0x13c584u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x13c588: 0xffa40018  sd          $a0, 0x18($sp)
    ctx->pc = 0x13c588u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 4));
    // 0x13c58c: 0x26270728  addiu       $a3, $s1, 0x728
    ctx->pc = 0x13c58cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 1832));
    // 0x13c590: 0xffa50020  sd          $a1, 0x20($sp)
    ctx->pc = 0x13c590u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 5));
    // 0x13c594: 0x26240770  addiu       $a0, $s1, 0x770
    ctx->pc = 0x13c594u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1904));
    // 0x13c598: 0xffa00028  sd          $zero, 0x28($sp)
    ctx->pc = 0x13c598u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 0));
    // 0x13c59c: 0x2405001a  addiu       $a1, $zero, 0x1A
    ctx->pc = 0x13c59cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x13c5a0: 0xffa30030  sd          $v1, 0x30($sp)
    ctx->pc = 0x13c5a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 3));
    // 0x13c5a4: 0x24080007  addiu       $t0, $zero, 0x7
    ctx->pc = 0x13c5a4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x13c5a8: 0xc44c0000  lwc1        $f12, 0x0($v0)
    ctx->pc = 0x13c5a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x13c5ac: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x13c5acu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13c5b0: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x13c5b0u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13c5b4: 0xc05bf20  jal         func_16FC80
    ctx->pc = 0x13C5B4u;
    SET_GPR_U32(ctx, 31, 0x13C5BCu);
    ctx->pc = 0x13C5B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13C5B4u;
    // 0x13c5b8: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16FC80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16FC80u, 0x13C5B4u, 0x13C5BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13C5BCu;
label_13c5bc:
    // 0x13c5bc: 0xc05bf04  jal         func_16FC10
    ctx->pc = 0x13C5BCu;
    SET_GPR_U32(ctx, 31, 0x13C5C4u);
    ctx->pc = 0x13C5C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13C5BCu;
    // 0x13c5c0: 0x26240770  addiu       $a0, $s1, 0x770 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1904));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16FC10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16FC10u, 0x13C5BCu, 0x13C5C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13C5C4u;
label_13c5c4:
    // 0x13c5c4: 0xc05bf7c  jal         func_16FDF0
    ctx->pc = 0x13C5C4u;
    SET_GPR_U32(ctx, 31, 0x13C5CCu);
    ctx->pc = 0x13C5C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13C5C4u;
    // 0x13c5c8: 0x26240770  addiu       $a0, $s1, 0x770 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1904));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16FDF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16FDF0u, 0x13C5C4u, 0x13C5CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13C5CCu;
label_13c5cc:
    // 0x13c5cc: 0x2543c  dsll32      $t2, $v0, 16
    ctx->pc = 0x13c5ccu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 2) << (32 + 16));
    // 0x13c5d0: 0x26240df8  addiu       $a0, $s1, 0xDF8
    ctx->pc = 0x13c5d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 3576));
    // 0x13c5d4: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x13c5d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x13c5d8: 0xa543f  dsra32      $t2, $t2, 16
    ctx->pc = 0x13c5d8u;
    SET_GPR_S64(ctx, 10, GPR_S64(ctx, 10) >> (32 + 16));
    // 0x13c5dc: 0xffa20000  sd          $v0, 0x0($sp)
    ctx->pc = 0x13c5dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
    // 0x13c5e0: 0x2405001a  addiu       $a1, $zero, 0x1A
    ctx->pc = 0x13c5e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x13c5e4: 0x2402000d  addiu       $v0, $zero, 0xD
    ctx->pc = 0x13c5e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x13c5e8: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x13c5e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x13c5ec: 0xffa20008  sd          $v0, 0x8($sp)
    ctx->pc = 0x13c5ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 2));
    // 0x13c5f0: 0x26270728  addiu       $a3, $s1, 0x728
    ctx->pc = 0x13c5f0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 1832));
    // 0x13c5f4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x13c5f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x13c5f8: 0x24080007  addiu       $t0, $zero, 0x7
    ctx->pc = 0x13c5f8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x13c5fc: 0xffa20010  sd          $v0, 0x10($sp)
    ctx->pc = 0x13c5fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 2));
    // 0x13c600: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x13c600u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13c604: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x13c604u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x13c608: 0xffa00018  sd          $zero, 0x18($sp)
    ctx->pc = 0x13c608u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 0));
    // 0x13c60c: 0xffa20020  sd          $v0, 0x20($sp)
    ctx->pc = 0x13c60cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 2));
    // 0x13c610: 0xc05bf60  jal         func_16FD80
    ctx->pc = 0x13C610u;
    SET_GPR_U32(ctx, 31, 0x13C618u);
    ctx->pc = 0x13C614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13C610u;
    // 0x13c614: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16FD80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16FD80u, 0x13C610u, 0x13C618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13C618u;
label_13c618:
    // 0x13c618: 0xc05bf04  jal         func_16FC10
    ctx->pc = 0x13C618u;
    SET_GPR_U32(ctx, 31, 0x13C620u);
    ctx->pc = 0x13C61Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13C618u;
    // 0x13c61c: 0x26240df8  addiu       $a0, $s1, 0xDF8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 3576));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16FC10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16FC10u, 0x13C618u, 0x13C620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13C620u;
label_13c620:
    // 0x13c620: 0xc051fc8  jal         func_147F20
    ctx->pc = 0x13C620u;
    SET_GPR_U32(ctx, 31, 0x13C628u);
    ctx->pc = 0x147F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147F20u, 0x13C620u, 0x13C628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13C628u;
label_13c628:
    // 0x13c628: 0xc051a9c  jal         func_146A70
    ctx->pc = 0x13C628u;
    SET_GPR_U32(ctx, 31, 0x13C630u);
    ctx->pc = 0x13C62Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13C628u;
    // 0x13c62c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A70u, 0x13C628u, 0x13C630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13C630u;
label_13c630:
    // 0x13c630: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x13c630u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x13c634: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x13c634u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x13c638: 0x211c0  sll         $v0, $v0, 7
    ctx->pc = 0x13c638u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 7));
    // 0x13c63c: 0xc051c4c  jal         func_147130
    ctx->pc = 0x13C63Cu;
    SET_GPR_U32(ctx, 31, 0x13C644u);
    ctx->pc = 0x13C640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13C63Cu;
    // 0x13c640: 0x2028021  addu        $s0, $s0, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x147130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147130u, 0x13C63Cu, 0x13C644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13C644u;
label_13c644:
    // 0x13c644: 0x22040  sll         $a0, $v0, 1
    ctx->pc = 0x13c644u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x13c648: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x13c648u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x13c64c: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x13c64cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x13c650: 0xffa30000  sd          $v1, 0x0($sp)
    ctx->pc = 0x13c650u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 3));
    // 0x13c654: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x13c654u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x13c658: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x13c658u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x13c65c: 0x2021821  addu        $v1, $s0, $v0
    ctx->pc = 0x13c65cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x13c660: 0xffa60008  sd          $a2, 0x8($sp)
    ctx->pc = 0x13c660u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 6));
    // 0x13c664: 0xffa00010  sd          $zero, 0x10($sp)
    ctx->pc = 0x13c664u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 0));
    // 0x13c668: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x13c668u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x13c66c: 0xffa20018  sd          $v0, 0x18($sp)
    ctx->pc = 0x13c66cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 2));
    // 0x13c670: 0x26240820  addiu       $a0, $s1, 0x820
    ctx->pc = 0x13c670u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 2080));
    // 0x13c674: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x13c674u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x13c678: 0x2405001a  addiu       $a1, $zero, 0x1A
    ctx->pc = 0x13c678u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x13c67c: 0xffa20020  sd          $v0, 0x20($sp)
    ctx->pc = 0x13c67cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 2));
    // 0x13c680: 0x26270728  addiu       $a3, $s1, 0x728
    ctx->pc = 0x13c680u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 1832));
    // 0x13c684: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x13c684u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x13c688: 0xffa00028  sd          $zero, 0x28($sp)
    ctx->pc = 0x13c688u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 0));
    // 0x13c68c: 0xffa20030  sd          $v0, 0x30($sp)
    ctx->pc = 0x13c68cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 2));
    // 0x13c690: 0x24080008  addiu       $t0, $zero, 0x8
    ctx->pc = 0x13c690u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x13c694: 0xc46c0084  lwc1        $f12, 0x84($v1)
    ctx->pc = 0x13c694u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 132)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x13c698: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x13c698u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13c69c: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x13c69cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13c6a0: 0xc05bf20  jal         func_16FC80
    ctx->pc = 0x13C6A0u;
    SET_GPR_U32(ctx, 31, 0x13C6A8u);
    ctx->pc = 0x13C6A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13C6A0u;
    // 0x13c6a4: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16FC80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16FC80u, 0x13C6A0u, 0x13C6A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13C6A8u;
label_13c6a8:
    // 0x13c6a8: 0xc05bf04  jal         func_16FC10
    ctx->pc = 0x13C6A8u;
    SET_GPR_U32(ctx, 31, 0x13C6B0u);
    ctx->pc = 0x13C6ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13C6A8u;
    // 0x13c6ac: 0x26240820  addiu       $a0, $s1, 0x820 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 2080));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16FC10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16FC10u, 0x13C6A8u, 0x13C6B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13C6B0u;
label_13c6b0:
    // 0x13c6b0: 0xc05bf7c  jal         func_16FDF0
    ctx->pc = 0x13C6B0u;
    SET_GPR_U32(ctx, 31, 0x13C6B8u);
    ctx->pc = 0x13C6B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13C6B0u;
    // 0x13c6b4: 0x26240820  addiu       $a0, $s1, 0x820 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 2080));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16FDF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16FDF0u, 0x13C6B0u, 0x13C6B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13C6B8u;
label_13c6b8:
    // 0x13c6b8: 0x2543c  dsll32      $t2, $v0, 16
    ctx->pc = 0x13c6b8u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 2) << (32 + 16));
    // 0x13c6bc: 0x26240e24  addiu       $a0, $s1, 0xE24
    ctx->pc = 0x13c6bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 3620));
    // 0x13c6c0: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x13c6c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x13c6c4: 0xa543f  dsra32      $t2, $t2, 16
    ctx->pc = 0x13c6c4u;
    SET_GPR_S64(ctx, 10, GPR_S64(ctx, 10) >> (32 + 16));
    // 0x13c6c8: 0xffa20000  sd          $v0, 0x0($sp)
    ctx->pc = 0x13c6c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
    // 0x13c6cc: 0x2405001a  addiu       $a1, $zero, 0x1A
    ctx->pc = 0x13c6ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x13c6d0: 0x2402000d  addiu       $v0, $zero, 0xD
    ctx->pc = 0x13c6d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x13c6d4: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x13c6d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x13c6d8: 0xffa20008  sd          $v0, 0x8($sp)
    ctx->pc = 0x13c6d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 2));
    // 0x13c6dc: 0x26270728  addiu       $a3, $s1, 0x728
    ctx->pc = 0x13c6dcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 1832));
    // 0x13c6e0: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x13c6e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x13c6e4: 0x24080008  addiu       $t0, $zero, 0x8
    ctx->pc = 0x13c6e4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x13c6e8: 0xffa20010  sd          $v0, 0x10($sp)
    ctx->pc = 0x13c6e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 2));
    // 0x13c6ec: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x13c6ecu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13c6f0: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x13c6f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x13c6f4: 0xffa00018  sd          $zero, 0x18($sp)
    ctx->pc = 0x13c6f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 0));
    // 0x13c6f8: 0xffa20020  sd          $v0, 0x20($sp)
    ctx->pc = 0x13c6f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 2));
    // 0x13c6fc: 0xc05bf60  jal         func_16FD80
    ctx->pc = 0x13C6FCu;
    SET_GPR_U32(ctx, 31, 0x13C704u);
    ctx->pc = 0x13C700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13C6FCu;
    // 0x13c700: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16FD80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16FD80u, 0x13C6FCu, 0x13C704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13C704u;
label_13c704:
    // 0x13c704: 0xc05bf04  jal         func_16FC10
    ctx->pc = 0x13C704u;
    SET_GPR_U32(ctx, 31, 0x13C70Cu);
    ctx->pc = 0x13C708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13C704u;
    // 0x13c708: 0x26240e24  addiu       $a0, $s1, 0xE24 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 3620));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16FC10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16FC10u, 0x13C704u, 0x13C70Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13C70Cu;
label_13c70c:
    // 0x13c70c: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x13C70Cu;
    {
        const bool branch_taken_0x13c70c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x13c70c) {
            ctx->pc = 0x13C7F0u;
            goto label_13c7f0;
        }
    }
    ctx->pc = 0x13C714u;
label_13c714:
    // 0x13c714: 0xc0492f0  jal         func_124BC0
    ctx->pc = 0x13C714u;
    SET_GPR_U32(ctx, 31, 0x13C71Cu);
    ctx->pc = 0x124BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124BC0u, 0x13C714u, 0x13C71Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13C71Cu;
label_13c71c:
    // 0x13c71c: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x13c71cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x13c720: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x13c720u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x13c724: 0xffa30000  sd          $v1, 0x0($sp)
    ctx->pc = 0x13c724u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 3));
    // 0x13c728: 0x26240770  addiu       $a0, $s1, 0x770
    ctx->pc = 0x13c728u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1904));
    // 0x13c72c: 0xffa00008  sd          $zero, 0x8($sp)
    ctx->pc = 0x13c72cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 0));
    // 0x13c730: 0x24030080  addiu       $v1, $zero, 0x80
    ctx->pc = 0x13c730u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x13c734: 0xffa50010  sd          $a1, 0x10($sp)
    ctx->pc = 0x13c734u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 5));
    // 0x13c738: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x13c738u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x13c73c: 0xffa00018  sd          $zero, 0x18($sp)
    ctx->pc = 0x13c73cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 0));
    // 0x13c740: 0x2405001a  addiu       $a1, $zero, 0x1A
    ctx->pc = 0x13c740u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x13c744: 0xffa30020  sd          $v1, 0x20($sp)
    ctx->pc = 0x13c744u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 3));
    // 0x13c748: 0x26270728  addiu       $a3, $s1, 0x728
    ctx->pc = 0x13c748u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 1832));
    // 0x13c74c: 0xc44c0000  lwc1        $f12, 0x0($v0)
    ctx->pc = 0x13c74cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x13c750: 0x24080007  addiu       $t0, $zero, 0x7
    ctx->pc = 0x13c750u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x13c754: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x13c754u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13c758: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x13c758u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13c75c: 0xc05bf48  jal         func_16FD20
    ctx->pc = 0x13C75Cu;
    SET_GPR_U32(ctx, 31, 0x13C764u);
    ctx->pc = 0x13C760u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13C75Cu;
    // 0x13c760: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16FD20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16FD20u, 0x13C75Cu, 0x13C764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13C764u;
label_13c764:
    // 0x13c764: 0xc05bf04  jal         func_16FC10
    ctx->pc = 0x13C764u;
    SET_GPR_U32(ctx, 31, 0x13C76Cu);
    ctx->pc = 0x13C768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13C764u;
    // 0x13c768: 0x26240770  addiu       $a0, $s1, 0x770 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1904));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16FC10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16FC10u, 0x13C764u, 0x13C76Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13C76Cu;
label_13c76c:
    // 0x13c76c: 0xc051fc8  jal         func_147F20
    ctx->pc = 0x13C76Cu;
    SET_GPR_U32(ctx, 31, 0x13C774u);
    ctx->pc = 0x147F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147F20u, 0x13C76Cu, 0x13C774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13C774u;
label_13c774:
    // 0x13c774: 0xc051a9c  jal         func_146A70
    ctx->pc = 0x13C774u;
    SET_GPR_U32(ctx, 31, 0x13C77Cu);
    ctx->pc = 0x13C778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13C774u;
    // 0x13c778: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A70u, 0x13C774u, 0x13C77Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13C77Cu;
label_13c77c:
    // 0x13c77c: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x13c77cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x13c780: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x13c780u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x13c784: 0x211c0  sll         $v0, $v0, 7
    ctx->pc = 0x13c784u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 7));
    // 0x13c788: 0xc051c4c  jal         func_147130
    ctx->pc = 0x13C788u;
    SET_GPR_U32(ctx, 31, 0x13C790u);
    ctx->pc = 0x13C78Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13C788u;
    // 0x13c78c: 0x2028021  addu        $s0, $s0, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x147130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147130u, 0x13C788u, 0x13C790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13C790u;
label_13c790:
    // 0x13c790: 0x22040  sll         $a0, $v0, 1
    ctx->pc = 0x13c790u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x13c794: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x13c794u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x13c798: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x13c798u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x13c79c: 0xffa30000  sd          $v1, 0x0($sp)
    ctx->pc = 0x13c79cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 3));
    // 0x13c7a0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x13c7a0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x13c7a4: 0xffa00008  sd          $zero, 0x8($sp)
    ctx->pc = 0x13c7a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 0));
    // 0x13c7a8: 0x2021821  addu        $v1, $s0, $v0
    ctx->pc = 0x13c7a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x13c7ac: 0x26240820  addiu       $a0, $s1, 0x820
    ctx->pc = 0x13c7acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 2080));
    // 0x13c7b0: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x13c7b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x13c7b4: 0x2405001a  addiu       $a1, $zero, 0x1A
    ctx->pc = 0x13c7b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x13c7b8: 0xffa20010  sd          $v0, 0x10($sp)
    ctx->pc = 0x13c7b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 2));
    // 0x13c7bc: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x13c7bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x13c7c0: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x13c7c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x13c7c4: 0xffa00018  sd          $zero, 0x18($sp)
    ctx->pc = 0x13c7c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 0));
    // 0x13c7c8: 0xffa20020  sd          $v0, 0x20($sp)
    ctx->pc = 0x13c7c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 2));
    // 0x13c7cc: 0x26270728  addiu       $a3, $s1, 0x728
    ctx->pc = 0x13c7ccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 1832));
    // 0x13c7d0: 0xc46c0084  lwc1        $f12, 0x84($v1)
    ctx->pc = 0x13c7d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 132)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x13c7d4: 0x24080008  addiu       $t0, $zero, 0x8
    ctx->pc = 0x13c7d4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x13c7d8: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x13c7d8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13c7dc: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x13c7dcu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13c7e0: 0xc05bf48  jal         func_16FD20
    ctx->pc = 0x13C7E0u;
    SET_GPR_U32(ctx, 31, 0x13C7E8u);
    ctx->pc = 0x13C7E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13C7E0u;
    // 0x13c7e4: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16FD20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16FD20u, 0x13C7E0u, 0x13C7E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13C7E8u;
label_13c7e8:
    // 0x13c7e8: 0xc05bf04  jal         func_16FC10
    ctx->pc = 0x13C7E8u;
    SET_GPR_U32(ctx, 31, 0x13C7F0u);
    ctx->pc = 0x13C7ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13C7E8u;
    // 0x13c7ec: 0x26240820  addiu       $a0, $s1, 0x820 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 2080));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16FC10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16FC10u, 0x13C7E8u, 0x13C7F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13C7F0u;
label_13c7f0:
    // 0x13c7f0: 0x3c040014  lui         $a0, 0x14
    ctx->pc = 0x13c7f0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20 << 16));
    // 0x13c7f4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x13c7f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13c7f8: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x13C7F8u;
    SET_GPR_U32(ctx, 31, 0x13C800u);
    ctx->pc = 0x13C7FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13C7F8u;
    // 0x13c7fc: 0x2484bf20  addiu       $a0, $a0, -0x40E0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950688));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x13C7F8u, 0x13C800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13C800u;
label_13c800:
    // 0x13c800: 0x3c040014  lui         $a0, 0x14
    ctx->pc = 0x13c800u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20 << 16));
    // 0x13c804: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x13c804u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13c808: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x13C808u;
    SET_GPR_U32(ctx, 31, 0x13C810u);
    ctx->pc = 0x13C80Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13C808u;
    // 0x13c80c: 0x2484bec0  addiu       $a0, $a0, -0x4140 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950592));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x13C808u, 0x13C810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13C810u;
label_13c810:
    // 0x13c810: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x13c810u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x13c814: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x13C814u;
    {
        const bool branch_taken_0x13c814 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x13C818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13C814u;
        // 0x13c818: 0x3c040014  lui         $a0, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13c814) {
            ctx->pc = 0x13C828u;
            goto label_13c828;
        }
    }
    ctx->pc = 0x13C81Cu;
    // 0x13c81c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x13c81cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13c820: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x13C820u;
    SET_GPR_U32(ctx, 31, 0x13C828u);
    ctx->pc = 0x13C824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13C820u;
    // 0x13c824: 0x2484bcc0  addiu       $a0, $a0, -0x4340 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950080));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x13C820u, 0x13C828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13C828u;
label_13c828:
    // 0x13c828: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x13c828u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x13c82c: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x13c82cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x13c830: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x13c830u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x13c834: 0x3e00008  jr          $ra
    ctx->pc = 0x13C834u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13C838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13C834u;
        // 0x13c838: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13C834u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13C83Cu;
    // 0x13c83c: 0x0  nop
    ctx->pc = 0x13c83cu;
    // NOP
    ctx->pc = 0x13c840u;
}
