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

// Function: sub_001C6350
// Address: 0x1c6350 - 0x1c6730
void sub_001C6350_0x1c6350(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C6350_0x1c6350");
#endif

    switch (ctx->pc) {
        case 0x1c638cu: goto label_1c638c;
        case 0x1c63a0u: goto label_1c63a0;
        case 0x1c63a8u: goto label_1c63a8;
        case 0x1c63e8u: goto label_1c63e8;
        case 0x1c641cu: goto label_1c641c;
        case 0x1c6440u: goto label_1c6440;
        case 0x1c64a4u: goto label_1c64a4;
        case 0x1c64c8u: goto label_1c64c8;
        case 0x1c6510u: goto label_1c6510;
        case 0x1c6520u: goto label_1c6520;
        case 0x1c65f8u: goto label_1c65f8;
        case 0x1c6674u: goto label_1c6674;
        case 0x1c6684u: goto label_1c6684;
        case 0x1c6694u: goto label_1c6694;
        case 0x1c66a4u: goto label_1c66a4;
        case 0x1c66b4u: goto label_1c66b4;
        case 0x1c66d4u: goto label_1c66d4;
        default: break;
    }

    ctx->pc = 0x1c6350u;

    // 0x1c6350: 0x27bdfed0  addiu       $sp, $sp, -0x130
    ctx->pc = 0x1c6350u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966992));
    // 0x1c6354: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x1c6354u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x1c6358: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x1c6358u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x1c635c: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x1c635cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x1c6360: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1c6360u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1c6364: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x1c6364u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c6368: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1c6368u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1c636c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1c636cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1c6370: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x1c6370u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c6374: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1c6374u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1c6378: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x1c6378u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c637c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1c637cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1c6380: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1c6380u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1c6384: 0xc04739c  jal         func_11CE70
    ctx->pc = 0x1C6384u;
    SET_GPR_U32(ctx, 31, 0x1C638Cu);
    ctx->pc = 0x1C6388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C6384u;
    // 0x1c6388: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE70u, 0x1C6384u, 0x1C638Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C638Cu;
label_1c638c:
    // 0x1c638c: 0xafa200ac  sw          $v0, 0xAC($sp)
    ctx->pc = 0x1c638cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 172), GPR_U32(ctx, 2));
    // 0x1c6390: 0x8e9e02ec  lw          $fp, 0x2EC($s4)
    ctx->pc = 0x1c6390u;
    SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 748)));
    // 0x1c6394: 0x8e9202f4  lw          $s2, 0x2F4($s4)
    ctx->pc = 0x1c6394u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 756)));
    // 0x1c6398: 0x100000d5  b           . + 4 + (0xD5 << 2)
    ctx->pc = 0x1C6398u;
    {
        const bool branch_taken_0x1c6398 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C639Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C6398u;
        // 0x1c639c: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c6398) {
            ctx->pc = 0x1C66F0u;
            goto label_1c66f0;
        }
    }
    ctx->pc = 0x1C63A0u;
label_1c63a0:
    // 0x1c63a0: 0xc0466f4  jal         func_119BD0
    ctx->pc = 0x1C63A0u;
    SET_GPR_U32(ctx, 31, 0x1C63A8u);
    ctx->pc = 0x1C63A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C63A0u;
    // 0x1c63a4: 0x26e40006  addiu       $a0, $s7, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119BD0u, 0x1C63A0u, 0x1C63A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C63A8u;
label_1c63a8:
    // 0x1c63a8: 0x78480000  lq          $t0, 0x0($v0)
    ctx->pc = 0x1c63a8u;
    SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1c63ac: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1c63acu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1c63b0: 0x78470010  lq          $a3, 0x10($v0)
    ctx->pc = 0x1c63b0u;
    SET_GPR_VEC(ctx, 7, READ128(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x1c63b4: 0x27a900b0  addiu       $t1, $sp, 0xB0
    ctx->pc = 0x1c63b4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1c63b8: 0x78460020  lq          $a2, 0x20($v0)
    ctx->pc = 0x1c63b8u;
    SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x1c63bc: 0x3c034170  lui         $v1, 0x4170
    ctx->pc = 0x1c63bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16752 << 16));
    // 0x1c63c0: 0x78450030  lq          $a1, 0x30($v0)
    ctx->pc = 0x1c63c0u;
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x1c63c4: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x1c63c4u;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x1c63c8: 0x27a400f0  addiu       $a0, $sp, 0xF0
    ctx->pc = 0x1c63c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x1c63cc: 0x7d280000  sq          $t0, 0x0($t1)
    ctx->pc = 0x1c63ccu;
    WRITE128(ADD32(GPR_U32(ctx, 9), 0), GPR_VEC(ctx, 8));
    // 0x1c63d0: 0x3462cccd  ori         $v0, $v1, 0xCCCD
    ctx->pc = 0x1c63d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)52429);
    // 0x1c63d4: 0x7d270010  sq          $a3, 0x10($t1)
    ctx->pc = 0x1c63d4u;
    WRITE128(ADD32(GPR_U32(ctx, 9), 16), GPR_VEC(ctx, 7));
    // 0x1c63d8: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x1c63d8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1c63dc: 0x7d260020  sq          $a2, 0x20($t1)
    ctx->pc = 0x1c63dcu;
    WRITE128(ADD32(GPR_U32(ctx, 9), 32), GPR_VEC(ctx, 6));
    // 0x1c63e0: 0xc046384  jal         func_118E10
    ctx->pc = 0x1C63E0u;
    SET_GPR_U32(ctx, 31, 0x1C63E8u);
    ctx->pc = 0x1C63E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C63E0u;
    // 0x1c63e4: 0x7d250030  sq          $a1, 0x30($t1) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 9), 48), GPR_VEC(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1C63E0u, 0x1C63E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C63E8u;
label_1c63e8:
    // 0x1c63e8: 0x27b600e0  addiu       $s6, $sp, 0xE0
    ctx->pc = 0x1c63e8u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x1c63ec: 0x3c02c300  lui         $v0, 0xC300
    ctx->pc = 0x1c63ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49920 << 16));
    // 0x1c63f0: 0x44822000  mtc1        $v0, $f4
    ctx->pc = 0x1c63f0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x1c63f4: 0x7ac30000  lq          $v1, 0x0($s6)
    ctx->pc = 0x1c63f4u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x1c63f8: 0x27a40110  addiu       $a0, $sp, 0x110
    ctx->pc = 0x1c63f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x1c63fc: 0x3c024380  lui         $v0, 0x4380
    ctx->pc = 0x1c63fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17280 << 16));
    // 0x1c6400: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1c6400u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1c6404: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x1c6404u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1c6408: 0x3c024300  lui         $v0, 0x4300
    ctx->pc = 0x1c6408u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17152 << 16));
    // 0x1c640c: 0x7c830000  sq          $v1, 0x0($a0)
    ctx->pc = 0x1c640cu;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), GPR_VEC(ctx, 3));
    // 0x1c6410: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x1c6410u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x1c6414: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x1C6414u;
    {
        const bool branch_taken_0x1c6414 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C6418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C6414u;
        // 0x1c6418: 0xafa00114  sw          $zero, 0x114($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 276), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c6414) {
            ctx->pc = 0x1C645Cu;
            goto label_1c645c;
        }
    }
    ctx->pc = 0x1C641Cu;
label_1c641c:
    // 0x1c641c: 0x0  nop
    ctx->pc = 0x1c641cu;
    // NOP
    // 0x1c6420: 0x46020036  c.le.s      $f0, $f2
    ctx->pc = 0x1c6420u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1c6424: 0x0  nop
    ctx->pc = 0x1c6424u;
    // NOP
    // 0x1c6428: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x1C6428u;
    {
        const bool branch_taken_0x1c6428 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1c6428) {
            ctx->pc = 0x1C6440u;
            goto label_1c6440;
        }
    }
    ctx->pc = 0x1C6430u;
    // 0x1c6430: 0xc7a00110  lwc1        $f0, 0x110($sp)
    ctx->pc = 0x1c6430u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 272)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c6434: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x1c6434u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x1c6438: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1C6438u;
    {
        const bool branch_taken_0x1c6438 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C643Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C6438u;
        // 0x1c643c: 0xe7a00110  swc1        $f0, 0x110($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 272), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c6438) {
            ctx->pc = 0x1C645Cu;
            goto label_1c645c;
        }
    }
    ctx->pc = 0x1C6440u;
label_1c6440:
    // 0x1c6440: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x1c6440u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1c6444: 0x0  nop
    ctx->pc = 0x1c6444u;
    // NOP
    // 0x1c6448: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x1C6448u;
    {
        const bool branch_taken_0x1c6448 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1c6448) {
            ctx->pc = 0x1C645Cu;
            goto label_1c645c;
        }
    }
    ctx->pc = 0x1C6450u;
    // 0x1c6450: 0xc7a00110  lwc1        $f0, 0x110($sp)
    ctx->pc = 0x1c6450u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 272)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c6454: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1c6454u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1c6458: 0xe7a00110  swc1        $f0, 0x110($sp)
    ctx->pc = 0x1c6458u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 272), bits); }
label_1c645c:
    // 0x1c645c: 0x0  nop
    ctx->pc = 0x1c645cu;
    // NOP
    // 0x1c6460: 0xc7a00110  lwc1        $f0, 0x110($sp)
    ctx->pc = 0x1c6460u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 272)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c6464: 0x46030036  c.le.s      $f0, $f3
    ctx->pc = 0x1c6464u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1c6468: 0x0  nop
    ctx->pc = 0x1c6468u;
    // NOP
    // 0x1c646c: 0x4500ffeb  bc1f        . + 4 + (-0x15 << 2)
    ctx->pc = 0x1C646Cu;
    {
        const bool branch_taken_0x1c646c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1c646c) {
            ctx->pc = 0x1C641Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c641c;
        }
    }
    ctx->pc = 0x1C6474u;
    // 0x1c6474: 0x46040034  c.lt.s      $f0, $f4
    ctx->pc = 0x1c6474u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[4])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1c6478: 0x0  nop
    ctx->pc = 0x1c6478u;
    // NOP
    // 0x1c647c: 0x4501ffe7  bc1t        . + 4 + (-0x19 << 2)
    ctx->pc = 0x1C647Cu;
    {
        const bool branch_taken_0x1c647c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1C6480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C647Cu;
        // 0x1c6480: 0x3c02c300  lui         $v0, 0xC300 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49920 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c647c) {
            ctx->pc = 0x1C641Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c641c;
        }
    }
    ctx->pc = 0x1C6484u;
    // 0x1c6484: 0x3c034380  lui         $v1, 0x4380
    ctx->pc = 0x1c6484u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17280 << 16));
    // 0x1c6488: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1c6488u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c648c: 0x44831800  mtc1        $v1, $f3
    ctx->pc = 0x1c648cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x1c6490: 0x3c024300  lui         $v0, 0x4300
    ctx->pc = 0x1c6490u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17152 << 16));
    // 0x1c6494: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1c6494u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1c6498: 0x44802000  mtc1        $zero, $f4
    ctx->pc = 0x1c6498u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x1c649c: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x1C649Cu;
    {
        const bool branch_taken_0x1c649c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C64A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C649Cu;
        // 0x1c64a0: 0x27a40118  addiu       $a0, $sp, 0x118 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 280));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c649c) {
            ctx->pc = 0x1C64E4u;
            goto label_1c64e4;
        }
    }
    ctx->pc = 0x1C64A4u;
label_1c64a4:
    // 0x1c64a4: 0x0  nop
    ctx->pc = 0x1c64a4u;
    // NOP
    // 0x1c64a8: 0x46041036  c.le.s      $f2, $f4
    ctx->pc = 0x1c64a8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[4])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1c64ac: 0x0  nop
    ctx->pc = 0x1c64acu;
    // NOP
    // 0x1c64b0: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x1C64B0u;
    {
        const bool branch_taken_0x1c64b0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1c64b0) {
            ctx->pc = 0x1C64C8u;
            goto label_1c64c8;
        }
    }
    ctx->pc = 0x1C64B8u;
    // 0x1c64b8: 0xc4820000  lwc1        $f2, 0x0($a0)
    ctx->pc = 0x1c64b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1c64bc: 0x46031081  sub.s       $f2, $f2, $f3
    ctx->pc = 0x1c64bcu;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[3]);
    // 0x1c64c0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1C64C0u;
    {
        const bool branch_taken_0x1c64c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C64C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C64C0u;
        // 0x1c64c4: 0xe4820000  swc1        $f2, 0x0($a0) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c64c0) {
            ctx->pc = 0x1C64E4u;
            goto label_1c64e4;
        }
    }
    ctx->pc = 0x1C64C8u;
label_1c64c8:
    // 0x1c64c8: 0x46041034  c.lt.s      $f2, $f4
    ctx->pc = 0x1c64c8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[4])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1c64cc: 0x0  nop
    ctx->pc = 0x1c64ccu;
    // NOP
    // 0x1c64d0: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x1C64D0u;
    {
        const bool branch_taken_0x1c64d0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1c64d0) {
            ctx->pc = 0x1C64E4u;
            goto label_1c64e4;
        }
    }
    ctx->pc = 0x1C64D8u;
    // 0x1c64d8: 0xc4820000  lwc1        $f2, 0x0($a0)
    ctx->pc = 0x1c64d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1c64dc: 0x46031080  add.s       $f2, $f2, $f3
    ctx->pc = 0x1c64dcu;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[3]);
    // 0x1c64e0: 0xe4820000  swc1        $f2, 0x0($a0)
    ctx->pc = 0x1c64e0u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
label_1c64e4:
    // 0x1c64e4: 0x0  nop
    ctx->pc = 0x1c64e4u;
    // NOP
    // 0x1c64e8: 0xc4820000  lwc1        $f2, 0x0($a0)
    ctx->pc = 0x1c64e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1c64ec: 0x46011036  c.le.s      $f2, $f1
    ctx->pc = 0x1c64ecu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1c64f0: 0x0  nop
    ctx->pc = 0x1c64f0u;
    // NOP
    // 0x1c64f4: 0x4500ffeb  bc1f        . + 4 + (-0x15 << 2)
    ctx->pc = 0x1C64F4u;
    {
        const bool branch_taken_0x1c64f4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1c64f4) {
            ctx->pc = 0x1C64A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c64a4;
        }
    }
    ctx->pc = 0x1C64FCu;
    // 0x1c64fc: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x1c64fcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1c6500: 0x0  nop
    ctx->pc = 0x1c6500u;
    // NOP
    // 0x1c6504: 0x4501ffe7  bc1t        . + 4 + (-0x19 << 2)
    ctx->pc = 0x1C6504u;
    {
        const bool branch_taken_0x1c6504 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1C6508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C6504u;
        // 0x1c6508: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c6504) {
            ctx->pc = 0x1C64A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c64a4;
        }
    }
    ctx->pc = 0x1C650Cu;
    // 0x1c650c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1c650cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1c6510:
    // 0x1c6510: 0x3d32821  addu        $a1, $fp, $s3
    ctx->pc = 0x1c6510u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 19)));
    // 0x1c6514: 0x27a40100  addiu       $a0, $sp, 0x100
    ctx->pc = 0x1c6514u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x1c6518: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x1C6518u;
    SET_GPR_U32(ctx, 31, 0x1C6520u);
    ctx->pc = 0x1C651Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C6518u;
    // 0x1c651c: 0x27a60110  addiu       $a2, $sp, 0x110 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x1C6518u, 0x1C6520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6520u;
label_1c6520:
    // 0x1c6520: 0xc7a100f0  lwc1        $f1, 0xF0($sp)
    ctx->pc = 0x1c6520u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 240)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1c6524: 0x3c024300  lui         $v0, 0x4300
    ctx->pc = 0x1c6524u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17152 << 16));
    // 0x1c6528: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1c6528u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c652c: 0x0  nop
    ctx->pc = 0x1c652cu;
    // NOP
    // 0x1c6530: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1c6530u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1c6534: 0x0  nop
    ctx->pc = 0x1c6534u;
    // NOP
    // 0x1c6538: 0x45010007  bc1t        . + 4 + (0x7 << 2)
    ctx->pc = 0x1C6538u;
    {
        const bool branch_taken_0x1c6538 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1c6538) {
            ctx->pc = 0x1C6558u;
            goto label_1c6558;
        }
    }
    ctx->pc = 0x1C6540u;
    // 0x1c6540: 0xc7a10100  lwc1        $f1, 0x100($sp)
    ctx->pc = 0x1c6540u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 256)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1c6544: 0x3c024380  lui         $v0, 0x4380
    ctx->pc = 0x1c6544u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17280 << 16));
    // 0x1c6548: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1c6548u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c654c: 0x0  nop
    ctx->pc = 0x1c654cu;
    // NOP
    // 0x1c6550: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1c6550u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1c6554: 0xe7a00100  swc1        $f0, 0x100($sp)
    ctx->pc = 0x1c6554u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 256), bits); }
label_1c6558:
    // 0x1c6558: 0x3c02c300  lui         $v0, 0xC300
    ctx->pc = 0x1c6558u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49920 << 16));
    // 0x1c655c: 0xc7a10100  lwc1        $f1, 0x100($sp)
    ctx->pc = 0x1c655cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 256)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1c6560: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1c6560u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c6564: 0x0  nop
    ctx->pc = 0x1c6564u;
    // NOP
    // 0x1c6568: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1c6568u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1c656c: 0x0  nop
    ctx->pc = 0x1c656cu;
    // NOP
    // 0x1c6570: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x1C6570u;
    {
        const bool branch_taken_0x1c6570 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1C6574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C6570u;
        // 0x1c6574: 0x3c024380  lui         $v0, 0x4380 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17280 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c6570) {
            ctx->pc = 0x1C6588u;
            goto label_1c6588;
        }
    }
    ctx->pc = 0x1C6578u;
    // 0x1c6578: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1c6578u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c657c: 0x0  nop
    ctx->pc = 0x1c657cu;
    // NOP
    // 0x1c6580: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1c6580u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1c6584: 0xe7a00100  swc1        $f0, 0x100($sp)
    ctx->pc = 0x1c6584u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 256), bits); }
label_1c6588:
    // 0x1c6588: 0x27a30108  addiu       $v1, $sp, 0x108
    ctx->pc = 0x1c6588u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 264));
    // 0x1c658c: 0xc4610000  lwc1        $f1, 0x0($v1)
    ctx->pc = 0x1c658cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1c6590: 0x3c024300  lui         $v0, 0x4300
    ctx->pc = 0x1c6590u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17152 << 16));
    // 0x1c6594: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1c6594u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c6598: 0x0  nop
    ctx->pc = 0x1c6598u;
    // NOP
    // 0x1c659c: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1c659cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1c65a0: 0x0  nop
    ctx->pc = 0x1c65a0u;
    // NOP
    // 0x1c65a4: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x1C65A4u;
    {
        const bool branch_taken_0x1c65a4 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1C65A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C65A4u;
        // 0x1c65a8: 0x3c024380  lui         $v0, 0x4380 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17280 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c65a4) {
            ctx->pc = 0x1C65BCu;
            goto label_1c65bc;
        }
    }
    ctx->pc = 0x1C65ACu;
    // 0x1c65ac: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1c65acu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c65b0: 0x0  nop
    ctx->pc = 0x1c65b0u;
    // NOP
    // 0x1c65b4: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1c65b4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1c65b8: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x1c65b8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
label_1c65bc:
    // 0x1c65bc: 0x0  nop
    ctx->pc = 0x1c65bcu;
    // NOP
    // 0x1c65c0: 0x3c02c300  lui         $v0, 0xC300
    ctx->pc = 0x1c65c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49920 << 16));
    // 0x1c65c4: 0xc4610000  lwc1        $f1, 0x0($v1)
    ctx->pc = 0x1c65c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1c65c8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1c65c8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c65cc: 0x0  nop
    ctx->pc = 0x1c65ccu;
    // NOP
    // 0x1c65d0: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1c65d0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1c65d4: 0x0  nop
    ctx->pc = 0x1c65d4u;
    // NOP
    // 0x1c65d8: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x1C65D8u;
    {
        const bool branch_taken_0x1c65d8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1C65DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C65D8u;
        // 0x1c65dc: 0x3c024380  lui         $v0, 0x4380 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17280 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c65d8) {
            ctx->pc = 0x1C65F0u;
            goto label_1c65f0;
        }
    }
    ctx->pc = 0x1C65E0u;
    // 0x1c65e0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1c65e0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c65e4: 0x0  nop
    ctx->pc = 0x1c65e4u;
    // NOP
    // 0x1c65e8: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1c65e8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1c65ec: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x1c65ecu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
label_1c65f0:
    // 0x1c65f0: 0xc045b82  jal         func_116E08
    ctx->pc = 0x1C65F0u;
    SET_GPR_U32(ctx, 31, 0x1C65F8u);
    ctx->pc = 0x1C65F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C65F0u;
    // 0x1c65f4: 0x27a40100  addiu       $a0, $sp, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116E08u, 0x1C65F0u, 0x1C65F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C65F8u;
label_1c65f8:
    // 0x1c65f8: 0x3c034300  lui         $v1, 0x4300
    ctx->pc = 0x1c65f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17152 << 16));
    // 0x1c65fc: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1c65fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1c6600: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1c6600u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1c6604: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1c6604u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1c6608: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x1c6608u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x1c660c: 0x0  nop
    ctx->pc = 0x1c660cu;
    // NOP
    // 0x1c6610: 0x0  nop
    ctx->pc = 0x1c6610u;
    // NOP
    // 0x1c6614: 0x46020036  c.le.s      $f0, $f2
    ctx->pc = 0x1c6614u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1c6618: 0x0  nop
    ctx->pc = 0x1c6618u;
    // NOP
    // 0x1c661c: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x1C661Cu;
    {
        const bool branch_taken_0x1c661c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1c661c) {
            ctx->pc = 0x1C6628u;
            goto label_1c6628;
        }
    }
    ctx->pc = 0x1C6624u;
    // 0x1c6624: 0x46001006  mov.s       $f0, $f2
    ctx->pc = 0x1c6624u;
    ctx->f[0] = FPU_MOV_S(ctx->f[2]);
label_1c6628:
    // 0x1c6628: 0x2531021  addu        $v0, $s2, $s3
    ctx->pc = 0x1c6628u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 19)));
    // 0x1c662c: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x1c662cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1c6630: 0x27a30120  addiu       $v1, $sp, 0x120
    ctx->pc = 0x1c6630u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x1c6634: 0x27a4012c  addiu       $a0, $sp, 0x12C
    ctx->pc = 0x1c6634u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 300));
    // 0x1c6638: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1c6638u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1c663c: 0x7c620000  sq          $v0, 0x0($v1)
    ctx->pc = 0x1c663cu;
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), GPR_VEC(ctx, 2));
    // 0x1c6640: 0xc4810000  lwc1        $f1, 0x0($a0)
    ctx->pc = 0x1c6640u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1c6644: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x1c6644u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1c6648: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1c6648u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1c664c: 0x460c0036  c.le.s      $f0, $f12
    ctx->pc = 0x1c664cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1c6650: 0x0  nop
    ctx->pc = 0x1c6650u;
    // NOP
    // 0x1c6654: 0x45010020  bc1t        . + 4 + (0x20 << 2)
    ctx->pc = 0x1C6654u;
    {
        const bool branch_taken_0x1c6654 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1C6658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C6654u;
        // 0x1c6658: 0xe4800000  swc1        $f0, 0x0($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c6654) {
            ctx->pc = 0x1C66D8u;
            goto label_1c66d8;
        }
    }
    ctx->pc = 0x1C665Cu;
    // 0x1c665c: 0x3c024170  lui         $v0, 0x4170
    ctx->pc = 0x1c665cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16752 << 16));
    // 0x1c6660: 0x27a400f0  addiu       $a0, $sp, 0xF0
    ctx->pc = 0x1c6660u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x1c6664: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x1c6664u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x1c6668: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x1c6668u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1c666c: 0xc046384  jal         func_118E10
    ctx->pc = 0x1C666Cu;
    SET_GPR_U32(ctx, 31, 0x1C6674u);
    ctx->pc = 0x1C6670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C666Cu;
    // 0x1c6670: 0x46006346  mov.s       $f13, $f12 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1C666Cu, 0x1C6674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6674u;
label_1c6674:
    // 0x1c6674: 0x27a400f0  addiu       $a0, $sp, 0xF0
    ctx->pc = 0x1c6674u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x1c6678: 0x27a600b0  addiu       $a2, $sp, 0xB0
    ctx->pc = 0x1c6678u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1c667c: 0xc0460b6  jal         func_1182D8
    ctx->pc = 0x1C667Cu;
    SET_GPR_U32(ctx, 31, 0x1C6684u);
    ctx->pc = 0x1C6680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C667Cu;
    // 0x1c6680: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1182D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1182D8u, 0x1C667Cu, 0x1C6684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6684u;
label_1c6684:
    // 0x1c6684: 0x27a400f0  addiu       $a0, $sp, 0xF0
    ctx->pc = 0x1c6684u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x1c6688: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x1c6688u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c668c: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x1C668Cu;
    SET_GPR_U32(ctx, 31, 0x1C6694u);
    ctx->pc = 0x1C6690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C668Cu;
    // 0x1c6690: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x1C668Cu, 0x1C6694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6694u;
label_1c6694:
    // 0x1c6694: 0x27a40100  addiu       $a0, $sp, 0x100
    ctx->pc = 0x1c6694u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x1c6698: 0x27a500f0  addiu       $a1, $sp, 0xF0
    ctx->pc = 0x1c6698u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x1c669c: 0xc04604a  jal         func_118128
    ctx->pc = 0x1C669Cu;
    SET_GPR_U32(ctx, 31, 0x1C66A4u);
    ctx->pc = 0x1C66A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C669Cu;
    // 0x1c66a0: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1C669Cu, 0x1C66A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C66A4u;
label_1c66a4:
    // 0x1c66a4: 0x27a40100  addiu       $a0, $sp, 0x100
    ctx->pc = 0x1c66a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x1c66a8: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x1c66a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c66ac: 0xc04604a  jal         func_118128
    ctx->pc = 0x1C66ACu;
    SET_GPR_U32(ctx, 31, 0x1C66B4u);
    ctx->pc = 0x1C66B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C66ACu;
    // 0x1c66b0: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1C66ACu, 0x1C66B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C66B4u;
label_1c66b4:
    // 0x1c66b4: 0x8e870214  lw          $a3, 0x214($s4)
    ctx->pc = 0x1c66b4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 532)));
    // 0x1c66b8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1c66b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c66bc: 0x24050012  addiu       $a1, $zero, 0x12
    ctx->pc = 0x1c66bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x1c66c0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1c66c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c66c4: 0x27a80100  addiu       $t0, $sp, 0x100
    ctx->pc = 0x1c66c4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x1c66c8: 0x26890230  addiu       $t1, $s4, 0x230
    ctx->pc = 0x1c66c8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 20), 560));
    // 0x1c66cc: 0xc06dbb0  jal         func_1B6EC0
    ctx->pc = 0x1C66CCu;
    SET_GPR_U32(ctx, 31, 0x1C66D4u);
    ctx->pc = 0x1C66D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C66CCu;
    // 0x1c66d0: 0x27aa0120  addiu       $t2, $sp, 0x120 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6EC0u, 0x1C66CCu, 0x1C66D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C66D4u;
label_1c66d4:
    // 0x1c66d4: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x1c66d4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c66d8:
    // 0x1c66d8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1c66d8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1c66dc: 0x2a020020  slti        $v0, $s0, 0x20
    ctx->pc = 0x1c66dcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x1c66e0: 0x1440ff8b  bnez        $v0, . + 4 + (-0x75 << 2)
    ctx->pc = 0x1C66E0u;
    {
        const bool branch_taken_0x1c66e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C66E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C66E0u;
        // 0x1c66e4: 0x26730010  addiu       $s3, $s3, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c66e0) {
            ctx->pc = 0x1C6510u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c6510;
        }
    }
    ctx->pc = 0x1C66E8u;
    // 0x1c66e8: 0x118840  sll         $s1, $s1, 1
    ctx->pc = 0x1c66e8u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
    // 0x1c66ec: 0x26f70001  addiu       $s7, $s7, 0x1
    ctx->pc = 0x1c66ecu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
label_1c66f0:
    // 0x1c66f0: 0x8fa200ac  lw          $v0, 0xAC($sp)
    ctx->pc = 0x1c66f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
    // 0x1c66f4: 0x511024  and         $v0, $v0, $s1
    ctx->pc = 0x1c66f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 17));
    // 0x1c66f8: 0x1440ff29  bnez        $v0, . + 4 + (-0xD7 << 2)
    ctx->pc = 0x1C66F8u;
    {
        const bool branch_taken_0x1c66f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C66FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C66F8u;
        // 0x1c66fc: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c66f8) {
            ctx->pc = 0x1C63A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c63a0;
        }
    }
    ctx->pc = 0x1C6700u;
    // 0x1c6700: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x1c6700u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1c6704: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x1c6704u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1c6708: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x1c6708u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1c670c: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1c670cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1c6710: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1c6710u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1c6714: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1c6714u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1c6718: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1c6718u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1c671c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1c671cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1c6720: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1c6720u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c6724: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1c6724u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c6728: 0x3e00008  jr          $ra
    ctx->pc = 0x1C6728u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C672Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C6728u;
        // 0x1c672c: 0x27bd0130  addiu       $sp, $sp, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C6728u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C6730u;
}
