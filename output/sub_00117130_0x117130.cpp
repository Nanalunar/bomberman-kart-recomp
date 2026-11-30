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

// Function: sub_00117130
// Address: 0x117130 - 0x117230
void sub_00117130_0x117130(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00117130_0x117130");
#endif

    switch (ctx->pc) {
        case 0x1171ccu: goto label_1171cc;
        default: break;
    }

    ctx->pc = 0x117130u;

    // 0x117130: 0xc782801c  lwc1        $f2, -0x7FE4($gp)
    ctx->pc = 0x117130u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934556)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x117134: 0x460c1034  c.lt.s      $f2, $f12
    ctx->pc = 0x117134u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x117138: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x117138u;
    {
        const bool branch_taken_0x117138 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x117138) {
            ctx->pc = 0x117150u;
            goto label_117150;
        }
    }
    ctx->pc = 0x117140u;
    // 0x117140: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x117140u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x117144: 0x46006034  c.lt.s      $f12, $f0
    ctx->pc = 0x117144u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x117148: 0x45000012  bc1f        . + 4 + (0x12 << 2)
    ctx->pc = 0x117148u;
    {
        const bool branch_taken_0x117148 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x117148) {
            ctx->pc = 0x117194u;
            goto label_117194;
        }
    }
    ctx->pc = 0x117150u;
label_117150:
    // 0x117150: 0x0  nop
    ctx->pc = 0x117150u;
    // NOP
    // 0x117154: 0x0  nop
    ctx->pc = 0x117154u;
    // NOP
    // 0x117158: 0x46026303  div.s       $f12, $f12, $f2
    ctx->pc = 0x117158u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[12], ctx->f[2]); }
    // 0x11715c: 0x3c014980  lui         $at, 0x4980
    ctx->pc = 0x11715cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18816 << 16));
    // 0x117160: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x117160u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x117164: 0x3c03000f  lui         $v1, 0xF
    ctx->pc = 0x117164u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15 << 16));
    // 0x117168: 0x3c013580  lui         $at, 0x3580
    ctx->pc = 0x117168u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)13696 << 16));
    // 0x11716c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x11716cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x117170: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x117170u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x117174: 0x46006002  mul.s       $f0, $f12, $f0
    ctx->pc = 0x117174u;
    ctx->f[0] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    // 0x117178: 0x460000e4  .word       0x460000E4                   # cvt.w.s     $f3, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x117178u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[3], &tmp, sizeof(tmp)); }
    // 0x11717c: 0x44021800  mfc1        $v0, $f3
    ctx->pc = 0x11717cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[3], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x117180: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x117180u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x117184: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x117184u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x117188: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x117188u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x11718c: 0x46010302  mul.s       $f12, $f0, $f1
    ctx->pc = 0x11718cu;
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x117190: 0x46026302  mul.s       $f12, $f12, $f2
    ctx->pc = 0x117190u;
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[2]);
label_117194:
    // 0x117194: 0xc7808014  lwc1        $f0, -0x7FEC($gp)
    ctx->pc = 0x117194u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934548)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x117198: 0x460c0036  c.le.s      $f0, $f12
    ctx->pc = 0x117198u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x11719c: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x11719Cu;
    {
        const bool branch_taken_0x11719c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x11719c) {
            ctx->pc = 0x1171ACu;
            goto label_1171ac;
        }
    }
    ctx->pc = 0x1171A4u;
    // 0x1171a4: 0xc780801c  lwc1        $f0, -0x7FE4($gp)
    ctx->pc = 0x1171a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934556)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1171a8: 0x46006301  sub.s       $f12, $f12, $f0
    ctx->pc = 0x1171a8u;
    ctx->f[12] = FPU_SUB_S(ctx->f[12], ctx->f[0]);
label_1171ac:
    // 0x1171ac: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1171acu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1171b0: 0x46006034  c.lt.s      $f12, $f0
    ctx->pc = 0x1171b0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1171b4: 0xc7808018  lwc1        $f0, -0x7FE8($gp)
    ctx->pc = 0x1171b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934552)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1171b8: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x1171B8u;
    {
        const bool branch_taken_0x1171b8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1171b8) {
            ctx->pc = 0x1171CCu;
            goto label_1171cc;
        }
    }
    ctx->pc = 0x1171C0u;
    // 0x1171c0: 0x460c0300  add.s       $f12, $f0, $f12
    ctx->pc = 0x1171c0u;
    ctx->f[12] = FPU_ADD_S(ctx->f[0], ctx->f[12]);
    // 0x1171c4: 0x8045c75  j           func_1171D4
    ctx->pc = 0x1171C4u;
    ctx->pc = 0x1171C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1171C4u;
    // 0x1171c8: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1171D4u;
    goto label_1171d4;
    ctx->pc = 0x1171CCu;
label_1171cc:
    // 0x1171cc: 0x460c0301  sub.s       $f12, $f0, $f12
    ctx->pc = 0x1171ccu;
    ctx->f[12] = FPU_SUB_S(ctx->f[0], ctx->f[12]);
    // 0x1171d0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1171d0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1171d4:
    // 0x1171d4: 0x4be002ac  vsub.xyzw   $vf10, $vf0, $vf0
    ctx->pc = 0x1171d4u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[0], ctx->vu0_vf[0]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[10] = PS2_VBLEND(ctx->vu0_vf[10], res, _mm_castsi128_ps(mask)); }
    // 0x1171d8: 0x44086000  mfc1        $t0, $f12
    ctx->pc = 0x1171d8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[12], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
    // 0x1171dc: 0x48a81800  qmtc2.ni    $t0, $vf3
    ctx->pc = 0x1171dcu;
    ctx->vu0_vf[3] = _mm_castsi128_ps(GPR_VEC(ctx, 8));
    // 0x1171e0: 0x3c080026  lui         $t0, 0x26
    ctx->pc = 0x1171e0u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)38 << 16));
    // 0x1171e4: 0x2508a470  addiu       $t0, $t0, -0x5B90
    ctx->pc = 0x1171e4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294943856));
    // 0x1171e8: 0xd9010000  lqc2        $vf1, 0x0($t0)
    ctx->pc = 0x1171e8u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(FAST_READ128(0x25A470u));
    // 0x1171ec: 0x4a231b3d  vmr32.w     $vf3, $vf3
    ctx->pc = 0x1171ecu;
    { __m128 res = _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,3,2,1)); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x1171f0: 0x4b030100  vaddx.x     $vf4, $vf0, $vf3x
    ctx->pc = 0x1171f0u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x1171f4: 0x4b0318ea  vmul.x      $vf3, $vf3, $vf3
    ctx->pc = 0x1171f4u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[3], ctx->vu0_vf[3]); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[3] = PS2_VBLEND(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x1171f8: 0x4ae02118  vmulx.yzw   $vf4, $vf4, $vf0x
    ctx->pc = 0x1171f8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, 0); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x1171fc: 0x4be3089b  vmulw.xyzw  $vf2, $vf1, $vf3w
    ctx->pc = 0x1171fcu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x117200: 0x4be31098  vmulx.xyzw  $vf2, $vf2, $vf3x
    ctx->pc = 0x117200u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x117204: 0x4bc31098  vmulx.xyz   $vf2, $vf2, $vf3x
    ctx->pc = 0x117204u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x117208: 0x4b022103  vaddw.x     $vf4, $vf4, $vf2w
    ctx->pc = 0x117208u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x11720c: 0x4b831098  vmulx.xy    $vf2, $vf2, $vf3x
    ctx->pc = 0x11720cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, 0, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x117210: 0x4b022102  vaddz.x     $vf4, $vf4, $vf2z
    ctx->pc = 0x117210u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x117214: 0x4b031098  vmulx.x     $vf2, $vf2, $vf3x
    ctx->pc = 0x117214u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x117218: 0x4b022101  vaddy.x     $vf4, $vf4, $vf2y
    ctx->pc = 0x117218u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x11721c: 0x4b022100  vaddx.x     $vf4, $vf4, $vf2x
    ctx->pc = 0x11721cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x117220: 0x48282000  qmfc2.ni    $t0, $vf4
    ctx->pc = 0x117220u;
    SET_GPR_VEC(ctx, 8, _mm_castps_si128(ctx->vu0_vf[4]));
    // 0x117224: 0x44880800  mtc1        $t0, $f1
    ctx->pc = 0x117224u;
    { uint32_t bits = GPR_U32(ctx, 8); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x117228: 0x3e00008  jr          $ra
    ctx->pc = 0x117228u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11722Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117228u;
        // 0x11722c: 0x46000806  mov.s       $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[1]);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x117228u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x117230u;
}
