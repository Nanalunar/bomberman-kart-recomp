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

// Function: sub_001862E0
// Address: 0x1862e0 - 0x1869c0
void sub_001862E0_0x1862e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001862E0_0x1862e0");
#endif

    switch (ctx->pc) {
        case 0x186344u: goto label_186344;
        case 0x18634cu: goto label_18634c;
        case 0x186358u: goto label_186358;
        case 0x186388u: goto label_186388;
        case 0x1863bcu: goto label_1863bc;
        case 0x1863c4u: goto label_1863c4;
        case 0x1863d0u: goto label_1863d0;
        case 0x1863dcu: goto label_1863dc;
        case 0x1863e8u: goto label_1863e8;
        case 0x1863f8u: goto label_1863f8;
        case 0x186418u: goto label_186418;
        case 0x18642cu: goto label_18642c;
        case 0x186434u: goto label_186434;
        case 0x186440u: goto label_186440;
        case 0x186454u: goto label_186454;
        case 0x186478u: goto label_186478;
        case 0x186480u: goto label_186480;
        case 0x18653cu: goto label_18653c;
        case 0x186548u: goto label_186548;
        case 0x186558u: goto label_186558;
        case 0x186568u: goto label_186568;
        case 0x1865ccu: goto label_1865cc;
        case 0x1865d8u: goto label_1865d8;
        case 0x1865fcu: goto label_1865fc;
        case 0x186604u: goto label_186604;
        case 0x186610u: goto label_186610;
        case 0x186638u: goto label_186638;
        case 0x186668u: goto label_186668;
        case 0x186678u: goto label_186678;
        case 0x1866e8u: goto label_1866e8;
        case 0x186714u: goto label_186714;
        case 0x18671cu: goto label_18671c;
        case 0x186730u: goto label_186730;
        case 0x18673cu: goto label_18673c;
        case 0x186840u: goto label_186840;
        case 0x186854u: goto label_186854;
        case 0x186864u: goto label_186864;
        case 0x186874u: goto label_186874;
        case 0x186960u: goto label_186960;
        default: break;
    }

    ctx->pc = 0x1862e0u;

    // 0x1862e0: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x1862e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x1862e4: 0x3c0256b5  lui         $v0, 0x56B5
    ctx->pc = 0x1862e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22197 << 16));
    // 0x1862e8: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x1862e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x1862ec: 0x3443e621  ori         $v1, $v0, 0xE621
    ctx->pc = 0x1862ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)58913);
    // 0x1862f0: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x1862f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x1862f4: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x1862f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x1862f8: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x1862f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x1862fc: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x1862fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x186300: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x186300u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x186304: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x186304u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x186308: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x186308u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x18630c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x18630cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x186310: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x186310u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x186314: 0xe7b60008  swc1        $f22, 0x8($sp)
    ctx->pc = 0x186314u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x186318: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x186318u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x18631c: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x18631cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x186320: 0x84a2000c  lh          $v0, 0xC($a1)
    ctx->pc = 0x186320u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x186324: 0x4483a000  mtc1        $v1, $f20
    ctx->pc = 0x186324u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x186328: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x186328u;
    {
        const bool branch_taken_0x186328 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x18632Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186328u;
        // 0x18632c: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x186328) {
            ctx->pc = 0x18634Cu;
            goto label_18634c;
        }
    }
    ctx->pc = 0x186330u;
    // 0x186330: 0x8ea20008  lw          $v0, 0x8($s5)
    ctx->pc = 0x186330u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
    // 0x186334: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x186334u;
    {
        const bool branch_taken_0x186334 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x186334) {
            ctx->pc = 0x18634Cu;
            goto label_18634c;
        }
    }
    ctx->pc = 0x18633Cu;
    // 0x18633c: 0xc061b28  jal         func_186CA0
    ctx->pc = 0x18633Cu;
    SET_GPR_U32(ctx, 31, 0x186344u);
    ctx->pc = 0x186CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x186CA0u, 0x18633Cu, 0x186344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x186344u;
label_186344:
    // 0x186344: 0x1000018f  b           . + 4 + (0x18F << 2)
    ctx->pc = 0x186344u;
    {
        const bool branch_taken_0x186344 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x186348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186344u;
        // 0x186348: 0xdfbf0090  ld          $ra, 0x90($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x186344) {
            ctx->pc = 0x186984u;
            goto label_186984;
        }
    }
    ctx->pc = 0x18634Cu;
label_18634c:
    // 0x18634c: 0x8ea50030  lw          $a1, 0x30($s5)
    ctx->pc = 0x18634cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 48)));
    // 0x186350: 0xc045cd8  jal         func_117360
    ctx->pc = 0x186350u;
    SET_GPR_U32(ctx, 31, 0x186358u);
    ctx->pc = 0x186354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x186350u;
    // 0x186354: 0x26a40040  addiu       $a0, $s5, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117360u, 0x186350u, 0x186358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x186358u;
label_186358:
    // 0x186358: 0x3c023f19  lui         $v0, 0x3F19
    ctx->pc = 0x186358u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16153 << 16));
    // 0x18635c: 0x3442999a  ori         $v0, $v0, 0x999A
    ctx->pc = 0x18635cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)39322);
    // 0x186360: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x186360u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x186364: 0x0  nop
    ctx->pc = 0x186364u;
    // NOP
    // 0x186368: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x186368u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x18636c: 0x0  nop
    ctx->pc = 0x18636cu;
    // NOP
    // 0x186370: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x186370u;
    {
        const bool branch_taken_0x186370 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x186370) {
            ctx->pc = 0x186388u;
            goto label_186388;
        }
    }
    ctx->pc = 0x186378u;
    // 0x186378: 0x96a20050  lhu         $v0, 0x50($s5)
    ctx->pc = 0x186378u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 80)));
    // 0x18637c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x18637cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x186380: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x186380u;
    {
        const bool branch_taken_0x186380 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x186384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186380u;
        // 0x186384: 0xa6a20050  sh          $v0, 0x50($s5) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 21), 80), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x186380) {
            ctx->pc = 0x18638Cu;
            goto label_18638c;
        }
    }
    ctx->pc = 0x186388u;
label_186388:
    // 0x186388: 0xa6a00050  sh          $zero, 0x50($s5)
    ctx->pc = 0x186388u;
    WRITE16(ADD32(GPR_U32(ctx, 21), 80), (uint16_t)GPR_U32(ctx, 0));
label_18638c:
    // 0x18638c: 0x8ea20030  lw          $v0, 0x30($s5)
    ctx->pc = 0x18638cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 48)));
    // 0x186390: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x186390u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x186394: 0x7ea20040  sq          $v0, 0x40($s5)
    ctx->pc = 0x186394u;
    WRITE128(ADD32(GPR_U32(ctx, 21), 64), GPR_VEC(ctx, 2));
    // 0x186398: 0x96a20050  lhu         $v0, 0x50($s5)
    ctx->pc = 0x186398u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 80)));
    // 0x18639c: 0x2841012d  slti        $at, $v0, 0x12D
    ctx->pc = 0x18639cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)301) ? 1 : 0);
    // 0x1863a0: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x1863A0u;
    {
        const bool branch_taken_0x1863a0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1863A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1863A0u;
        // 0x1863a4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1863a0) {
            ctx->pc = 0x1863B4u;
            goto label_1863b4;
        }
    }
    ctx->pc = 0x1863A8u;
    // 0x1863a8: 0x92a200b6  lbu         $v0, 0xB6($s5)
    ctx->pc = 0x1863a8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 182)));
    // 0x1863ac: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1863ACu;
    {
        const bool branch_taken_0x1863ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1863ac) {
            ctx->pc = 0x1863C4u;
            goto label_1863c4;
        }
    }
    ctx->pc = 0x1863B4u;
label_1863b4:
    // 0x1863b4: 0xc061e0c  jal         func_187830
    ctx->pc = 0x1863B4u;
    SET_GPR_U32(ctx, 31, 0x1863BCu);
    ctx->pc = 0x1863B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1863B4u;
    // 0x1863b8: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x187830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x187830u, 0x1863B4u, 0x1863BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1863BCu;
label_1863bc:
    // 0x1863bc: 0x10000170  b           . + 4 + (0x170 << 2)
    ctx->pc = 0x1863BCu;
    {
        const bool branch_taken_0x1863bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1863bc) {
            ctx->pc = 0x186980u;
            goto label_186980;
        }
    }
    ctx->pc = 0x1863C4u;
label_1863c4:
    // 0x1863c4: 0x8eb60030  lw          $s6, 0x30($s5)
    ctx->pc = 0x1863c4u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 48)));
    // 0x1863c8: 0xc04deec  jal         func_137BB0
    ctx->pc = 0x1863C8u;
    SET_GPR_U32(ctx, 31, 0x1863D0u);
    ctx->pc = 0x1863CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1863C8u;
    // 0x1863cc: 0x86a40070  lh          $a0, 0x70($s5) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 112)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137BB0u, 0x1863C8u, 0x1863D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1863D0u;
label_1863d0:
    // 0x1863d0: 0x86a40070  lh          $a0, 0x70($s5)
    ctx->pc = 0x1863d0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 112)));
    // 0x1863d4: 0xc04deec  jal         func_137BB0
    ctx->pc = 0x1863D4u;
    SET_GPR_U32(ctx, 31, 0x1863DCu);
    ctx->pc = 0x1863D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1863D4u;
    // 0x1863d8: 0x24570010  addiu       $s7, $v0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137BB0u, 0x1863D4u, 0x1863DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1863DCu;
label_1863dc:
    // 0x1863dc: 0x86a40070  lh          $a0, 0x70($s5)
    ctx->pc = 0x1863dcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 112)));
    // 0x1863e0: 0xc04dee4  jal         func_137B90
    ctx->pc = 0x1863E0u;
    SET_GPR_U32(ctx, 31, 0x1863E8u);
    ctx->pc = 0x1863E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1863E0u;
    // 0x1863e4: 0x24500020  addiu       $s0, $v0, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B90u, 0x1863E0u, 0x1863E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1863E8u;
label_1863e8:
    // 0x1863e8: 0x2943c  dsll32      $s2, $v0, 16
    ctx->pc = 0x1863e8u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1863ec: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1863ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1863f0: 0xc049240  jal         func_124900
    ctx->pc = 0x1863F0u;
    SET_GPR_U32(ctx, 31, 0x1863F8u);
    ctx->pc = 0x1863F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1863F0u;
    // 0x1863f4: 0x12943f  dsra32      $s2, $s2, 16 (Delay Slot)
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124900u, 0x1863F0u, 0x1863F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1863F8u;
label_1863f8:
    // 0x1863f8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1863f8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1863fc: 0x86a2000c  lh          $v0, 0xC($s5)
    ctx->pc = 0x1863fcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 12)));
    // 0x186400: 0x14400072  bnez        $v0, . + 4 + (0x72 << 2)
    ctx->pc = 0x186400u;
    {
        const bool branch_taken_0x186400 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x186404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186400u;
        // 0x186404: 0x129c3c  dsll32      $s3, $s2, 16 (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 18) << (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x186400) {
            ctx->pc = 0x1865CCu;
            goto label_1865cc;
        }
    }
    ctx->pc = 0x186408u;
    // 0x186408: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x186408u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18640c: 0x139c3f  dsra32      $s3, $s3, 16
    ctx->pc = 0x18640cu;
    SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 16));
    // 0x186410: 0xc04a630  jal         func_1298C0
    ctx->pc = 0x186410u;
    SET_GPR_U32(ctx, 31, 0x186418u);
    ctx->pc = 0x186414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x186410u;
    // 0x186414: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1298C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1298C0u, 0x186410u, 0x186418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x186418u;
label_186418:
    // 0x186418: 0x46000546  mov.s       $f21, $f0
    ctx->pc = 0x186418u;
    ctx->f[21] = FPU_MOV_S(ctx->f[0]);
    // 0x18641c: 0x27a400c0  addiu       $a0, $sp, 0xC0
    ctx->pc = 0x18641cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x186420: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x186420u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x186424: 0xc04a608  jal         func_129820
    ctx->pc = 0x186424u;
    SET_GPR_U32(ctx, 31, 0x18642Cu);
    ctx->pc = 0x186428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x186424u;
    // 0x186428: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129820u, 0x186424u, 0x18642Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18642Cu;
label_18642c:
    // 0x18642c: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x18642Cu;
    {
        const bool branch_taken_0x18642c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x186430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18642Cu;
        // 0x186430: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18642c) {
            ctx->pc = 0x186520u;
            goto label_186520;
        }
    }
    ctx->pc = 0x186434u;
label_186434:
    // 0x186434: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x186434u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x186438: 0xc04a630  jal         func_1298C0
    ctx->pc = 0x186438u;
    SET_GPR_U32(ctx, 31, 0x186440u);
    ctx->pc = 0x18643Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x186438u;
    // 0x18643c: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1298C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1298C0u, 0x186438u, 0x186440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x186440u;
label_186440:
    // 0x186440: 0x46000586  mov.s       $f22, $f0
    ctx->pc = 0x186440u;
    ctx->f[22] = FPU_MOV_S(ctx->f[0]);
    // 0x186444: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x186444u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x186448: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x186448u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x18644c: 0xc04a608  jal         func_129820
    ctx->pc = 0x18644Cu;
    SET_GPR_U32(ctx, 31, 0x186454u);
    ctx->pc = 0x186450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18644Cu;
    // 0x186450: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129820u, 0x18644Cu, 0x186454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x186454u;
label_186454:
    // 0x186454: 0x3c023c8e  lui         $v0, 0x3C8E
    ctx->pc = 0x186454u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15502 << 16));
    // 0x186458: 0x27a400c0  addiu       $a0, $sp, 0xC0
    ctx->pc = 0x186458u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x18645c: 0x3442fa35  ori         $v0, $v0, 0xFA35
    ctx->pc = 0x18645cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)64053);
    // 0x186460: 0x27a500a0  addiu       $a1, $sp, 0xA0
    ctx->pc = 0x186460u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x186464: 0x4615b041  sub.s       $f1, $f22, $f21
    ctx->pc = 0x186464u;
    ctx->f[1] = FPU_SUB_S(ctx->f[22], ctx->f[21]);
    // 0x186468: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x186468u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18646c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x18646cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x186470: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x186470u;
    SET_GPR_U32(ctx, 31, 0x186478u);
    ctx->pc = 0x186474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x186470u;
    // 0x186474: 0x46010542  mul.s       $f21, $f0, $f1 (Delay Slot)
    ctx->f[21] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x186470u, 0x186478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x186478u;
label_186478:
    // 0x186478: 0xc045b82  jal         func_116E08
    ctx->pc = 0x186478u;
    SET_GPR_U32(ctx, 31, 0x186480u);
    ctx->pc = 0x18647Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x186478u;
    // 0x18647c: 0x27a400c0  addiu       $a0, $sp, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116E08u, 0x186478u, 0x186480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x186480u;
label_186480:
    // 0x186480: 0x3c023727  lui         $v0, 0x3727
    ctx->pc = 0x186480u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)14119 << 16));
    // 0x186484: 0x3442c5ac  ori         $v0, $v0, 0xC5AC
    ctx->pc = 0x186484u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)50604);
    // 0x186488: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x186488u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x18648c: 0x0  nop
    ctx->pc = 0x18648cu;
    // NOP
    // 0x186490: 0x4601a836  c.le.s      $f21, $f1
    ctx->pc = 0x186490u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[21], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x186494: 0x0  nop
    ctx->pc = 0x186494u;
    // NOP
    // 0x186498: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x186498u;
    {
        const bool branch_taken_0x186498 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x18649Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186498u;
        // 0x18649c: 0x3c02b727  lui         $v0, 0xB727 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)46887 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x186498) {
            ctx->pc = 0x1864BCu;
            goto label_1864bc;
        }
    }
    ctx->pc = 0x1864A0u;
    // 0x1864a0: 0x3442c5ac  ori         $v0, $v0, 0xC5AC
    ctx->pc = 0x1864a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)50604);
    // 0x1864a4: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1864a4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1864a8: 0x0  nop
    ctx->pc = 0x1864a8u;
    // NOP
    // 0x1864ac: 0x4601a834  c.lt.s      $f21, $f1
    ctx->pc = 0x1864acu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1864b0: 0x0  nop
    ctx->pc = 0x1864b0u;
    // NOP
    // 0x1864b4: 0x45000011  bc1f        . + 4 + (0x11 << 2)
    ctx->pc = 0x1864B4u;
    {
        const bool branch_taken_0x1864b4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1864b4) {
            ctx->pc = 0x1864FCu;
            goto label_1864fc;
        }
    }
    ctx->pc = 0x1864BCu;
label_1864bc:
    // 0x1864bc: 0x0  nop
    ctx->pc = 0x1864bcu;
    // NOP
    // 0x1864c0: 0x0  nop
    ctx->pc = 0x1864c0u;
    // NOP
    // 0x1864c4: 0x46150043  div.s       $f1, $f0, $f21
    ctx->pc = 0x1864c4u;
    { if (ctx->f[21] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[0], ctx->f[21]); }
    // 0x1864c8: 0x0  nop
    ctx->pc = 0x1864c8u;
    // NOP
    // 0x1864cc: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1864ccu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1864d0: 0x0  nop
    ctx->pc = 0x1864d0u;
    // NOP
    // 0x1864d4: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1864d4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1864d8: 0x0  nop
    ctx->pc = 0x1864d8u;
    // NOP
    // 0x1864dc: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x1864DCu;
    {
        const bool branch_taken_0x1864dc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1864dc) {
            ctx->pc = 0x1864E8u;
            goto label_1864e8;
        }
    }
    ctx->pc = 0x1864E4u;
    // 0x1864e4: 0x46000847  neg.s       $f1, $f1
    ctx->pc = 0x1864e4u;
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
label_1864e8:
    // 0x1864e8: 0x4601a036  c.le.s      $f20, $f1
    ctx->pc = 0x1864e8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1864ec: 0x0  nop
    ctx->pc = 0x1864ecu;
    // NOP
    // 0x1864f0: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x1864F0u;
    {
        const bool branch_taken_0x1864f0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1864f0) {
            ctx->pc = 0x1864FCu;
            goto label_1864fc;
        }
    }
    ctx->pc = 0x1864F8u;
    // 0x1864f8: 0x46000d06  mov.s       $f20, $f1
    ctx->pc = 0x1864f8u;
    ctx->f[20] = FPU_MOV_S(ctx->f[1]);
label_1864fc:
    // 0x1864fc: 0x0  nop
    ctx->pc = 0x1864fcu;
    // NOP
    // 0x186500: 0x27a200a0  addiu       $v0, $sp, 0xA0
    ctx->pc = 0x186500u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x186504: 0x78430000  lq          $v1, 0x0($v0)
    ctx->pc = 0x186504u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x186508: 0x27a400c0  addiu       $a0, $sp, 0xC0
    ctx->pc = 0x186508u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x18650c: 0x4600b546  mov.s       $f21, $f22
    ctx->pc = 0x18650cu;
    ctx->f[21] = FPU_MOV_S(ctx->f[22]);
    // 0x186510: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x186510u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x186514: 0x7c830000  sq          $v1, 0x0($a0)
    ctx->pc = 0x186514u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), GPR_VEC(ctx, 3));
    // 0x186518: 0x2943c  dsll32      $s2, $v0, 16
    ctx->pc = 0x186518u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) << (32 + 16));
    // 0x18651c: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x18651cu;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
label_186520:
    // 0x186520: 0x121c3c  dsll32      $v1, $s2, 16
    ctx->pc = 0x186520u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) << (32 + 16));
    // 0x186524: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x186524u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x186528: 0x28620006  slti        $v0, $v1, 0x6
    ctx->pc = 0x186528u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x18652c: 0x1440ffc1  bnez        $v0, . + 4 + (-0x3F << 2)
    ctx->pc = 0x18652Cu;
    {
        const bool branch_taken_0x18652c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x186530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18652Cu;
        // 0x186530: 0x263a021  addu        $s4, $s3, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18652c) {
            ctx->pc = 0x186434u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_186434;
        }
    }
    ctx->pc = 0x186534u;
    // 0x186534: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x186534u;
    {
        const bool branch_taken_0x186534 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x186538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186534u;
        // 0x186538: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x186534) {
            ctx->pc = 0x1865ACu;
            goto label_1865ac;
        }
    }
    ctx->pc = 0x18653Cu;
label_18653c:
    // 0x18653c: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x18653cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x186540: 0xc04a608  jal         func_129820
    ctx->pc = 0x186540u;
    SET_GPR_U32(ctx, 31, 0x186548u);
    ctx->pc = 0x186544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x186540u;
    // 0x186544: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129820u, 0x186540u, 0x186548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x186548u;
label_186548:
    // 0x186548: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x186548u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x18654c: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x18654cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x186550: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x186550u;
    SET_GPR_U32(ctx, 31, 0x186558u);
    ctx->pc = 0x186554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x186550u;
    // 0x186554: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x186550u, 0x186558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x186558u;
label_186558:
    // 0x186558: 0x27a400b0  addiu       $a0, $sp, 0xB0
    ctx->pc = 0x186558u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x18655c: 0x27a500a0  addiu       $a1, $sp, 0xA0
    ctx->pc = 0x18655cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x186560: 0xc04611a  jal         func_118468
    ctx->pc = 0x186560u;
    SET_GPR_U32(ctx, 31, 0x186568u);
    ctx->pc = 0x186564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x186560u;
    // 0x186564: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118468u, 0x186560u, 0x186568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x186568u;
label_186568:
    // 0x186568: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x186568u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x18656c: 0x0  nop
    ctx->pc = 0x18656cu;
    // NOP
    // 0x186570: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x186570u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x186574: 0x0  nop
    ctx->pc = 0x186574u;
    // NOP
    // 0x186578: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x186578u;
    {
        const bool branch_taken_0x186578 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x186578) {
            ctx->pc = 0x186584u;
            goto label_186584;
        }
    }
    ctx->pc = 0x186580u;
    // 0x186580: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x186580u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
label_186584:
    // 0x186584: 0x0  nop
    ctx->pc = 0x186584u;
    // NOP
    // 0x186588: 0x3c0242c8  lui         $v0, 0x42C8
    ctx->pc = 0x186588u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17096 << 16));
    // 0x18658c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x18658cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x186590: 0x0  nop
    ctx->pc = 0x186590u;
    // NOP
    // 0x186594: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x186594u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x186598: 0x0  nop
    ctx->pc = 0x186598u;
    // NOP
    // 0x18659c: 0x4500004d  bc1f        . + 4 + (0x4D << 2)
    ctx->pc = 0x18659Cu;
    {
        const bool branch_taken_0x18659c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1865A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18659Cu;
        // 0x1865a0: 0x26420001  addiu       $v0, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18659c) {
            ctx->pc = 0x1866D4u;
            goto label_1866d4;
        }
    }
    ctx->pc = 0x1865A4u;
    // 0x1865a4: 0x2943c  dsll32      $s2, $v0, 16
    ctx->pc = 0x1865a4u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1865a8: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x1865a8u;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
label_1865ac:
    // 0x1865ac: 0x0  nop
    ctx->pc = 0x1865acu;
    // NOP
    // 0x1865b0: 0x121c3c  dsll32      $v1, $s2, 16
    ctx->pc = 0x1865b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) << (32 + 16));
    // 0x1865b4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1865b4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1865b8: 0x2862000a  slti        $v0, $v1, 0xA
    ctx->pc = 0x1865b8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x1865bc: 0x1440ffdf  bnez        $v0, . + 4 + (-0x21 << 2)
    ctx->pc = 0x1865BCu;
    {
        const bool branch_taken_0x1865bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1865C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1865BCu;
        // 0x1865c0: 0x2633021  addu        $a2, $s3, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1865bc) {
            ctx->pc = 0x18653Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18653c;
        }
    }
    ctx->pc = 0x1865C4u;
    // 0x1865c4: 0x10000043  b           . + 4 + (0x43 << 2)
    ctx->pc = 0x1865C4u;
    {
        const bool branch_taken_0x1865c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1865c4) {
            ctx->pc = 0x1866D4u;
            goto label_1866d4;
        }
    }
    ctx->pc = 0x1865CCu;
label_1865cc:
    // 0x1865cc: 0x4480a800  mtc1        $zero, $f21
    ctx->pc = 0x1865ccu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x1865d0: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x1865D0u;
    {
        const bool branch_taken_0x1865d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1865D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1865D0u;
        // 0x1865d4: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1865d0) {
            ctx->pc = 0x1866C0u;
            goto label_1866c0;
        }
    }
    ctx->pc = 0x1865D8u;
label_1865d8:
    // 0x1865d8: 0x92a200b8  lbu         $v0, 0xB8($s5)
    ctx->pc = 0x1865d8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 184)));
    // 0x1865dc: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1865DCu;
    {
        const bool branch_taken_0x1865dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1865E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1865DCu;
        // 0x1865e0: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1865dc) {
            ctx->pc = 0x186604u;
            goto label_186604;
        }
    }
    ctx->pc = 0x1865E4u;
    // 0x1865e4: 0x31023  negu        $v0, $v1
    ctx->pc = 0x1865e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 3)));
    // 0x1865e8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1865e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1865ec: 0x2343c  dsll32      $a2, $v0, 16
    ctx->pc = 0x1865ecu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1865f0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1865f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1865f4: 0xc06175c  jal         func_185D70
    ctx->pc = 0x1865F4u;
    SET_GPR_U32(ctx, 31, 0x1865FCu);
    ctx->pc = 0x1865F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1865F4u;
    // 0x1865f8: 0x6343f  dsra32      $a2, $a2, 16 (Delay Slot)
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x185D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x185D70u, 0x1865F4u, 0x1865FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1865FCu;
label_1865fc:
    // 0x1865fc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1865FCu;
    {
        const bool branch_taken_0x1865fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x186600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1865FCu;
        // 0x186600: 0x3c0356b5  lui         $v1, 0x56B5 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)22197 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1865fc) {
            ctx->pc = 0x186614u;
            goto label_186614;
        }
    }
    ctx->pc = 0x186604u;
label_186604:
    // 0x186604: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x186604u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x186608: 0xc06175c  jal         func_185D70
    ctx->pc = 0x186608u;
    SET_GPR_U32(ctx, 31, 0x186610u);
    ctx->pc = 0x18660Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x186608u;
    // 0x18660c: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x185D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x185D70u, 0x186608u, 0x186610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x186610u;
label_186610:
    // 0x186610: 0x3c0356b5  lui         $v1, 0x56B5
    ctx->pc = 0x186610u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)22197 << 16));
label_186614:
    // 0x186614: 0x3463e621  ori         $v1, $v1, 0xE621
    ctx->pc = 0x186614u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)58913);
    // 0x186618: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x186618u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18661c: 0x0  nop
    ctx->pc = 0x18661cu;
    // NOP
    // 0x186620: 0x46140032  c.eq.s      $f0, $f20
    ctx->pc = 0x186620u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x186624: 0x0  nop
    ctx->pc = 0x186624u;
    // NOP
    // 0x186628: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x186628u;
    {
        const bool branch_taken_0x186628 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x186628) {
            ctx->pc = 0x186638u;
            goto label_186638;
        }
    }
    ctx->pc = 0x186630u;
    // 0x186630: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x186630u;
    {
        const bool branch_taken_0x186630 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x186634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186630u;
        // 0x186634: 0xc4540004  lwc1        $f20, 0x4($v0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x186630) {
            ctx->pc = 0x186650u;
            goto label_186650;
        }
    }
    ctx->pc = 0x186638u;
label_186638:
    // 0x186638: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x186638u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
    // 0x18663c: 0xc4410004  lwc1        $f1, 0x4($v0)
    ctx->pc = 0x18663cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x186640: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x186640u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x186644: 0x0  nop
    ctx->pc = 0x186644u;
    // NOP
    // 0x186648: 0x4601a040  add.s       $f1, $f20, $f1
    ctx->pc = 0x186648u;
    ctx->f[1] = FPU_ADD_S(ctx->f[20], ctx->f[1]);
    // 0x18664c: 0x46000d03  div.s       $f20, $f1, $f0
    ctx->pc = 0x18664cu;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
label_186650:
    // 0x186650: 0x78420010  lq          $v0, 0x10($v0)
    ctx->pc = 0x186650u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x186654: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x186654u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x186658: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x186658u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18665c: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x18665cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x186660: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x186660u;
    SET_GPR_U32(ctx, 31, 0x186668u);
    ctx->pc = 0x186664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x186660u;
    // 0x186664: 0x7c820000  sq          $v0, 0x0($a0) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x186660u, 0x186668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x186668u;
label_186668:
    // 0x186668: 0x27a400b0  addiu       $a0, $sp, 0xB0
    ctx->pc = 0x186668u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x18666c: 0x27a500a0  addiu       $a1, $sp, 0xA0
    ctx->pc = 0x18666cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x186670: 0xc04611a  jal         func_118468
    ctx->pc = 0x186670u;
    SET_GPR_U32(ctx, 31, 0x186678u);
    ctx->pc = 0x186674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x186670u;
    // 0x186674: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118468u, 0x186670u, 0x186678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x186678u;
label_186678:
    // 0x186678: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x186678u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x18667c: 0x0  nop
    ctx->pc = 0x18667cu;
    // NOP
    // 0x186680: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x186680u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x186684: 0x0  nop
    ctx->pc = 0x186684u;
    // NOP
    // 0x186688: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x186688u;
    {
        const bool branch_taken_0x186688 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x186688) {
            ctx->pc = 0x186694u;
            goto label_186694;
        }
    }
    ctx->pc = 0x186690u;
    // 0x186690: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x186690u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
label_186694:
    // 0x186694: 0x0  nop
    ctx->pc = 0x186694u;
    // NOP
    // 0x186698: 0x3c0242c8  lui         $v0, 0x42C8
    ctx->pc = 0x186698u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17096 << 16));
    // 0x18669c: 0x4600ad40  add.s       $f21, $f21, $f0
    ctx->pc = 0x18669cu;
    ctx->f[21] = FPU_ADD_S(ctx->f[21], ctx->f[0]);
    // 0x1866a0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1866a0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1866a4: 0x0  nop
    ctx->pc = 0x1866a4u;
    // NOP
    // 0x1866a8: 0x4600a836  c.le.s      $f21, $f0
    ctx->pc = 0x1866a8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1866ac: 0x0  nop
    ctx->pc = 0x1866acu;
    // NOP
    // 0x1866b0: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x1866B0u;
    {
        const bool branch_taken_0x1866b0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1866B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1866B0u;
        // 0x1866b4: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1866b0) {
            ctx->pc = 0x1866D4u;
            goto label_1866d4;
        }
    }
    ctx->pc = 0x1866B8u;
    // 0x1866b8: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x1866b8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1866bc: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x1866bcu;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
label_1866c0:
    // 0x1866c0: 0x111c3c  dsll32      $v1, $s1, 16
    ctx->pc = 0x1866c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) << (32 + 16));
    // 0x1866c4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1866c4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1866c8: 0x2862000a  slti        $v0, $v1, 0xA
    ctx->pc = 0x1866c8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x1866cc: 0x1440ffc2  bnez        $v0, . + 4 + (-0x3E << 2)
    ctx->pc = 0x1866CCu;
    {
        const bool branch_taken_0x1866cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1866cc) {
            ctx->pc = 0x1865D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1865d8;
        }
    }
    ctx->pc = 0x1866D4u;
label_1866d4:
    // 0x1866d4: 0x0  nop
    ctx->pc = 0x1866d4u;
    // NOP
    // 0x1866d8: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x1866d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1866dc: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1866dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1866e0: 0xc046102  jal         func_118408
    ctx->pc = 0x1866E0u;
    SET_GPR_U32(ctx, 31, 0x1866E8u);
    ctx->pc = 0x1866E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1866E0u;
    // 0x1866e4: 0xe6b40060  swc1        $f20, 0x60($s5) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 96), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x118408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118408u, 0x1866E0u, 0x1866E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1866E8u;
label_1866e8:
    // 0x1866e8: 0x3c023a83  lui         $v0, 0x3A83
    ctx->pc = 0x1866e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)14979 << 16));
    // 0x1866ec: 0x3442126f  ori         $v0, $v0, 0x126F
    ctx->pc = 0x1866ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4719);
    // 0x1866f0: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1866f0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1866f4: 0x0  nop
    ctx->pc = 0x1866f4u;
    // NOP
    // 0x1866f8: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x1866f8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1866fc: 0x0  nop
    ctx->pc = 0x1866fcu;
    // NOP
    // 0x186700: 0x4501004f  bc1t        . + 4 + (0x4F << 2)
    ctx->pc = 0x186700u;
    {
        const bool branch_taken_0x186700 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x186704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186700u;
        // 0x186704: 0x3c024022  lui         $v0, 0x4022 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16418 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x186700) {
            ctx->pc = 0x186840u;
            goto label_186840;
        }
    }
    ctx->pc = 0x186708u;
    // 0x186708: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x186708u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x18670c: 0xc045bbe  jal         func_116EF8
    ctx->pc = 0x18670Cu;
    SET_GPR_U32(ctx, 31, 0x186714u);
    ctx->pc = 0x186710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18670Cu;
    // 0x186710: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116EF8u, 0x18670Cu, 0x186714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x186714u;
label_186714:
    // 0x186714: 0xc0805f8  jal         func_2017E0
    ctx->pc = 0x186714u;
    SET_GPR_U32(ctx, 31, 0x18671Cu);
    ctx->pc = 0x186718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x186714u;
    // 0x186718: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2017E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2017E0u, 0x186714u, 0x18671Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18671Cu;
label_18671c:
    // 0x18671c: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x18671cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x186720: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x186720u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x186724: 0x46000546  mov.s       $f21, $f0
    ctx->pc = 0x186724u;
    ctx->f[21] = FPU_MOV_S(ctx->f[0]);
    // 0x186728: 0xc045b7a  jal         func_116DE8
    ctx->pc = 0x186728u;
    SET_GPR_U32(ctx, 31, 0x186730u);
    ctx->pc = 0x18672Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x186728u;
    // 0x18672c: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116DE8u, 0x186728u, 0x186730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x186730u;
label_186730:
    // 0x186730: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x186730u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x186734: 0xc045bbe  jal         func_116EF8
    ctx->pc = 0x186734u;
    SET_GPR_U32(ctx, 31, 0x18673Cu);
    ctx->pc = 0x186738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x186734u;
    // 0x186738: 0x27a400a0  addiu       $a0, $sp, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116EF8u, 0x186734u, 0x18673Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18673Cu;
label_18673c:
    // 0x18673c: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x18673cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x186740: 0x0  nop
    ctx->pc = 0x186740u;
    // NOP
    // 0x186744: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x186744u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x186748: 0x0  nop
    ctx->pc = 0x186748u;
    // NOP
    // 0x18674c: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x18674Cu;
    {
        const bool branch_taken_0x18674c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x186750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18674Cu;
        // 0x186750: 0x3c023a03  lui         $v0, 0x3A03 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)14851 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18674c) {
            ctx->pc = 0x186758u;
            goto label_186758;
        }
    }
    ctx->pc = 0x186754u;
    // 0x186754: 0x4600ad47  neg.s       $f21, $f21
    ctx->pc = 0x186754u;
    ctx->f[21] = FPU_NEG_S(ctx->f[21]);
label_186758:
    // 0x186758: 0x3442126f  ori         $v0, $v0, 0x126F
    ctx->pc = 0x186758u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4719);
    // 0x18675c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x18675cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x186760: 0x0  nop
    ctx->pc = 0x186760u;
    // NOP
    // 0x186764: 0x4600a836  c.le.s      $f21, $f0
    ctx->pc = 0x186764u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x186768: 0x0  nop
    ctx->pc = 0x186768u;
    // NOP
    // 0x18676c: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x18676Cu;
    {
        const bool branch_taken_0x18676c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x18676c) {
            ctx->pc = 0x186794u;
            goto label_186794;
        }
    }
    ctx->pc = 0x186774u;
    // 0x186774: 0x3c02ba03  lui         $v0, 0xBA03
    ctx->pc = 0x186774u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)47619 << 16));
    // 0x186778: 0x3442126f  ori         $v0, $v0, 0x126F
    ctx->pc = 0x186778u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4719);
    // 0x18677c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x18677cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x186780: 0x0  nop
    ctx->pc = 0x186780u;
    // NOP
    // 0x186784: 0x4600a834  c.lt.s      $f21, $f0
    ctx->pc = 0x186784u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x186788: 0x0  nop
    ctx->pc = 0x186788u;
    // NOP
    // 0x18678c: 0x4500000a  bc1f        . + 4 + (0xA << 2)
    ctx->pc = 0x18678Cu;
    {
        const bool branch_taken_0x18678c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x18678c) {
            ctx->pc = 0x1867B8u;
            goto label_1867b8;
        }
    }
    ctx->pc = 0x186794u;
label_186794:
    // 0x186794: 0x3c0242fe  lui         $v0, 0x42FE
    ctx->pc = 0x186794u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17150 << 16));
    // 0x186798: 0x3c033f66  lui         $v1, 0x3F66
    ctx->pc = 0x186798u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16230 << 16));
    // 0x18679c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x18679cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1867a0: 0x34636666  ori         $v1, $v1, 0x6666
    ctx->pc = 0x1867a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)26214);
    // 0x1867a4: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1867a4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1867a8: 0x0  nop
    ctx->pc = 0x1867a8u;
    // NOP
    // 0x1867ac: 0x46150002  mul.s       $f0, $f0, $f21
    ctx->pc = 0x1867acu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[21]);
    // 0x1867b0: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x1867b0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1867b4: 0xe6a00054  swc1        $f0, 0x54($s5)
    ctx->pc = 0x1867b4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 84), bits); }
label_1867b8:
    // 0x1867b8: 0xc6a10054  lwc1        $f1, 0x54($s5)
    ctx->pc = 0x1867b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1867bc: 0x3c02c37f  lui         $v0, 0xC37F
    ctx->pc = 0x1867bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50047 << 16));
    // 0x1867c0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1867c0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1867c4: 0x0  nop
    ctx->pc = 0x1867c4u;
    // NOP
    // 0x1867c8: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1867c8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1867cc: 0x0  nop
    ctx->pc = 0x1867ccu;
    // NOP
    // 0x1867d0: 0x45010007  bc1t        . + 4 + (0x7 << 2)
    ctx->pc = 0x1867D0u;
    {
        const bool branch_taken_0x1867d0 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1867D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1867D0u;
        // 0x1867d4: 0x3c02437f  lui         $v0, 0x437F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17279 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1867d0) {
            ctx->pc = 0x1867F0u;
            goto label_1867f0;
        }
    }
    ctx->pc = 0x1867D8u;
    // 0x1867d8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1867d8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1867dc: 0x0  nop
    ctx->pc = 0x1867dcu;
    // NOP
    // 0x1867e0: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1867e0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1867e4: 0x0  nop
    ctx->pc = 0x1867e4u;
    // NOP
    // 0x1867e8: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x1867E8u;
    {
        const bool branch_taken_0x1867e8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1867e8) {
            ctx->pc = 0x1867F4u;
            goto label_1867f4;
        }
    }
    ctx->pc = 0x1867F0u;
label_1867f0:
    // 0x1867f0: 0xaea00054  sw          $zero, 0x54($s5)
    ctx->pc = 0x1867f0u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 84), GPR_U32(ctx, 0));
label_1867f4:
    // 0x1867f4: 0xc6a00054  lwc1        $f0, 0x54($s5)
    ctx->pc = 0x1867f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1867f8: 0x3c02c2fe  lui         $v0, 0xC2FE
    ctx->pc = 0x1867f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49918 << 16));
    // 0x1867fc: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1867fcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x186800: 0x0  nop
    ctx->pc = 0x186800u;
    // NOP
    // 0x186804: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x186804u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x186808: 0x0  nop
    ctx->pc = 0x186808u;
    // NOP
    // 0x18680c: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x18680Cu;
    {
        const bool branch_taken_0x18680c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x18680c) {
            ctx->pc = 0x186818u;
            goto label_186818;
        }
    }
    ctx->pc = 0x186814u;
    // 0x186814: 0xe6a10054  swc1        $f1, 0x54($s5)
    ctx->pc = 0x186814u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 84), bits); }
label_186818:
    // 0x186818: 0xc6a00054  lwc1        $f0, 0x54($s5)
    ctx->pc = 0x186818u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18681c: 0x3c0242fe  lui         $v0, 0x42FE
    ctx->pc = 0x18681cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17150 << 16));
    // 0x186820: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x186820u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x186824: 0x0  nop
    ctx->pc = 0x186824u;
    // NOP
    // 0x186828: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x186828u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x18682c: 0x0  nop
    ctx->pc = 0x18682cu;
    // NOP
    // 0x186830: 0x45010008  bc1t        . + 4 + (0x8 << 2)
    ctx->pc = 0x186830u;
    {
        const bool branch_taken_0x186830 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x186830) {
            ctx->pc = 0x186854u;
            goto label_186854;
        }
    }
    ctx->pc = 0x186838u;
    // 0x186838: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x186838u;
    {
        const bool branch_taken_0x186838 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18683Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186838u;
        // 0x18683c: 0xe6a10054  swc1        $f1, 0x54($s5) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 84), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x186838) {
            ctx->pc = 0x186854u;
            goto label_186854;
        }
    }
    ctx->pc = 0x186840u;
label_186840:
    // 0x186840: 0x34428f5c  ori         $v0, $v0, 0x8F5C
    ctx->pc = 0x186840u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)36700);
    // 0x186844: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x186844u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x186848: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x186848u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x18684c: 0xc0517b8  jal         func_145EE0
    ctx->pc = 0x18684Cu;
    SET_GPR_U32(ctx, 31, 0x186854u);
    ctx->pc = 0x186850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18684Cu;
    // 0x186850: 0x26a40054  addiu       $a0, $s5, 0x54 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 84));
    ctx->in_delay_slot = false;
    ctx->pc = 0x145EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145EE0u, 0x18684Cu, 0x186854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x186854u;
label_186854:
    // 0x186854: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x186854u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x186858: 0x4482a800  mtc1        $v0, $f21
    ctx->pc = 0x186858u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x18685c: 0xc04e000  jal         func_138000
    ctx->pc = 0x18685Cu;
    SET_GPR_U32(ctx, 31, 0x186864u);
    ctx->pc = 0x186860u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18685Cu;
    // 0x186860: 0x86a40070  lh          $a0, 0x70($s5) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 112)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138000u, 0x18685Cu, 0x186864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x186864u;
label_186864:
    // 0x186864: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x186864u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x186868: 0x27a400d0  addiu       $a0, $sp, 0xD0
    ctx->pc = 0x186868u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x18686c: 0xc04611a  jal         func_118468
    ctx->pc = 0x18686Cu;
    SET_GPR_U32(ctx, 31, 0x186874u);
    ctx->pc = 0x186870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18686Cu;
    // 0x186870: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118468u, 0x18686Cu, 0x186874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x186874u;
label_186874:
    // 0x186874: 0x3c03430c  lui         $v1, 0x430C
    ctx->pc = 0x186874u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17164 << 16));
    // 0x186878: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x186878u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x18687c: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x18687cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x186880: 0x0  nop
    ctx->pc = 0x186880u;
    // NOP
    // 0x186884: 0x4602a036  c.le.s      $f20, $f2
    ctx->pc = 0x186884u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x186888: 0x0  nop
    ctx->pc = 0x186888u;
    // NOP
    // 0x18688c: 0x45010023  bc1t        . + 4 + (0x23 << 2)
    ctx->pc = 0x18688Cu;
    {
        const bool branch_taken_0x18688c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x186890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18688Cu;
        // 0x186890: 0x46010002  mul.s       $f0, $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x18688c) {
            ctx->pc = 0x18691Cu;
            goto label_18691c;
        }
    }
    ctx->pc = 0x186894u;
    // 0x186894: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x186894u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x186898: 0x0  nop
    ctx->pc = 0x186898u;
    // NOP
    // 0x18689c: 0x4500001f  bc1f        . + 4 + (0x1F << 2)
    ctx->pc = 0x18689Cu;
    {
        const bool branch_taken_0x18689c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1868A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18689Cu;
        // 0x1868a0: 0x3c033ade  lui         $v1, 0x3ADE (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15070 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18689c) {
            ctx->pc = 0x18691Cu;
            goto label_18691c;
        }
    }
    ctx->pc = 0x1868A4u;
    // 0x1868a4: 0x3c043f80  lui         $a0, 0x3F80
    ctx->pc = 0x1868a4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16256 << 16));
    // 0x1868a8: 0x3463d289  ori         $v1, $v1, 0xD289
    ctx->pc = 0x1868a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)53897);
    // 0x1868ac: 0x46140001  sub.s       $f0, $f0, $f20
    ctx->pc = 0x1868acu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[20]);
    // 0x1868b0: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1868b0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1868b4: 0x44841000  mtc1        $a0, $f2
    ctx->pc = 0x1868b4u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1868b8: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x1868b8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1868bc: 0x46001541  sub.s       $f21, $f2, $f0
    ctx->pc = 0x1868bcu;
    ctx->f[21] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x1868c0: 0x4602a836  c.le.s      $f21, $f2
    ctx->pc = 0x1868c0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[21], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1868c4: 0x0  nop
    ctx->pc = 0x1868c4u;
    // NOP
    // 0x1868c8: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x1868C8u;
    {
        const bool branch_taken_0x1868c8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1868c8) {
            ctx->pc = 0x1868D4u;
            goto label_1868d4;
        }
    }
    ctx->pc = 0x1868D0u;
    // 0x1868d0: 0x46001546  mov.s       $f21, $f2
    ctx->pc = 0x1868d0u;
    ctx->f[21] = FPU_MOV_S(ctx->f[2]);
label_1868d4:
    // 0x1868d4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1868d4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1868d8: 0x0  nop
    ctx->pc = 0x1868d8u;
    // NOP
    // 0x1868dc: 0x4600a834  c.lt.s      $f21, $f0
    ctx->pc = 0x1868dcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1868e0: 0x0  nop
    ctx->pc = 0x1868e0u;
    // NOP
    // 0x1868e4: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x1868E4u;
    {
        const bool branch_taken_0x1868e4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1868E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1868E4u;
        // 0x1868e8: 0x3c03bf80  lui         $v1, 0xBF80 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49024 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1868e4) {
            ctx->pc = 0x186900u;
            goto label_186900;
        }
    }
    ctx->pc = 0x1868ECu;
    // 0x1868ec: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x1868ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
    // 0x1868f0: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1868f0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1868f4: 0x0  nop
    ctx->pc = 0x1868f4u;
    // NOP
    // 0x1868f8: 0x4600ad42  mul.s       $f21, $f21, $f0
    ctx->pc = 0x1868f8u;
    ctx->f[21] = FPU_MUL_S(ctx->f[21], ctx->f[0]);
    // 0x1868fc: 0x3c03bf80  lui         $v1, 0xBF80
    ctx->pc = 0x1868fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49024 << 16));
label_186900:
    // 0x186900: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x186900u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x186904: 0x0  nop
    ctx->pc = 0x186904u;
    // NOP
    // 0x186908: 0x4600a834  c.lt.s      $f21, $f0
    ctx->pc = 0x186908u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x18690c: 0x0  nop
    ctx->pc = 0x18690cu;
    // NOP
    // 0x186910: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x186910u;
    {
        const bool branch_taken_0x186910 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x186910) {
            ctx->pc = 0x18691Cu;
            goto label_18691c;
        }
    }
    ctx->pc = 0x186918u;
    // 0x186918: 0x46000546  mov.s       $f21, $f0
    ctx->pc = 0x186918u;
    ctx->f[21] = FPU_MOV_S(ctx->f[0]);
label_18691c:
    // 0x18691c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x18691cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x186920: 0x0  nop
    ctx->pc = 0x186920u;
    // NOP
    // 0x186924: 0x4600a834  c.lt.s      $f21, $f0
    ctx->pc = 0x186924u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x186928: 0x0  nop
    ctx->pc = 0x186928u;
    // NOP
    // 0x18692c: 0x4500000c  bc1f        . + 4 + (0xC << 2)
    ctx->pc = 0x18692Cu;
    {
        const bool branch_taken_0x18692c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x186930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18692Cu;
        // 0x186930: 0x3c034170  lui         $v1, 0x4170 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16752 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18692c) {
            ctx->pc = 0x186960u;
            goto label_186960;
        }
    }
    ctx->pc = 0x186934u;
    // 0x186934: 0x3c034170  lui         $v1, 0x4170
    ctx->pc = 0x186934u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16752 << 16));
    // 0x186938: 0xa6a0006a  sh          $zero, 0x6A($s5)
    ctx->pc = 0x186938u;
    WRITE16(ADD32(GPR_U32(ctx, 21), 106), (uint16_t)GPR_U32(ctx, 0));
    // 0x18693c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x18693cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x186940: 0x0  nop
    ctx->pc = 0x186940u;
    // NOP
    // 0x186944: 0x46150002  mul.s       $f0, $f0, $f21
    ctx->pc = 0x186944u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[21]);
    // 0x186948: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x186948u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x18694c: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x18694cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x186950: 0x0  nop
    ctx->pc = 0x186950u;
    // NOP
    // 0x186954: 0x31823  negu        $v1, $v1
    ctx->pc = 0x186954u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 3)));
    // 0x186958: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x186958u;
    {
        const bool branch_taken_0x186958 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18695Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186958u;
        // 0x18695c: 0xa6a3006c  sh          $v1, 0x6C($s5) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 21), 108), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x186958) {
            ctx->pc = 0x186980u;
            goto label_186980;
        }
    }
    ctx->pc = 0x186960u;
label_186960:
    // 0x186960: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x186960u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x186964: 0x0  nop
    ctx->pc = 0x186964u;
    // NOP
    // 0x186968: 0x46150002  mul.s       $f0, $f0, $f21
    ctx->pc = 0x186968u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[21]);
    // 0x18696c: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x18696cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x186970: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x186970u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x186974: 0x0  nop
    ctx->pc = 0x186974u;
    // NOP
    // 0x186978: 0xa6a3006a  sh          $v1, 0x6A($s5)
    ctx->pc = 0x186978u;
    WRITE16(ADD32(GPR_U32(ctx, 21), 106), (uint16_t)GPR_U32(ctx, 3));
    // 0x18697c: 0xa6a0006c  sh          $zero, 0x6C($s5)
    ctx->pc = 0x18697cu;
    WRITE16(ADD32(GPR_U32(ctx, 21), 108), (uint16_t)GPR_U32(ctx, 0));
label_186980:
    // 0x186980: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x186980u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
label_186984:
    // 0x186984: 0xc7b60008  lwc1        $f22, 0x8($sp)
    ctx->pc = 0x186984u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x186988: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x186988u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x18698c: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x18698cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x186990: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x186990u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x186994: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x186994u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x186998: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x186998u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x18699c: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x18699cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1869a0: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x1869a0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1869a4: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1869a4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1869a8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1869a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1869ac: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1869acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1869b0: 0x3e00008  jr          $ra
    ctx->pc = 0x1869B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1869B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1869B0u;
        // 0x1869b4: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1869B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1869B8u;
    // 0x1869b8: 0x0  nop
    ctx->pc = 0x1869b8u;
    // NOP
    // 0x1869bc: 0x0  nop
    ctx->pc = 0x1869bcu;
    // NOP
    ctx->pc = 0x1869c0u;
}
