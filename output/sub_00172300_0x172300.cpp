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

// Function: sub_00172300
// Address: 0x172300 - 0x172700
void sub_00172300_0x172300(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00172300_0x172300");
#endif

    switch (ctx->pc) {
        case 0x172350u: goto label_172350;
        case 0x172358u: goto label_172358;
        case 0x172360u: goto label_172360;
        case 0x172370u: goto label_172370;
        case 0x17238cu: goto label_17238c;
        case 0x172404u: goto label_172404;
        case 0x172414u: goto label_172414;
        case 0x172438u: goto label_172438;
        case 0x172444u: goto label_172444;
        case 0x1724b4u: goto label_1724b4;
        case 0x1724bcu: goto label_1724bc;
        case 0x1724c4u: goto label_1724c4;
        case 0x1724ccu: goto label_1724cc;
        case 0x172544u: goto label_172544;
        case 0x172558u: goto label_172558;
        case 0x172618u: goto label_172618;
        case 0x172690u: goto label_172690;
        default: break;
    }

    ctx->pc = 0x172300u;

    // 0x172300: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x172300u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x172304: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x172304u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x172308: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x172308u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x17230c: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x17230cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x172310: 0x120f02d  daddu       $fp, $t1, $zero
    ctx->pc = 0x172310u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x172314: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x172314u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x172318: 0x100b82d  daddu       $s7, $t0, $zero
    ctx->pc = 0x172318u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17231c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x17231cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x172320: 0x160b02d  daddu       $s6, $t3, $zero
    ctx->pc = 0x172320u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x172324: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x172324u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x172328: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x172328u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17232c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x17232cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x172330: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x172330u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x172334: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x172334u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x172338: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x172338u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x17233c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x17233cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x172340: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x172340u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x172344: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x172344u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x172348: 0xc051a90  jal         func_146A40
    ctx->pc = 0x172348u;
    SET_GPR_U32(ctx, 31, 0x172350u);
    ctx->pc = 0x17234Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x172348u;
    // 0x17234c: 0xafaa00ac  sw          $t2, 0xAC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 172), GPR_U32(ctx, 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A40u, 0x172348u, 0x172350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x172350u;
label_172350:
    // 0x172350: 0xc051a98  jal         func_146A60
    ctx->pc = 0x172350u;
    SET_GPR_U32(ctx, 31, 0x172358u);
    ctx->pc = 0x172354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x172350u;
    // 0x172354: 0xafa200a0  sw          $v0, 0xA0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x172350u, 0x172358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x172358u;
label_172358:
    // 0x172358: 0xc051c4c  jal         func_147130
    ctx->pc = 0x172358u;
    SET_GPR_U32(ctx, 31, 0x172360u);
    ctx->pc = 0x17235Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x172358u;
    // 0x17235c: 0xafa200a4  sw          $v0, 0xA4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 164), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x147130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147130u, 0x172358u, 0x172360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x172360u;
label_172360:
    // 0x172360: 0x16400003  bnez        $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x172360u;
    {
        const bool branch_taken_0x172360 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x172364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172360u;
        // 0x172364: 0xafa200a8  sw          $v0, 0xA8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 168), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x172360) {
            ctx->pc = 0x172370u;
            goto label_172370;
        }
    }
    ctx->pc = 0x172368u;
    // 0x172368: 0x100000d6  b           . + 4 + (0xD6 << 2)
    ctx->pc = 0x172368u;
    {
        const bool branch_taken_0x172368 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17236Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172368u;
        // 0x17236c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x172368) {
            ctx->pc = 0x1726C4u;
            goto label_1726c4;
        }
    }
    ctx->pc = 0x172370u;
label_172370:
    // 0x172370: 0x111c3c  dsll32      $v1, $s1, 16
    ctx->pc = 0x172370u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) << (32 + 16));
    // 0x172374: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x172374u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x172378: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x172378u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x17237c: 0x14620018  bne         $v1, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x17237Cu;
    {
        const bool branch_taken_0x17237c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x17237c) {
            ctx->pc = 0x1723E0u;
            goto label_1723e0;
        }
    }
    ctx->pc = 0x172384u;
    // 0x172384: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x172384u;
    SET_GPR_U32(ctx, 31, 0x17238Cu);
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x172384u, 0x17238Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17238Cu;
label_17238c:
    // 0x17238c: 0x22040  sll         $a0, $v0, 1
    ctx->pc = 0x17238cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x172390: 0x3c020002  lui         $v0, 0x2
    ctx->pc = 0x172390u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
    // 0x172394: 0x34420005  ori         $v0, $v0, 0x5
    ctx->pc = 0x172394u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)5);
    // 0x172398: 0x440019  multu       $v0, $a0
    ctx->pc = 0x172398u;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 2) * (uint64_t)GPR_U32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x17239c: 0x0  nop
    ctx->pc = 0x17239cu;
    // NOP
    // 0x1723a0: 0x0  nop
    ctx->pc = 0x1723a0u;
    // NOP
    // 0x1723a4: 0x1810  mfhi        $v1
    ctx->pc = 0x1723a4u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x1723a8: 0x831023  subu        $v0, $a0, $v1
    ctx->pc = 0x1723a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1723ac: 0x21042  srl         $v0, $v0, 1
    ctx->pc = 0x1723acu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x1723b0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1723b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1723b4: 0x21382  srl         $v0, $v0, 14
    ctx->pc = 0x1723b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 14));
    // 0x1723b8: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1723b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1723bc: 0x4410004  bgez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1723BCu;
    {
        const bool branch_taken_0x1723bc = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x1723C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1723BCu;
        // 0x1723c0: 0x30430001  andi        $v1, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1723bc) {
            ctx->pc = 0x1723D0u;
            goto label_1723d0;
        }
    }
    ctx->pc = 0x1723C4u;
    // 0x1723c4: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1723C4u;
    {
        const bool branch_taken_0x1723c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1723C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1723C4u;
        // 0x1723c8: 0x27828200  addiu       $v0, $gp, -0x7E00 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294935040));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1723c4) {
            ctx->pc = 0x1723D4u;
            goto label_1723d4;
        }
    }
    ctx->pc = 0x1723CCu;
    // 0x1723cc: 0x2463fffe  addiu       $v1, $v1, -0x2
    ctx->pc = 0x1723ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967294));
label_1723d0:
    // 0x1723d0: 0x27828200  addiu       $v0, $gp, -0x7E00
    ctx->pc = 0x1723d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294935040));
label_1723d4:
    // 0x1723d4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1723d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1723d8: 0x90510000  lbu         $s1, 0x0($v0)
    ctx->pc = 0x1723d8u;
    SET_GPR_ZE32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1723dc: 0x0  nop
    ctx->pc = 0x1723dcu;
    // NOP
label_1723e0:
    // 0x1723e0: 0x111c3c  dsll32      $v1, $s1, 16
    ctx->pc = 0x1723e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) << (32 + 16));
    // 0x1723e4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1723e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1723e8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1723e8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1723ec: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1723ECu;
    {
        const bool branch_taken_0x1723ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1723F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1723ECu;
        // 0x1723f0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1723ec) {
            ctx->pc = 0x172414u;
            goto label_172414;
        }
    }
    ctx->pc = 0x1723F4u;
    // 0x1723f4: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1723F4u;
    {
        const bool branch_taken_0x1723f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1723f4) {
            ctx->pc = 0x172404u;
            goto label_172404;
        }
    }
    ctx->pc = 0x1723FCu;
    // 0x1723fc: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1723FCu;
    {
        const bool branch_taken_0x1723fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x172400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1723FCu;
        // 0x172400: 0x43c3c  dsll32      $a3, $a0, 16 (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 4) << (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1723fc) {
            ctx->pc = 0x172424u;
            goto label_172424;
        }
    }
    ctx->pc = 0x172404u;
label_172404:
    // 0x172404: 0x15243c  dsll32      $a0, $s5, 16
    ctx->pc = 0x172404u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 21) << (32 + 16));
    // 0x172408: 0x280802d  daddu       $s0, $s4, $zero
    ctx->pc = 0x172408u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17240c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x17240Cu;
    {
        const bool branch_taken_0x17240c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x172410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17240Cu;
        // 0x172410: 0x4243f  dsra32      $a0, $a0, 16 (Delay Slot)
        SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17240c) {
            ctx->pc = 0x172420u;
            goto label_172420;
        }
    }
    ctx->pc = 0x172414u;
label_172414:
    // 0x172414: 0x1e243c  dsll32      $a0, $fp, 16
    ctx->pc = 0x172414u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 30) << (32 + 16));
    // 0x172418: 0x2e0802d  daddu       $s0, $s7, $zero
    ctx->pc = 0x172418u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17241c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x17241cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
label_172420:
    // 0x172420: 0x43c3c  dsll32      $a3, $a0, 16
    ctx->pc = 0x172420u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 4) << (32 + 16));
label_172424:
    // 0x172424: 0x73c3f  dsra32      $a3, $a3, 16
    ctx->pc = 0x172424u;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 16));
    // 0x172428: 0x1ce00003  bgtz        $a3, . + 4 + (0x3 << 2)
    ctx->pc = 0x172428u;
    {
        const bool branch_taken_0x172428 = (GPR_S64(ctx, 7) > 0);
        ctx->pc = 0x17242Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172428u;
        // 0x17242c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x172428) {
            ctx->pc = 0x172438u;
            goto label_172438;
        }
    }
    ctx->pc = 0x172430u;
    // 0x172430: 0x100000a4  b           . + 4 + (0xA4 << 2)
    ctx->pc = 0x172430u;
    {
        const bool branch_taken_0x172430 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x172434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172430u;
        // 0x172434: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x172430) {
            ctx->pc = 0x1726C4u;
            goto label_1726c4;
        }
    }
    ctx->pc = 0x172438u;
label_172438:
    // 0x172438: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x172438u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17243c: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x17243Cu;
    {
        const bool branch_taken_0x17243c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x172440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17243Cu;
        // 0x172440: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17243c) {
            ctx->pc = 0x172484u;
            goto label_172484;
        }
    }
    ctx->pc = 0x172444u;
label_172444:
    // 0x172444: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x172444u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x172448: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x172448u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
    // 0x17244c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x17244cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x172450: 0x2441021  addu        $v0, $s2, $a0
    ctx->pc = 0x172450u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
    // 0x172454: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x172454u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x172458: 0x18400006  blez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x172458u;
    {
        const bool branch_taken_0x172458 = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x17245Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172458u;
        // 0x17245c: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x172458) {
            ctx->pc = 0x172474u;
            goto label_172474;
        }
    }
    ctx->pc = 0x172460u;
    // 0x172460: 0xdd1821  addu        $v1, $a2, $sp
    ctx->pc = 0x172460u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 29)));
    // 0x172464: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x172464u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x172468: 0xa46400b0  sh          $a0, 0xB0($v1)
    ctx->pc = 0x172468u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 176), (uint16_t)GPR_U32(ctx, 4));
    // 0x17246c: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x17246cu;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x172470: 0x24c60002  addiu       $a2, $a2, 0x2
    ctx->pc = 0x172470u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2));
label_172474:
    // 0x172474: 0x0  nop
    ctx->pc = 0x172474u;
    // NOP
    // 0x172478: 0x24a20001  addiu       $v0, $a1, 0x1
    ctx->pc = 0x172478u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x17247c: 0x22c3c  dsll32      $a1, $v0, 16
    ctx->pc = 0x17247cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 16));
    // 0x172480: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x172480u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
label_172484:
    // 0x172484: 0x0  nop
    ctx->pc = 0x172484u;
    // NOP
    // 0x172488: 0x51c3c  dsll32      $v1, $a1, 16
    ctx->pc = 0x172488u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) << (32 + 16));
    // 0x17248c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x17248cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x172490: 0x67102a  slt         $v0, $v1, $a3
    ctx->pc = 0x172490u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x172494: 0x1440ffeb  bnez        $v0, . + 4 + (-0x15 << 2)
    ctx->pc = 0x172494u;
    {
        const bool branch_taken_0x172494 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x172498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172494u;
        // 0x172498: 0x2031021  addu        $v0, $s0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x172494) {
            ctx->pc = 0x172444u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_172444;
        }
    }
    ctx->pc = 0x17249Cu;
    // 0x17249c: 0x11a43c  dsll32      $s4, $s1, 16
    ctx->pc = 0x17249cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 17) << (32 + 16));
    // 0x1724a0: 0x14a43f  dsra32      $s4, $s4, 16
    ctx->pc = 0x1724a0u;
    SET_GPR_S64(ctx, 20, GPR_S64(ctx, 20) >> (32 + 16));
    // 0x1724a4: 0x1e800003  bgtz        $s4, . + 4 + (0x3 << 2)
    ctx->pc = 0x1724A4u;
    {
        const bool branch_taken_0x1724a4 = (GPR_S64(ctx, 20) > 0);
        ctx->pc = 0x1724A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1724A4u;
        // 0x1724a8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1724a4) {
            ctx->pc = 0x1724B4u;
            goto label_1724b4;
        }
    }
    ctx->pc = 0x1724ACu;
    // 0x1724ac: 0x10000086  b           . + 4 + (0x86 << 2)
    ctx->pc = 0x1724ACu;
    {
        const bool branch_taken_0x1724ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1724B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1724ACu;
        // 0x1724b0: 0xdfbf0090  ld          $ra, 0x90($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1724ac) {
            ctx->pc = 0x1726C8u;
            goto label_1726c8;
        }
    }
    ctx->pc = 0x1724B4u;
label_1724b4:
    // 0x1724b4: 0xc051b90  jal         func_146E40
    ctx->pc = 0x1724B4u;
    SET_GPR_U32(ctx, 31, 0x1724BCu);
    ctx->pc = 0x146E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146E40u, 0x1724B4u, 0x1724BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1724BCu;
label_1724bc:
    // 0x1724bc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1724bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1724c0: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1724c0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1724c4:
    // 0x1724c4: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1724C4u;
    SET_GPR_U32(ctx, 31, 0x1724CCu);
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1724C4u, 0x1724CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1724CCu;
label_1724cc:
    // 0x1724cc: 0x11243c  dsll32      $a0, $s1, 16
    ctx->pc = 0x1724ccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) << (32 + 16));
    // 0x1724d0: 0x3c030002  lui         $v1, 0x2
    ctx->pc = 0x1724d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)2 << 16));
    // 0x1724d4: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x1724d4u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x1724d8: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x1724d8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x1724dc: 0x34620005  ori         $v0, $v1, 0x5
    ctx->pc = 0x1724dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)5);
    // 0x1724e0: 0x440019  multu       $v0, $a0
    ctx->pc = 0x1724e0u;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 2) * (uint64_t)GPR_U32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x1724e4: 0x0  nop
    ctx->pc = 0x1724e4u;
    // NOP
    // 0x1724e8: 0x0  nop
    ctx->pc = 0x1724e8u;
    // NOP
    // 0x1724ec: 0x1810  mfhi        $v1
    ctx->pc = 0x1724ecu;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x1724f0: 0x831023  subu        $v0, $a0, $v1
    ctx->pc = 0x1724f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1724f4: 0x21042  srl         $v0, $v0, 1
    ctx->pc = 0x1724f4u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x1724f8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1724f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1724fc: 0x21382  srl         $v0, $v0, 14
    ctx->pc = 0x1724fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 14));
    // 0x172500: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x172500u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x172504: 0x54001a  div         $zero, $v0, $s4
    ctx->pc = 0x172504u;
    { int32_t divisor = GPR_S32(ctx, 20);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x172508: 0x0  nop
    ctx->pc = 0x172508u;
    // NOP
    // 0x17250c: 0x0  nop
    ctx->pc = 0x17250cu;
    // NOP
    // 0x172510: 0x1010  mfhi        $v0
    ctx->pc = 0x172510u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x172514: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x172514u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x172518: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x172518u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x17251c: 0x845500b0  lh          $s5, 0xB0($v0)
    ctx->pc = 0x17251cu;
    SET_GPR_S32(ctx, 21, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 176)));
    // 0x172520: 0x8fa200ac  lw          $v0, 0xAC($sp)
    ctx->pc = 0x172520u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
    // 0x172524: 0x55b821  addu        $s7, $v0, $s5
    ctx->pc = 0x172524u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x172528: 0x92e20000  lbu         $v0, 0x0($s7)
    ctx->pc = 0x172528u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 0)));
    // 0x17252c: 0x18400059  blez        $v0, . + 4 + (0x59 << 2)
    ctx->pc = 0x17252Cu;
    {
        const bool branch_taken_0x17252c = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x172530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17252Cu;
        // 0x172530: 0x26430001  addiu       $v1, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17252c) {
            ctx->pc = 0x172694u;
            goto label_172694;
        }
    }
    ctx->pc = 0x172534u;
    // 0x172534: 0x8fa500a4  lw          $a1, 0xA4($sp)
    ctx->pc = 0x172534u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
    // 0x172538: 0x8fa600a8  lw          $a2, 0xA8($sp)
    ctx->pc = 0x172538u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x17253c: 0xc05c5c4  jal         func_171710
    ctx->pc = 0x17253Cu;
    SET_GPR_U32(ctx, 31, 0x172544u);
    ctx->pc = 0x172540u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17253Cu;
    // 0x172540: 0x8fa400a0  lw          $a0, 0xA0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x171710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x171710u, 0x17253Cu, 0x172544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x172544u;
label_172544:
    // 0x172544: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x172544u;
    {
        const bool branch_taken_0x172544 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x172544) {
            ctx->pc = 0x172558u;
            goto label_172558;
        }
    }
    ctx->pc = 0x17254Cu;
    // 0x17254c: 0x551021  addu        $v0, $v0, $s5
    ctx->pc = 0x17254cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x172550: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x172550u;
    {
        const bool branch_taken_0x172550 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x172554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172550u;
        // 0x172554: 0x90530000  lbu         $s3, 0x0($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 19, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x172550) {
            ctx->pc = 0x17260Cu;
            goto label_17260c;
        }
    }
    ctx->pc = 0x172558u;
label_172558:
    // 0x172558: 0x2a010003  slti        $at, $s0, 0x3
    ctx->pc = 0x172558u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x17255c: 0x14200009  bnez        $at, . + 4 + (0x9 << 2)
    ctx->pc = 0x17255Cu;
    {
        const bool branch_taken_0x17255c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x172560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17255Cu;
        // 0x172560: 0x16243c  dsll32      $a0, $s6, 16 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 22) << (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17255c) {
            ctx->pc = 0x172584u;
            goto label_172584;
        }
    }
    ctx->pc = 0x172564u;
    // 0x172564: 0x101843  sra         $v1, $s0, 1
    ctx->pc = 0x172564u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 16), 1));
    // 0x172568: 0x6010003  bgez        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x172568u;
    {
        const bool branch_taken_0x172568 = (GPR_S64(ctx, 16) >= 0);
        ctx->pc = 0x17256Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172568u;
        // 0x17256c: 0x4243f  dsra32      $a0, $a0, 16 (Delay Slot)
        SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x172568) {
            ctx->pc = 0x172578u;
            goto label_172578;
        }
    }
    ctx->pc = 0x172570u;
    // 0x172570: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x172570u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x172574: 0x21843  sra         $v1, $v0, 1
    ctx->pc = 0x172574u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 1));
label_172578:
    // 0x172578: 0x83082a  slt         $at, $a0, $v1
    ctx->pc = 0x172578u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x17257c: 0x10200015  beqz        $at, . + 4 + (0x15 << 2)
    ctx->pc = 0x17257Cu;
    {
        const bool branch_taken_0x17257c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x17257c) {
            ctx->pc = 0x1725D4u;
            goto label_1725d4;
        }
    }
    ctx->pc = 0x172584u;
label_172584:
    // 0x172584: 0x0  nop
    ctx->pc = 0x172584u;
    // NOP
    // 0x172588: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x172588u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x17258c: 0x2442de60  addiu       $v0, $v0, -0x21A0
    ctx->pc = 0x17258cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958688));
    // 0x172590: 0x551821  addu        $v1, $v0, $s5
    ctx->pc = 0x172590u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x172594: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x172594u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x172598: 0x16a2001c  bne         $s5, $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x172598u;
    {
        const bool branch_taken_0x172598 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 2));
        ctx->pc = 0x17259Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172598u;
        // 0x17259c: 0x90730000  lbu         $s3, 0x0($v1) (Delay Slot)
        SET_GPR_ZE32(ctx, 19, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x172598) {
            ctx->pc = 0x17260Cu;
            goto label_17260c;
        }
    }
    ctx->pc = 0x1725A0u;
    // 0x1725a0: 0x161c3c  dsll32      $v1, $s6, 16
    ctx->pc = 0x1725a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 22) << (32 + 16));
    // 0x1725a4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1725a4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1725a8: 0x18600018  blez        $v1, . + 4 + (0x18 << 2)
    ctx->pc = 0x1725A8u;
    {
        const bool branch_taken_0x1725a8 = (GPR_S64(ctx, 3) <= 0);
        ctx->pc = 0x1725ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1725A8u;
        // 0x1725ac: 0x101043  sra         $v0, $s0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1725a8) {
            ctx->pc = 0x17260Cu;
            goto label_17260c;
        }
    }
    ctx->pc = 0x1725B0u;
    // 0x1725b0: 0x6010003  bgez        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1725B0u;
    {
        const bool branch_taken_0x1725b0 = (GPR_S64(ctx, 16) >= 0);
        if (branch_taken_0x1725b0) {
            ctx->pc = 0x1725C0u;
            goto label_1725c0;
        }
    }
    ctx->pc = 0x1725B8u;
    // 0x1725b8: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x1725b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1725bc: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x1725bcu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
label_1725c0:
    // 0x1725c0: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1725c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1725c4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1725c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1725c8: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x1725c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x1725cc: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x1725CCu;
    {
        const bool branch_taken_0x1725cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1725D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1725CCu;
        // 0x1725d0: 0x305300ff  andi        $s3, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1725cc) {
            ctx->pc = 0x17260Cu;
            goto label_17260c;
        }
    }
    ctx->pc = 0x1725D4u;
label_1725d4:
    // 0x1725d4: 0x0  nop
    ctx->pc = 0x1725d4u;
    // NOP
    // 0x1725d8: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x1725d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x1725dc: 0x2442de70  addiu       $v0, $v0, -0x2190
    ctx->pc = 0x1725dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958704));
    // 0x1725e0: 0x551021  addu        $v0, $v0, $s5
    ctx->pc = 0x1725e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x1725e4: 0x90530000  lbu         $s3, 0x0($v0)
    ctx->pc = 0x1725e4u;
    SET_GPR_ZE32(ctx, 19, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1725e8: 0x2a620032  slti        $v0, $s3, 0x32
    ctx->pc = 0x1725e8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)50) ? 1 : 0);
    // 0x1725ec: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1725ECu;
    {
        const bool branch_taken_0x1725ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1725ec) {
            ctx->pc = 0x17260Cu;
            goto label_17260c;
        }
    }
    ctx->pc = 0x1725F4u;
    // 0x1725f4: 0x831823  subu        $v1, $a0, $v1
    ctx->pc = 0x1725f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1725f8: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x1725f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1725fc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1725fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x172600: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x172600u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x172604: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x172604u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x172608: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x172608u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_17260c:
    // 0x17260c: 0x0  nop
    ctx->pc = 0x17260cu;
    // NOP
    // 0x172610: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x172610u;
    SET_GPR_U32(ctx, 31, 0x172618u);
    ctx->pc = 0x172614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x172610u;
    // 0x172614: 0x327e00ff  andi        $fp, $s3, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x172610u, 0x172618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x172618u;
label_172618:
    // 0x172618: 0x22080  sll         $a0, $v0, 2
    ctx->pc = 0x172618u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x17261c: 0x3c030002  lui         $v1, 0x2
    ctx->pc = 0x17261cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)2 << 16));
    // 0x172620: 0x822821  addu        $a1, $a0, $v0
    ctx->pc = 0x172620u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x172624: 0x34630005  ori         $v1, $v1, 0x5
    ctx->pc = 0x172624u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)5);
    // 0x172628: 0x52080  sll         $a0, $a1, 2
    ctx->pc = 0x172628u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x17262c: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x17262cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x172630: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x172630u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x172634: 0x42880  sll         $a1, $a0, 2
    ctx->pc = 0x172634u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x172638: 0x650019  multu       $v1, $a1
    ctx->pc = 0x172638u;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 3) * (uint64_t)GPR_U32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x17263c: 0x0  nop
    ctx->pc = 0x17263cu;
    // NOP
    // 0x172640: 0x0  nop
    ctx->pc = 0x172640u;
    // NOP
    // 0x172644: 0x2010  mfhi        $a0
    ctx->pc = 0x172644u;
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x172648: 0xa41823  subu        $v1, $a1, $a0
    ctx->pc = 0x172648u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x17264c: 0x31842  srl         $v1, $v1, 1
    ctx->pc = 0x17264cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x172650: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x172650u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x172654: 0x31b82  srl         $v1, $v1, 14
    ctx->pc = 0x172654u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 14));
    // 0x172658: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x172658u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x17265c: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x17265cu;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x172660: 0x0  nop
    ctx->pc = 0x172660u;
    // NOP
    // 0x172664: 0x0  nop
    ctx->pc = 0x172664u;
    // NOP
    // 0x172668: 0x1010  mfhi        $v0
    ctx->pc = 0x172668u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x17266c: 0x5e082a  slt         $at, $v0, $fp
    ctx->pc = 0x17266cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 30)) ? 1 : 0);
    // 0x172670: 0x10200007  beqz        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x172670u;
    {
        const bool branch_taken_0x172670 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x172670) {
            ctx->pc = 0x172690u;
            goto label_172690;
        }
    }
    ctx->pc = 0x172678u;
    // 0x172678: 0x92e30000  lbu         $v1, 0x0($s7)
    ctx->pc = 0x172678u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 0)));
    // 0x17267c: 0x15143c  dsll32      $v0, $s5, 16
    ctx->pc = 0x17267cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) << (32 + 16));
    // 0x172680: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x172680u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x172684: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x172684u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x172688: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x172688u;
    {
        const bool branch_taken_0x172688 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17268Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172688u;
        // 0x17268c: 0xa2e30000  sb          $v1, 0x0($s7) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 23), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x172688) {
            ctx->pc = 0x1726C4u;
            goto label_1726c4;
        }
    }
    ctx->pc = 0x172690u;
label_172690:
    // 0x172690: 0x26430001  addiu       $v1, $s2, 0x1
    ctx->pc = 0x172690u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_172694:
    // 0x172694: 0x141080  sll         $v0, $s4, 2
    ctx->pc = 0x172694u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
    // 0x172698: 0x3943c  dsll32      $s2, $v1, 16
    ctx->pc = 0x172698u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) << (32 + 16));
    // 0x17269c: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x17269cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x1726a0: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x1726a0u;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
    // 0x1726a4: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x1726a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1726a8: 0x52082a  slt         $at, $v0, $s2
    ctx->pc = 0x1726a8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x1726ac: 0x1020ff85  beqz        $at, . + 4 + (-0x7B << 2)
    ctx->pc = 0x1726ACu;
    {
        const bool branch_taken_0x1726ac = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1726B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1726ACu;
        // 0x1726b0: 0x326200ff  andi        $v0, $s3, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1726ac) {
            ctx->pc = 0x1724C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1724c4;
        }
    }
    ctx->pc = 0x1726B4u;
    // 0x1726b4: 0x1840ff83  blez        $v0, . + 4 + (-0x7D << 2)
    ctx->pc = 0x1726B4u;
    {
        const bool branch_taken_0x1726b4 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x1726b4) {
            ctx->pc = 0x1724C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1724c4;
        }
    }
    ctx->pc = 0x1726BCu;
    // 0x1726bc: 0x15143c  dsll32      $v0, $s5, 16
    ctx->pc = 0x1726bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) << (32 + 16));
    // 0x1726c0: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1726c0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
label_1726c4:
    // 0x1726c4: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x1726c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
label_1726c8:
    // 0x1726c8: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x1726c8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1726cc: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x1726ccu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1726d0: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1726d0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1726d4: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1726d4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1726d8: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1726d8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1726dc: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1726dcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1726e0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1726e0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1726e4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1726e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1726e8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1726e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1726ec: 0x3e00008  jr          $ra
    ctx->pc = 0x1726ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1726F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1726ECu;
        // 0x1726f0: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1726ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1726F4u;
    // 0x1726f4: 0x0  nop
    ctx->pc = 0x1726f4u;
    // NOP
    // 0x1726f8: 0x0  nop
    ctx->pc = 0x1726f8u;
    // NOP
    // 0x1726fc: 0x0  nop
    ctx->pc = 0x1726fcu;
    // NOP
    ctx->pc = 0x172700u;
}
