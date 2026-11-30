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

// Function: sub_00190310
// Address: 0x190310 - 0x1904b0
void sub_00190310_0x190310(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00190310_0x190310");
#endif

    switch (ctx->pc) {
        case 0x190350u: goto label_190350;
        case 0x190364u: goto label_190364;
        case 0x19036cu: goto label_19036c;
        case 0x190378u: goto label_190378;
        case 0x190384u: goto label_190384;
        case 0x190390u: goto label_190390;
        case 0x1903a0u: goto label_1903a0;
        case 0x1903f4u: goto label_1903f4;
        case 0x190408u: goto label_190408;
        case 0x190470u: goto label_190470;
        default: break;
    }

    ctx->pc = 0x190310u;

    // 0x190310: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x190310u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x190314: 0x240600d0  addiu       $a2, $zero, 0xD0
    ctx->pc = 0x190314u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 208));
    // 0x190318: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x190318u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x19031c: 0x24070011  addiu       $a3, $zero, 0x11
    ctx->pc = 0x19031cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x190320: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x190320u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x190324: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x190324u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x190328: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x190328u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x19032c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x19032cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x190330: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x190330u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x190334: 0x3c040019  lui         $a0, 0x19
    ctx->pc = 0x190334u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)25 << 16));
    // 0x190338: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x190338u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x19033c: 0x248404b0  addiu       $a0, $a0, 0x4B0
    ctx->pc = 0x19033cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1200));
    // 0x190340: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x190340u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x190344: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x190344u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x190348: 0xc04fb70  jal         func_13EDC0
    ctx->pc = 0x190348u;
    SET_GPR_U32(ctx, 31, 0x190350u);
    ctx->pc = 0x19034Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x190348u;
    // 0x19034c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EDC0u, 0x190348u, 0x190350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190350u;
label_190350:
    // 0x190350: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x190350u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x190354: 0x1200004c  beqz        $s0, . + 4 + (0x4C << 2)
    ctx->pc = 0x190354u;
    {
        const bool branch_taken_0x190354 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x190354) {
            ctx->pc = 0x190488u;
            goto label_190488;
        }
    }
    ctx->pc = 0x19035Cu;
    // 0x19035c: 0xc051a90  jal         func_146A40
    ctx->pc = 0x19035Cu;
    SET_GPR_U32(ctx, 31, 0x190364u);
    ctx->pc = 0x146A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A40u, 0x19035Cu, 0x190364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190364u;
label_190364:
    // 0x190364: 0xc051a98  jal         func_146A60
    ctx->pc = 0x190364u;
    SET_GPR_U32(ctx, 31, 0x19036Cu);
    ctx->pc = 0x190368u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x190364u;
    // 0x190368: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x190364u, 0x19036Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19036Cu;
label_19036c:
    // 0x19036c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x19036cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x190370: 0xc063958  jal         func_18E560
    ctx->pc = 0x190370u;
    SET_GPR_U32(ctx, 31, 0x190378u);
    ctx->pc = 0x190374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x190370u;
    // 0x190374: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18E560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18E560u, 0x190370u, 0x190378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190378u;
label_190378:
    // 0x190378: 0x8c440024  lw          $a0, 0x24($v0)
    ctx->pc = 0x190378u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
    // 0x19037c: 0xc0599dc  jal         func_166770
    ctx->pc = 0x19037Cu;
    SET_GPR_U32(ctx, 31, 0x190384u);
    ctx->pc = 0x190380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19037Cu;
    // 0x190380: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x19037Cu, 0x190384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190384u;
label_190384:
    // 0x190384: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x190384u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x190388: 0xc0599dc  jal         func_166770
    ctx->pc = 0x190388u;
    SET_GPR_U32(ctx, 31, 0x190390u);
    ctx->pc = 0x19038Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x190388u;
    // 0x19038c: 0x8e240028  lw          $a0, 0x28($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x190388u, 0x190390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190390u;
label_190390:
    // 0x190390: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x190390u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x190394: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x190394u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x190398: 0xc0639ec  jal         func_18E7B0
    ctx->pc = 0x190398u;
    SET_GPR_U32(ctx, 31, 0x1903A0u);
    ctx->pc = 0x19039Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x190398u;
    // 0x19039c: 0xa61300c8  sh          $s3, 0xC8($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 200), (uint16_t)GPR_U32(ctx, 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18E7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18E7B0u, 0x190398u, 0x1903A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1903A0u;
label_1903a0:
    // 0x1903a0: 0x3c050026  lui         $a1, 0x26
    ctx->pc = 0x1903a0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)38 << 16));
    // 0x1903a4: 0x3c060026  lui         $a2, 0x26
    ctx->pc = 0x1903a4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)38 << 16));
    // 0x1903a8: 0xe60000c0  swc1        $f0, 0xC0($s0)
    ctx->pc = 0x1903a8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 192), bits); }
    // 0x1903ac: 0x24a50450  addiu       $a1, $a1, 0x450
    ctx->pc = 0x1903acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1104));
    // 0x1903b0: 0x78a70000  lq          $a3, 0x0($a1)
    ctx->pc = 0x1903b0u;
    SET_GPR_VEC(ctx, 7, FAST_READ128(0x260450u));
    // 0x1903b4: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x1903b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x1903b8: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x1903b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x1903bc: 0x26110010  addiu       $s1, $s0, 0x10
    ctx->pc = 0x1903bcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x1903c0: 0x24c60460  addiu       $a2, $a2, 0x460
    ctx->pc = 0x1903c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1120));
    // 0x1903c4: 0x24630470  addiu       $v1, $v1, 0x470
    ctx->pc = 0x1903c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1136));
    // 0x1903c8: 0x24420480  addiu       $v0, $v0, 0x480
    ctx->pc = 0x1903c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1152));
    // 0x1903cc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1903ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1903d0: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1903d0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1903d4: 0x7e070010  sq          $a3, 0x10($s0)
    ctx->pc = 0x1903d4u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 16), GPR_VEC(ctx, 7));
    // 0x1903d8: 0x78c60000  lq          $a2, 0x0($a2)
    ctx->pc = 0x1903d8u;
    SET_GPR_VEC(ctx, 6, FAST_READ128(0x260460u));
    // 0x1903dc: 0x7e060020  sq          $a2, 0x20($s0)
    ctx->pc = 0x1903dcu;
    WRITE128(ADD32(GPR_U32(ctx, 16), 32), GPR_VEC(ctx, 6));
    // 0x1903e0: 0x78630000  lq          $v1, 0x0($v1)
    ctx->pc = 0x1903e0u;
    SET_GPR_VEC(ctx, 3, FAST_READ128(0x260470u));
    // 0x1903e4: 0x7e030030  sq          $v1, 0x30($s0)
    ctx->pc = 0x1903e4u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 48), GPR_VEC(ctx, 3));
    // 0x1903e8: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x1903e8u;
    SET_GPR_VEC(ctx, 2, FAST_READ128(0x260480u));
    // 0x1903ec: 0xc064308  jal         func_190C20
    ctx->pc = 0x1903ECu;
    SET_GPR_U32(ctx, 31, 0x1903F4u);
    ctx->pc = 0x1903F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1903ECu;
    // 0x1903f0: 0x7e020040  sq          $v0, 0x40($s0) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 16), 64), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x190C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x190C20u, 0x1903ECu, 0x1903F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1903F4u;
label_1903f4:
    // 0x1903f4: 0x3c050026  lui         $a1, 0x26
    ctx->pc = 0x1903f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)38 << 16));
    // 0x1903f8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1903f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1903fc: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1903fcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x190400: 0xc064318  jal         func_190C60
    ctx->pc = 0x190400u;
    SET_GPR_U32(ctx, 31, 0x190408u);
    ctx->pc = 0x190404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x190400u;
    // 0x190404: 0x24a50450  addiu       $a1, $a1, 0x450 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x190C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x190C60u, 0x190400u, 0x190408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190408u;
label_190408:
    // 0x190408: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x190408u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x19040c: 0x3c060026  lui         $a2, 0x26
    ctx->pc = 0x19040cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)38 << 16));
    // 0x190410: 0x24420490  addiu       $v0, $v0, 0x490
    ctx->pc = 0x190410u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1168));
    // 0x190414: 0x3c050026  lui         $a1, 0x26
    ctx->pc = 0x190414u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)38 << 16));
    // 0x190418: 0x78470000  lq          $a3, 0x0($v0)
    ctx->pc = 0x190418u;
    SET_GPR_VEC(ctx, 7, FAST_READ128(0x260490u));
    // 0x19041c: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x19041cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x190420: 0x24c604a0  addiu       $a2, $a2, 0x4A0
    ctx->pc = 0x190420u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1184));
    // 0x190424: 0x24a504b0  addiu       $a1, $a1, 0x4B0
    ctx->pc = 0x190424u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1200));
    // 0x190428: 0x246304c0  addiu       $v1, $v1, 0x4C0
    ctx->pc = 0x190428u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1216));
    // 0x19042c: 0x26240090  addiu       $a0, $s1, 0x90
    ctx->pc = 0x19042cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 144));
    // 0x190430: 0x3c02c120  lui         $v0, 0xC120
    ctx->pc = 0x190430u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49440 << 16));
    // 0x190434: 0x7e270040  sq          $a3, 0x40($s1)
    ctx->pc = 0x190434u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 64), GPR_VEC(ctx, 7));
    // 0x190438: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x190438u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x19043c: 0x3c024040  lui         $v0, 0x4040
    ctx->pc = 0x19043cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16448 << 16));
    // 0x190440: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x190440u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x190444: 0x3c02c0e0  lui         $v0, 0xC0E0
    ctx->pc = 0x190444u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49376 << 16));
    // 0x190448: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x190448u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19044c: 0x78c20000  lq          $v0, 0x0($a2)
    ctx->pc = 0x19044cu;
    SET_GPR_VEC(ctx, 2, FAST_READ128(0x2604A0u));
    // 0x190450: 0x7e220050  sq          $v0, 0x50($s1)
    ctx->pc = 0x190450u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 80), GPR_VEC(ctx, 2));
    // 0x190454: 0x78a20000  lq          $v0, 0x0($a1)
    ctx->pc = 0x190454u;
    SET_GPR_VEC(ctx, 2, FAST_READ128(0x2604B0u));
    // 0x190458: 0x7e220060  sq          $v0, 0x60($s1)
    ctx->pc = 0x190458u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 96), GPR_VEC(ctx, 2));
    // 0x19045c: 0x78620000  lq          $v0, 0x0($v1)
    ctx->pc = 0x19045cu;
    SET_GPR_VEC(ctx, 2, FAST_READ128(0x2604C0u));
    // 0x190460: 0x7e220070  sq          $v0, 0x70($s1)
    ctx->pc = 0x190460u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 112), GPR_VEC(ctx, 2));
    // 0x190464: 0xc60100c0  lwc1        $f1, 0xC0($s0)
    ctx->pc = 0x190464u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x190468: 0xc046384  jal         func_118E10
    ctx->pc = 0x190468u;
    SET_GPR_U32(ctx, 31, 0x190470u);
    ctx->pc = 0x19046Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x190468u;
    // 0x19046c: 0x46010340  add.s       $f13, $f0, $f1 (Delay Slot)
    ctx->f[13] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x190468u, 0x190470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190470u;
label_190470:
    // 0x190470: 0xa62000aa  sh          $zero, 0xAA($s1)
    ctx->pc = 0x190470u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 170), (uint16_t)GPR_U32(ctx, 0));
    // 0x190474: 0x3c033e08  lui         $v1, 0x3E08
    ctx->pc = 0x190474u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15880 << 16));
    // 0x190478: 0xa63200ac  sh          $s2, 0xAC($s1)
    ctx->pc = 0x190478u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 172), (uint16_t)GPR_U32(ctx, 18));
    // 0x19047c: 0x34638889  ori         $v1, $v1, 0x8889
    ctx->pc = 0x19047cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)34953);
    // 0x190480: 0xae2300a0  sw          $v1, 0xA0($s1)
    ctx->pc = 0x190480u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 160), GPR_U32(ctx, 3));
    // 0x190484: 0xae2300a4  sw          $v1, 0xA4($s1)
    ctx->pc = 0x190484u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 164), GPR_U32(ctx, 3));
label_190488:
    // 0x190488: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x190488u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x19048c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x19048cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x190490: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x190490u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x190494: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x190494u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x190498: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x190498u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19049c: 0x3e00008  jr          $ra
    ctx->pc = 0x19049Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1904A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19049Cu;
        // 0x1904a0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19049Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1904A4u;
    // 0x1904a4: 0x0  nop
    ctx->pc = 0x1904a4u;
    // NOP
    // 0x1904a8: 0x0  nop
    ctx->pc = 0x1904a8u;
    // NOP
    // 0x1904ac: 0x0  nop
    ctx->pc = 0x1904acu;
    // NOP
    ctx->pc = 0x1904b0u;
}
