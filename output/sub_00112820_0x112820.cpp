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

// Function: sub_00112820
// Address: 0x112820 - 0x112af8
void sub_00112820_0x112820(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00112820_0x112820");
#endif

    switch (ctx->pc) {
        case 0x112890u: goto label_112890;
        case 0x1128b8u: goto label_1128b8;
        case 0x1128d0u: goto label_1128d0;
        case 0x112900u: goto label_112900;
        case 0x112908u: goto label_112908;
        case 0x112918u: goto label_112918;
        case 0x112978u: goto label_112978;
        case 0x1129a4u: goto label_1129a4;
        case 0x1129bcu: goto label_1129bc;
        case 0x1129ecu: goto label_1129ec;
        case 0x1129f4u: goto label_1129f4;
        case 0x112a04u: goto label_112a04;
        case 0x112a10u: goto label_112a10;
        case 0x112a3cu: goto label_112a3c;
        case 0x112a54u: goto label_112a54;
        case 0x112a84u: goto label_112a84;
        case 0x112a8cu: goto label_112a8c;
        case 0x112a9cu: goto label_112a9c;
        case 0x112aa8u: goto label_112aa8;
        default: break;
    }

    ctx->pc = 0x112820u;

    // 0x112820: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x112820u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x112824: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x112824u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x112828: 0xffb50090  sd          $s5, 0x90($sp)
    ctx->pc = 0x112828u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 21));
    // 0x11282c: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x11282cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x112830: 0xffb600a0  sd          $s6, 0xA0($sp)
    ctx->pc = 0x112830u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 22));
    // 0x112834: 0x2a21818  mult        $v1, $s5, $v0
    ctx->pc = 0x112834u;
    { int64_t result = (int64_t)GPR_S32(ctx, 21) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x112838: 0xffb30070  sd          $s3, 0x70($sp)
    ctx->pc = 0x112838u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 19));
    // 0x11283c: 0xffb20060  sd          $s2, 0x60($sp)
    ctx->pc = 0x11283cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 18));
    // 0x112840: 0x88102b  sltu        $v0, $a0, $t0
    ctx->pc = 0x112840u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x112844: 0xe7b400d0  swc1        $f20, 0xD0($sp)
    ctx->pc = 0x112844u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 208), bits); }
    // 0x112848: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x112848u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11284c: 0xffbf00c0  sd          $ra, 0xC0($sp)
    ctx->pc = 0x11284cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 31));
    // 0x112850: 0x102b00a  movz        $s6, $t0, $v0
    ctx->pc = 0x112850u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 22, GPR_VEC(ctx, 8));
    // 0x112854: 0xffb700b0  sd          $s7, 0xB0($sp)
    ctx->pc = 0x112854u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 23));
    // 0x112858: 0x659021  addu        $s2, $v1, $a1
    ctx->pc = 0x112858u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x11285c: 0xffb40080  sd          $s4, 0x80($sp)
    ctx->pc = 0x11285cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 20));
    // 0x112860: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x112860u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x112864: 0xffb10050  sd          $s1, 0x50($sp)
    ctx->pc = 0x112864u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 17));
    // 0x112868: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x112868u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x11286c: 0xffb00040  sd          $s0, 0x40($sp)
    ctx->pc = 0x11286cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 16));
    // 0x112870: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x112870u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x112874: 0xcc800000  pref        0x00, 0x0($a0)
    ctx->pc = 0x112874u;
    // PREF instruction (ignored)
    // 0x112878: 0x26540008  addiu       $s4, $s2, 0x8
    ctx->pc = 0x112878u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x11287c: 0x2b6102a  slt         $v0, $s5, $s6
    ctx->pc = 0x11287cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)GPR_S64(ctx, 22)) ? 1 : 0);
    // 0x112880: 0x10400090  beqz        $v0, . + 4 + (0x90 << 2)
    ctx->pc = 0x112880u;
    {
        const bool branch_taken_0x112880 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x112884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x112880u;
        // 0x112884: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x112880) {
            ctx->pc = 0x112AC4u;
            goto label_112ac4;
        }
    }
    ctx->pc = 0x112888u;
    // 0x112888: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x112888u;
    {
        const bool branch_taken_0x112888 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11288Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x112888u;
        // 0x11288c: 0x8e820000  lw          $v0, 0x0($s4) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x112888) {
            ctx->pc = 0x112898u;
            goto label_112898;
        }
    }
    ctx->pc = 0x112890u;
label_112890:
    // 0x112890: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x112890u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x112894: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x112894u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_112898:
    // 0x112898: 0xcc400000  pref        0x00, 0x0($v0)
    ctx->pc = 0x112898u;
    // PREF instruction (ignored)
    // 0x11289c: 0x10800037  beqz        $a0, . + 4 + (0x37 << 2)
    ctx->pc = 0x11289Cu;
    {
        const bool branch_taken_0x11289c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1128A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11289Cu;
        // 0x1128a0: 0x26940008  addiu       $s4, $s4, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11289c) {
            ctx->pc = 0x11297Cu;
            goto label_11297c;
        }
    }
    ctx->pc = 0x1128A4u;
    // 0x1128a4: 0x30820001  andi        $v0, $a0, 0x1
    ctx->pc = 0x1128a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x1128a8: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x1128A8u;
    {
        const bool branch_taken_0x1128a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1128ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1128A8u;
        // 0x1128ac: 0x41042  srl         $v0, $a0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1128a8) {
            ctx->pc = 0x112908u;
            goto label_112908;
        }
    }
    ctx->pc = 0x1128B0u;
    // 0x1128b0: 0xc0448c0  jal         func_112300
    ctx->pc = 0x1128B0u;
    SET_GPR_U32(ctx, 31, 0x1128B8u);
    ctx->pc = 0x1128B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1128B0u;
    // 0x1128b4: 0x8e510004  lw          $s1, 0x4($s2) (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x112300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112300u, 0x1128B0u, 0x1128B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1128B8u;
label_1128b8:
    // 0x1128b8: 0x28300  sll         $s0, $v0, 12
    ctx->pc = 0x1128b8u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 2), 12));
    // 0x1128bc: 0x12300016  beq         $s1, $s0, . + 4 + (0x16 << 2)
    ctx->pc = 0x1128BCu;
    {
        const bool branch_taken_0x1128bc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 16));
        if (branch_taken_0x1128bc) {
            ctx->pc = 0x112918u;
            goto label_112918;
        }
    }
    ctx->pc = 0x1128C4u;
    // 0x1128c4: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x1128c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1128c8: 0xc0448ca  jal         func_112328
    ctx->pc = 0x1128C8u;
    SET_GPR_U32(ctx, 31, 0x1128D0u);
    ctx->pc = 0x1128CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1128C8u;
    // 0x1128cc: 0x2484000a  addiu       $a0, $a0, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x112328u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112328u, 0x1128C8u, 0x1128D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1128D0u;
label_1128d0:
    // 0x1128d0: 0x21b00  sll         $v1, $v0, 12
    ctx->pc = 0x1128d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 12));
    // 0x1128d4: 0x2301023  subu        $v0, $s1, $s0
    ctx->pc = 0x1128d4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x1128d8: 0x701823  subu        $v1, $v1, $s0
    ctx->pc = 0x1128d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x1128dc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1128dcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1128e0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1128e0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1128e4: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x1128e4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1128e8: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x1128e8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x1128ec: 0x0  nop
    ctx->pc = 0x1128ecu;
    // NOP
    // 0x1128f0: 0x0  nop
    ctx->pc = 0x1128f0u;
    // NOP
    // 0x1128f4: 0x460c0303  div.s       $f12, $f0, $f12
    ctx->pc = 0x1128f4u;
    { if (ctx->f[12] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[0], ctx->f[12]); }
    // 0x1128f8: 0xc044920  jal         func_112480
    ctx->pc = 0x1128F8u;
    SET_GPR_U32(ctx, 31, 0x112900u);
    ctx->pc = 0x112480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112480u, 0x1128F8u, 0x112900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x112900u;
label_112900:
    // 0x112900: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x112900u;
    {
        const bool branch_taken_0x112900 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x112900) {
            ctx->pc = 0x112918u;
            goto label_112918;
        }
    }
    ctx->pc = 0x112908u;
label_112908:
    // 0x112908: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x112908u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x11290c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x11290cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x112910: 0xc0448c0  jal         func_112300
    ctx->pc = 0x112910u;
    SET_GPR_U32(ctx, 31, 0x112918u);
    ctx->pc = 0x112914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x112910u;
    // 0x112914: 0xae420000  sw          $v0, 0x0($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x112300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112300u, 0x112910u, 0x112918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x112918u;
label_112918:
    // 0x112918: 0xfba10000  sqc2        $vf1, 0x0($sp)
    ctx->pc = 0x112918u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x11291c: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x11291cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x112920: 0xc6600000  lwc1        $f0, 0x0($s3)
    ctx->pc = 0x112920u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x112924: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x112924u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x112928: 0x0  nop
    ctx->pc = 0x112928u;
    // NOP
    // 0x11292c: 0x4500000f  bc1f        . + 4 + (0xF << 2)
    ctx->pc = 0x11292Cu;
    {
        const bool branch_taken_0x11292c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x112930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11292Cu;
        // 0x112930: 0xc7a10004  lwc1        $f1, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x11292c) {
            ctx->pc = 0x11296Cu;
            goto label_11296c;
        }
    }
    ctx->pc = 0x112934u;
    // 0x112934: 0xc6600004  lwc1        $f0, 0x4($s3)
    ctx->pc = 0x112934u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x112938: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x112938u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x11293c: 0x0  nop
    ctx->pc = 0x11293cu;
    // NOP
    // 0x112940: 0x4500000a  bc1f        . + 4 + (0xA << 2)
    ctx->pc = 0x112940u;
    {
        const bool branch_taken_0x112940 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x112944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x112940u;
        // 0x112944: 0xc7a10008  lwc1        $f1, 0x8($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x112940) {
            ctx->pc = 0x11296Cu;
            goto label_11296c;
        }
    }
    ctx->pc = 0x112948u;
    // 0x112948: 0xc6600008  lwc1        $f0, 0x8($s3)
    ctx->pc = 0x112948u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x11294c: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x11294cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x112950: 0x0  nop
    ctx->pc = 0x112950u;
    // NOP
    // 0x112954: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x112954u;
    {
        const bool branch_taken_0x112954 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x112958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x112954u;
        // 0x112958: 0xc7a1000c  lwc1        $f1, 0xC($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x112954) {
            ctx->pc = 0x11296Cu;
            goto label_11296c;
        }
    }
    ctx->pc = 0x11295Cu;
    // 0x11295c: 0xc660000c  lwc1        $f0, 0xC($s3)
    ctx->pc = 0x11295cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x112960: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x112960u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x112964: 0x45010004  bc1t        . + 4 + (0x4 << 2)
    ctx->pc = 0x112964u;
    {
        const bool branch_taken_0x112964 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x112964) {
            ctx->pc = 0x112978u;
            goto label_112978;
        }
    }
    ctx->pc = 0x11296Cu;
label_11296c:
    // 0x11296c: 0xda620000  lqc2        $vf2, 0x0($s3)
    ctx->pc = 0x11296cu;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x112970: 0xc044920  jal         func_112480
    ctx->pc = 0x112970u;
    SET_GPR_U32(ctx, 31, 0x112978u);
    ctx->pc = 0x112974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x112970u;
    // 0x112974: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x112480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112480u, 0x112970u, 0x112978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x112978u;
label_112978:
    // 0x112978: 0xfa610000  sqc2        $vf1, 0x0($s3)
    ctx->pc = 0x112978u;
    WRITE128(ADD32(GPR_U32(ctx, 19), 0), _mm_castps_si128(ctx->vu0_vf[1]));
label_11297c:
    // 0x11297c: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x11297cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x112980: 0xcc400000  pref        0x00, 0x0($v0)
    ctx->pc = 0x112980u;
    // PREF instruction (ignored)
    // 0x112984: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x112984u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x112988: 0x10800022  beqz        $a0, . + 4 + (0x22 << 2)
    ctx->pc = 0x112988u;
    {
        const bool branch_taken_0x112988 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x11298Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x112988u;
        // 0x11298c: 0x26940008  addiu       $s4, $s4, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x112988) {
            ctx->pc = 0x112A14u;
            goto label_112a14;
        }
    }
    ctx->pc = 0x112990u;
    // 0x112990: 0x30820001  andi        $v0, $a0, 0x1
    ctx->pc = 0x112990u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x112994: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x112994u;
    {
        const bool branch_taken_0x112994 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x112998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x112994u;
        // 0x112998: 0x41042  srl         $v0, $a0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x112994) {
            ctx->pc = 0x1129F4u;
            goto label_1129f4;
        }
    }
    ctx->pc = 0x11299Cu;
    // 0x11299c: 0xc0448d4  jal         func_112350
    ctx->pc = 0x11299Cu;
    SET_GPR_U32(ctx, 31, 0x1129A4u);
    ctx->pc = 0x1129A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11299Cu;
    // 0x1129a0: 0x8e51000c  lw          $s1, 0xC($s2) (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x112350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112350u, 0x11299Cu, 0x1129A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1129A4u;
label_1129a4:
    // 0x1129a4: 0x28300  sll         $s0, $v0, 12
    ctx->pc = 0x1129a4u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 2), 12));
    // 0x1129a8: 0x12300016  beq         $s1, $s0, . + 4 + (0x16 << 2)
    ctx->pc = 0x1129A8u;
    {
        const bool branch_taken_0x1129a8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 16));
        if (branch_taken_0x1129a8) {
            ctx->pc = 0x112A04u;
            goto label_112a04;
        }
    }
    ctx->pc = 0x1129B0u;
    // 0x1129b0: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x1129b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x1129b4: 0xc0448e4  jal         func_112390
    ctx->pc = 0x1129B4u;
    SET_GPR_U32(ctx, 31, 0x1129BCu);
    ctx->pc = 0x1129B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1129B4u;
    // 0x1129b8: 0x2484000c  addiu       $a0, $a0, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x112390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112390u, 0x1129B4u, 0x1129BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1129BCu;
label_1129bc:
    // 0x1129bc: 0x21b00  sll         $v1, $v0, 12
    ctx->pc = 0x1129bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 12));
    // 0x1129c0: 0x2301023  subu        $v0, $s1, $s0
    ctx->pc = 0x1129c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x1129c4: 0x701823  subu        $v1, $v1, $s0
    ctx->pc = 0x1129c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x1129c8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1129c8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1129cc: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1129ccu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1129d0: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x1129d0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1129d4: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x1129d4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x1129d8: 0x0  nop
    ctx->pc = 0x1129d8u;
    // NOP
    // 0x1129dc: 0x0  nop
    ctx->pc = 0x1129dcu;
    // NOP
    // 0x1129e0: 0x460c0303  div.s       $f12, $f0, $f12
    ctx->pc = 0x1129e0u;
    { if (ctx->f[12] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[0], ctx->f[12]); }
    // 0x1129e4: 0xc044914  jal         func_112450
    ctx->pc = 0x1129E4u;
    SET_GPR_U32(ctx, 31, 0x1129ECu);
    ctx->pc = 0x112450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112450u, 0x1129E4u, 0x1129ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1129ECu;
label_1129ec:
    // 0x1129ec: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1129ECu;
    {
        const bool branch_taken_0x1129ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1129ec) {
            ctx->pc = 0x112A04u;
            goto label_112a04;
        }
    }
    ctx->pc = 0x1129F4u;
label_1129f4:
    // 0x1129f4: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x1129f4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1129f8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1129f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1129fc: 0xc0448d4  jal         func_112350
    ctx->pc = 0x1129FCu;
    SET_GPR_U32(ctx, 31, 0x112A04u);
    ctx->pc = 0x112A00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1129FCu;
    // 0x112a00: 0xae420008  sw          $v0, 0x8($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x112350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112350u, 0x1129FCu, 0x112A04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x112A04u;
label_112a04:
    // 0x112a04: 0xda640030  lqc2        $vf4, 0x30($s3)
    ctx->pc = 0x112a04u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 19), 48)));
    // 0x112a08: 0xc044914  jal         func_112450
    ctx->pc = 0x112A08u;
    SET_GPR_U32(ctx, 31, 0x112A10u);
    ctx->pc = 0x112A0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x112A08u;
    // 0x112a0c: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x112450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112450u, 0x112A08u, 0x112A10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x112A10u;
label_112a10:
    // 0x112a10: 0xfa630030  sqc2        $vf3, 0x30($s3)
    ctx->pc = 0x112a10u;
    WRITE128(ADD32(GPR_U32(ctx, 19), 48), _mm_castps_si128(ctx->vu0_vf[3]));
label_112a14:
    // 0x112a14: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x112a14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x112a18: 0xcc400000  pref        0x00, 0x0($v0)
    ctx->pc = 0x112a18u;
    // PREF instruction (ignored)
    // 0x112a1c: 0x8e440010  lw          $a0, 0x10($s2)
    ctx->pc = 0x112a1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x112a20: 0x10800022  beqz        $a0, . + 4 + (0x22 << 2)
    ctx->pc = 0x112A20u;
    {
        const bool branch_taken_0x112a20 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x112A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x112A20u;
        // 0x112a24: 0x26940008  addiu       $s4, $s4, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x112a20) {
            ctx->pc = 0x112AACu;
            goto label_112aac;
        }
    }
    ctx->pc = 0x112A28u;
    // 0x112a28: 0x30820001  andi        $v0, $a0, 0x1
    ctx->pc = 0x112a28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x112a2c: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x112A2Cu;
    {
        const bool branch_taken_0x112a2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x112A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x112A2Cu;
        // 0x112a30: 0x41042  srl         $v0, $a0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x112a2c) {
            ctx->pc = 0x112A8Cu;
            goto label_112a8c;
        }
    }
    ctx->pc = 0x112A34u;
    // 0x112a34: 0xc0448f4  jal         func_1123D0
    ctx->pc = 0x112A34u;
    SET_GPR_U32(ctx, 31, 0x112A3Cu);
    ctx->pc = 0x112A38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x112A34u;
    // 0x112a38: 0x8e510014  lw          $s1, 0x14($s2) (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1123D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1123D0u, 0x112A34u, 0x112A3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x112A3Cu;
label_112a3c:
    // 0x112a3c: 0x28300  sll         $s0, $v0, 12
    ctx->pc = 0x112a3cu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 2), 12));
    // 0x112a40: 0x12300016  beq         $s1, $s0, . + 4 + (0x16 << 2)
    ctx->pc = 0x112A40u;
    {
        const bool branch_taken_0x112a40 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 16));
        if (branch_taken_0x112a40) {
            ctx->pc = 0x112A9Cu;
            goto label_112a9c;
        }
    }
    ctx->pc = 0x112A48u;
    // 0x112a48: 0x8e440010  lw          $a0, 0x10($s2)
    ctx->pc = 0x112a48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x112a4c: 0xc044904  jal         func_112410
    ctx->pc = 0x112A4Cu;
    SET_GPR_U32(ctx, 31, 0x112A54u);
    ctx->pc = 0x112A50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x112A4Cu;
    // 0x112a50: 0x2484000c  addiu       $a0, $a0, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x112410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112410u, 0x112A4Cu, 0x112A54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x112A54u;
label_112a54:
    // 0x112a54: 0x21b00  sll         $v1, $v0, 12
    ctx->pc = 0x112a54u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 12));
    // 0x112a58: 0x2301023  subu        $v0, $s1, $s0
    ctx->pc = 0x112a58u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x112a5c: 0x701823  subu        $v1, $v1, $s0
    ctx->pc = 0x112a5cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x112a60: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x112a60u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x112a64: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x112a64u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x112a68: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x112a68u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x112a6c: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x112a6cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x112a70: 0x0  nop
    ctx->pc = 0x112a70u;
    // NOP
    // 0x112a74: 0x0  nop
    ctx->pc = 0x112a74u;
    // NOP
    // 0x112a78: 0x460c0303  div.s       $f12, $f0, $f12
    ctx->pc = 0x112a78u;
    { if (ctx->f[12] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[0], ctx->f[12]); }
    // 0x112a7c: 0xc04491a  jal         func_112468
    ctx->pc = 0x112A7Cu;
    SET_GPR_U32(ctx, 31, 0x112A84u);
    ctx->pc = 0x112468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112468u, 0x112A7Cu, 0x112A84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x112A84u;
label_112a84:
    // 0x112a84: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x112A84u;
    {
        const bool branch_taken_0x112a84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x112a84) {
            ctx->pc = 0x112A9Cu;
            goto label_112a9c;
        }
    }
    ctx->pc = 0x112A8Cu;
label_112a8c:
    // 0x112a8c: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x112a8cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x112a90: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x112a90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x112a94: 0xc0448f4  jal         func_1123D0
    ctx->pc = 0x112A94u;
    SET_GPR_U32(ctx, 31, 0x112A9Cu);
    ctx->pc = 0x112A98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x112A94u;
    // 0x112a98: 0xae420010  sw          $v0, 0x10($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1123D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1123D0u, 0x112A94u, 0x112A9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x112A9Cu;
label_112a9c:
    // 0x112a9c: 0xda660010  lqc2        $vf6, 0x10($s3)
    ctx->pc = 0x112a9cu;
    ctx->vu0_vf[6] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x112aa0: 0xc04491a  jal         func_112468
    ctx->pc = 0x112AA0u;
    SET_GPR_U32(ctx, 31, 0x112AA8u);
    ctx->pc = 0x112AA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x112AA0u;
    // 0x112aa4: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x112468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112468u, 0x112AA0u, 0x112AA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x112AA8u;
label_112aa8:
    // 0x112aa8: 0xfa650010  sqc2        $vf5, 0x10($s3)
    ctx->pc = 0x112aa8u;
    WRITE128(ADD32(GPR_U32(ctx, 19), 16), _mm_castps_si128(ctx->vu0_vf[5]));
label_112aac:
    // 0x112aac: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x112aacu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x112ab0: 0x26730040  addiu       $s3, $s3, 0x40
    ctx->pc = 0x112ab0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 64));
    // 0x112ab4: 0x26f70001  addiu       $s7, $s7, 0x1
    ctx->pc = 0x112ab4u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
    // 0x112ab8: 0x2b6102a  slt         $v0, $s5, $s6
    ctx->pc = 0x112ab8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)GPR_S64(ctx, 22)) ? 1 : 0);
    // 0x112abc: 0x1440ff74  bnez        $v0, . + 4 + (-0x8C << 2)
    ctx->pc = 0x112ABCu;
    {
        const bool branch_taken_0x112abc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x112AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x112ABCu;
        // 0x112ac0: 0x26520018  addiu       $s2, $s2, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x112abc) {
            ctx->pc = 0x112890u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_112890;
        }
    }
    ctx->pc = 0x112AC4u;
label_112ac4:
    // 0x112ac4: 0x2e0102d  daddu       $v0, $s7, $zero
    ctx->pc = 0x112ac4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x112ac8: 0xdfbf00c0  ld          $ra, 0xC0($sp)
    ctx->pc = 0x112ac8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x112acc: 0xdfb700b0  ld          $s7, 0xB0($sp)
    ctx->pc = 0x112accu;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x112ad0: 0xdfb600a0  ld          $s6, 0xA0($sp)
    ctx->pc = 0x112ad0u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x112ad4: 0xdfb50090  ld          $s5, 0x90($sp)
    ctx->pc = 0x112ad4u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x112ad8: 0xdfb40080  ld          $s4, 0x80($sp)
    ctx->pc = 0x112ad8u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x112adc: 0xdfb30070  ld          $s3, 0x70($sp)
    ctx->pc = 0x112adcu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x112ae0: 0xdfb20060  ld          $s2, 0x60($sp)
    ctx->pc = 0x112ae0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x112ae4: 0xdfb10050  ld          $s1, 0x50($sp)
    ctx->pc = 0x112ae4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x112ae8: 0xdfb00040  ld          $s0, 0x40($sp)
    ctx->pc = 0x112ae8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x112aec: 0xc7b400d0  lwc1        $f20, 0xD0($sp)
    ctx->pc = 0x112aecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x112af0: 0x3e00008  jr          $ra
    ctx->pc = 0x112AF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x112AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x112AF0u;
        // 0x112af4: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x112AF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x112AF8u;
}
