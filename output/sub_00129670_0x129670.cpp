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

// Function: sub_00129670
// Address: 0x129670 - 0x129760
void sub_00129670_0x129670(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00129670_0x129670");
#endif

    switch (ctx->pc) {
        case 0x129684u: goto label_129684;
        default: break;
    }

    ctx->pc = 0x129670u;

    // 0x129670: 0x14800004  bnez        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x129670u;
    {
        const bool branch_taken_0x129670 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x129674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x129670u;
        // 0x129674: 0x27bdfff0  addiu       $sp, $sp, -0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
        ctx->in_delay_slot = false;
        if (branch_taken_0x129670) {
            ctx->pc = 0x129684u;
            goto label_129684;
        }
    }
    ctx->pc = 0x129678u;
    // 0x129678: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x129678u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x12967c: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x12967Cu;
    {
        const bool branch_taken_0x12967c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x129680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12967Cu;
        // 0x129680: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12967c) {
            ctx->pc = 0x129758u;
            goto label_129758;
        }
    }
    ctx->pc = 0x129684u;
label_129684:
    // 0x129684: 0x24a8ffff  addiu       $t0, $a1, -0x1
    ctx->pc = 0x129684u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x129688: 0x5010003  bgez        $t0, . + 4 + (0x3 << 2)
    ctx->pc = 0x129688u;
    {
        const bool branch_taken_0x129688 = (GPR_S64(ctx, 8) >= 0);
        ctx->pc = 0x12968Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x129688u;
        // 0x12968c: 0x24870010  addiu       $a3, $a0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x129688) {
            ctx->pc = 0x129698u;
            goto label_129698;
        }
    }
    ctx->pc = 0x129690u;
    // 0x129690: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x129690u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x129694: 0x2448ffff  addiu       $t0, $v0, -0x1
    ctx->pc = 0x129694u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_129698:
    // 0x129698: 0x510c0  sll         $v0, $a1, 3
    ctx->pc = 0x129698u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x12969c: 0x27a40000  addiu       $a0, $sp, 0x0
    ctx->pc = 0x12969cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 0));
    // 0x1296a0: 0x451821  addu        $v1, $v0, $a1
    ctx->pc = 0x1296a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1296a4: 0x810c0  sll         $v0, $t0, 3
    ctx->pc = 0x1296a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 8), 3));
    // 0x1296a8: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x1296a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x1296ac: 0x481021  addu        $v0, $v0, $t0
    ctx->pc = 0x1296acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x1296b0: 0xe31821  addu        $v1, $a3, $v1
    ctx->pc = 0x1296b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x1296b4: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x1296b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1296b8: 0x24650060  addiu       $a1, $v1, 0x60
    ctx->pc = 0x1296b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 96));
    // 0x1296bc: 0xe21021  addu        $v0, $a3, $v0
    ctx->pc = 0x1296bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x1296c0: 0x24680070  addiu       $t0, $v1, 0x70
    ctx->pc = 0x1296c0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), 112));
    // 0x1296c4: 0x3c070026  lui         $a3, 0x26
    ctx->pc = 0x1296c4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)38 << 16));
    // 0x1296c8: 0x24420060  addiu       $v0, $v0, 0x60
    ctx->pc = 0x1296c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 96));
    // 0x1296cc: 0x24e7abc0  addiu       $a3, $a3, -0x5440
    ctx->pc = 0x1296ccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294945728));
    // 0x1296d0: 0xd8a40000  lqc2        $vf4, 0x0($a1)
    ctx->pc = 0x1296d0u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1296d4: 0xd8450000  lqc2        $vf5, 0x0($v0)
    ctx->pc = 0x1296d4u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1296d8: 0xd8e60000  lqc2        $vf6, 0x0($a3)
    ctx->pc = 0x1296d8u;
    ctx->vu0_vf[6] = _mm_castsi128_ps(FAST_READ128(0x25ABC0u));
    // 0x1296dc: 0xd8c70000  lqc2        $vf7, 0x0($a2)
    ctx->pc = 0x1296dcu;
    ctx->vu0_vf[7] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1296e0: 0x4bc5226c  vsub.xyz    $vf9, $vf4, $vf5
    ctx->pc = 0x1296e0u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[9] = PS2_VBLEND(ctx->vu0_vf[9], res, _mm_castsi128_ps(mask)); }
    // 0x1296e4: 0x4a894a6c  vsub.y      $vf9, $vf9, $vf9
    ctx->pc = 0x1296e4u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[9], ctx->vu0_vf[9]); __m128i mask = _mm_set_epi32(0, 0, -1, 0); ctx->vu0_vf[9] = PS2_VBLEND(ctx->vu0_vf[9], res, _mm_castsi128_ps(mask)); }
    // 0x1296e8: 0x4bc52228  vadd.xyz    $vf8, $vf4, $vf5
    ctx->pc = 0x1296e8u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[8] = PS2_VBLEND(ctx->vu0_vf[8], res, _mm_castsi128_ps(mask)); }
    // 0x1296ec: 0xd9040000  lqc2        $vf4, 0x0($t0)
    ctx->pc = 0x1296ecu;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x1296f0: 0xd9050010  lqc2        $vf5, 0x10($t0)
    ctx->pc = 0x1296f0u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 8), 16)));
    // 0x1296f4: 0x4bc641aa  vmul.xyz    $vf6, $vf8, $vf6
    ctx->pc = 0x1296f4u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[8], ctx->vu0_vf[6]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x1296f8: 0x4bc63a2c  vsub.xyz    $vf8, $vf7, $vf6
    ctx->pc = 0x1296f8u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[7], ctx->vu0_vf[6]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[8] = PS2_VBLEND(ctx->vu0_vf[8], res, _mm_castsi128_ps(mask)); }
    // 0x1296fc: 0x4bc821bc  vmulax.xyz  $ACC, $vf4, $vf8x
    ctx->pc = 0x1296fcu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(0, -1, -1, -1))); }
    // 0x129700: 0x4bc82a0a  vmaddz.xyz  $vf8, $vf5, $vf8z
    ctx->pc = 0x129700u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[8] = _mm_blendv_ps(ctx->vu0_vf[8], res, _mm_castsi128_ps(mask)); }
    // 0x129704: 0xf8880000  sqc2        $vf8, 0x0($a0)
    ctx->pc = 0x129704u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), _mm_castps_si128(ctx->vu0_vf[8]));
    // 0x129708: 0x3c023f00  lui         $v0, 0x3F00
    ctx->pc = 0x129708u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
    // 0x12970c: 0x44824000  mtc1        $v0, $f8
    ctx->pc = 0x12970cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[8], &bits, sizeof(bits)); }
    // 0x129710: 0xc460008c  lwc1        $f0, 0x8C($v1)
    ctx->pc = 0x129710u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 140)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x129714: 0xc7a70000  lwc1        $f7, 0x0($sp)
    ctx->pc = 0x129714u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x129718: 0xc466006c  lwc1        $f6, 0x6C($v1)
    ctx->pc = 0x129718u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 108)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x12971c: 0xc7a30008  lwc1        $f3, 0x8($sp)
    ctx->pc = 0x12971cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x129720: 0xc4620074  lwc1        $f2, 0x74($v1)
    ctx->pc = 0x129720u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 116)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x129724: 0xc461007c  lwc1        $f1, 0x7C($v1)
    ctx->pc = 0x129724u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 124)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x129728: 0x46004002  mul.s       $f0, $f8, $f0
    ctx->pc = 0x129728u;
    ctx->f[0] = FPU_MUL_S(ctx->f[8], ctx->f[0]);
    // 0x12972c: 0x46063902  mul.s       $f4, $f7, $f6
    ctx->pc = 0x12972cu;
    ctx->f[4] = FPU_MUL_S(ctx->f[7], ctx->f[6]);
    // 0x129730: 0x46040140  add.s       $f5, $f0, $f4
    ctx->pc = 0x129730u;
    ctx->f[5] = FPU_ADD_S(ctx->f[0], ctx->f[4]);
    // 0x129734: 0x46003107  neg.s       $f4, $f6
    ctx->pc = 0x129734u;
    ctx->f[4] = FPU_NEG_S(ctx->f[6]);
    // 0x129738: 0x46043902  mul.s       $f4, $f7, $f4
    ctx->pc = 0x129738u;
    ctx->f[4] = FPU_MUL_S(ctx->f[7], ctx->f[4]);
    // 0x12973c: 0x46002001  sub.s       $f0, $f4, $f0
    ctx->pc = 0x12973cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[4], ctx->f[0]);
    // 0x129740: 0x46002801  sub.s       $f0, $f5, $f0
    ctx->pc = 0x129740u;
    ctx->f[0] = FPU_SUB_S(ctx->f[5], ctx->f[0]);
    // 0x129744: 0x46001803  div.s       $f0, $f3, $f0
    ctx->pc = 0x129744u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[3], ctx->f[0]); }
    // 0x129748: 0x46004000  add.s       $f0, $f8, $f0
    ctx->pc = 0x129748u;
    ctx->f[0] = FPU_ADD_S(ctx->f[8], ctx->f[0]);
    // 0x12974c: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x12974cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x129750: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x129750u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x129754: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x129754u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_129758:
    // 0x129758: 0x3e00008  jr          $ra
    ctx->pc = 0x129758u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x129758u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x129760u;
}
