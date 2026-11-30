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

// Function: sub_00118510
// Address: 0x118510 - 0x1185a8
void sub_00118510_0x118510(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00118510_0x118510");
#endif

    switch (ctx->pc) {
        case 0x118578u: goto label_118578;
        case 0x118590u: goto label_118590;
        default: break;
    }

    ctx->pc = 0x118510u;

    // 0x118510: 0xd8a40000  lqc2        $vf4, 0x0($a1)
    ctx->pc = 0x118510u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x118514: 0x4be4216a  vmul.xyzw   $vf5, $vf4, $vf4
    ctx->pc = 0x118514u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[4]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x118518: 0x4b052941  vaddy.x     $vf5, $vf5, $vf5y
    ctx->pc = 0x118518u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x11851c: 0x4b052942  vaddz.x     $vf5, $vf5, $vf5z
    ctx->pc = 0x11851cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x118520: 0x4b052943  vaddw.x     $vf5, $vf5, $vf5w
    ctx->pc = 0x118520u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x118524: 0x4a0503bd  .word       0x4A0503BD                   # vsqrt       $Q, $vf5x # 00000000 <InstrIdType: R5900_COP2_SPECIAL2>
    ctx->pc = 0x118524u;
    { float ft = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_q = sqrtf(std::max(0.0f, ft)); }
    // 0x118528: 0x4a0003bf  vwaitq
    ctx->pc = 0x118528u;
    // VWAITQ (Q already resolved in this runtime)
    // 0x11852c: 0x4842b000  cfc2.ni     $v0, $vi22
    ctx->pc = 0x11852cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->vu0_q, sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x118530: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x118530u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x118534: 0x4b000160  vaddq.x     $vf5, $vf0, $Q
    ctx->pc = 0x118534u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_set1_ps(ctx->vu0_q)); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x118538: 0x4a6503bc  vdiv        $Q, $vf0w, $vf5x
    ctx->pc = 0x118538u;
    { float fs = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,3))); float ft = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_q = (ft != 0.0f) ? (fs / ft) : 0.0f; }
    // 0x11853c: 0x4a0003bf  vwaitq
    ctx->pc = 0x11853cu;
    // VWAITQ (Q already resolved in this runtime)
    // 0x118540: 0x4be021dc  vmulq.xyzw  $vf7, $vf4, $Q
    ctx->pc = 0x118540u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_set1_ps(ctx->vu0_q)); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[7] = _mm_blendv_ps(ctx->vu0_vf[7], res, _mm_castsi128_ps(mask)); }
    // 0x118544: 0x3e00008  jr          $ra
    ctx->pc = 0x118544u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x118548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118544u;
        // 0x118548: 0xf8870000  sqc2        $vf7, 0x0($a0) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 4), 0), _mm_castps_si128(ctx->vu0_vf[7]));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x118544u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11854Cu;
    // 0x11854c: 0x0  nop
    ctx->pc = 0x11854cu;
    // NOP
    // 0x118550: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x118550u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x118554: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x118554u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x118558: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x118558u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x11855c: 0xe7b40020  swc1        $f20, 0x20($sp)
    ctx->pc = 0x11855cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x118560: 0x46006502  mul.s       $f20, $f12, $f0
    ctx->pc = 0x118560u;
    ctx->f[20] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    // 0x118564: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x118564u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x118568: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x118568u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11856c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x11856cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x118570: 0xc045c8c  jal         func_117230
    ctx->pc = 0x118570u;
    SET_GPR_U32(ctx, 31, 0x118578u);
    ctx->pc = 0x118574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x118570u;
    // 0x118574: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x117230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117230u, 0x118570u, 0x118578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x118578u;
label_118578:
    // 0x118578: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x118578u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x11857c: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x11857cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x118580: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x118580u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x118584: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x118584u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x118588: 0xc045c4c  jal         func_117130
    ctx->pc = 0x118588u;
    SET_GPR_U32(ctx, 31, 0x118590u);
    ctx->pc = 0x11858Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x118588u;
    // 0x11858c: 0xe6000000  swc1        $f0, 0x0($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x117130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117130u, 0x118588u, 0x118590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x118590u;
label_118590:
    // 0x118590: 0xe600000c  swc1        $f0, 0xC($s0)
    ctx->pc = 0x118590u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
    // 0x118594: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x118594u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x118598: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x118598u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x11859c: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x11859cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1185a0: 0x3e00008  jr          $ra
    ctx->pc = 0x1185A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1185A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1185A0u;
        // 0x1185a4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1185A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1185A8u;
}
