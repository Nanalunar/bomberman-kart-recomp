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

// Function: sub_00117230
// Address: 0x117230 - 0x117360
void sub_00117230_0x117230(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00117230_0x117230");
#endif

    switch (ctx->pc) {
        case 0x1172bcu: goto label_1172bc;
        case 0x1172e8u: goto label_1172e8;
        default: break;
    }

    ctx->pc = 0x117230u;

    // 0x117230: 0xc782801c  lwc1        $f2, -0x7FE4($gp)
    ctx->pc = 0x117230u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934556)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x117234: 0x460c1034  c.lt.s      $f2, $f12
    ctx->pc = 0x117234u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x117238: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x117238u;
    {
        const bool branch_taken_0x117238 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x117238) {
            ctx->pc = 0x117250u;
            goto label_117250;
        }
    }
    ctx->pc = 0x117240u;
    // 0x117240: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x117240u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x117244: 0x46006034  c.lt.s      $f12, $f0
    ctx->pc = 0x117244u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x117248: 0x45000012  bc1f        . + 4 + (0x12 << 2)
    ctx->pc = 0x117248u;
    {
        const bool branch_taken_0x117248 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x117248) {
            ctx->pc = 0x117294u;
            goto label_117294;
        }
    }
    ctx->pc = 0x117250u;
label_117250:
    // 0x117250: 0x0  nop
    ctx->pc = 0x117250u;
    // NOP
    // 0x117254: 0x0  nop
    ctx->pc = 0x117254u;
    // NOP
    // 0x117258: 0x46026303  div.s       $f12, $f12, $f2
    ctx->pc = 0x117258u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[12], ctx->f[2]); }
    // 0x11725c: 0x3c014980  lui         $at, 0x4980
    ctx->pc = 0x11725cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18816 << 16));
    // 0x117260: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x117260u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x117264: 0x3c03000f  lui         $v1, 0xF
    ctx->pc = 0x117264u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15 << 16));
    // 0x117268: 0x3c013580  lui         $at, 0x3580
    ctx->pc = 0x117268u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)13696 << 16));
    // 0x11726c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x11726cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x117270: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x117270u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x117274: 0x46006002  mul.s       $f0, $f12, $f0
    ctx->pc = 0x117274u;
    ctx->f[0] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    // 0x117278: 0x460000e4  .word       0x460000E4                   # cvt.w.s     $f3, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x117278u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[3], &tmp, sizeof(tmp)); }
    // 0x11727c: 0x44021800  mfc1        $v0, $f3
    ctx->pc = 0x11727cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[3], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x117280: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x117280u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x117284: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x117284u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x117288: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x117288u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x11728c: 0x46010302  mul.s       $f12, $f0, $f1
    ctx->pc = 0x11728cu;
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x117290: 0x46026302  mul.s       $f12, $f12, $f2
    ctx->pc = 0x117290u;
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[2]);
label_117294:
    // 0x117294: 0xc7808018  lwc1        $f0, -0x7FE8($gp)
    ctx->pc = 0x117294u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934552)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x117298: 0x460c0036  c.le.s      $f0, $f12
    ctx->pc = 0x117298u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x11729c: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x11729Cu;
    {
        const bool branch_taken_0x11729c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x11729c) {
            ctx->pc = 0x1172BCu;
            goto label_1172bc;
        }
    }
    ctx->pc = 0x1172A4u;
    // 0x1172a4: 0xc7808014  lwc1        $f0, -0x7FEC($gp)
    ctx->pc = 0x1172a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934548)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1172a8: 0x46006034  c.lt.s      $f12, $f0
    ctx->pc = 0x1172a8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1172ac: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x1172ACu;
    {
        const bool branch_taken_0x1172ac = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1172ac) {
            ctx->pc = 0x1172BCu;
            goto label_1172bc;
        }
    }
    ctx->pc = 0x1172B4u;
    // 0x1172b4: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x1172B4u;
    {
        const bool branch_taken_0x1172b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1172B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1172B4u;
        // 0x1172b8: 0x460c0301  sub.s       $f12, $f0, $f12 (Delay Slot)
        ctx->f[12] = FPU_SUB_S(ctx->f[0], ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1172b4) {
            ctx->pc = 0x117300u;
            goto label_117300;
        }
    }
    ctx->pc = 0x1172BCu;
label_1172bc:
    // 0x1172bc: 0xc7818014  lwc1        $f1, -0x7FEC($gp)
    ctx->pc = 0x1172bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934548)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1172c0: 0x460c0836  c.le.s      $f1, $f12
    ctx->pc = 0x1172c0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1172c4: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x1172C4u;
    {
        const bool branch_taken_0x1172c4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1172c4) {
            ctx->pc = 0x1172E8u;
            goto label_1172e8;
        }
    }
    ctx->pc = 0x1172CCu;
    // 0x1172cc: 0xc7808020  lwc1        $f0, -0x7FE0($gp)
    ctx->pc = 0x1172ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934560)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1172d0: 0x46006034  c.lt.s      $f12, $f0
    ctx->pc = 0x1172d0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1172d4: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x1172D4u;
    {
        const bool branch_taken_0x1172d4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1172d4) {
            ctx->pc = 0x1172ECu;
            goto label_1172ec;
        }
    }
    ctx->pc = 0x1172DCu;
    // 0x1172dc: 0x46006007  neg.s       $f0, $f12
    ctx->pc = 0x1172dcu;
    ctx->f[0] = FPU_NEG_S(ctx->f[12]);
    // 0x1172e0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1172E0u;
    {
        const bool branch_taken_0x1172e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1172E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1172E0u;
        // 0x1172e4: 0x46010300  add.s       $f12, $f0, $f1 (Delay Slot)
        ctx->f[12] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1172e0) {
            ctx->pc = 0x117300u;
            goto label_117300;
        }
    }
    ctx->pc = 0x1172E8u;
label_1172e8:
    // 0x1172e8: 0xc7808020  lwc1        $f0, -0x7FE0($gp)
    ctx->pc = 0x1172e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934560)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1172ec:
    // 0x1172ec: 0x460c0036  c.le.s      $f0, $f12
    ctx->pc = 0x1172ecu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1172f0: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x1172F0u;
    {
        const bool branch_taken_0x1172f0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1172f0) {
            ctx->pc = 0x117300u;
            goto label_117300;
        }
    }
    ctx->pc = 0x1172F8u;
    // 0x1172f8: 0xc780801c  lwc1        $f0, -0x7FE4($gp)
    ctx->pc = 0x1172f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934556)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1172fc: 0x46006301  sub.s       $f12, $f12, $f0
    ctx->pc = 0x1172fcu;
    ctx->f[12] = FPU_SUB_S(ctx->f[12], ctx->f[0]);
label_117300:
    // 0x117300: 0x4be004ec  vsub.xyzw   $vf19, $vf0, $vf0
    ctx->pc = 0x117300u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[0], ctx->vu0_vf[0]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[19] = PS2_VBLEND(ctx->vu0_vf[19], res, _mm_castsi128_ps(mask)); }
    // 0x117304: 0x44086000  mfc1        $t0, $f12
    ctx->pc = 0x117304u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[12], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
    // 0x117308: 0x48a81800  qmtc2.ni    $t0, $vf3
    ctx->pc = 0x117308u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(GPR_VEC(ctx, 8));
    // 0x11730c: 0x3c080026  lui         $t0, 0x26
    ctx->pc = 0x11730cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)38 << 16));
    // 0x117310: 0x2508a470  addiu       $t0, $t0, -0x5B90
    ctx->pc = 0x117310u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294943856));
    // 0x117314: 0xd9010000  lqc2        $vf1, 0x0($t0)
    ctx->pc = 0x117314u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(FAST_READ128(0x25A470u));
    // 0x117318: 0x4a231b3d  vmr32.w     $vf3, $vf3
    ctx->pc = 0x117318u;
    { __m128 res = _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,3,2,1)); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x11731c: 0x4b030100  vaddx.x     $vf4, $vf0, $vf3x
    ctx->pc = 0x11731cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x117320: 0x4b0318ea  vmul.x      $vf3, $vf3, $vf3
    ctx->pc = 0x117320u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[3], ctx->vu0_vf[3]); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[3] = PS2_VBLEND(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x117324: 0x4ae02118  vmulx.yzw   $vf4, $vf4, $vf0x
    ctx->pc = 0x117324u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, 0); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x117328: 0x4be3089b  vmulw.xyzw  $vf2, $vf1, $vf3w
    ctx->pc = 0x117328u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x11732c: 0x4be31098  vmulx.xyzw  $vf2, $vf2, $vf3x
    ctx->pc = 0x11732cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x117330: 0x4bc31098  vmulx.xyz   $vf2, $vf2, $vf3x
    ctx->pc = 0x117330u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x117334: 0x4b022103  vaddw.x     $vf4, $vf4, $vf2w
    ctx->pc = 0x117334u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x117338: 0x4b831098  vmulx.xy    $vf2, $vf2, $vf3x
    ctx->pc = 0x117338u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, 0, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x11733c: 0x4b022102  vaddz.x     $vf4, $vf4, $vf2z
    ctx->pc = 0x11733cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x117340: 0x4b031098  vmulx.x     $vf2, $vf2, $vf3x
    ctx->pc = 0x117340u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x117344: 0x4b022101  vaddy.x     $vf4, $vf4, $vf2y
    ctx->pc = 0x117344u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x117348: 0x4b022100  vaddx.x     $vf4, $vf4, $vf2x
    ctx->pc = 0x117348u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x11734c: 0x48282000  qmfc2.ni    $t0, $vf4
    ctx->pc = 0x11734cu;
    SET_GPR_VEC(ctx, 8, _mm_castps_si128(ctx->vu0_vf[4]));
    // 0x117350: 0x44880000  mtc1        $t0, $f0
    ctx->pc = 0x117350u;
    { uint32_t bits = GPR_U32(ctx, 8); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x117354: 0x3e00008  jr          $ra
    ctx->pc = 0x117354u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x117354u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11735Cu;
    // 0x11735c: 0x0  nop
    ctx->pc = 0x11735cu;
    // NOP
    ctx->pc = 0x117360u;
}
