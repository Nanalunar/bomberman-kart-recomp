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

// Function: sub_001D0310
// Address: 0x1d0310 - 0x1d0790
void sub_001D0310_0x1d0310(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D0310_0x1d0310");
#endif

    switch (ctx->pc) {
        case 0x1d0368u: goto label_1d0368;
        case 0x1d0370u: goto label_1d0370;
        case 0x1d03a4u: goto label_1d03a4;
        case 0x1d0400u: goto label_1d0400;
        case 0x1d0418u: goto label_1d0418;
        case 0x1d0420u: goto label_1d0420;
        case 0x1d0458u: goto label_1d0458;
        case 0x1d0474u: goto label_1d0474;
        case 0x1d047cu: goto label_1d047c;
        case 0x1d0484u: goto label_1d0484;
        case 0x1d049cu: goto label_1d049c;
        case 0x1d04a4u: goto label_1d04a4;
        case 0x1d04e4u: goto label_1d04e4;
        case 0x1d0524u: goto label_1d0524;
        case 0x1d054cu: goto label_1d054c;
        case 0x1d0554u: goto label_1d0554;
        case 0x1d0564u: goto label_1d0564;
        case 0x1d0570u: goto label_1d0570;
        case 0x1d0588u: goto label_1d0588;
        case 0x1d0590u: goto label_1d0590;
        case 0x1d059cu: goto label_1d059c;
        case 0x1d05a4u: goto label_1d05a4;
        case 0x1d05b4u: goto label_1d05b4;
        case 0x1d05c0u: goto label_1d05c0;
        case 0x1d05d8u: goto label_1d05d8;
        case 0x1d05e0u: goto label_1d05e0;
        case 0x1d05e8u: goto label_1d05e8;
        case 0x1d05f8u: goto label_1d05f8;
        case 0x1d0600u: goto label_1d0600;
        case 0x1d0618u: goto label_1d0618;
        case 0x1d0624u: goto label_1d0624;
        case 0x1d0664u: goto label_1d0664;
        case 0x1d066cu: goto label_1d066c;
        case 0x1d0678u: goto label_1d0678;
        case 0x1d06bcu: goto label_1d06bc;
        case 0x1d06d0u: goto label_1d06d0;
        case 0x1d06e4u: goto label_1d06e4;
        case 0x1d06f8u: goto label_1d06f8;
        case 0x1d070cu: goto label_1d070c;
        case 0x1d0720u: goto label_1d0720;
        case 0x1d0734u: goto label_1d0734;
        case 0x1d0748u: goto label_1d0748;
        case 0x1d0760u: goto label_1d0760;
        case 0x1d076cu: goto label_1d076c;
        default: break;
    }

    ctx->pc = 0x1d0310u;

    // 0x1d0310: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x1d0310u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x1d0314: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x1d0314u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x1d0318: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1d0318u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1d031c: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x1d031cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x1d0320: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1d0320u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1d0324: 0x2463a3b0  addiu       $v1, $v1, -0x5C50
    ctx->pc = 0x1d0324u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294943664));
    // 0x1d0328: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1d0328u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1d032c: 0x27a70050  addiu       $a3, $sp, 0x50
    ctx->pc = 0x1d032cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1d0330: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1d0330u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1d0334: 0x2442a3d0  addiu       $v0, $v0, -0x5C30
    ctx->pc = 0x1d0334u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943696));
    // 0x1d0338: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1d0338u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1d033c: 0x78660000  lq          $a2, 0x0($v1)
    ctx->pc = 0x1d033cu;
    SET_GPR_VEC(ctx, 6, FAST_READ128(0x26A3B0u));
    // 0x1d0340: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1d0340u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d0344: 0x27a50070  addiu       $a1, $sp, 0x70
    ctx->pc = 0x1d0344u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1d0348: 0x78630010  lq          $v1, 0x10($v1)
    ctx->pc = 0x1d0348u;
    SET_GPR_VEC(ctx, 3, FAST_READ128(0x26A3C0u));
    // 0x1d034c: 0x7ce60000  sq          $a2, 0x0($a3)
    ctx->pc = 0x1d034cu;
    WRITE128(ADD32(GPR_U32(ctx, 7), 0), GPR_VEC(ctx, 6));
    // 0x1d0350: 0x7ce30010  sq          $v1, 0x10($a3)
    ctx->pc = 0x1d0350u;
    WRITE128(ADD32(GPR_U32(ctx, 7), 16), GPR_VEC(ctx, 3));
    // 0x1d0354: 0x78430000  lq          $v1, 0x0($v0)
    ctx->pc = 0x1d0354u;
    SET_GPR_VEC(ctx, 3, FAST_READ128(0x26A3D0u));
    // 0x1d0358: 0x78420010  lq          $v0, 0x10($v0)
    ctx->pc = 0x1d0358u;
    SET_GPR_VEC(ctx, 2, FAST_READ128(0x26A3E0u));
    // 0x1d035c: 0x7ca30000  sq          $v1, 0x0($a1)
    ctx->pc = 0x1d035cu;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), GPR_VEC(ctx, 3));
    // 0x1d0360: 0xc049240  jal         func_124900
    ctx->pc = 0x1D0360u;
    SET_GPR_U32(ctx, 31, 0x1D0368u);
    ctx->pc = 0x1D0364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D0360u;
    // 0x1d0364: 0x7ca20010  sq          $v0, 0x10($a1) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 5), 16), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124900u, 0x1D0360u, 0x1D0368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0368u;
label_1d0368:
    // 0x1d0368: 0xc04fcec  jal         func_13F3B0
    ctx->pc = 0x1D0368u;
    SET_GPR_U32(ctx, 31, 0x1D0370u);
    ctx->pc = 0x1D036Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D0368u;
    // 0x1d036c: 0xae0205d0  sw          $v0, 0x5D0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 1488), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F3B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F3B0u, 0x1D0368u, 0x1D0370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0370u;
label_1d0370:
    // 0x1d0370: 0xae020050  sw          $v0, 0x50($s0)
    ctx->pc = 0x1d0370u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 80), GPR_U32(ctx, 2));
    // 0x1d0374: 0x260401b0  addiu       $a0, $s0, 0x1B0
    ctx->pc = 0x1d0374u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    // 0x1d0378: 0xae000054  sw          $zero, 0x54($s0)
    ctx->pc = 0x1d0378u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 84), GPR_U32(ctx, 0));
    // 0x1d037c: 0x3c023f00  lui         $v0, 0x3F00
    ctx->pc = 0x1d037cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
    // 0x1d0380: 0xae000058  sw          $zero, 0x58($s0)
    ctx->pc = 0x1d0380u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 88), GPR_U32(ctx, 0));
    // 0x1d0384: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1d0384u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1d0388: 0xae00005c  sw          $zero, 0x5C($s0)
    ctx->pc = 0x1d0388u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 92), GPR_U32(ctx, 0));
    // 0x1d038c: 0xae000060  sw          $zero, 0x60($s0)
    ctx->pc = 0x1d038cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 96), GPR_U32(ctx, 0));
    // 0x1d0390: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x1d0390u;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x1d0394: 0xae000064  sw          $zero, 0x64($s0)
    ctx->pc = 0x1d0394u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 100), GPR_U32(ctx, 0));
    // 0x1d0398: 0x46006386  mov.s       $f14, $f12
    ctx->pc = 0x1d0398u;
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    // 0x1d039c: 0xc046384  jal         func_118E10
    ctx->pc = 0x1D039Cu;
    SET_GPR_U32(ctx, 31, 0x1D03A4u);
    ctx->pc = 0x1D03A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D039Cu;
    // 0x1d03a0: 0xae0005e4  sw          $zero, 0x5E4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 1508), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1D039Cu, 0x1D03A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D03A4u;
label_1d03a4:
    // 0x1d03a4: 0x3c0240e0  lui         $v0, 0x40E0
    ctx->pc = 0x1d03a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16608 << 16));
    // 0x1d03a8: 0x3c080027  lui         $t0, 0x27
    ctx->pc = 0x1d03a8u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)39 << 16));
    // 0x1d03ac: 0xae020068  sw          $v0, 0x68($s0)
    ctx->pc = 0x1d03acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 104), GPR_U32(ctx, 2));
    // 0x1d03b0: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1d03b0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1d03b4: 0xae000150  sw          $zero, 0x150($s0)
    ctx->pc = 0x1d03b4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 336), GPR_U32(ctx, 0));
    // 0x1d03b8: 0x3c02c1a0  lui         $v0, 0xC1A0
    ctx->pc = 0x1d03b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49568 << 16));
    // 0x1d03bc: 0xa20005d6  sb          $zero, 0x5D6($s0)
    ctx->pc = 0x1d03bcu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1494), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d03c0: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1d03c0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1d03c4: 0xae0005d8  sw          $zero, 0x5D8($s0)
    ctx->pc = 0x1d03c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1496), GPR_U32(ctx, 0));
    // 0x1d03c8: 0x2508a3f0  addiu       $t0, $t0, -0x5C10
    ctx->pc = 0x1d03c8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294943728));
    // 0x1d03cc: 0xae0005e0  sw          $zero, 0x5E0($s0)
    ctx->pc = 0x1d03ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1504), GPR_U32(ctx, 0));
    // 0x1d03d0: 0x27a70090  addiu       $a3, $sp, 0x90
    ctx->pc = 0x1d03d0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1d03d4: 0x79060000  lq          $a2, 0x0($t0)
    ctx->pc = 0x1d03d4u;
    SET_GPR_VEC(ctx, 6, FAST_READ128(0x26A3F0u));
    // 0x1d03d8: 0x46006386  mov.s       $f14, $f12
    ctx->pc = 0x1d03d8u;
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    // 0x1d03dc: 0x79050010  lq          $a1, 0x10($t0)
    ctx->pc = 0x1d03dcu;
    SET_GPR_VEC(ctx, 5, FAST_READ128(0x26A400u));
    // 0x1d03e0: 0x26040070  addiu       $a0, $s0, 0x70
    ctx->pc = 0x1d03e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 112));
    // 0x1d03e4: 0x79030020  lq          $v1, 0x20($t0)
    ctx->pc = 0x1d03e4u;
    SET_GPR_VEC(ctx, 3, FAST_READ128(0x26A410u));
    // 0x1d03e8: 0x79020030  lq          $v0, 0x30($t0)
    ctx->pc = 0x1d03e8u;
    SET_GPR_VEC(ctx, 2, FAST_READ128(0x26A420u));
    // 0x1d03ec: 0x7ce60000  sq          $a2, 0x0($a3)
    ctx->pc = 0x1d03ecu;
    WRITE128(ADD32(GPR_U32(ctx, 7), 0), GPR_VEC(ctx, 6));
    // 0x1d03f0: 0x7ce50010  sq          $a1, 0x10($a3)
    ctx->pc = 0x1d03f0u;
    WRITE128(ADD32(GPR_U32(ctx, 7), 16), GPR_VEC(ctx, 5));
    // 0x1d03f4: 0x7ce30020  sq          $v1, 0x20($a3)
    ctx->pc = 0x1d03f4u;
    WRITE128(ADD32(GPR_U32(ctx, 7), 32), GPR_VEC(ctx, 3));
    // 0x1d03f8: 0xc046384  jal         func_118E10
    ctx->pc = 0x1D03F8u;
    SET_GPR_U32(ctx, 31, 0x1D0400u);
    ctx->pc = 0x1D03FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D03F8u;
    // 0x1d03fc: 0x7ce20030  sq          $v0, 0x30($a3) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 7), 48), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1D03F8u, 0x1D0400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0400u;
label_1d0400:
    // 0x1d0400: 0x3c02c1a0  lui         $v0, 0xC1A0
    ctx->pc = 0x1d0400u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49568 << 16));
    // 0x1d0404: 0x26040080  addiu       $a0, $s0, 0x80
    ctx->pc = 0x1d0404u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 128));
    // 0x1d0408: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1d0408u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1d040c: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1d040cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1d0410: 0xc046384  jal         func_118E10
    ctx->pc = 0x1D0410u;
    SET_GPR_U32(ctx, 31, 0x1D0418u);
    ctx->pc = 0x1D0414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D0410u;
    // 0x1d0414: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1D0410u, 0x1D0418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0418u;
label_1d0418:
    // 0x1d0418: 0xc07524c  jal         func_1D4930
    ctx->pc = 0x1D0418u;
    SET_GPR_U32(ctx, 31, 0x1D0420u);
    ctx->pc = 0x1D4930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4930u, 0x1D0418u, 0x1D0420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0420u;
label_1d0420:
    // 0x1d0420: 0x28410002  slti        $at, $v0, 0x2
    ctx->pc = 0x1d0420u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1d0424: 0x14200007  bnez        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x1D0424u;
    {
        const bool branch_taken_0x1d0424 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d0424) {
            ctx->pc = 0x1D0444u;
            goto label_1d0444;
        }
    }
    ctx->pc = 0x1D042Cu;
    // 0x1d042c: 0x8e0205dc  lw          $v0, 0x5DC($s0)
    ctx->pc = 0x1d042cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1500)));
    // 0x1d0430: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x1d0430u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1d0434: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x1d0434u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x1d0438: 0x24420090  addiu       $v0, $v0, 0x90
    ctx->pc = 0x1d0438u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 144));
    // 0x1d043c: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x1d043cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1d0440: 0x7e020070  sq          $v0, 0x70($s0)
    ctx->pc = 0x1d0440u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 112), GPR_VEC(ctx, 2));
label_1d0444:
    // 0x1d0444: 0x8e0405d0  lw          $a0, 0x5D0($s0)
    ctx->pc = 0x1d0444u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1488)));
    // 0x1d0448: 0x26060070  addiu       $a2, $s0, 0x70
    ctx->pc = 0x1d0448u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 112));
    // 0x1d044c: 0x8e050150  lw          $a1, 0x150($s0)
    ctx->pc = 0x1d044cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x1d0450: 0xc04a510  jal         func_129440
    ctx->pc = 0x1D0450u;
    SET_GPR_U32(ctx, 31, 0x1D0458u);
    ctx->pc = 0x1D0454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D0450u;
    // 0x1d0454: 0x27a700dc  addiu       $a3, $sp, 0xDC (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 220));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129440u, 0x1D0450u, 0x1D0458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0458u;
label_1d0458:
    // 0x1d0458: 0xe6000074  swc1        $f0, 0x74($s0)
    ctx->pc = 0x1d0458u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 116), bits); }
    // 0x1d045c: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1d045cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1d0460: 0xae02007c  sw          $v0, 0x7C($s0)
    ctx->pc = 0x1d0460u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 124), GPR_U32(ctx, 2));
    // 0x1d0464: 0x260400b0  addiu       $a0, $s0, 0xB0
    ctx->pc = 0x1d0464u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 176));
    // 0x1d0468: 0x7a020070  lq          $v0, 0x70($s0)
    ctx->pc = 0x1d0468u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 16), 112)));
    // 0x1d046c: 0xc046112  jal         func_118448
    ctx->pc = 0x1D046Cu;
    SET_GPR_U32(ctx, 31, 0x1D0474u);
    ctx->pc = 0x1D0470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D046Cu;
    // 0x1d0470: 0x7e020090  sq          $v0, 0x90($s0) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 16), 144), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118448u, 0x1D046Cu, 0x1D0474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0474u;
label_1d0474:
    // 0x1d0474: 0xc046112  jal         func_118448
    ctx->pc = 0x1D0474u;
    SET_GPR_U32(ctx, 31, 0x1D047Cu);
    ctx->pc = 0x1D0478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D0474u;
    // 0x1d0478: 0x260401a0  addiu       $a0, $s0, 0x1A0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 416));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118448u, 0x1D0474u, 0x1D047Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D047Cu;
label_1d047c:
    // 0x1d047c: 0xc0460f4  jal         func_1183D0
    ctx->pc = 0x1D047Cu;
    SET_GPR_U32(ctx, 31, 0x1D0484u);
    ctx->pc = 0x1D0480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D047Cu;
    // 0x1d0480: 0x26040160  addiu       $a0, $s0, 0x160 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 352));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1183D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1183D0u, 0x1D047Cu, 0x1D0484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0484u;
label_1d0484:
    // 0x1d0484: 0x3c0242c8  lui         $v0, 0x42C8
    ctx->pc = 0x1d0484u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17096 << 16));
    // 0x1d0488: 0x260400c0  addiu       $a0, $s0, 0xC0
    ctx->pc = 0x1d0488u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 192));
    // 0x1d048c: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x1d048cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1d0490: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1d0490u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1d0494: 0xc046384  jal         func_118E10
    ctx->pc = 0x1D0494u;
    SET_GPR_U32(ctx, 31, 0x1D049Cu);
    ctx->pc = 0x1D0498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D0494u;
    // 0x1d0498: 0x46006b86  mov.s       $f14, $f13 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[13]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1D0494u, 0x1D049Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D049Cu;
label_1d049c:
    // 0x1d049c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x1d049cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d04a0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d04a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d04a4:
    // 0x1d04a4: 0x2042821  addu        $a1, $s0, $a0
    ctx->pc = 0x1d04a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x1d04a8: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x1d04a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
    // 0x1d04ac: 0xaca005e8  sw          $zero, 0x5E8($a1)
    ctx->pc = 0x1d04acu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 1512), GPR_U32(ctx, 0));
    // 0x1d04b0: 0x28620004  slti        $v0, $v1, 0x4
    ctx->pc = 0x1d04b0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1d04b4: 0xaca005ec  sw          $zero, 0x5EC($a1)
    ctx->pc = 0x1d04b4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 1516), GPR_U32(ctx, 0));
    // 0x1d04b8: 0x24840020  addiu       $a0, $a0, 0x20
    ctx->pc = 0x1d04b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    // 0x1d04bc: 0xaca005f0  sw          $zero, 0x5F0($a1)
    ctx->pc = 0x1d04bcu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 1520), GPR_U32(ctx, 0));
    // 0x1d04c0: 0xaca005f4  sw          $zero, 0x5F4($a1)
    ctx->pc = 0x1d04c0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 1524), GPR_U32(ctx, 0));
    // 0x1d04c4: 0xaca005f8  sw          $zero, 0x5F8($a1)
    ctx->pc = 0x1d04c4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 1528), GPR_U32(ctx, 0));
    // 0x1d04c8: 0xaca005fc  sw          $zero, 0x5FC($a1)
    ctx->pc = 0x1d04c8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 1532), GPR_U32(ctx, 0));
    // 0x1d04cc: 0xaca00600  sw          $zero, 0x600($a1)
    ctx->pc = 0x1d04ccu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 1536), GPR_U32(ctx, 0));
    // 0x1d04d0: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x1D04D0u;
    {
        const bool branch_taken_0x1d04d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D04D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D04D0u;
        // 0x1d04d4: 0xaca00604  sw          $zero, 0x604($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 1540), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d04d0) {
            ctx->pc = 0x1D04A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d04a4;
        }
    }
    ctx->pc = 0x1D04D8u;
    // 0x1d04d8: 0x2861000c  slti        $at, $v1, 0xC
    ctx->pc = 0x1d04d8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x1d04dc: 0x10200008  beqz        $at, . + 4 + (0x8 << 2)
    ctx->pc = 0x1D04DCu;
    {
        const bool branch_taken_0x1d04dc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D04E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D04DCu;
        // 0x1d04e0: 0x32080  sll         $a0, $v1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d04dc) {
            ctx->pc = 0x1D0500u;
            goto label_1d0500;
        }
    }
    ctx->pc = 0x1D04E4u;
label_1d04e4:
    // 0x1d04e4: 0x2041021  addu        $v0, $s0, $a0
    ctx->pc = 0x1d04e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x1d04e8: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1d04e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1d04ec: 0xac4005e8  sw          $zero, 0x5E8($v0)
    ctx->pc = 0x1d04ecu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 1512), GPR_U32(ctx, 0));
    // 0x1d04f0: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x1d04f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x1d04f4: 0x2862000c  slti        $v0, $v1, 0xC
    ctx->pc = 0x1d04f4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x1d04f8: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1D04F8u;
    {
        const bool branch_taken_0x1d04f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d04f8) {
            ctx->pc = 0x1D04E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d04e4;
        }
    }
    ctx->pc = 0x1D0500u;
label_1d0500:
    // 0x1d0500: 0xa2000778  sb          $zero, 0x778($s0)
    ctx->pc = 0x1d0500u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1912), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d0504: 0xa2000779  sb          $zero, 0x779($s0)
    ctx->pc = 0x1d0504u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1913), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d0508: 0xa200077a  sb          $zero, 0x77A($s0)
    ctx->pc = 0x1d0508u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1914), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d050c: 0xa200077b  sb          $zero, 0x77B($s0)
    ctx->pc = 0x1d050cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1915), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d0510: 0xa200077c  sb          $zero, 0x77C($s0)
    ctx->pc = 0x1d0510u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1916), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d0514: 0xa200077d  sb          $zero, 0x77D($s0)
    ctx->pc = 0x1d0514u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1917), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d0518: 0xa200077e  sb          $zero, 0x77E($s0)
    ctx->pc = 0x1d0518u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1918), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d051c: 0xc051c4c  jal         func_147130
    ctx->pc = 0x1D051Cu;
    SET_GPR_U32(ctx, 31, 0x1D0524u);
    ctx->pc = 0x1D0520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D051Cu;
    // 0x1d0520: 0xa200077f  sb          $zero, 0x77F($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 1919), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x147130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147130u, 0x1D051Cu, 0x1D0524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0524u;
label_1d0524:
    // 0x1d0524: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1d0524u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1d0528: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x1d0528u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x1d052c: 0x84420070  lh          $v0, 0x70($v0)
    ctx->pc = 0x1d052cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 112)));
    // 0x1d0530: 0xa60205d4  sh          $v0, 0x5D4($s0)
    ctx->pc = 0x1d0530u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 1492), (uint16_t)GPR_U32(ctx, 2));
    // 0x1d0534: 0x960205d4  lhu         $v0, 0x5D4($s0)
    ctx->pc = 0x1d0534u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 1492)));
    // 0x1d0538: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x1D0538u;
    {
        const bool branch_taken_0x1d0538 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d0538) {
            ctx->pc = 0x1D0590u;
            goto label_1d0590;
        }
    }
    ctx->pc = 0x1D0540u;
    // 0x1d0540: 0x3c020061  lui         $v0, 0x61
    ctx->pc = 0x1d0540u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)97 << 16));
    // 0x1d0544: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x1D0544u;
    SET_GPR_U32(ctx, 31, 0x1D054Cu);
    ctx->pc = 0x1D0548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D0544u;
    // 0x1d0548: 0x34440096  ori         $a0, $v0, 0x96 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)150);
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x1D0544u, 0x1D054Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D054Cu;
label_1d054c:
    // 0x1d054c: 0xc046cc8  jal         func_11B320
    ctx->pc = 0x1D054Cu;
    SET_GPR_U32(ctx, 31, 0x1D0554u);
    ctx->pc = 0x1D0550u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D054Cu;
    // 0x1d0550: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B320u, 0x1D054Cu, 0x1D0554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0554u;
label_1d0554:
    // 0x1d0554: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1d0554u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d0558: 0x3c020060  lui         $v0, 0x60
    ctx->pc = 0x1d0558u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)96 << 16));
    // 0x1d055c: 0xc0599dc  jal         func_166770
    ctx->pc = 0x1D055Cu;
    SET_GPR_U32(ctx, 31, 0x1D0564u);
    ctx->pc = 0x1D0560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D055Cu;
    // 0x1d0560: 0x3444007e  ori         $a0, $v0, 0x7E (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)126);
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x1D055Cu, 0x1D0564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0564u;
label_1d0564:
    // 0x1d0564: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1d0564u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d0568: 0xc0599dc  jal         func_166770
    ctx->pc = 0x1D0568u;
    SET_GPR_U32(ctx, 31, 0x1D0570u);
    ctx->pc = 0x1D056Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D0568u;
    // 0x1d056c: 0x2404ffff  addiu       $a0, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x1D0568u, 0x1D0570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0570u;
label_1d0570:
    // 0x1d0570: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1d0570u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d0574: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x1d0574u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d0578: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x1d0578u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d057c: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x1d057cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d0580: 0xc0451be  jal         func_1146F8
    ctx->pc = 0x1D0580u;
    SET_GPR_U32(ctx, 31, 0x1D0588u);
    ctx->pc = 0x1D0584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D0580u;
    // 0x1d0584: 0x260402c0  addiu       $a0, $s0, 0x2C0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 704));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1146F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1146F8u, 0x1D0580u, 0x1D0588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0588u;
label_1d0588:
    // 0x1d0588: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x1D0588u;
    {
        const bool branch_taken_0x1d0588 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d0588) {
            ctx->pc = 0x1D05D8u;
            goto label_1d05d8;
        }
    }
    ctx->pc = 0x1D0590u;
label_1d0590:
    // 0x1d0590: 0x3c020061  lui         $v0, 0x61
    ctx->pc = 0x1d0590u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)97 << 16));
    // 0x1d0594: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x1D0594u;
    SET_GPR_U32(ctx, 31, 0x1D059Cu);
    ctx->pc = 0x1D0598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D0594u;
    // 0x1d0598: 0x34440098  ori         $a0, $v0, 0x98 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)152);
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x1D0594u, 0x1D059Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D059Cu;
label_1d059c:
    // 0x1d059c: 0xc046cc8  jal         func_11B320
    ctx->pc = 0x1D059Cu;
    SET_GPR_U32(ctx, 31, 0x1D05A4u);
    ctx->pc = 0x1D05A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D059Cu;
    // 0x1d05a0: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B320u, 0x1D059Cu, 0x1D05A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D05A4u;
label_1d05a4:
    // 0x1d05a4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1d05a4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d05a8: 0x3c020060  lui         $v0, 0x60
    ctx->pc = 0x1d05a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)96 << 16));
    // 0x1d05ac: 0xc0599dc  jal         func_166770
    ctx->pc = 0x1D05ACu;
    SET_GPR_U32(ctx, 31, 0x1D05B4u);
    ctx->pc = 0x1D05B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D05ACu;
    // 0x1d05b0: 0x3444007f  ori         $a0, $v0, 0x7F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)127);
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x1D05ACu, 0x1D05B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D05B4u;
label_1d05b4:
    // 0x1d05b4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1d05b4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d05b8: 0xc0599dc  jal         func_166770
    ctx->pc = 0x1D05B8u;
    SET_GPR_U32(ctx, 31, 0x1D05C0u);
    ctx->pc = 0x1D05BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D05B8u;
    // 0x1d05bc: 0x2404ffff  addiu       $a0, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x1D05B8u, 0x1D05C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D05C0u;
label_1d05c0:
    // 0x1d05c0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1d05c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d05c4: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x1d05c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d05c8: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x1d05c8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d05cc: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x1d05ccu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d05d0: 0xc0451be  jal         func_1146F8
    ctx->pc = 0x1D05D0u;
    SET_GPR_U32(ctx, 31, 0x1D05D8u);
    ctx->pc = 0x1D05D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D05D0u;
    // 0x1d05d4: 0x260402c0  addiu       $a0, $s0, 0x2C0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 704));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1146F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1146F8u, 0x1D05D0u, 0x1D05D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D05D8u;
label_1d05d8:
    // 0x1d05d8: 0xc051a90  jal         func_146A40
    ctx->pc = 0x1D05D8u;
    SET_GPR_U32(ctx, 31, 0x1D05E0u);
    ctx->pc = 0x146A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A40u, 0x1D05D8u, 0x1D05E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D05E0u;
label_1d05e0:
    // 0x1d05e0: 0xc051a98  jal         func_146A60
    ctx->pc = 0x1D05E0u;
    SET_GPR_U32(ctx, 31, 0x1D05E8u);
    ctx->pc = 0x1D05E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D05E0u;
    // 0x1d05e4: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x1D05E0u, 0x1D05E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D05E8u;
label_1d05e8:
    // 0x1d05e8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1d05e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d05ec: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1d05ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d05f0: 0xc05f5f0  jal         func_17D7C0
    ctx->pc = 0x1D05F0u;
    SET_GPR_U32(ctx, 31, 0x1D05F8u);
    ctx->pc = 0x1D05F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D05F0u;
    // 0x1d05f4: 0x260401c0  addiu       $a0, $s0, 0x1C0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 448));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D7C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D7C0u, 0x1D05F0u, 0x1D05F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D05F8u;
label_1d05f8:
    // 0x1d05f8: 0xc051c4c  jal         func_147130
    ctx->pc = 0x1D05F8u;
    SET_GPR_U32(ctx, 31, 0x1D0600u);
    ctx->pc = 0x147130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147130u, 0x1D05F8u, 0x1D0600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0600u;
label_1d0600:
    // 0x1d0600: 0x28410002  slti        $at, $v0, 0x2
    ctx->pc = 0x1d0600u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1d0604: 0x10200017  beqz        $at, . + 4 + (0x17 << 2)
    ctx->pc = 0x1D0604u;
    {
        const bool branch_taken_0x1d0604 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D0608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0604u;
        // 0x1d0608: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d0604) {
            ctx->pc = 0x1D0664u;
            goto label_1d0664;
        }
    }
    ctx->pc = 0x1D060Cu;
    // 0x1d060c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1d060cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d0610: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1d0610u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d0614: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1d0614u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d0618:
    // 0x1d0618: 0x23d1021  addu        $v0, $s1, $sp
    ctx->pc = 0x1d0618u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 29)));
    // 0x1d061c: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x1D061Cu;
    SET_GPR_U32(ctx, 31, 0x1D0624u);
    ctx->pc = 0x1D0620u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D061Cu;
    // 0x1d0620: 0x8c440050  lw          $a0, 0x50($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 80)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x1D061Cu, 0x1D0624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0624u;
label_1d0624:
    // 0x1d0624: 0x78460010  lq          $a2, 0x10($v0)
    ctx->pc = 0x1d0624u;
    SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x1d0628: 0x2123821  addu        $a3, $s0, $s2
    ctx->pc = 0x1d0628u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
    // 0x1d062c: 0x78450020  lq          $a1, 0x20($v0)
    ctx->pc = 0x1d062cu;
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x1d0630: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x1d0630u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x1d0634: 0x78440030  lq          $a0, 0x30($v0)
    ctx->pc = 0x1d0634u;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x1d0638: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x1d0638u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x1d063c: 0x78430040  lq          $v1, 0x40($v0)
    ctx->pc = 0x1d063cu;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 2), 64)));
    // 0x1d0640: 0x26520040  addiu       $s2, $s2, 0x40
    ctx->pc = 0x1d0640u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 64));
    // 0x1d0644: 0x7ce604d0  sq          $a2, 0x4D0($a3)
    ctx->pc = 0x1d0644u;
    WRITE128(ADD32(GPR_U32(ctx, 7), 1232), GPR_VEC(ctx, 6));
    // 0x1d0648: 0x2a620004  slti        $v0, $s3, 0x4
    ctx->pc = 0x1d0648u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1d064c: 0x7ce504e0  sq          $a1, 0x4E0($a3)
    ctx->pc = 0x1d064cu;
    WRITE128(ADD32(GPR_U32(ctx, 7), 1248), GPR_VEC(ctx, 5));
    // 0x1d0650: 0x7ce404f0  sq          $a0, 0x4F0($a3)
    ctx->pc = 0x1d0650u;
    WRITE128(ADD32(GPR_U32(ctx, 7), 1264), GPR_VEC(ctx, 4));
    // 0x1d0654: 0x1440fff0  bnez        $v0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x1D0654u;
    {
        const bool branch_taken_0x1d0654 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D0658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0654u;
        // 0x1d0658: 0x7ce30500  sq          $v1, 0x500($a3) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 7), 1280), GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d0654) {
            ctx->pc = 0x1D0618u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d0618;
        }
    }
    ctx->pc = 0x1D065Cu;
    // 0x1d065c: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x1D065Cu;
    {
        const bool branch_taken_0x1d065c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d065c) {
            ctx->pc = 0x1D06B0u;
            goto label_1d06b0;
        }
    }
    ctx->pc = 0x1D0664u;
label_1d0664:
    // 0x1d0664: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1d0664u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d0668: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1d0668u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d066c:
    // 0x1d066c: 0x23d1021  addu        $v0, $s1, $sp
    ctx->pc = 0x1d066cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 29)));
    // 0x1d0670: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x1D0670u;
    SET_GPR_U32(ctx, 31, 0x1D0678u);
    ctx->pc = 0x1D0674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D0670u;
    // 0x1d0674: 0x8c440060  lw          $a0, 0x60($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 96)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x1D0670u, 0x1D0678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0678u;
label_1d0678:
    // 0x1d0678: 0x78460010  lq          $a2, 0x10($v0)
    ctx->pc = 0x1d0678u;
    SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x1d067c: 0x2123821  addu        $a3, $s0, $s2
    ctx->pc = 0x1d067cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
    // 0x1d0680: 0x78450020  lq          $a1, 0x20($v0)
    ctx->pc = 0x1d0680u;
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x1d0684: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x1d0684u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x1d0688: 0x78440030  lq          $a0, 0x30($v0)
    ctx->pc = 0x1d0688u;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x1d068c: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x1d068cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x1d0690: 0x78430040  lq          $v1, 0x40($v0)
    ctx->pc = 0x1d0690u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 2), 64)));
    // 0x1d0694: 0x26520040  addiu       $s2, $s2, 0x40
    ctx->pc = 0x1d0694u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 64));
    // 0x1d0698: 0x7ce604d0  sq          $a2, 0x4D0($a3)
    ctx->pc = 0x1d0698u;
    WRITE128(ADD32(GPR_U32(ctx, 7), 1232), GPR_VEC(ctx, 6));
    // 0x1d069c: 0x2a620004  slti        $v0, $s3, 0x4
    ctx->pc = 0x1d069cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1d06a0: 0x7ce504e0  sq          $a1, 0x4E0($a3)
    ctx->pc = 0x1d06a0u;
    WRITE128(ADD32(GPR_U32(ctx, 7), 1248), GPR_VEC(ctx, 5));
    // 0x1d06a4: 0x7ce404f0  sq          $a0, 0x4F0($a3)
    ctx->pc = 0x1d06a4u;
    WRITE128(ADD32(GPR_U32(ctx, 7), 1264), GPR_VEC(ctx, 4));
    // 0x1d06a8: 0x1440fff0  bnez        $v0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x1D06A8u;
    {
        const bool branch_taken_0x1d06a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D06ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D06A8u;
        // 0x1d06ac: 0x7ce30500  sq          $v1, 0x500($a3) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 7), 1280), GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d06a8) {
            ctx->pc = 0x1D066Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d066c;
        }
    }
    ctx->pc = 0x1D06B0u;
label_1d06b0:
    // 0x1d06b0: 0x3c020061  lui         $v0, 0x61
    ctx->pc = 0x1d06b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)97 << 16));
    // 0x1d06b4: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x1D06B4u;
    SET_GPR_U32(ctx, 31, 0x1D06BCu);
    ctx->pc = 0x1D06B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D06B4u;
    // 0x1d06b8: 0x34440097  ori         $a0, $v0, 0x97 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)151);
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x1D06B4u, 0x1D06BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D06BCu;
label_1d06bc:
    // 0x1d06bc: 0xc60c0068  lwc1        $f12, 0x68($s0)
    ctx->pc = 0x1d06bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1d06c0: 0x260400d0  addiu       $a0, $s0, 0xD0
    ctx->pc = 0x1d06c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 208));
    // 0x1d06c4: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x1d06c4u;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x1d06c8: 0xc046384  jal         func_118E10
    ctx->pc = 0x1D06C8u;
    SET_GPR_U32(ctx, 31, 0x1D06D0u);
    ctx->pc = 0x1D06CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D06C8u;
    // 0x1d06cc: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1D06C8u, 0x1D06D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D06D0u;
label_1d06d0:
    // 0x1d06d0: 0xc60c0068  lwc1        $f12, 0x68($s0)
    ctx->pc = 0x1d06d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1d06d4: 0x260400e0  addiu       $a0, $s0, 0xE0
    ctx->pc = 0x1d06d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 224));
    // 0x1d06d8: 0x46006387  neg.s       $f14, $f12
    ctx->pc = 0x1d06d8u;
    ctx->f[14] = FPU_NEG_S(ctx->f[12]);
    // 0x1d06dc: 0xc046384  jal         func_118E10
    ctx->pc = 0x1D06DCu;
    SET_GPR_U32(ctx, 31, 0x1D06E4u);
    ctx->pc = 0x1D06E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D06DCu;
    // 0x1d06e0: 0x46006346  mov.s       $f13, $f12 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1D06DCu, 0x1D06E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D06E4u;
label_1d06e4:
    // 0x1d06e4: 0xc60c0068  lwc1        $f12, 0x68($s0)
    ctx->pc = 0x1d06e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1d06e8: 0x260400f0  addiu       $a0, $s0, 0xF0
    ctx->pc = 0x1d06e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 240));
    // 0x1d06ec: 0x46006347  neg.s       $f13, $f12
    ctx->pc = 0x1d06ecu;
    ctx->f[13] = FPU_NEG_S(ctx->f[12]);
    // 0x1d06f0: 0xc046384  jal         func_118E10
    ctx->pc = 0x1D06F0u;
    SET_GPR_U32(ctx, 31, 0x1D06F8u);
    ctx->pc = 0x1D06F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D06F0u;
    // 0x1d06f4: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1D06F0u, 0x1D06F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D06F8u;
label_1d06f8:
    // 0x1d06f8: 0xc60c0068  lwc1        $f12, 0x68($s0)
    ctx->pc = 0x1d06f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1d06fc: 0x26040100  addiu       $a0, $s0, 0x100
    ctx->pc = 0x1d06fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 256));
    // 0x1d0700: 0x46006347  neg.s       $f13, $f12
    ctx->pc = 0x1d0700u;
    ctx->f[13] = FPU_NEG_S(ctx->f[12]);
    // 0x1d0704: 0xc046384  jal         func_118E10
    ctx->pc = 0x1D0704u;
    SET_GPR_U32(ctx, 31, 0x1D070Cu);
    ctx->pc = 0x1D0708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D0704u;
    // 0x1d0708: 0x46006b86  mov.s       $f14, $f13 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[13]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1D0704u, 0x1D070Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D070Cu;
label_1d070c:
    // 0x1d070c: 0xc60d0068  lwc1        $f13, 0x68($s0)
    ctx->pc = 0x1d070cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x1d0710: 0x26040110  addiu       $a0, $s0, 0x110
    ctx->pc = 0x1d0710u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 272));
    // 0x1d0714: 0x46006b07  neg.s       $f12, $f13
    ctx->pc = 0x1d0714u;
    ctx->f[12] = FPU_NEG_S(ctx->f[13]);
    // 0x1d0718: 0xc046384  jal         func_118E10
    ctx->pc = 0x1D0718u;
    SET_GPR_U32(ctx, 31, 0x1D0720u);
    ctx->pc = 0x1D071Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D0718u;
    // 0x1d071c: 0x46006b86  mov.s       $f14, $f13 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[13]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1D0718u, 0x1D0720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0720u;
label_1d0720:
    // 0x1d0720: 0xc60d0068  lwc1        $f13, 0x68($s0)
    ctx->pc = 0x1d0720u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x1d0724: 0x26040120  addiu       $a0, $s0, 0x120
    ctx->pc = 0x1d0724u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 288));
    // 0x1d0728: 0x46006b07  neg.s       $f12, $f13
    ctx->pc = 0x1d0728u;
    ctx->f[12] = FPU_NEG_S(ctx->f[13]);
    // 0x1d072c: 0xc046384  jal         func_118E10
    ctx->pc = 0x1D072Cu;
    SET_GPR_U32(ctx, 31, 0x1D0734u);
    ctx->pc = 0x1D0730u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D072Cu;
    // 0x1d0730: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1D072Cu, 0x1D0734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0734u;
label_1d0734:
    // 0x1d0734: 0xc60e0068  lwc1        $f14, 0x68($s0)
    ctx->pc = 0x1d0734u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x1d0738: 0x26040130  addiu       $a0, $s0, 0x130
    ctx->pc = 0x1d0738u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 304));
    // 0x1d073c: 0x46007307  neg.s       $f12, $f14
    ctx->pc = 0x1d073cu;
    ctx->f[12] = FPU_NEG_S(ctx->f[14]);
    // 0x1d0740: 0xc046384  jal         func_118E10
    ctx->pc = 0x1D0740u;
    SET_GPR_U32(ctx, 31, 0x1D0748u);
    ctx->pc = 0x1D0744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D0740u;
    // 0x1d0744: 0x46006346  mov.s       $f13, $f12 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1D0740u, 0x1D0748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0748u;
label_1d0748:
    // 0x1d0748: 0xc6000068  lwc1        $f0, 0x68($s0)
    ctx->pc = 0x1d0748u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d074c: 0x26040140  addiu       $a0, $s0, 0x140
    ctx->pc = 0x1d074cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 320));
    // 0x1d0750: 0x46000307  neg.s       $f12, $f0
    ctx->pc = 0x1d0750u;
    ctx->f[12] = FPU_NEG_S(ctx->f[0]);
    // 0x1d0754: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x1d0754u;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x1d0758: 0xc046384  jal         func_118E10
    ctx->pc = 0x1D0758u;
    SET_GPR_U32(ctx, 31, 0x1D0760u);
    ctx->pc = 0x1D075Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D0758u;
    // 0x1d075c: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1D0758u, 0x1D0760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0760u;
label_1d0760:
    // 0x1d0760: 0x3c04001d  lui         $a0, 0x1D
    ctx->pc = 0x1d0760u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)29 << 16));
    // 0x1d0764: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x1D0764u;
    SET_GPR_U32(ctx, 31, 0x1D076Cu);
    ctx->pc = 0x1D0768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D0764u;
    // 0x1d0768: 0x24840790  addiu       $a0, $a0, 0x790 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1936));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x1D0764u, 0x1D076Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D076Cu;
label_1d076c:
    // 0x1d076c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1d076cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1d0770: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1d0770u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d0774: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1d0774u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1d0778: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1d0778u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1d077c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1d077cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d0780: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1d0780u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d0784: 0x3e00008  jr          $ra
    ctx->pc = 0x1D0784u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D0788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0784u;
        // 0x1d0788: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D0784u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D078Cu;
    // 0x1d078c: 0x0  nop
    ctx->pc = 0x1d078cu;
    // NOP
    ctx->pc = 0x1d0790u;
}
