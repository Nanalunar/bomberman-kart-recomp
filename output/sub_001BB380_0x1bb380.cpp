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

// Function: sub_001BB380
// Address: 0x1bb380 - 0x1bb4b0
void sub_001BB380_0x1bb380(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BB380_0x1bb380");
#endif

    switch (ctx->pc) {
        case 0x1bb3a0u: goto label_1bb3a0;
        case 0x1bb3a8u: goto label_1bb3a8;
        case 0x1bb3bcu: goto label_1bb3bc;
        case 0x1bb3d4u: goto label_1bb3d4;
        case 0x1bb3e0u: goto label_1bb3e0;
        case 0x1bb418u: goto label_1bb418;
        case 0x1bb420u: goto label_1bb420;
        case 0x1bb430u: goto label_1bb430;
        case 0x1bb438u: goto label_1bb438;
        case 0x1bb440u: goto label_1bb440;
        case 0x1bb450u: goto label_1bb450;
        case 0x1bb458u: goto label_1bb458;
        case 0x1bb464u: goto label_1bb464;
        case 0x1bb47cu: goto label_1bb47c;
        case 0x1bb488u: goto label_1bb488;
        default: break;
    }

    ctx->pc = 0x1bb380u;

    // 0x1bb380: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1bb380u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1bb384: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1bb384u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1bb388: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1bb388u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1bb38c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1bb38cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1bb390: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1bb390u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1bb394: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1bb394u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1bb398: 0xc049240  jal         func_124900
    ctx->pc = 0x1BB398u;
    SET_GPR_U32(ctx, 31, 0x1BB3A0u);
    ctx->pc = 0x1BB39Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB398u;
    // 0x1bb39c: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124900u, 0x1BB398u, 0x1BB3A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB3A0u;
label_1bb3a0:
    // 0x1bb3a0: 0xc04fcec  jal         func_13F3B0
    ctx->pc = 0x1BB3A0u;
    SET_GPR_U32(ctx, 31, 0x1BB3A8u);
    ctx->pc = 0x1BB3A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB3A0u;
    // 0x1bb3a4: 0xae02019c  sw          $v0, 0x19C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 412), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F3B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F3B0u, 0x1BB3A0u, 0x1BB3A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB3A8u;
label_1bb3a8:
    // 0x1bb3a8: 0xae020050  sw          $v0, 0x50($s0)
    ctx->pc = 0x1bb3a8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 80), GPR_U32(ctx, 2));
    // 0x1bb3ac: 0x8e04019c  lw          $a0, 0x19C($s0)
    ctx->pc = 0x1bb3acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 412)));
    // 0x1bb3b0: 0x8e050090  lw          $a1, 0x90($s0)
    ctx->pc = 0x1bb3b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 144)));
    // 0x1bb3b4: 0xc04a59c  jal         func_129670
    ctx->pc = 0x1BB3B4u;
    SET_GPR_U32(ctx, 31, 0x1BB3BCu);
    ctx->pc = 0x1BB3B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB3B4u;
    // 0x1bb3b8: 0x26060070  addiu       $a2, $s0, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129670u, 0x1BB3B4u, 0x1BB3BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB3BCu;
label_1bb3bc:
    // 0x1bb3bc: 0xe6000094  swc1        $f0, 0x94($s0)
    ctx->pc = 0x1bb3bcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 148), bits); }
    // 0x1bb3c0: 0x3c024120  lui         $v0, 0x4120
    ctx->pc = 0x1bb3c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16672 << 16));
    // 0x1bb3c4: 0xae000054  sw          $zero, 0x54($s0)
    ctx->pc = 0x1bb3c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 84), GPR_U32(ctx, 0));
    // 0x1bb3c8: 0xae00005c  sw          $zero, 0x5C($s0)
    ctx->pc = 0x1bb3c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 92), GPR_U32(ctx, 0));
    // 0x1bb3cc: 0xc0492e4  jal         func_124B90
    ctx->pc = 0x1BB3CCu;
    SET_GPR_U32(ctx, 31, 0x1BB3D4u);
    ctx->pc = 0x1BB3D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB3CCu;
    // 0x1bb3d0: 0xae020060  sw          $v0, 0x60($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 96), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124B90u, 0x1BB3CCu, 0x1BB3D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB3D4u;
label_1bb3d4:
    // 0x1bb3d4: 0xae0201a0  sw          $v0, 0x1A0($s0)
    ctx->pc = 0x1bb3d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 416), GPR_U32(ctx, 2));
    // 0x1bb3d8: 0xc07520c  jal         func_1D4830
    ctx->pc = 0x1BB3D8u;
    SET_GPR_U32(ctx, 31, 0x1BB3E0u);
    ctx->pc = 0x1BB3DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB3D8u;
    // 0x1bb3dc: 0x8e0401a0  lw          $a0, 0x1A0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 416)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4830u, 0x1BB3D8u, 0x1BB3E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB3E0u;
label_1bb3e0:
    // 0x1bb3e0: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1bb3e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1bb3e4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1bb3e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bb3e8: 0xae03007c  sw          $v1, 0x7C($s0)
    ctx->pc = 0x1bb3e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 124), GPR_U32(ctx, 3));
    // 0x1bb3ec: 0xa20201c8  sb          $v0, 0x1C8($s0)
    ctx->pc = 0x1bb3ecu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 456), (uint8_t)GPR_U32(ctx, 2));
    // 0x1bb3f0: 0xa20201c0  sb          $v0, 0x1C0($s0)
    ctx->pc = 0x1bb3f0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 448), (uint8_t)GPR_U32(ctx, 2));
    // 0x1bb3f4: 0xae0201c4  sw          $v0, 0x1C4($s0)
    ctx->pc = 0x1bb3f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 452), GPR_U32(ctx, 2));
    // 0x1bb3f8: 0xa20001c9  sb          $zero, 0x1C9($s0)
    ctx->pc = 0x1bb3f8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 457), (uint8_t)GPR_U32(ctx, 0));
    // 0x1bb3fc: 0xae000030  sw          $zero, 0x30($s0)
    ctx->pc = 0x1bb3fcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 0));
    // 0x1bb400: 0xae000034  sw          $zero, 0x34($s0)
    ctx->pc = 0x1bb400u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 0));
    // 0x1bb404: 0xae0001cc  sw          $zero, 0x1CC($s0)
    ctx->pc = 0x1bb404u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 460), GPR_U32(ctx, 0));
    // 0x1bb408: 0xae0001d4  sw          $zero, 0x1D4($s0)
    ctx->pc = 0x1bb408u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 468), GPR_U32(ctx, 0));
    // 0x1bb40c: 0x8e0201dc  lw          $v0, 0x1DC($s0)
    ctx->pc = 0x1bb40cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 476)));
    // 0x1bb410: 0xc074d08  jal         func_1D3420
    ctx->pc = 0x1BB410u;
    SET_GPR_U32(ctx, 31, 0x1BB418u);
    ctx->pc = 0x1BB414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB410u;
    // 0x1bb414: 0x22040  sll         $a0, $v0, 1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3420u, 0x1BB410u, 0x1BB418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB418u;
label_1bb418:
    // 0x1bb418: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x1BB418u;
    SET_GPR_U32(ctx, 31, 0x1BB420u);
    ctx->pc = 0x1BB41Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB418u;
    // 0x1bb41c: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x1BB418u, 0x1BB420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB420u;
label_1bb420:
    // 0x1bb420: 0xae020198  sw          $v0, 0x198($s0)
    ctx->pc = 0x1bb420u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 408), GPR_U32(ctx, 2));
    // 0x1bb424: 0x8e0201dc  lw          $v0, 0x1DC($s0)
    ctx->pc = 0x1bb424u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 476)));
    // 0x1bb428: 0xc074d08  jal         func_1D3420
    ctx->pc = 0x1BB428u;
    SET_GPR_U32(ctx, 31, 0x1BB430u);
    ctx->pc = 0x1BB42Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB428u;
    // 0x1bb42c: 0x22040  sll         $a0, $v0, 1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3420u, 0x1BB428u, 0x1BB430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB430u;
label_1bb430:
    // 0x1bb430: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x1BB430u;
    SET_GPR_U32(ctx, 31, 0x1BB438u);
    ctx->pc = 0x1BB434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB430u;
    // 0x1bb434: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x1BB430u, 0x1BB438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB438u;
label_1bb438:
    // 0x1bb438: 0xc046cc8  jal         func_11B320
    ctx->pc = 0x1BB438u;
    SET_GPR_U32(ctx, 31, 0x1BB440u);
    ctx->pc = 0x1BB43Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB438u;
    // 0x1bb43c: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B320u, 0x1BB438u, 0x1BB440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB440u;
label_1bb440:
    // 0x1bb440: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1bb440u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb444: 0x8e0201dc  lw          $v0, 0x1DC($s0)
    ctx->pc = 0x1bb444u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 476)));
    // 0x1bb448: 0xc074d08  jal         func_1D3420
    ctx->pc = 0x1BB448u;
    SET_GPR_U32(ctx, 31, 0x1BB450u);
    ctx->pc = 0x1BB44Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB448u;
    // 0x1bb44c: 0x22040  sll         $a0, $v0, 1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3420u, 0x1BB448u, 0x1BB450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB450u;
label_1bb450:
    // 0x1bb450: 0xc0599dc  jal         func_166770
    ctx->pc = 0x1BB450u;
    SET_GPR_U32(ctx, 31, 0x1BB458u);
    ctx->pc = 0x1BB454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB450u;
    // 0x1bb454: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x1BB450u, 0x1BB458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB458u;
label_1bb458:
    // 0x1bb458: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1bb458u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb45c: 0xc0599dc  jal         func_166770
    ctx->pc = 0x1BB45Cu;
    SET_GPR_U32(ctx, 31, 0x1BB464u);
    ctx->pc = 0x1BB460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB45Cu;
    // 0x1bb460: 0x2404ffff  addiu       $a0, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x1BB45Cu, 0x1BB464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB464u;
label_1bb464:
    // 0x1bb464: 0x26040098  addiu       $a0, $s0, 0x98
    ctx->pc = 0x1bb464u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 152));
    // 0x1bb468: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1bb468u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb46c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x1bb46cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb470: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x1bb470u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb474: 0xc0451be  jal         func_1146F8
    ctx->pc = 0x1BB474u;
    SET_GPR_U32(ctx, 31, 0x1BB47Cu);
    ctx->pc = 0x1BB478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB474u;
    // 0x1bb478: 0x40402d  daddu       $t0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1146F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1146F8u, 0x1BB474u, 0x1BB47Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB47Cu;
label_1bb47c:
    // 0x1bb47c: 0x3c04001c  lui         $a0, 0x1C
    ctx->pc = 0x1bb47cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28 << 16));
    // 0x1bb480: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1BB480u;
    SET_GPR_U32(ctx, 31, 0x1BB488u);
    ctx->pc = 0x1BB484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB480u;
    // 0x1bb484: 0x2484b4b0  addiu       $a0, $a0, -0x4B50 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948016));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1BB480u, 0x1BB488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB488u;
label_1bb488:
    // 0x1bb488: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1bb488u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1bb48c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1bb48cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb490: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1bb490u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1bb494: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1bb494u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1bb498: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1bb498u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1bb49c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1bb49cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bb4a0: 0x3e00008  jr          $ra
    ctx->pc = 0x1BB4A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BB4A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB4A0u;
        // 0x1bb4a4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BB4A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BB4A8u;
    // 0x1bb4a8: 0x0  nop
    ctx->pc = 0x1bb4a8u;
    // NOP
    // 0x1bb4ac: 0x0  nop
    ctx->pc = 0x1bb4acu;
    // NOP
    ctx->pc = 0x1bb4b0u;
}
