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

// Function: sub_001A3F10
// Address: 0x1a3f10 - 0x1a4080
void sub_001A3F10_0x1a3f10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A3F10_0x1a3f10");
#endif

    switch (ctx->pc) {
        case 0x1a3f3cu: goto label_1a3f3c;
        default: break;
    }

    ctx->pc = 0x1a3f10u;

    // 0x1a3f10: 0x3c024270  lui         $v0, 0x4270
    ctx->pc = 0x1a3f10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17008 << 16));
    // 0x1a3f14: 0x54c3c  dsll32      $t1, $a1, 16
    ctx->pc = 0x1a3f14u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 5) << (32 + 16));
    // 0x1a3f18: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1a3f18u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1a3f1c: 0x30e7ffff  andi        $a3, $a3, 0xFFFF
    ctx->pc = 0x1a3f1cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)65535);
    // 0x1a3f20: 0x94c3f  dsra32      $t1, $t1, 16
    ctx->pc = 0x1a3f20u;
    SET_GPR_S64(ctx, 9, GPR_S64(ctx, 9) >> (32 + 16));
    // 0x1a3f24: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1a3f24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3f28: 0x3c024248  lui         $v0, 0x4248
    ctx->pc = 0x1a3f28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16968 << 16));
    // 0x1a3f2c: 0x24030064  addiu       $v1, $zero, 0x64
    ctx->pc = 0x1a3f2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x1a3f30: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1a3f30u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a3f34: 0x1000004a  b           . + 4 + (0x4A << 2)
    ctx->pc = 0x1A3F34u;
    {
        const bool branch_taken_0x1a3f34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A3F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3F34u;
        // 0x1a3f38: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a3f34) {
            ctx->pc = 0x1A4060u;
            goto label_1a4060;
        }
    }
    ctx->pc = 0x1A3F3Cu;
label_1a3f3c:
    // 0x1a3f3c: 0x8c880000  lw          $t0, 0x0($a0)
    ctx->pc = 0x1a3f3cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1a3f40: 0x15000017  bnez        $t0, . + 4 + (0x17 << 2)
    ctx->pc = 0x1A3F40u;
    {
        const bool branch_taken_0x1a3f40 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a3f40) {
            ctx->pc = 0x1A3FA0u;
            goto label_1a3fa0;
        }
    }
    ctx->pc = 0x1A3F48u;
    // 0x1a3f48: 0x84c80002  lh          $t0, 0x2($a2)
    ctx->pc = 0x1a3f48u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 2)));
    // 0x1a3f4c: 0x5000014  bltz        $t0, . + 4 + (0x14 << 2)
    ctx->pc = 0x1A3F4Cu;
    {
        const bool branch_taken_0x1a3f4c = (GPR_S64(ctx, 8) < 0);
        if (branch_taken_0x1a3f4c) {
            ctx->pc = 0x1A3FA0u;
            goto label_1a3fa0;
        }
    }
    ctx->pc = 0x1A3F54u;
    // 0x1a3f54: 0x94c80004  lhu         $t0, 0x4($a2)
    ctx->pc = 0x1a3f54u;
    SET_GPR_ZE32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x1a3f58: 0x48a80800  qmtc2.ni    $t0, $vf1
    ctx->pc = 0x1a3f58u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 8));
    // 0x1a3f5c: 0x4be2093c  vitof0.xyzw $vf2, $vf1
    ctx->pc = 0x1a3f5cu;
    { __m128i src = _mm_castps_si128(ctx->vu0_vf[1]); __m128 res = _mm_cvtepi32_ps(src); res = _mm_mul_ps(res, _mm_set1_ps(1.0f)); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x1a3f60: 0x48281000  qmfc2.ni    $t0, $vf2
    ctx->pc = 0x1a3f60u;
    SET_GPR_VEC(ctx, 8, _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x1a3f64: 0x44880800  mtc1        $t0, $f1
    ctx->pc = 0x1a3f64u;
    { uint32_t bits = GPR_U32(ctx, 8); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1a3f68: 0x0  nop
    ctx->pc = 0x1a3f68u;
    // NOP
    // 0x1a3f6c: 0x46020843  div.s       $f1, $f1, $f2
    ctx->pc = 0x1a3f6cu;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[2]); }
    // 0x1a3f70: 0x46010042  mul.s       $f1, $f0, $f1
    ctx->pc = 0x1a3f70u;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1a3f74: 0x44080800  mfc1        $t0, $f1
    ctx->pc = 0x1a3f74u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
    // 0x1a3f78: 0x0  nop
    ctx->pc = 0x1a3f78u;
    // NOP
    // 0x1a3f7c: 0x48a80800  qmtc2.ni    $t0, $vf1
    ctx->pc = 0x1a3f7cu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 8));
    // 0x1a3f80: 0x4be2097c  vftoi0.xyzw $vf2, $vf1
    ctx->pc = 0x1a3f80u;
    { __m128 src = ctx->vu0_vf[1]; src = _mm_mul_ps(src, _mm_set1_ps(1.0f)); __m128i res_i = _mm_cvttps_epi32(src); __m128 res = _mm_castsi128_ps(res_i); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x1a3f84: 0x48281000  qmfc2.ni    $t0, $vf2
    ctx->pc = 0x1a3f84u;
    SET_GPR_VEC(ctx, 8, _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x1a3f88: 0x14e80005  bne         $a3, $t0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1A3F88u;
    {
        const bool branch_taken_0x1a3f88 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 8));
        if (branch_taken_0x1a3f88) {
            ctx->pc = 0x1A3FA0u;
            goto label_1a3fa0;
        }
    }
    ctx->pc = 0x1A3F90u;
    // 0x1a3f90: 0xac860000  sw          $a2, 0x0($a0)
    ctx->pc = 0x1a3f90u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 6));
    // 0x1a3f94: 0xa4800004  sh          $zero, 0x4($a0)
    ctx->pc = 0x1a3f94u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x1a3f98: 0x24c60010  addiu       $a2, $a2, 0x10
    ctx->pc = 0x1a3f98u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 16));
    // 0x1a3f9c: 0xa483000a  sh          $v1, 0xA($a0)
    ctx->pc = 0x1a3f9cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 10), (uint16_t)GPR_U32(ctx, 3));
label_1a3fa0:
    // 0x1a3fa0: 0x8c8d0000  lw          $t5, 0x0($a0)
    ctx->pc = 0x1a3fa0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1a3fa4: 0x11a00029  beqz        $t5, . + 4 + (0x29 << 2)
    ctx->pc = 0x1A3FA4u;
    {
        const bool branch_taken_0x1a3fa4 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a3fa4) {
            ctx->pc = 0x1A404Cu;
            goto label_1a404c;
        }
    }
    ctx->pc = 0x1A3FACu;
    // 0x1a3fac: 0x948c0004  lhu         $t4, 0x4($a0)
    ctx->pc = 0x1a3facu;
    SET_GPR_ZE32(ctx, 12, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1a3fb0: 0x95ab0006  lhu         $t3, 0x6($t5)
    ctx->pc = 0x1a3fb0u;
    SET_GPR_ZE32(ctx, 11, (uint16_t)READ16(ADD32(GPR_U32(ctx, 13), 6)));
    // 0x1a3fb4: 0x16c082a  slt         $at, $t3, $t4
    ctx->pc = 0x1a3fb4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 11) < (int64_t)GPR_S64(ctx, 12)) ? 1 : 0);
    // 0x1a3fb8: 0x1020000a  beqz        $at, . + 4 + (0xA << 2)
    ctx->pc = 0x1A3FB8u;
    {
        const bool branch_taken_0x1a3fb8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a3fb8) {
            ctx->pc = 0x1A3FE4u;
            goto label_1a3fe4;
        }
    }
    ctx->pc = 0x1A3FC0u;
    // 0x1a3fc0: 0x85a80000  lh          $t0, 0x0($t5)
    ctx->pc = 0x1a3fc0u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x1a3fc4: 0x11020021  beq         $t0, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x1A3FC4u;
    {
        const bool branch_taken_0x1a3fc4 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 2));
        if (branch_taken_0x1a3fc4) {
            ctx->pc = 0x1A404Cu;
            goto label_1a404c;
        }
    }
    ctx->pc = 0x1A3FCCu;
    // 0x1a3fcc: 0x1102001f  beq         $t0, $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x1A3FCCu;
    {
        const bool branch_taken_0x1a3fcc = (GPR_U64(ctx, 8) == GPR_U64(ctx, 2));
        if (branch_taken_0x1a3fcc) {
            ctx->pc = 0x1A404Cu;
            goto label_1a404c;
        }
    }
    ctx->pc = 0x1A3FD4u;
    // 0x1a3fd4: 0x1102001d  beq         $t0, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x1A3FD4u;
    {
        const bool branch_taken_0x1a3fd4 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 2));
        if (branch_taken_0x1a3fd4) {
            ctx->pc = 0x1A404Cu;
            goto label_1a404c;
        }
    }
    ctx->pc = 0x1A3FDCu;
    // 0x1a3fdc: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x1A3FDCu;
    {
        const bool branch_taken_0x1a3fdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A3FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3FDCu;
        // 0x1a3fe0: 0xac800000  sw          $zero, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a3fdc) {
            ctx->pc = 0x1A404Cu;
            goto label_1a404c;
        }
    }
    ctx->pc = 0x1A3FE4u;
label_1a3fe4:
    // 0x1a3fe4: 0x0  nop
    ctx->pc = 0x1a3fe4u;
    // NOP
    // 0x1a3fe8: 0x85a8000c  lh          $t0, 0xC($t5)
    ctx->pc = 0x1a3fe8u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 13), 12)));
    // 0x1a3fec: 0x85aa0008  lh          $t2, 0x8($t5)
    ctx->pc = 0x1a3fecu;
    SET_GPR_S32(ctx, 10, (int16_t)READ16(ADD32(GPR_U32(ctx, 13), 8)));
    // 0x1a3ff0: 0x10a4023  subu        $t0, $t0, $t2
    ctx->pc = 0x1a3ff0u;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 10)));
    // 0x1a3ff4: 0x1884018  mult        $t0, $t4, $t0
    ctx->pc = 0x1a3ff4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 12) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 8, (int32_t)result); }
    // 0x1a3ff8: 0x10b001a  div         $zero, $t0, $t3
    ctx->pc = 0x1a3ff8u;
    { int32_t divisor = GPR_S32(ctx, 11);    int32_t dividend = GPR_S32(ctx, 8);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1a3ffc: 0x0  nop
    ctx->pc = 0x1a3ffcu;
    // NOP
    // 0x1a4000: 0x0  nop
    ctx->pc = 0x1a4000u;
    // NOP
    // 0x1a4004: 0x4012  mflo        $t0
    ctx->pc = 0x1a4004u;
    SET_GPR_U64(ctx, 8, ctx->lo);
    // 0x1a4008: 0x1484021  addu        $t0, $t2, $t0
    ctx->pc = 0x1a4008u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 8)));
    // 0x1a400c: 0xa4880006  sh          $t0, 0x6($a0)
    ctx->pc = 0x1a400cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 6), (uint16_t)GPR_U32(ctx, 8));
    // 0x1a4010: 0x85ab000e  lh          $t3, 0xE($t5)
    ctx->pc = 0x1a4010u;
    SET_GPR_S32(ctx, 11, (int16_t)READ16(ADD32(GPR_U32(ctx, 13), 14)));
    // 0x1a4014: 0x85ac000a  lh          $t4, 0xA($t5)
    ctx->pc = 0x1a4014u;
    SET_GPR_S32(ctx, 12, (int16_t)READ16(ADD32(GPR_U32(ctx, 13), 10)));
    // 0x1a4018: 0x948a0004  lhu         $t2, 0x4($a0)
    ctx->pc = 0x1a4018u;
    SET_GPR_ZE32(ctx, 10, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1a401c: 0x95a80006  lhu         $t0, 0x6($t5)
    ctx->pc = 0x1a401cu;
    SET_GPR_ZE32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 13), 6)));
    // 0x1a4020: 0x16c5823  subu        $t3, $t3, $t4
    ctx->pc = 0x1a4020u;
    SET_GPR_S32(ctx, 11, (int32_t)SUB32(GPR_U32(ctx, 11), GPR_U32(ctx, 12)));
    // 0x1a4024: 0x714b5018  mult1       $t2, $t2, $t3
    ctx->pc = 0x1a4024u;
    { int64_t result = (int64_t)GPR_S32(ctx, 10) * (int64_t)GPR_S32(ctx, 11); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 10, (int32_t)result); }
    // 0x1a4028: 0x148001a  div         $zero, $t2, $t0
    ctx->pc = 0x1a4028u;
    { int32_t divisor = GPR_S32(ctx, 8);    int32_t dividend = GPR_S32(ctx, 10);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1a402c: 0x0  nop
    ctx->pc = 0x1a402cu;
    // NOP
    // 0x1a4030: 0x0  nop
    ctx->pc = 0x1a4030u;
    // NOP
    // 0x1a4034: 0x4012  mflo        $t0
    ctx->pc = 0x1a4034u;
    SET_GPR_U64(ctx, 8, ctx->lo);
    // 0x1a4038: 0x1884021  addu        $t0, $t4, $t0
    ctx->pc = 0x1a4038u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 8)));
    // 0x1a403c: 0xa4880008  sh          $t0, 0x8($a0)
    ctx->pc = 0x1a403cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 8), (uint16_t)GPR_U32(ctx, 8));
    // 0x1a4040: 0x94880004  lhu         $t0, 0x4($a0)
    ctx->pc = 0x1a4040u;
    SET_GPR_ZE32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1a4044: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x1a4044u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x1a4048: 0xa4880004  sh          $t0, 0x4($a0)
    ctx->pc = 0x1a4048u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 4), (uint16_t)GPR_U32(ctx, 8));
label_1a404c:
    // 0x1a404c: 0x0  nop
    ctx->pc = 0x1a404cu;
    // NOP
    // 0x1a4050: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x1a4050u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x1a4054: 0x52c3c  dsll32      $a1, $a1, 16
    ctx->pc = 0x1a4054u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 16));
    // 0x1a4058: 0x2484000c  addiu       $a0, $a0, 0xC
    ctx->pc = 0x1a4058u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
    // 0x1a405c: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x1a405cu;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
label_1a4060:
    // 0x1a4060: 0x5443c  dsll32      $t0, $a1, 16
    ctx->pc = 0x1a4060u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 5) << (32 + 16));
    // 0x1a4064: 0x8443f  dsra32      $t0, $t0, 16
    ctx->pc = 0x1a4064u;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 8) >> (32 + 16));
    // 0x1a4068: 0x109402a  slt         $t0, $t0, $t1
    ctx->pc = 0x1a4068u;
    SET_GPR_U64(ctx, 8, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 9)) ? 1 : 0);
    // 0x1a406c: 0x1500ffb3  bnez        $t0, . + 4 + (-0x4D << 2)
    ctx->pc = 0x1A406Cu;
    {
        const bool branch_taken_0x1a406c = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a406c) {
            ctx->pc = 0x1A3F3Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a3f3c;
        }
    }
    ctx->pc = 0x1A4074u;
    // 0x1a4074: 0x3e00008  jr          $ra
    ctx->pc = 0x1A4074u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A4078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4074u;
        // 0x1a4078: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A4074u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A407Cu;
    // 0x1a407c: 0x0  nop
    ctx->pc = 0x1a407cu;
    // NOP
    ctx->pc = 0x1a4080u;
}
