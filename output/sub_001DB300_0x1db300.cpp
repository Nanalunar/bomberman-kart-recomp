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

// Function: sub_001DB300
// Address: 0x1db300 - 0x1db460
void sub_001DB300_0x1db300(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DB300_0x1db300");
#endif

    switch (ctx->pc) {
        case 0x1db338u: goto label_1db338;
        case 0x1db344u: goto label_1db344;
        case 0x1db350u: goto label_1db350;
        case 0x1db35cu: goto label_1db35c;
        case 0x1db368u: goto label_1db368;
        case 0x1db374u: goto label_1db374;
        case 0x1db39cu: goto label_1db39c;
        case 0x1db3b8u: goto label_1db3b8;
        case 0x1db3f8u: goto label_1db3f8;
        case 0x1db400u: goto label_1db400;
        case 0x1db418u: goto label_1db418;
        case 0x1db424u: goto label_1db424;
        default: break;
    }

    ctx->pc = 0x1db300u;

    // 0x1db300: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x1db300u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x1db304: 0x24040370  addiu       $a0, $zero, 0x370
    ctx->pc = 0x1db304u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 880));
    // 0x1db308: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x1db308u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x1db30c: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x1db30cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x1db310: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x1db310u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x1db314: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1db314u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1db318: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1db318u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1db31c: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x1db31cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1db320: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1db320u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1db324: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1db324u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1db328: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1db328u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1db32c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1db32cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1db330: 0xc0500c4  jal         func_140310
    ctx->pc = 0x1DB330u;
    SET_GPR_U32(ctx, 31, 0x1DB338u);
    ctx->pc = 0x1DB334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB330u;
    // 0x1db334: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x1DB330u, 0x1DB338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB338u;
label_1db338:
    // 0x1db338: 0xaec202ec  sw          $v0, 0x2EC($s6)
    ctx->pc = 0x1db338u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 748), GPR_U32(ctx, 2));
    // 0x1db33c: 0xc0500c4  jal         func_140310
    ctx->pc = 0x1DB33Cu;
    SET_GPR_U32(ctx, 31, 0x1DB344u);
    ctx->pc = 0x1DB340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB33Cu;
    // 0x1db340: 0x240400dc  addiu       $a0, $zero, 0xDC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 220));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x1DB33Cu, 0x1DB344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB344u;
label_1db344:
    // 0x1db344: 0xaec202f0  sw          $v0, 0x2F0($s6)
    ctx->pc = 0x1db344u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 752), GPR_U32(ctx, 2));
    // 0x1db348: 0xc0500c4  jal         func_140310
    ctx->pc = 0x1DB348u;
    SET_GPR_U32(ctx, 31, 0x1DB350u);
    ctx->pc = 0x1DB34Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB348u;
    // 0x1db34c: 0x240400dc  addiu       $a0, $zero, 0xDC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 220));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x1DB348u, 0x1DB350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB350u;
label_1db350:
    // 0x1db350: 0xaec202f4  sw          $v0, 0x2F4($s6)
    ctx->pc = 0x1db350u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 756), GPR_U32(ctx, 2));
    // 0x1db354: 0xc0500c4  jal         func_140310
    ctx->pc = 0x1DB354u;
    SET_GPR_U32(ctx, 31, 0x1DB35Cu);
    ctx->pc = 0x1DB358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB354u;
    // 0x1db358: 0x240401b8  addiu       $a0, $zero, 0x1B8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 440));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x1DB354u, 0x1DB35Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB35Cu;
label_1db35c:
    // 0x1db35c: 0xaec202f8  sw          $v0, 0x2F8($s6)
    ctx->pc = 0x1db35cu;
    WRITE32(ADD32(GPR_U32(ctx, 22), 760), GPR_U32(ctx, 2));
    // 0x1db360: 0xc0500c4  jal         func_140310
    ctx->pc = 0x1DB360u;
    SET_GPR_U32(ctx, 31, 0x1DB368u);
    ctx->pc = 0x1DB364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB360u;
    // 0x1db364: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x1DB360u, 0x1DB368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB368u;
label_1db368:
    // 0x1db368: 0xaec202fc  sw          $v0, 0x2FC($s6)
    ctx->pc = 0x1db368u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 764), GPR_U32(ctx, 2));
    // 0x1db36c: 0xc0500c4  jal         func_140310
    ctx->pc = 0x1DB36Cu;
    SET_GPR_U32(ctx, 31, 0x1DB374u);
    ctx->pc = 0x1DB370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB36Cu;
    // 0x1db370: 0x24040370  addiu       $a0, $zero, 0x370 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 880));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x1DB36Cu, 0x1DB374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB374u;
label_1db374:
    // 0x1db374: 0xaec20300  sw          $v0, 0x300($s6)
    ctx->pc = 0x1db374u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 768), GPR_U32(ctx, 2));
    // 0x1db378: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1db378u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1db37c: 0x8ed702f4  lw          $s7, 0x2F4($s6)
    ctx->pc = 0x1db37cu;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 756)));
    // 0x1db380: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1db380u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1db384: 0x8ed102f8  lw          $s1, 0x2F8($s6)
    ctx->pc = 0x1db384u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 760)));
    // 0x1db388: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1db388u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1db38c: 0x8ede02fc  lw          $fp, 0x2FC($s6)
    ctx->pc = 0x1db38cu;
    SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 764)));
    // 0x1db390: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x1db390u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1db394: 0x8ed20300  lw          $s2, 0x300($s6)
    ctx->pc = 0x1db394u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 768)));
    // 0x1db398: 0x0  nop
    ctx->pc = 0x1db398u;
    // NOP
label_1db39c:
    // 0x1db39c: 0x2f31021  addu        $v0, $s7, $s3
    ctx->pc = 0x1db39cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 19)));
    // 0x1db3a0: 0x2341821  addu        $v1, $s1, $s4
    ctx->pc = 0x1db3a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 20)));
    // 0x1db3a4: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x1db3a4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x1db3a8: 0x2552021  addu        $a0, $s2, $s5
    ctx->pc = 0x1db3a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 21)));
    // 0x1db3ac: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x1db3acu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    // 0x1db3b0: 0xc046112  jal         func_118448
    ctx->pc = 0x1DB3B0u;
    SET_GPR_U32(ctx, 31, 0x1DB3B8u);
    ctx->pc = 0x1DB3B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB3B0u;
    // 0x1db3b4: 0xac600004  sw          $zero, 0x4($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118448u, 0x1DB3B0u, 0x1DB3B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB3B8u;
label_1db3b8:
    // 0x1db3b8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1db3b8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1db3bc: 0x26730004  addiu       $s3, $s3, 0x4
    ctx->pc = 0x1db3bcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    // 0x1db3c0: 0x2a020037  slti        $v0, $s0, 0x37
    ctx->pc = 0x1db3c0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)55) ? 1 : 0);
    // 0x1db3c4: 0x26940008  addiu       $s4, $s4, 0x8
    ctx->pc = 0x1db3c4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
    // 0x1db3c8: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x1DB3C8u;
    {
        const bool branch_taken_0x1db3c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DB3CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB3C8u;
        // 0x1db3cc: 0x26b50010  addiu       $s5, $s5, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1db3c8) {
            ctx->pc = 0x1DB39Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1db39c;
        }
    }
    ctx->pc = 0x1DB3D0u;
    // 0x1db3d0: 0x3c02c400  lui         $v0, 0xC400
    ctx->pc = 0x1db3d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50176 << 16));
    // 0x1db3d4: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1db3d4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1db3d8: 0x3c024423  lui         $v0, 0x4423
    ctx->pc = 0x1db3d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17443 << 16));
    // 0x1db3dc: 0x3443c000  ori         $v1, $v0, 0xC000
    ctx->pc = 0x1db3dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49152);
    // 0x1db3e0: 0x3c02457c  lui         $v0, 0x457C
    ctx->pc = 0x1db3e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17788 << 16));
    // 0x1db3e4: 0x34421000  ori         $v0, $v0, 0x1000
    ctx->pc = 0x1db3e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x1db3e8: 0x44836800  mtc1        $v1, $f13
    ctx->pc = 0x1db3e8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1db3ec: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x1db3ecu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1db3f0: 0xc046384  jal         func_118E10
    ctx->pc = 0x1DB3F0u;
    SET_GPR_U32(ctx, 31, 0x1DB3F8u);
    ctx->pc = 0x1DB3F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB3F0u;
    // 0x1db3f4: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1DB3F0u, 0x1DB3F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB3F8u;
label_1db3f8:
    // 0x1db3f8: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1DB3F8u;
    SET_GPR_U32(ctx, 31, 0x1DB400u);
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1DB3F8u, 0x1DB400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB400u;
label_1db400:
    // 0x1db400: 0x3042007f  andi        $v0, $v0, 0x7F
    ctx->pc = 0x1db400u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
    // 0x1db404: 0xaec2028c  sw          $v0, 0x28C($s6)
    ctx->pc = 0x1db404u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 652), GPR_U32(ctx, 2));
    // 0x1db408: 0x8ec502e0  lw          $a1, 0x2E0($s6)
    ctx->pc = 0x1db408u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 736)));
    // 0x1db40c: 0x8ec6028c  lw          $a2, 0x28C($s6)
    ctx->pc = 0x1db40cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 652)));
    // 0x1db410: 0xc04a608  jal         func_129820
    ctx->pc = 0x1DB410u;
    SET_GPR_U32(ctx, 31, 0x1DB418u);
    ctx->pc = 0x1DB414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB410u;
    // 0x1db414: 0x26c40290  addiu       $a0, $s6, 0x290 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 656));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129820u, 0x1DB410u, 0x1DB418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB418u;
label_1db418:
    // 0x1db418: 0x3c04001e  lui         $a0, 0x1E
    ctx->pc = 0x1db418u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)30 << 16));
    // 0x1db41c: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1DB41Cu;
    SET_GPR_U32(ctx, 31, 0x1DB424u);
    ctx->pc = 0x1DB420u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB41Cu;
    // 0x1db420: 0x2484b460  addiu       $a0, $a0, -0x4BA0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294947936));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1DB41Cu, 0x1DB424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB424u;
label_1db424:
    // 0x1db424: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x1db424u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1db428: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1db428u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1db42c: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x1db42cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1db430: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x1db430u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1db434: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1db434u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1db438: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1db438u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1db43c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1db43cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1db440: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1db440u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1db444: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1db444u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1db448: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1db448u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1db44c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1db44cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1db450: 0x3e00008  jr          $ra
    ctx->pc = 0x1DB450u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DB454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB450u;
        // 0x1db454: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DB450u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DB458u;
    // 0x1db458: 0x0  nop
    ctx->pc = 0x1db458u;
    // NOP
    // 0x1db45c: 0x0  nop
    ctx->pc = 0x1db45cu;
    // NOP
    ctx->pc = 0x1db460u;
}
