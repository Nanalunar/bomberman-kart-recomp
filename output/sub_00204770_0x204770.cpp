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

// Function: sub_00204770
// Address: 0x204770 - 0x2049e0
void sub_00204770_0x204770(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00204770_0x204770");
#endif

    switch (ctx->pc) {
        case 0x2047d8u: goto label_2047d8;
        case 0x204830u: goto label_204830;
        case 0x204844u: goto label_204844;
        case 0x20486cu: goto label_20486c;
        case 0x204880u: goto label_204880;
        case 0x204924u: goto label_204924;
        case 0x204930u: goto label_204930;
        case 0x2049b8u: goto label_2049b8;
        default: break;
    }

    ctx->pc = 0x204770u;

    // 0x204770: 0x27bdfea0  addiu       $sp, $sp, -0x160
    ctx->pc = 0x204770u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966944));
    // 0x204774: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x204774u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x204778: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x204778u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x20477c: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x20477cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x204780: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x204780u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x204784: 0xafa400f0  sw          $a0, 0xF0($sp)
    ctx->pc = 0x204784u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 240), GPR_U32(ctx, 4));
    // 0x204788: 0xafa50100  sw          $a1, 0x100($sp)
    ctx->pc = 0x204788u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 256), GPR_U32(ctx, 5));
    // 0x20478c: 0xafa60110  sw          $a2, 0x110($sp)
    ctx->pc = 0x20478cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 272), GPR_U32(ctx, 6));
    // 0x204790: 0xa7a70120  sh          $a3, 0x120($sp)
    ctx->pc = 0x204790u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 288), (uint16_t)GPR_U32(ctx, 7));
    // 0x204794: 0xa7a80130  sh          $t0, 0x130($sp)
    ctx->pc = 0x204794u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 304), (uint16_t)GPR_U32(ctx, 8));
    // 0x204798: 0xa7a90140  sh          $t1, 0x140($sp)
    ctx->pc = 0x204798u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 320), (uint16_t)GPR_U32(ctx, 9));
    // 0x20479c: 0xa7aa0150  sh          $t2, 0x150($sp)
    ctx->pc = 0x20479cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 336), (uint16_t)GPR_U32(ctx, 10));
    // 0x2047a0: 0x8fb00100  lw          $s0, 0x100($sp)
    ctx->pc = 0x2047a0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x2047a4: 0x8fa30110  lw          $v1, 0x110($sp)
    ctx->pc = 0x2047a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x2047a8: 0x8fa20110  lw          $v0, 0x110($sp)
    ctx->pc = 0x2047a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x2047ac: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x2047acu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2047b0: 0x304700ff  andi        $a3, $v0, 0xFF
    ctx->pc = 0x2047b0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2047b4: 0x8fa20110  lw          $v0, 0x110($sp)
    ctx->pc = 0x2047b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x2047b8: 0x90420001  lbu         $v0, 0x1($v0)
    ctx->pc = 0x2047b8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x2047bc: 0x304800ff  andi        $t0, $v0, 0xFF
    ctx->pc = 0x2047bcu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2047c0: 0x27a400ec  addiu       $a0, $sp, 0xEC
    ctx->pc = 0x2047c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 236));
    // 0x2047c4: 0x27a500ee  addiu       $a1, $sp, 0xEE
    ctx->pc = 0x2047c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 238));
    // 0x2047c8: 0x94660006  lhu         $a2, 0x6($v1)
    ctx->pc = 0x2047c8u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x2047cc: 0x8e090000  lw          $t1, 0x0($s0)
    ctx->pc = 0x2047ccu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2047d0: 0xc08119c  jal         func_204670
    ctx->pc = 0x2047D0u;
    SET_GPR_U32(ctx, 31, 0x2047D8u);
    ctx->pc = 0x204670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x204670u, 0x2047D0u, 0x2047D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2047D8u;
label_2047d8:
    // 0x2047d8: 0x8fa20110  lw          $v0, 0x110($sp)
    ctx->pc = 0x2047d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x2047dc: 0x94420002  lhu         $v0, 0x2($v0)
    ctx->pc = 0x2047dcu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x2047e0: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x2047e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2047e4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2047e4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2047e8: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x2047e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x2047ec: 0x304203f0  andi        $v0, $v0, 0x3F0
    ctx->pc = 0x2047ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1008);
    // 0x2047f0: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x2047f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2047f4: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x2047f4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2047f8: 0x8fa20110  lw          $v0, 0x110($sp)
    ctx->pc = 0x2047f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x2047fc: 0x94420002  lhu         $v0, 0x2($v0)
    ctx->pc = 0x2047fcu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x204800: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x204800u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x204804: 0x21183  sra         $v0, $v0, 6
    ctx->pc = 0x204804u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 6));
    // 0x204808: 0x304203ff  andi        $v0, $v0, 0x3FF
    ctx->pc = 0x204808u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1023);
    // 0x20480c: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x20480cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x204810: 0x3052ffff  andi        $s2, $v0, 0xFFFF
    ctx->pc = 0x204810u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x204814: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x204814u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x204818: 0x27a500ec  addiu       $a1, $sp, 0xEC
    ctx->pc = 0x204818u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 236));
    // 0x20481c: 0x27a600ee  addiu       $a2, $sp, 0xEE
    ctx->pc = 0x20481cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 238));
    // 0x204820: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x204820u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x204824: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x204824u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x204828: 0xc081010  jal         func_204040
    ctx->pc = 0x204828u;
    SET_GPR_U32(ctx, 31, 0x204830u);
    ctx->pc = 0x204040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x204040u, 0x204828u, 0x204830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x204830u;
label_204830:
    // 0x204830: 0x4410004  bgez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x204830u;
    {
        const bool branch_taken_0x204830 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x204830) {
            ctx->pc = 0x204844u;
            goto label_204844;
        }
    }
    ctx->pc = 0x204838u;
    // 0x204838: 0x8fa200f0  lw          $v0, 0xF0($sp)
    ctx->pc = 0x204838u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x20483c: 0x10000061  b           . + 4 + (0x61 << 2)
    ctx->pc = 0x20483Cu;
    {
        const bool branch_taken_0x20483c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20483c) {
            ctx->pc = 0x2049C4u;
            goto label_2049c4;
        }
    }
    ctx->pc = 0x204844u;
label_204844:
    // 0x204844: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x204844u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x204848: 0x21602  srl         $v0, $v0, 24
    ctx->pc = 0x204848u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 24));
    // 0x20484c: 0x30430003  andi        $v1, $v0, 0x3
    ctx->pc = 0x20484cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
    // 0x204850: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x204850u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x204854: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x204854u;
    {
        const bool branch_taken_0x204854 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x204854) {
            ctx->pc = 0x204880u;
            goto label_204880;
        }
    }
    ctx->pc = 0x20485Cu;
    // 0x20485c: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x20485Cu;
    {
        const bool branch_taken_0x20485c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x20485c) {
            ctx->pc = 0x20486Cu;
            goto label_20486c;
        }
    }
    ctx->pc = 0x204864u;
    // 0x204864: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x204864u;
    {
        const bool branch_taken_0x204864 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x204864) {
            ctx->pc = 0x20488Cu;
            goto label_20488c;
        }
    }
    ctx->pc = 0x20486Cu;
label_20486c:
    // 0x20486c: 0x97a200ec  lhu         $v0, 0xEC($sp)
    ctx->pc = 0x20486cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 236)));
    // 0x204870: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x204870u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x204874: 0xa7a200ec  sh          $v0, 0xEC($sp)
    ctx->pc = 0x204874u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 236), (uint16_t)GPR_U32(ctx, 2));
    // 0x204878: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x204878u;
    {
        const bool branch_taken_0x204878 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x204878) {
            ctx->pc = 0x20488Cu;
            goto label_20488c;
        }
    }
    ctx->pc = 0x204880u;
label_204880:
    // 0x204880: 0x97a200ec  lhu         $v0, 0xEC($sp)
    ctx->pc = 0x204880u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 236)));
    // 0x204884: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x204884u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x204888: 0xa7a200ec  sh          $v0, 0xEC($sp)
    ctx->pc = 0x204888u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 236), (uint16_t)GPR_U32(ctx, 2));
label_20488c:
    // 0x20488c: 0x8fa20100  lw          $v0, 0x100($sp)
    ctx->pc = 0x20488cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x204890: 0x90420028  lbu         $v0, 0x28($v0)
    ctx->pc = 0x204890u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x204894: 0x10400026  beqz        $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x204894u;
    {
        const bool branch_taken_0x204894 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x204894) {
            ctx->pc = 0x204930u;
            goto label_204930;
        }
    }
    ctx->pc = 0x20489Cu;
    // 0x20489c: 0x97a20140  lhu         $v0, 0x140($sp)
    ctx->pc = 0x20489cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x2048a0: 0xffa20000  sd          $v0, 0x0($sp)
    ctx->pc = 0x2048a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
    // 0x2048a4: 0x97a20150  lhu         $v0, 0x150($sp)
    ctx->pc = 0x2048a4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x2048a8: 0xffa20008  sd          $v0, 0x8($sp)
    ctx->pc = 0x2048a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 2));
    // 0x2048ac: 0x97a20120  lhu         $v0, 0x120($sp)
    ctx->pc = 0x2048acu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x2048b0: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x2048b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2048b4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2048b4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2048b8: 0xffa20010  sd          $v0, 0x10($sp)
    ctx->pc = 0x2048b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 2));
    // 0x2048bc: 0x97a20130  lhu         $v0, 0x130($sp)
    ctx->pc = 0x2048bcu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x2048c0: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x2048c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2048c4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2048c4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2048c8: 0xffa20018  sd          $v0, 0x18($sp)
    ctx->pc = 0x2048c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 2));
    // 0x2048cc: 0x97a20140  lhu         $v0, 0x140($sp)
    ctx->pc = 0x2048ccu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x2048d0: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x2048d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2048d4: 0xffa20020  sd          $v0, 0x20($sp)
    ctx->pc = 0x2048d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 2));
    // 0x2048d8: 0x97a20150  lhu         $v0, 0x150($sp)
    ctx->pc = 0x2048d8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x2048dc: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x2048dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2048e0: 0xffa20028  sd          $v0, 0x28($sp)
    ctx->pc = 0x2048e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 2));
    // 0x2048e4: 0x8fa20100  lw          $v0, 0x100($sp)
    ctx->pc = 0x2048e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x2048e8: 0x8c420024  lw          $v0, 0x24($v0)
    ctx->pc = 0x2048e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
    // 0x2048ec: 0xffa20030  sd          $v0, 0x30($sp)
    ctx->pc = 0x2048ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 2));
    // 0x2048f0: 0xffa00038  sd          $zero, 0x38($sp)
    ctx->pc = 0x2048f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 0));
    // 0x2048f4: 0xffa00040  sd          $zero, 0x40($sp)
    ctx->pc = 0x2048f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 0));
    // 0x2048f8: 0xffa00048  sd          $zero, 0x48($sp)
    ctx->pc = 0x2048f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 0));
    // 0x2048fc: 0x8fa400f0  lw          $a0, 0xF0($sp)
    ctx->pc = 0x2048fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x204900: 0x27a50090  addiu       $a1, $sp, 0x90
    ctx->pc = 0x204900u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x204904: 0x92060010  lbu         $a2, 0x10($s0)
    ctx->pc = 0x204904u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x204908: 0x92070011  lbu         $a3, 0x11($s0)
    ctx->pc = 0x204908u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 17)));
    // 0x20490c: 0x92080012  lbu         $t0, 0x12($s0)
    ctx->pc = 0x20490cu;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 18)));
    // 0x204910: 0x24090080  addiu       $t1, $zero, 0x80
    ctx->pc = 0x204910u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x204914: 0x97aa00ec  lhu         $t2, 0xEC($sp)
    ctx->pc = 0x204914u;
    SET_GPR_ZE32(ctx, 10, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 236)));
    // 0x204918: 0x97ab00ee  lhu         $t3, 0xEE($sp)
    ctx->pc = 0x204918u;
    SET_GPR_ZE32(ctx, 11, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 238)));
    // 0x20491c: 0xc080d60  jal         func_203580
    ctx->pc = 0x20491Cu;
    SET_GPR_U32(ctx, 31, 0x204924u);
    ctx->pc = 0x203580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x203580u, 0x20491Cu, 0x204924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x204924u;
label_204924:
    // 0x204924: 0xafa200f0  sw          $v0, 0xF0($sp)
    ctx->pc = 0x204924u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 240), GPR_U32(ctx, 2));
    // 0x204928: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x204928u;
    {
        const bool branch_taken_0x204928 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x204928) {
            ctx->pc = 0x2049BCu;
            goto label_2049bc;
        }
    }
    ctx->pc = 0x204930u;
label_204930:
    // 0x204930: 0x97a20140  lhu         $v0, 0x140($sp)
    ctx->pc = 0x204930u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x204934: 0xffa20000  sd          $v0, 0x0($sp)
    ctx->pc = 0x204934u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
    // 0x204938: 0x97a20150  lhu         $v0, 0x150($sp)
    ctx->pc = 0x204938u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x20493c: 0xffa20008  sd          $v0, 0x8($sp)
    ctx->pc = 0x20493cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 2));
    // 0x204940: 0x97a20120  lhu         $v0, 0x120($sp)
    ctx->pc = 0x204940u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x204944: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x204944u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x204948: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x204948u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x20494c: 0xffa20010  sd          $v0, 0x10($sp)
    ctx->pc = 0x20494cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 2));
    // 0x204950: 0x97a20130  lhu         $v0, 0x130($sp)
    ctx->pc = 0x204950u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x204954: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x204954u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x204958: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x204958u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x20495c: 0xffa20018  sd          $v0, 0x18($sp)
    ctx->pc = 0x20495cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 2));
    // 0x204960: 0x97a20140  lhu         $v0, 0x140($sp)
    ctx->pc = 0x204960u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x204964: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x204964u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x204968: 0xffa20020  sd          $v0, 0x20($sp)
    ctx->pc = 0x204968u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 2));
    // 0x20496c: 0x97a20150  lhu         $v0, 0x150($sp)
    ctx->pc = 0x20496cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x204970: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x204970u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x204974: 0xffa20028  sd          $v0, 0x28($sp)
    ctx->pc = 0x204974u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 2));
    // 0x204978: 0x8fa20100  lw          $v0, 0x100($sp)
    ctx->pc = 0x204978u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x20497c: 0x8c420024  lw          $v0, 0x24($v0)
    ctx->pc = 0x20497cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
    // 0x204980: 0xffa20030  sd          $v0, 0x30($sp)
    ctx->pc = 0x204980u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 2));
    // 0x204984: 0xffa00038  sd          $zero, 0x38($sp)
    ctx->pc = 0x204984u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 0));
    // 0x204988: 0xffa00040  sd          $zero, 0x40($sp)
    ctx->pc = 0x204988u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 0));
    // 0x20498c: 0xffa00048  sd          $zero, 0x48($sp)
    ctx->pc = 0x20498cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 0));
    // 0x204990: 0x8fa400f0  lw          $a0, 0xF0($sp)
    ctx->pc = 0x204990u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x204994: 0x27a50090  addiu       $a1, $sp, 0x90
    ctx->pc = 0x204994u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x204998: 0x24060080  addiu       $a2, $zero, 0x80
    ctx->pc = 0x204998u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x20499c: 0x24070080  addiu       $a3, $zero, 0x80
    ctx->pc = 0x20499cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x2049a0: 0x24080080  addiu       $t0, $zero, 0x80
    ctx->pc = 0x2049a0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x2049a4: 0x24090080  addiu       $t1, $zero, 0x80
    ctx->pc = 0x2049a4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x2049a8: 0x97aa00ec  lhu         $t2, 0xEC($sp)
    ctx->pc = 0x2049a8u;
    SET_GPR_ZE32(ctx, 10, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 236)));
    // 0x2049ac: 0x97ab00ee  lhu         $t3, 0xEE($sp)
    ctx->pc = 0x2049acu;
    SET_GPR_ZE32(ctx, 11, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 238)));
    // 0x2049b0: 0xc080d60  jal         func_203580
    ctx->pc = 0x2049B0u;
    SET_GPR_U32(ctx, 31, 0x2049B8u);
    ctx->pc = 0x203580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x203580u, 0x2049B0u, 0x2049B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2049B8u;
label_2049b8:
    // 0x2049b8: 0xafa200f0  sw          $v0, 0xF0($sp)
    ctx->pc = 0x2049b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 240), GPR_U32(ctx, 2));
label_2049bc:
    // 0x2049bc: 0x8fa200f0  lw          $v0, 0xF0($sp)
    ctx->pc = 0x2049bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x2049c0: 0x0  nop
    ctx->pc = 0x2049c0u;
    // NOP
label_2049c4:
    // 0x2049c4: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x2049c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2049c8: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x2049c8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2049cc: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x2049ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2049d0: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x2049d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2049d4: 0x27bd0160  addiu       $sp, $sp, 0x160
    ctx->pc = 0x2049d4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
    // 0x2049d8: 0x3e00008  jr          $ra
    ctx->pc = 0x2049D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2049D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2049E0u;
}
