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

// Function: sub_001768D0
// Address: 0x1768d0 - 0x176ff0
void sub_001768D0_0x1768d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001768D0_0x1768d0");
#endif

    switch (ctx->pc) {
        case 0x17697cu: goto label_17697c;
        case 0x1769a8u: goto label_1769a8;
        case 0x176a28u: goto label_176a28;
        case 0x176c48u: goto label_176c48;
        case 0x176c6cu: goto label_176c6c;
        case 0x176cccu: goto label_176ccc;
        case 0x176cd4u: goto label_176cd4;
        case 0x176d04u: goto label_176d04;
        case 0x176d48u: goto label_176d48;
        case 0x176d50u: goto label_176d50;
        case 0x176d80u: goto label_176d80;
        case 0x176dd8u: goto label_176dd8;
        case 0x176e04u: goto label_176e04;
        case 0x176e2cu: goto label_176e2c;
        case 0x176e54u: goto label_176e54;
        case 0x176e88u: goto label_176e88;
        case 0x176eb0u: goto label_176eb0;
        case 0x176eb8u: goto label_176eb8;
        case 0x176f18u: goto label_176f18;
        case 0x176f78u: goto label_176f78;
        case 0x176fc0u: goto label_176fc0;
        default: break;
    }

    ctx->pc = 0x1768d0u;

    // 0x1768d0: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x1768d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x1768d4: 0x3122ffff  andi        $v0, $t1, 0xFFFF
    ctx->pc = 0x1768d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)65535);
    // 0x1768d8: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x1768d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x1768dc: 0x30420080  andi        $v0, $v0, 0x80
    ctx->pc = 0x1768dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)128);
    // 0x1768e0: 0x7fbe0090  sq          $fp, 0x90($sp)
    ctx->pc = 0x1768e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 30));
    // 0x1768e4: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x1768e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x1768e8: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x1768e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x1768ec: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x1768ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x1768f0: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x1768f0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1768f4: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x1768f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x1768f8: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x1768f8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1768fc: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x1768fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x176900: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x176900u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x176904: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x176904u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x176908: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x176908u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17690c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x17690cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x176910: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x176910u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x176914: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x176914u;
    {
        const bool branch_taken_0x176914 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x176918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x176914u;
        // 0x176918: 0x7fb00010  sq          $s0, 0x10($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x176914) {
            ctx->pc = 0x176944u;
            goto label_176944;
        }
    }
    ctx->pc = 0x17691Cu;
    // 0x17691c: 0x3c0247c3  lui         $v0, 0x47C3
    ctx->pc = 0x17691cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18371 << 16));
    // 0x176920: 0x34424f80  ori         $v0, $v0, 0x4F80
    ctx->pc = 0x176920u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20352);
    // 0x176924: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x176924u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x176928: 0x0  nop
    ctx->pc = 0x176928u;
    // NOP
    // 0x17692c: 0x46006034  c.lt.s      $f12, $f0
    ctx->pc = 0x17692cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x176930: 0x0  nop
    ctx->pc = 0x176930u;
    // NOP
    // 0x176934: 0x45010004  bc1t        . + 4 + (0x4 << 2)
    ctx->pc = 0x176934u;
    {
        const bool branch_taken_0x176934 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x176938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x176934u;
        // 0x176938: 0x3c0342c8  lui         $v1, 0x42C8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17096 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x176934) {
            ctx->pc = 0x176948u;
            goto label_176948;
        }
    }
    ctx->pc = 0x17693Cu;
    // 0x17693c: 0x35220002  ori         $v0, $t1, 0x2
    ctx->pc = 0x17693cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)2);
    // 0x176940: 0x3049ffff  andi        $t1, $v0, 0xFFFF
    ctx->pc = 0x176940u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_176944:
    // 0x176944: 0x3c0342c8  lui         $v1, 0x42C8
    ctx->pc = 0x176944u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17096 << 16));
label_176948:
    // 0x176948: 0x3c024f00  lui         $v0, 0x4F00
    ctx->pc = 0x176948u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20224 << 16));
    // 0x17694c: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x17694cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x176950: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x176950u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x176954: 0x0  nop
    ctx->pc = 0x176954u;
    // NOP
    // 0x176958: 0x460c0842  mul.s       $f1, $f1, $f12
    ctx->pc = 0x176958u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[12]);
    // 0x17695c: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x17695cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x176960: 0x0  nop
    ctx->pc = 0x176960u;
    // NOP
    // 0x176964: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x176964u;
    {
        const bool branch_taken_0x176964 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x176964) {
            ctx->pc = 0x17697Cu;
            goto label_17697c;
        }
    }
    ctx->pc = 0x17696Cu;
    // 0x17696c: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x17696cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x176970: 0x44100000  mfc1        $s0, $f0
    ctx->pc = 0x176970u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 16, bits); }
    // 0x176974: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x176974u;
    {
        const bool branch_taken_0x176974 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x176974) {
            ctx->pc = 0x176994u;
            goto label_176994;
        }
    }
    ctx->pc = 0x17697Cu;
label_17697c:
    // 0x17697c: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x17697cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x176980: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x176980u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x176984: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x176984u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x176988: 0x44100000  mfc1        $s0, $f0
    ctx->pc = 0x176988u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 16, bits); }
    // 0x17698c: 0x0  nop
    ctx->pc = 0x17698cu;
    // NOP
    // 0x176990: 0x2028025  or          $s0, $s0, $v0
    ctx->pc = 0x176990u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
label_176994:
    // 0x176994: 0x6000004  bltz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x176994u;
    {
        const bool branch_taken_0x176994 = (GPR_S64(ctx, 16) < 0);
        ctx->pc = 0x176998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x176994u;
        // 0x176998: 0x101842  srl         $v1, $s0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x176994) {
            ctx->pc = 0x1769A8u;
            goto label_1769a8;
        }
    }
    ctx->pc = 0x17699Cu;
    // 0x17699c: 0x44900000  mtc1        $s0, $f0
    ctx->pc = 0x17699cu;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1769a0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1769A0u;
    {
        const bool branch_taken_0x1769a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1769A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1769A0u;
        // 0x1769a4: 0x46800020  cvt.s.w     $f0, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1769a0) {
            ctx->pc = 0x1769C0u;
            goto label_1769c0;
        }
    }
    ctx->pc = 0x1769A8u;
label_1769a8:
    // 0x1769a8: 0x32020001  andi        $v0, $s0, 0x1
    ctx->pc = 0x1769a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x1769ac: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1769acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1769b0: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1769b0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1769b4: 0x0  nop
    ctx->pc = 0x1769b4u;
    // NOP
    // 0x1769b8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1769b8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1769bc: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x1769bcu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_1769c0:
    // 0x1769c0: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1769c0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1769c4: 0x0  nop
    ctx->pc = 0x1769c4u;
    // NOP
    // 0x1769c8: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x1769C8u;
    {
        const bool branch_taken_0x1769c8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1769CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1769C8u;
        // 0x1769cc: 0x121c3c  dsll32      $v1, $s2, 16 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) << (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1769c8) {
            ctx->pc = 0x1769D4u;
            goto label_1769d4;
        }
    }
    ctx->pc = 0x1769D0u;
    // 0x1769d0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1769d0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_1769d4:
    // 0x1769d4: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x1769d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x1769d8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1769d8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1769dc: 0x24426868  addiu       $v0, $v0, 0x6868
    ctx->pc = 0x1769dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 26728));
    // 0x1769e0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1769e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1769e4: 0x3c060026  lui         $a2, 0x26
    ctx->pc = 0x1769e4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)38 << 16));
    // 0x1769e8: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x1769e8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1769ec: 0x27858208  addiu       $a1, $gp, -0x7DF8
    ctx->pc = 0x1769ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294935048));
    // 0x1769f0: 0x24c6e350  addiu       $a2, $a2, -0x1CB0
    ctx->pc = 0x1769f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294959952));
    // 0x1769f4: 0x978491e4  lhu         $a0, -0x6E1C($gp)
    ctx->pc = 0x1769f4u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939108)));
    // 0x1769f8: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1769f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1769fc: 0xafa200b0  sw          $v0, 0xB0($sp)
    ctx->pc = 0x1769fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 2));
    // 0x176a00: 0x8fa200b0  lw          $v0, 0xB0($sp)
    ctx->pc = 0x176a00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x176a04: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x176a04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x176a08: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x176a08u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x176a0c: 0xc28821  addu        $s1, $a2, $v0
    ctx->pc = 0x176a0cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x176a10: 0x90a20000  lbu         $v0, 0x0($a1)
    ctx->pc = 0x176a10u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x176a14: 0x2bc3c  dsll32      $s7, $v0, 16
    ctx->pc = 0x176a14u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 2) << (32 + 16));
    // 0x176a18: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x176A18u;
    {
        const bool branch_taken_0x176a18 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x176A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x176A18u;
        // 0x176a1c: 0x17bc3f  dsra32      $s7, $s7, 16 (Delay Slot)
        SET_GPR_S64(ctx, 23, GPR_S64(ctx, 23) >> (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x176a18) {
            ctx->pc = 0x176A28u;
            goto label_176a28;
        }
    }
    ctx->pc = 0x176A20u;
    // 0x176a20: 0x1000007d  b           . + 4 + (0x7D << 2)
    ctx->pc = 0x176A20u;
    {
        const bool branch_taken_0x176a20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x176A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x176A20u;
        // 0x176a24: 0x313effff  andi        $fp, $t1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 30, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x176a20) {
            ctx->pc = 0x176C18u;
            goto label_176c18;
        }
    }
    ctx->pc = 0x176A28u;
label_176a28:
    // 0x176a28: 0x8f8291d8  lw          $v0, -0x6E28($gp)
    ctx->pc = 0x176a28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939096)));
    // 0x176a2c: 0x10400079  beqz        $v0, . + 4 + (0x79 << 2)
    ctx->pc = 0x176A2Cu;
    {
        const bool branch_taken_0x176a2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x176a2c) {
            ctx->pc = 0x176C14u;
            goto label_176c14;
        }
    }
    ctx->pc = 0x176A34u;
    // 0x176a34: 0x94430016  lhu         $v1, 0x16($v0)
    ctx->pc = 0x176a34u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 22)));
    // 0x176a38: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x176a38u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x176a3c: 0x32043  sra         $a0, $v1, 1
    ctx->pc = 0x176a3cu;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 3), 1));
    // 0x176a40: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x176A40u;
    {
        const bool branch_taken_0x176a40 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x176A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x176A40u;
        // 0x176a44: 0x27b100e0  addiu       $s1, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        if (branch_taken_0x176a40) {
            ctx->pc = 0x176A50u;
            goto label_176a50;
        }
    }
    ctx->pc = 0x176A48u;
    // 0x176a48: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x176a48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x176a4c: 0x32043  sra         $a0, $v1, 1
    ctx->pc = 0x176a4cu;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 3), 1));
label_176a50:
    // 0x176a50: 0x94430000  lhu         $v1, 0x0($v0)
    ctx->pc = 0x176a50u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x176a54: 0x832018  mult        $a0, $a0, $v1
    ctx->pc = 0x176a54u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x176a58: 0x4810003  bgez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x176A58u;
    {
        const bool branch_taken_0x176a58 = (GPR_S64(ctx, 4) >= 0);
        ctx->pc = 0x176A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x176A58u;
        // 0x176a5c: 0x41b03  sra         $v1, $a0, 12 (Delay Slot)
        SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 4), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x176a58) {
            ctx->pc = 0x176A68u;
            goto label_176a68;
        }
    }
    ctx->pc = 0x176A60u;
    // 0x176a60: 0x24830fff  addiu       $v1, $a0, 0xFFF
    ctx->pc = 0x176a60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4095));
    // 0x176a64: 0x31b03  sra         $v1, $v1, 12
    ctx->pc = 0x176a64u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 12));
label_176a68:
    // 0x176a68: 0xa6230000  sh          $v1, 0x0($s1)
    ctx->pc = 0x176a68u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x176a6c: 0x8f8391d8  lw          $v1, -0x6E28($gp)
    ctx->pc = 0x176a6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939096)));
    // 0x176a70: 0x94630016  lhu         $v1, 0x16($v1)
    ctx->pc = 0x176a70u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 22)));
    // 0x176a74: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x176A74u;
    {
        const bool branch_taken_0x176a74 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x176A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x176A74u;
        // 0x176a78: 0x32043  sra         $a0, $v1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x176a74) {
            ctx->pc = 0x176A84u;
            goto label_176a84;
        }
    }
    ctx->pc = 0x176A7Cu;
    // 0x176a7c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x176a7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x176a80: 0x32043  sra         $a0, $v1, 1
    ctx->pc = 0x176a80u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 3), 1));
label_176a84:
    // 0x176a84: 0x94430002  lhu         $v1, 0x2($v0)
    ctx->pc = 0x176a84u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x176a88: 0x832018  mult        $a0, $a0, $v1
    ctx->pc = 0x176a88u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x176a8c: 0x4810003  bgez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x176A8Cu;
    {
        const bool branch_taken_0x176a8c = (GPR_S64(ctx, 4) >= 0);
        ctx->pc = 0x176A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x176A8Cu;
        // 0x176a90: 0x41b03  sra         $v1, $a0, 12 (Delay Slot)
        SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 4), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x176a8c) {
            ctx->pc = 0x176A9Cu;
            goto label_176a9c;
        }
    }
    ctx->pc = 0x176A94u;
    // 0x176a94: 0x24830fff  addiu       $v1, $a0, 0xFFF
    ctx->pc = 0x176a94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4095));
    // 0x176a98: 0x31b03  sra         $v1, $v1, 12
    ctx->pc = 0x176a98u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 12));
label_176a9c:
    // 0x176a9c: 0xa6230002  sh          $v1, 0x2($s1)
    ctx->pc = 0x176a9cu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x176aa0: 0x8f8391d8  lw          $v1, -0x6E28($gp)
    ctx->pc = 0x176aa0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939096)));
    // 0x176aa4: 0x94630016  lhu         $v1, 0x16($v1)
    ctx->pc = 0x176aa4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 22)));
    // 0x176aa8: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x176AA8u;
    {
        const bool branch_taken_0x176aa8 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x176AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x176AA8u;
        // 0x176aac: 0x32043  sra         $a0, $v1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x176aa8) {
            ctx->pc = 0x176AB8u;
            goto label_176ab8;
        }
    }
    ctx->pc = 0x176AB0u;
    // 0x176ab0: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x176ab0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x176ab4: 0x32043  sra         $a0, $v1, 1
    ctx->pc = 0x176ab4u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 3), 1));
label_176ab8:
    // 0x176ab8: 0x94430004  lhu         $v1, 0x4($v0)
    ctx->pc = 0x176ab8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x176abc: 0x832018  mult        $a0, $a0, $v1
    ctx->pc = 0x176abcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x176ac0: 0x4810003  bgez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x176AC0u;
    {
        const bool branch_taken_0x176ac0 = (GPR_S64(ctx, 4) >= 0);
        ctx->pc = 0x176AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x176AC0u;
        // 0x176ac4: 0x41b03  sra         $v1, $a0, 12 (Delay Slot)
        SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 4), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x176ac0) {
            ctx->pc = 0x176AD0u;
            goto label_176ad0;
        }
    }
    ctx->pc = 0x176AC8u;
    // 0x176ac8: 0x24830fff  addiu       $v1, $a0, 0xFFF
    ctx->pc = 0x176ac8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4095));
    // 0x176acc: 0x31b03  sra         $v1, $v1, 12
    ctx->pc = 0x176accu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 12));
label_176ad0:
    // 0x176ad0: 0xa6230004  sh          $v1, 0x4($s1)
    ctx->pc = 0x176ad0u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x176ad4: 0x8f8391d8  lw          $v1, -0x6E28($gp)
    ctx->pc = 0x176ad4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939096)));
    // 0x176ad8: 0x94630016  lhu         $v1, 0x16($v1)
    ctx->pc = 0x176ad8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 22)));
    // 0x176adc: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x176ADCu;
    {
        const bool branch_taken_0x176adc = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x176AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x176ADCu;
        // 0x176ae0: 0x32043  sra         $a0, $v1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x176adc) {
            ctx->pc = 0x176AECu;
            goto label_176aec;
        }
    }
    ctx->pc = 0x176AE4u;
    // 0x176ae4: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x176ae4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x176ae8: 0x32043  sra         $a0, $v1, 1
    ctx->pc = 0x176ae8u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 3), 1));
label_176aec:
    // 0x176aec: 0x94430006  lhu         $v1, 0x6($v0)
    ctx->pc = 0x176aecu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x176af0: 0x832018  mult        $a0, $a0, $v1
    ctx->pc = 0x176af0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x176af4: 0x4810003  bgez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x176AF4u;
    {
        const bool branch_taken_0x176af4 = (GPR_S64(ctx, 4) >= 0);
        ctx->pc = 0x176AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x176AF4u;
        // 0x176af8: 0x41b03  sra         $v1, $a0, 12 (Delay Slot)
        SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 4), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x176af4) {
            ctx->pc = 0x176B04u;
            goto label_176b04;
        }
    }
    ctx->pc = 0x176AFCu;
    // 0x176afc: 0x24830fff  addiu       $v1, $a0, 0xFFF
    ctx->pc = 0x176afcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4095));
    // 0x176b00: 0x31b03  sra         $v1, $v1, 12
    ctx->pc = 0x176b00u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 12));
label_176b04:
    // 0x176b04: 0xa6230006  sh          $v1, 0x6($s1)
    ctx->pc = 0x176b04u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 6), (uint16_t)GPR_U32(ctx, 3));
    // 0x176b08: 0x8f8391d8  lw          $v1, -0x6E28($gp)
    ctx->pc = 0x176b08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939096)));
    // 0x176b0c: 0x94630016  lhu         $v1, 0x16($v1)
    ctx->pc = 0x176b0cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 22)));
    // 0x176b10: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x176B10u;
    {
        const bool branch_taken_0x176b10 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x176B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x176B10u;
        // 0x176b14: 0x32043  sra         $a0, $v1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x176b10) {
            ctx->pc = 0x176B20u;
            goto label_176b20;
        }
    }
    ctx->pc = 0x176B18u;
    // 0x176b18: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x176b18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x176b1c: 0x32043  sra         $a0, $v1, 1
    ctx->pc = 0x176b1cu;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 3), 1));
label_176b20:
    // 0x176b20: 0x94430008  lhu         $v1, 0x8($v0)
    ctx->pc = 0x176b20u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x176b24: 0x832018  mult        $a0, $a0, $v1
    ctx->pc = 0x176b24u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x176b28: 0x4810003  bgez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x176B28u;
    {
        const bool branch_taken_0x176b28 = (GPR_S64(ctx, 4) >= 0);
        ctx->pc = 0x176B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x176B28u;
        // 0x176b2c: 0x41b03  sra         $v1, $a0, 12 (Delay Slot)
        SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 4), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x176b28) {
            ctx->pc = 0x176B38u;
            goto label_176b38;
        }
    }
    ctx->pc = 0x176B30u;
    // 0x176b30: 0x24830fff  addiu       $v1, $a0, 0xFFF
    ctx->pc = 0x176b30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4095));
    // 0x176b34: 0x31b03  sra         $v1, $v1, 12
    ctx->pc = 0x176b34u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 12));
label_176b38:
    // 0x176b38: 0xa6230008  sh          $v1, 0x8($s1)
    ctx->pc = 0x176b38u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 8), (uint16_t)GPR_U32(ctx, 3));
    // 0x176b3c: 0x8f8391d8  lw          $v1, -0x6E28($gp)
    ctx->pc = 0x176b3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939096)));
    // 0x176b40: 0x94630016  lhu         $v1, 0x16($v1)
    ctx->pc = 0x176b40u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 22)));
    // 0x176b44: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x176B44u;
    {
        const bool branch_taken_0x176b44 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x176B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x176B44u;
        // 0x176b48: 0x32043  sra         $a0, $v1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x176b44) {
            ctx->pc = 0x176B54u;
            goto label_176b54;
        }
    }
    ctx->pc = 0x176B4Cu;
    // 0x176b4c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x176b4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x176b50: 0x32043  sra         $a0, $v1, 1
    ctx->pc = 0x176b50u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 3), 1));
label_176b54:
    // 0x176b54: 0x9443000a  lhu         $v1, 0xA($v0)
    ctx->pc = 0x176b54u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x176b58: 0x832018  mult        $a0, $a0, $v1
    ctx->pc = 0x176b58u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x176b5c: 0x4810003  bgez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x176B5Cu;
    {
        const bool branch_taken_0x176b5c = (GPR_S64(ctx, 4) >= 0);
        ctx->pc = 0x176B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x176B5Cu;
        // 0x176b60: 0x41b03  sra         $v1, $a0, 12 (Delay Slot)
        SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 4), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x176b5c) {
            ctx->pc = 0x176B6Cu;
            goto label_176b6c;
        }
    }
    ctx->pc = 0x176B64u;
    // 0x176b64: 0x24830fff  addiu       $v1, $a0, 0xFFF
    ctx->pc = 0x176b64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4095));
    // 0x176b68: 0x31b03  sra         $v1, $v1, 12
    ctx->pc = 0x176b68u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 12));
label_176b6c:
    // 0x176b6c: 0xa623000a  sh          $v1, 0xA($s1)
    ctx->pc = 0x176b6cu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 10), (uint16_t)GPR_U32(ctx, 3));
    // 0x176b70: 0x8f8391d8  lw          $v1, -0x6E28($gp)
    ctx->pc = 0x176b70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939096)));
    // 0x176b74: 0x94630016  lhu         $v1, 0x16($v1)
    ctx->pc = 0x176b74u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 22)));
    // 0x176b78: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x176B78u;
    {
        const bool branch_taken_0x176b78 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x176B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x176B78u;
        // 0x176b7c: 0x32043  sra         $a0, $v1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x176b78) {
            ctx->pc = 0x176B88u;
            goto label_176b88;
        }
    }
    ctx->pc = 0x176B80u;
    // 0x176b80: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x176b80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x176b84: 0x32043  sra         $a0, $v1, 1
    ctx->pc = 0x176b84u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 3), 1));
label_176b88:
    // 0x176b88: 0x9443000c  lhu         $v1, 0xC($v0)
    ctx->pc = 0x176b88u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x176b8c: 0x832018  mult        $a0, $a0, $v1
    ctx->pc = 0x176b8cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x176b90: 0x4810003  bgez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x176B90u;
    {
        const bool branch_taken_0x176b90 = (GPR_S64(ctx, 4) >= 0);
        ctx->pc = 0x176B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x176B90u;
        // 0x176b94: 0x41b03  sra         $v1, $a0, 12 (Delay Slot)
        SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 4), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x176b90) {
            ctx->pc = 0x176BA0u;
            goto label_176ba0;
        }
    }
    ctx->pc = 0x176B98u;
    // 0x176b98: 0x24830fff  addiu       $v1, $a0, 0xFFF
    ctx->pc = 0x176b98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4095));
    // 0x176b9c: 0x31b03  sra         $v1, $v1, 12
    ctx->pc = 0x176b9cu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 12));
label_176ba0:
    // 0x176ba0: 0xa623000c  sh          $v1, 0xC($s1)
    ctx->pc = 0x176ba0u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 12), (uint16_t)GPR_U32(ctx, 3));
    // 0x176ba4: 0x8f8391d8  lw          $v1, -0x6E28($gp)
    ctx->pc = 0x176ba4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939096)));
    // 0x176ba8: 0x94640016  lhu         $a0, 0x16($v1)
    ctx->pc = 0x176ba8u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 22)));
    // 0x176bac: 0x4810003  bgez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x176BACu;
    {
        const bool branch_taken_0x176bac = (GPR_S64(ctx, 4) >= 0);
        ctx->pc = 0x176BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x176BACu;
        // 0x176bb0: 0x41843  sra         $v1, $a0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x176bac) {
            ctx->pc = 0x176BBCu;
            goto label_176bbc;
        }
    }
    ctx->pc = 0x176BB4u;
    // 0x176bb4: 0x24830001  addiu       $v1, $a0, 0x1
    ctx->pc = 0x176bb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x176bb8: 0x31843  sra         $v1, $v1, 1
    ctx->pc = 0x176bb8u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
label_176bbc:
    // 0x176bbc: 0x9442000e  lhu         $v0, 0xE($v0)
    ctx->pc = 0x176bbcu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 14)));
    // 0x176bc0: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x176bc0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x176bc4: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x176BC4u;
    {
        const bool branch_taken_0x176bc4 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x176BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x176BC4u;
        // 0x176bc8: 0x31303  sra         $v0, $v1, 12 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x176bc4) {
            ctx->pc = 0x176BD4u;
            goto label_176bd4;
        }
    }
    ctx->pc = 0x176BCCu;
    // 0x176bcc: 0x24620fff  addiu       $v0, $v1, 0xFFF
    ctx->pc = 0x176bccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4095));
    // 0x176bd0: 0x21303  sra         $v0, $v0, 12
    ctx->pc = 0x176bd0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 12));
label_176bd4:
    // 0x176bd4: 0xa622000e  sh          $v0, 0xE($s1)
    ctx->pc = 0x176bd4u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 14), (uint16_t)GPR_U32(ctx, 2));
    // 0x176bd8: 0x8f8291d8  lw          $v0, -0x6E28($gp)
    ctx->pc = 0x176bd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939096)));
    // 0x176bdc: 0x94420016  lhu         $v0, 0x16($v0)
    ctx->pc = 0x176bdcu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 22)));
    // 0x176be0: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x176BE0u;
    {
        const bool branch_taken_0x176be0 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x176BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x176BE0u;
        // 0x176be4: 0x21843  sra         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x176be0) {
            ctx->pc = 0x176BF0u;
            goto label_176bf0;
        }
    }
    ctx->pc = 0x176BE8u;
    // 0x176be8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x176be8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x176bec: 0x21843  sra         $v1, $v0, 1
    ctx->pc = 0x176becu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 1));
label_176bf0:
    // 0x176bf0: 0x17143c  dsll32      $v0, $s7, 16
    ctx->pc = 0x176bf0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) << (32 + 16));
    // 0x176bf4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x176bf4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x176bf8: 0x431818  mult        $v1, $v0, $v1
    ctx->pc = 0x176bf8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x176bfc: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x176BFCu;
    {
        const bool branch_taken_0x176bfc = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x176C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x176BFCu;
        // 0x176c00: 0x31303  sra         $v0, $v1, 12 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x176bfc) {
            ctx->pc = 0x176C0Cu;
            goto label_176c0c;
        }
    }
    ctx->pc = 0x176C04u;
    // 0x176c04: 0x24620fff  addiu       $v0, $v1, 0xFFF
    ctx->pc = 0x176c04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4095));
    // 0x176c08: 0x21303  sra         $v0, $v0, 12
    ctx->pc = 0x176c08u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 12));
label_176c0c:
    // 0x176c0c: 0x2bc3c  dsll32      $s7, $v0, 16
    ctx->pc = 0x176c0cu;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 2) << (32 + 16));
    // 0x176c10: 0x17bc3f  dsra32      $s7, $s7, 16
    ctx->pc = 0x176c10u;
    SET_GPR_S64(ctx, 23, GPR_S64(ctx, 23) >> (32 + 16));
label_176c14:
    // 0x176c14: 0x313effff  andi        $fp, $t1, 0xFFFF
    ctx->pc = 0x176c14u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)65535);
label_176c18:
    // 0x176c18: 0x33c20010  andi        $v0, $fp, 0x10
    ctx->pc = 0x176c18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 30) & (uint64_t)(uint16_t)16);
    // 0x176c1c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x176C1Cu;
    {
        const bool branch_taken_0x176c1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x176C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x176C1Cu;
        // 0x176c20: 0x33c20008  andi        $v0, $fp, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 30) & (uint64_t)(uint16_t)8);
        ctx->in_delay_slot = false;
        if (branch_taken_0x176c1c) {
            ctx->pc = 0x176C38u;
            goto label_176c38;
        }
    }
    ctx->pc = 0x176C24u;
    // 0x176c24: 0x2e01044c  sltiu       $at, $s0, 0x44C
    ctx->pc = 0x176c24u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)1100) ? 1 : 0);
    // 0x176c28: 0x10200002  beqz        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x176C28u;
    {
        const bool branch_taken_0x176c28 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x176c28) {
            ctx->pc = 0x176C34u;
            goto label_176c34;
        }
    }
    ctx->pc = 0x176C30u;
    // 0x176c30: 0x24120004  addiu       $s2, $zero, 0x4
    ctx->pc = 0x176c30u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_176c34:
    // 0x176c34: 0x33c20008  andi        $v0, $fp, 0x8
    ctx->pc = 0x176c34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 30) & (uint64_t)(uint16_t)8);
label_176c38:
    // 0x176c38: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x176C38u;
    {
        const bool branch_taken_0x176c38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x176C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x176C38u;
        // 0x176c3c: 0x33c20004  andi        $v0, $fp, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 30) & (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x176c38) {
            ctx->pc = 0x176C74u;
            goto label_176c74;
        }
    }
    ctx->pc = 0x176C40u;
    // 0x176c40: 0xc046fcc  jal         func_11BF30
    ctx->pc = 0x176C40u;
    SET_GPR_U32(ctx, 31, 0x176C48u);
    ctx->pc = 0x11BF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BF30u, 0x176C40u, 0x176C48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x176C48u;
label_176c48:
    // 0x176c48: 0x30420008  andi        $v0, $v0, 0x8
    ctx->pc = 0x176c48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
    // 0x176c4c: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x176C4Cu;
    {
        const bool branch_taken_0x176c4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x176C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x176C4Cu;
        // 0x176c50: 0x121c3c  dsll32      $v1, $s2, 16 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) << (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x176c4c) {
            ctx->pc = 0x176C70u;
            goto label_176c70;
        }
    }
    ctx->pc = 0x176C54u;
    // 0x176c54: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x176c54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x176c58: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x176c58u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x176c5c: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x176C5Cu;
    {
        const bool branch_taken_0x176c5c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x176C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x176C5Cu;
        // 0x176c60: 0x2943c  dsll32      $s2, $v0, 16 (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) << (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x176c5c) {
            ctx->pc = 0x176C6Cu;
            goto label_176c6c;
        }
    }
    ctx->pc = 0x176C64u;
    // 0x176c64: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x176C64u;
    {
        const bool branch_taken_0x176c64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x176C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x176C64u;
        // 0x176c68: 0x24120004  addiu       $s2, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x176c64) {
            ctx->pc = 0x176C70u;
            goto label_176c70;
        }
    }
    ctx->pc = 0x176C6Cu;
label_176c6c:
    // 0x176c6c: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x176c6cu;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
label_176c70:
    // 0x176c70: 0x33c20004  andi        $v0, $fp, 0x4
    ctx->pc = 0x176c70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 30) & (uint64_t)(uint16_t)4);
label_176c74:
    // 0x176c74: 0xafa200d0  sw          $v0, 0xD0($sp)
    ctx->pc = 0x176c74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 2));
    // 0x176c78: 0x33c20001  andi        $v0, $fp, 0x1
    ctx->pc = 0x176c78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 30) & (uint64_t)(uint16_t)1);
    // 0x176c7c: 0xafa200c0  sw          $v0, 0xC0($sp)
    ctx->pc = 0x176c7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 2));
    // 0x176c80: 0x8fa200c0  lw          $v0, 0xC0($sp)
    ctx->pc = 0x176c80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x176c84: 0x14400020  bnez        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x176C84u;
    {
        const bool branch_taken_0x176c84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x176c84) {
            ctx->pc = 0x176D08u;
            goto label_176d08;
        }
    }
    ctx->pc = 0x176C8Cu;
    // 0x176c8c: 0x8fa200b0  lw          $v0, 0xB0($sp)
    ctx->pc = 0x176c8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x176c90: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x176c90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x176c94: 0x1443000f  bne         $v0, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x176C94u;
    {
        const bool branch_taken_0x176c94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x176c94) {
            ctx->pc = 0x176CD4u;
            goto label_176cd4;
        }
    }
    ctx->pc = 0x176C9Cu;
    // 0x176c9c: 0x8623000a  lh          $v1, 0xA($s1)
    ctx->pc = 0x176c9cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 10)));
    // 0x176ca0: 0x15143c  dsll32      $v0, $s5, 16
    ctx->pc = 0x176ca0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) << (32 + 16));
    // 0x176ca4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x176ca4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x176ca8: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x176ca8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x176cac: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x176cacu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x176cb0: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x176cb0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x176cb4: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x176cb4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x176cb8: 0x2409000f  addiu       $t1, $zero, 0xF
    ctx->pc = 0x176cb8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x176cbc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x176cbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x176cc0: 0x22c3c  dsll32      $a1, $v0, 16
    ctx->pc = 0x176cc0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 16));
    // 0x176cc4: 0xc05ba70  jal         func_16E9C0
    ctx->pc = 0x176CC4u;
    SET_GPR_U32(ctx, 31, 0x176CCCu);
    ctx->pc = 0x176CC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x176CC4u;
    // 0x176cc8: 0x52c3f  dsra32      $a1, $a1, 16 (Delay Slot)
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16E9C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16E9C0u, 0x176CC4u, 0x176CCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x176CCCu;
label_176ccc:
    // 0x176ccc: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x176CCCu;
    {
        const bool branch_taken_0x176ccc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x176CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x176CCCu;
        // 0x176cd0: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x176ccc) {
            ctx->pc = 0x176D08u;
            goto label_176d08;
        }
    }
    ctx->pc = 0x176CD4u;
label_176cd4:
    // 0x176cd4: 0x8623000a  lh          $v1, 0xA($s1)
    ctx->pc = 0x176cd4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 10)));
    // 0x176cd8: 0x15143c  dsll32      $v0, $s5, 16
    ctx->pc = 0x176cd8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) << (32 + 16));
    // 0x176cdc: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x176cdcu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x176ce0: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x176ce0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x176ce4: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x176ce4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x176ce8: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x176ce8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x176cec: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x176cecu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x176cf0: 0x2409000b  addiu       $t1, $zero, 0xB
    ctx->pc = 0x176cf0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x176cf4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x176cf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x176cf8: 0x22c3c  dsll32      $a1, $v0, 16
    ctx->pc = 0x176cf8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 16));
    // 0x176cfc: 0xc05ba70  jal         func_16E9C0
    ctx->pc = 0x176CFCu;
    SET_GPR_U32(ctx, 31, 0x176D04u);
    ctx->pc = 0x176D00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x176CFCu;
    // 0x176d00: 0x52c3f  dsra32      $a1, $a1, 16 (Delay Slot)
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16E9C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16E9C0u, 0x176CFCu, 0x176D04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x176D04u;
label_176d04:
    // 0x176d04: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x176d04u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_176d08:
    // 0x176d08: 0x8fa200b0  lw          $v0, 0xB0($sp)
    ctx->pc = 0x176d08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x176d0c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x176d0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x176d10: 0x1443000f  bne         $v0, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x176D10u;
    {
        const bool branch_taken_0x176d10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x176d10) {
            ctx->pc = 0x176D50u;
            goto label_176d50;
        }
    }
    ctx->pc = 0x176D18u;
    // 0x176d18: 0x86230004  lh          $v1, 0x4($s1)
    ctx->pc = 0x176d18u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x176d1c: 0x15143c  dsll32      $v0, $s5, 16
    ctx->pc = 0x176d1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) << (32 + 16));
    // 0x176d20: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x176d20u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x176d24: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x176d24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x176d28: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x176d28u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x176d2c: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x176d2cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x176d30: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x176d30u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x176d34: 0x2409000e  addiu       $t1, $zero, 0xE
    ctx->pc = 0x176d34u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x176d38: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x176d38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x176d3c: 0x22c3c  dsll32      $a1, $v0, 16
    ctx->pc = 0x176d3cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 16));
    // 0x176d40: 0xc05ba70  jal         func_16E9C0
    ctx->pc = 0x176D40u;
    SET_GPR_U32(ctx, 31, 0x176D48u);
    ctx->pc = 0x176D44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x176D40u;
    // 0x176d44: 0x52c3f  dsra32      $a1, $a1, 16 (Delay Slot)
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16E9C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16E9C0u, 0x176D40u, 0x176D48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x176D48u;
label_176d48:
    // 0x176d48: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x176D48u;
    {
        const bool branch_taken_0x176d48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x176D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x176D48u;
        // 0x176d4c: 0x33c30002  andi        $v1, $fp, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 30) & (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x176d48) {
            ctx->pc = 0x176D84u;
            goto label_176d84;
        }
    }
    ctx->pc = 0x176D50u;
label_176d50:
    // 0x176d50: 0x86230004  lh          $v1, 0x4($s1)
    ctx->pc = 0x176d50u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x176d54: 0x15143c  dsll32      $v0, $s5, 16
    ctx->pc = 0x176d54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) << (32 + 16));
    // 0x176d58: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x176d58u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x176d5c: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x176d5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x176d60: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x176d60u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x176d64: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x176d64u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x176d68: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x176d68u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x176d6c: 0x2409000b  addiu       $t1, $zero, 0xB
    ctx->pc = 0x176d6cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x176d70: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x176d70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x176d74: 0x22c3c  dsll32      $a1, $v0, 16
    ctx->pc = 0x176d74u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 16));
    // 0x176d78: 0xc05ba70  jal         func_16E9C0
    ctx->pc = 0x176D78u;
    SET_GPR_U32(ctx, 31, 0x176D80u);
    ctx->pc = 0x176D7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x176D78u;
    // 0x176d7c: 0x52c3f  dsra32      $a1, $a1, 16 (Delay Slot)
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16E9C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16E9C0u, 0x176D78u, 0x176D80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x176D80u;
label_176d80:
    // 0x176d80: 0x33c30002  andi        $v1, $fp, 0x2
    ctx->pc = 0x176d80u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 30) & (uint64_t)(uint16_t)2);
label_176d84:
    // 0x176d84: 0x1060004c  beqz        $v1, . + 4 + (0x4C << 2)
    ctx->pc = 0x176D84u;
    {
        const bool branch_taken_0x176d84 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x176d84) {
            ctx->pc = 0x176EB8u;
            goto label_176eb8;
        }
    }
    ctx->pc = 0x176D8Cu;
    // 0x176d8c: 0x8fa300b0  lw          $v1, 0xB0($sp)
    ctx->pc = 0x176d8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x176d90: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x176d90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x176d94: 0x14640002  bne         $v1, $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x176D94u;
    {
        const bool branch_taken_0x176d94 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x176D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x176D94u;
        // 0x176d98: 0x2403000c  addiu       $v1, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x176d94) {
            ctx->pc = 0x176DA0u;
            goto label_176da0;
        }
    }
    ctx->pc = 0x176D9Cu;
    // 0x176d9c: 0x24030011  addiu       $v1, $zero, 0x11
    ctx->pc = 0x176d9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
label_176da0:
    // 0x176da0: 0x3bc3c  dsll32      $s7, $v1, 16
    ctx->pc = 0x176da0u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 3) << (32 + 16));
    // 0x176da4: 0x15843c  dsll32      $s0, $s5, 16
    ctx->pc = 0x176da4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 21) << (32 + 16));
    // 0x176da8: 0x86230000  lh          $v1, 0x0($s1)
    ctx->pc = 0x176da8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x176dac: 0x17bc3f  dsra32      $s7, $s7, 16
    ctx->pc = 0x176dacu;
    SET_GPR_S64(ctx, 23, GPR_S64(ctx, 23) >> (32 + 16));
    // 0x176db0: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x176db0u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x176db4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x176db4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x176db8: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x176db8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x176dbc: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x176dbcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x176dc0: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x176dc0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x176dc4: 0x2e0482d  daddu       $t1, $s7, $zero
    ctx->pc = 0x176dc4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x176dc8: 0x2031021  addu        $v0, $s0, $v1
    ctx->pc = 0x176dc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x176dcc: 0x22c3c  dsll32      $a1, $v0, 16
    ctx->pc = 0x176dccu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 16));
    // 0x176dd0: 0xc05ba70  jal         func_16E9C0
    ctx->pc = 0x176DD0u;
    SET_GPR_U32(ctx, 31, 0x176DD8u);
    ctx->pc = 0x176DD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x176DD0u;
    // 0x176dd4: 0x52c3f  dsra32      $a1, $a1, 16 (Delay Slot)
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16E9C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16E9C0u, 0x176DD0u, 0x176DD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x176DD8u;
label_176dd8:
    // 0x176dd8: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x176dd8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x176ddc: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x176ddcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x176de0: 0x86220002  lh          $v0, 0x2($s1)
    ctx->pc = 0x176de0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x176de4: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x176de4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x176de8: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x176de8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x176dec: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x176decu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x176df0: 0x2e0482d  daddu       $t1, $s7, $zero
    ctx->pc = 0x176df0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x176df4: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x176df4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x176df8: 0x22c3c  dsll32      $a1, $v0, 16
    ctx->pc = 0x176df8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 16));
    // 0x176dfc: 0xc05ba70  jal         func_16E9C0
    ctx->pc = 0x176DFCu;
    SET_GPR_U32(ctx, 31, 0x176E04u);
    ctx->pc = 0x176E00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x176DFCu;
    // 0x176e00: 0x52c3f  dsra32      $a1, $a1, 16 (Delay Slot)
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16E9C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16E9C0u, 0x176DFCu, 0x176E04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x176E04u;
label_176e04:
    // 0x176e04: 0x86230006  lh          $v1, 0x6($s1)
    ctx->pc = 0x176e04u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 6)));
    // 0x176e08: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x176e08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x176e0c: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x176e0cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x176e10: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x176e10u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x176e14: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x176e14u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x176e18: 0x2e0482d  daddu       $t1, $s7, $zero
    ctx->pc = 0x176e18u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x176e1c: 0x2031021  addu        $v0, $s0, $v1
    ctx->pc = 0x176e1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x176e20: 0x22c3c  dsll32      $a1, $v0, 16
    ctx->pc = 0x176e20u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 16));
    // 0x176e24: 0xc05ba70  jal         func_16E9C0
    ctx->pc = 0x176E24u;
    SET_GPR_U32(ctx, 31, 0x176E2Cu);
    ctx->pc = 0x176E28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x176E24u;
    // 0x176e28: 0x52c3f  dsra32      $a1, $a1, 16 (Delay Slot)
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16E9C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16E9C0u, 0x176E24u, 0x176E2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x176E2Cu;
label_176e2c:
    // 0x176e2c: 0x86230008  lh          $v1, 0x8($s1)
    ctx->pc = 0x176e2cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x176e30: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x176e30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x176e34: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x176e34u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x176e38: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x176e38u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x176e3c: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x176e3cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x176e40: 0x2e0482d  daddu       $t1, $s7, $zero
    ctx->pc = 0x176e40u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x176e44: 0x2031021  addu        $v0, $s0, $v1
    ctx->pc = 0x176e44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x176e48: 0x22c3c  dsll32      $a1, $v0, 16
    ctx->pc = 0x176e48u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 16));
    // 0x176e4c: 0xc05ba70  jal         func_16E9C0
    ctx->pc = 0x176E4Cu;
    SET_GPR_U32(ctx, 31, 0x176E54u);
    ctx->pc = 0x176E50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x176E4Cu;
    // 0x176e50: 0x52c3f  dsra32      $a1, $a1, 16 (Delay Slot)
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16E9C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16E9C0u, 0x176E4Cu, 0x176E54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x176E54u;
label_176e54:
    // 0x176e54: 0x8fa300c0  lw          $v1, 0xC0($sp)
    ctx->pc = 0x176e54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x176e58: 0x14600059  bnez        $v1, . + 4 + (0x59 << 2)
    ctx->pc = 0x176E58u;
    {
        const bool branch_taken_0x176e58 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x176e58) {
            ctx->pc = 0x176FC0u;
            goto label_176fc0;
        }
    }
    ctx->pc = 0x176E60u;
    // 0x176e60: 0x8623000c  lh          $v1, 0xC($s1)
    ctx->pc = 0x176e60u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x176e64: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x176e64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x176e68: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x176e68u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x176e6c: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x176e6cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x176e70: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x176e70u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x176e74: 0x2e0482d  daddu       $t1, $s7, $zero
    ctx->pc = 0x176e74u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x176e78: 0x2031021  addu        $v0, $s0, $v1
    ctx->pc = 0x176e78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x176e7c: 0x22c3c  dsll32      $a1, $v0, 16
    ctx->pc = 0x176e7cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 16));
    // 0x176e80: 0xc05ba70  jal         func_16E9C0
    ctx->pc = 0x176E80u;
    SET_GPR_U32(ctx, 31, 0x176E88u);
    ctx->pc = 0x176E84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x176E80u;
    // 0x176e84: 0x52c3f  dsra32      $a1, $a1, 16 (Delay Slot)
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16E9C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16E9C0u, 0x176E80u, 0x176E88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x176E88u;
label_176e88:
    // 0x176e88: 0x8623000e  lh          $v1, 0xE($s1)
    ctx->pc = 0x176e88u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 14)));
    // 0x176e8c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x176e8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x176e90: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x176e90u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x176e94: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x176e94u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x176e98: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x176e98u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x176e9c: 0x2e0482d  daddu       $t1, $s7, $zero
    ctx->pc = 0x176e9cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x176ea0: 0x2031021  addu        $v0, $s0, $v1
    ctx->pc = 0x176ea0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x176ea4: 0x22c3c  dsll32      $a1, $v0, 16
    ctx->pc = 0x176ea4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 16));
    // 0x176ea8: 0xc05ba70  jal         func_16E9C0
    ctx->pc = 0x176EA8u;
    SET_GPR_U32(ctx, 31, 0x176EB0u);
    ctx->pc = 0x176EACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x176EA8u;
    // 0x176eac: 0x52c3f  dsra32      $a1, $a1, 16 (Delay Slot)
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16E9C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16E9C0u, 0x176EA8u, 0x176EB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x176EB0u;
label_176eb0:
    // 0x176eb0: 0x10000044  b           . + 4 + (0x44 << 2)
    ctx->pc = 0x176EB0u;
    {
        const bool branch_taken_0x176eb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x176EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x176EB0u;
        // 0x176eb4: 0xdfbf00a0  ld          $ra, 0xA0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x176eb0) {
            ctx->pc = 0x176FC4u;
            goto label_176fc4;
        }
    }
    ctx->pc = 0x176EB8u;
label_176eb8:
    // 0x176eb8: 0x8fa300d0  lw          $v1, 0xD0($sp)
    ctx->pc = 0x176eb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x176ebc: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x176EBCu;
    {
        const bool branch_taken_0x176ebc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x176EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x176EBCu;
        // 0x176ec0: 0x26430001  addiu       $v1, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x176ebc) {
            ctx->pc = 0x176ECCu;
            goto label_176ecc;
        }
    }
    ctx->pc = 0x176EC4u;
    // 0x176ec4: 0x3943c  dsll32      $s2, $v1, 16
    ctx->pc = 0x176ec4u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) << (32 + 16));
    // 0x176ec8: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x176ec8u;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
label_176ecc:
    // 0x176ecc: 0x8fa300c0  lw          $v1, 0xC0($sp)
    ctx->pc = 0x176eccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x176ed0: 0x14600011  bnez        $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x176ED0u;
    {
        const bool branch_taken_0x176ed0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x176ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x176ED0u;
        // 0x176ed4: 0x24030064  addiu       $v1, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x176ed0) {
            ctx->pc = 0x176F18u;
            goto label_176f18;
        }
    }
    ctx->pc = 0x176ED8u;
    // 0x176ed8: 0xffb20000  sd          $s2, 0x0($sp)
    ctx->pc = 0x176ed8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 18));
    // 0x176edc: 0x203001b  divu        $zero, $s0, $v1
    ctx->pc = 0x176edcu;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 16) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 16) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,16); } }
    // 0x176ee0: 0x152c3c  dsll32      $a1, $s5, 16
    ctx->pc = 0x176ee0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 21) << (32 + 16));
    // 0x176ee4: 0x8628000c  lh          $t0, 0xC($s1)
    ctx->pc = 0x176ee4u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x176ee8: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x176ee8u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x176eec: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x176eecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x176ef0: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x176ef0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x176ef4: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x176ef4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x176ef8: 0x24090002  addiu       $t1, $zero, 0x2
    ctx->pc = 0x176ef8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x176efc: 0x2e0502d  daddu       $t2, $s7, $zero
    ctx->pc = 0x176efcu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x176f00: 0x240b0001  addiu       $t3, $zero, 0x1
    ctx->pc = 0x176f00u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x176f04: 0xa81021  addu        $v0, $a1, $t0
    ctx->pc = 0x176f04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 8)));
    // 0x176f08: 0x22c3c  dsll32      $a1, $v0, 16
    ctx->pc = 0x176f08u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 16));
    // 0x176f0c: 0x4010  mfhi        $t0
    ctx->pc = 0x176f0cu;
    SET_GPR_U64(ctx, 8, ctx->hi);
    // 0x176f10: 0xc05b958  jal         func_16E560
    ctx->pc = 0x176F10u;
    SET_GPR_U32(ctx, 31, 0x176F18u);
    ctx->pc = 0x176F14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x176F10u;
    // 0x176f14: 0x52c3f  dsra32      $a1, $a1, 16 (Delay Slot)
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16E560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16E560u, 0x176F10u, 0x176F18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x176F18u;
label_176f18:
    // 0x176f18: 0xffb20000  sd          $s2, 0x0($sp)
    ctx->pc = 0x176f18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 18));
    // 0x176f1c: 0x3c0351eb  lui         $v1, 0x51EB
    ctx->pc = 0x176f1cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)20971 << 16));
    // 0x176f20: 0x3464851f  ori         $a0, $v1, 0x851F
    ctx->pc = 0x176f20u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)34079);
    // 0x176f24: 0x86250006  lh          $a1, 0x6($s1)
    ctx->pc = 0x176f24u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 6)));
    // 0x176f28: 0x900019  multu       $a0, $s0
    ctx->pc = 0x176f28u;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 4) * (uint64_t)GPR_U32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x176f2c: 0x15ac3c  dsll32      $s5, $s5, 16
    ctx->pc = 0x176f2cu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) << (32 + 16));
    // 0x176f30: 0x15ac3f  dsra32      $s5, $s5, 16
    ctx->pc = 0x176f30u;
    SET_GPR_S64(ctx, 21, GPR_S64(ctx, 21) >> (32 + 16));
    // 0x176f34: 0x2403003c  addiu       $v1, $zero, 0x3C
    ctx->pc = 0x176f34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x176f38: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x176f38u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x176f3c: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x176f3cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x176f40: 0x24090002  addiu       $t1, $zero, 0x2
    ctx->pc = 0x176f40u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x176f44: 0x2e0502d  daddu       $t2, $s7, $zero
    ctx->pc = 0x176f44u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x176f48: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x176f48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x176f4c: 0x240b0001  addiu       $t3, $zero, 0x1
    ctx->pc = 0x176f4cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x176f50: 0x2a51021  addu        $v0, $s5, $a1
    ctx->pc = 0x176f50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 5)));
    // 0x176f54: 0x22c3c  dsll32      $a1, $v0, 16
    ctx->pc = 0x176f54u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 16));
    // 0x176f58: 0x1010  mfhi        $v0
    ctx->pc = 0x176f58u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x176f5c: 0x28142  srl         $s0, $v0, 5
    ctx->pc = 0x176f5cu;
    SET_GPR_S32(ctx, 16, (int32_t)SRL32(GPR_U32(ctx, 2), 5));
    // 0x176f60: 0x203001b  divu        $zero, $s0, $v1
    ctx->pc = 0x176f60u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 16) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 16) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,16); } }
    // 0x176f64: 0x0  nop
    ctx->pc = 0x176f64u;
    // NOP
    // 0x176f68: 0x0  nop
    ctx->pc = 0x176f68u;
    // NOP
    // 0x176f6c: 0x4010  mfhi        $t0
    ctx->pc = 0x176f6cu;
    SET_GPR_U64(ctx, 8, ctx->hi);
    // 0x176f70: 0xc05b958  jal         func_16E560
    ctx->pc = 0x176F70u;
    SET_GPR_U32(ctx, 31, 0x176F78u);
    ctx->pc = 0x176F74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x176F70u;
    // 0x176f74: 0x52c3f  dsra32      $a1, $a1, 16 (Delay Slot)
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16E560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16E560u, 0x176F70u, 0x176F78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x176F78u;
label_176f78:
    // 0x176f78: 0x171c3c  dsll32      $v1, $s7, 16
    ctx->pc = 0x176f78u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 23) << (32 + 16));
    // 0x176f7c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x176f7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x176f80: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x176f80u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x176f84: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x176f84u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x176f88: 0x2a31823  subu        $v1, $s5, $v1
    ctx->pc = 0x176f88u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 21), GPR_U32(ctx, 3)));
    // 0x176f8c: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x176f8cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x176f90: 0x32c3c  dsll32      $a1, $v1, 16
    ctx->pc = 0x176f90u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 16));
    // 0x176f94: 0x2e0502d  daddu       $t2, $s7, $zero
    ctx->pc = 0x176f94u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x176f98: 0x3c038888  lui         $v1, 0x8888
    ctx->pc = 0x176f98u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)34952 << 16));
    // 0x176f9c: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x176f9cu;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x176fa0: 0x34638889  ori         $v1, $v1, 0x8889
    ctx->pc = 0x176fa0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)34953);
    // 0x176fa4: 0x24090003  addiu       $t1, $zero, 0x3
    ctx->pc = 0x176fa4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x176fa8: 0x700019  multu       $v1, $s0
    ctx->pc = 0x176fa8u;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 3) * (uint64_t)GPR_U32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x176fac: 0x240b0001  addiu       $t3, $zero, 0x1
    ctx->pc = 0x176facu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x176fb0: 0xffb20000  sd          $s2, 0x0($sp)
    ctx->pc = 0x176fb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 18));
    // 0x176fb4: 0x1010  mfhi        $v0
    ctx->pc = 0x176fb4u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x176fb8: 0xc05b9bc  jal         func_16E6F0
    ctx->pc = 0x176FB8u;
    SET_GPR_U32(ctx, 31, 0x176FC0u);
    ctx->pc = 0x176FBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x176FB8u;
    // 0x176fbc: 0x24142  srl         $t0, $v0, 5 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 2), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16E6F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16E6F0u, 0x176FB8u, 0x176FC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x176FC0u;
label_176fc0:
    // 0x176fc0: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x176fc0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
label_176fc4:
    // 0x176fc4: 0x7bbe0090  lq          $fp, 0x90($sp)
    ctx->pc = 0x176fc4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x176fc8: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x176fc8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x176fcc: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x176fccu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x176fd0: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x176fd0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x176fd4: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x176fd4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x176fd8: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x176fd8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x176fdc: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x176fdcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x176fe0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x176fe0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x176fe4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x176fe4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x176fe8: 0x3e00008  jr          $ra
    ctx->pc = 0x176FE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x176FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x176FE8u;
        // 0x176fec: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x176FE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x176FF0u;
}
