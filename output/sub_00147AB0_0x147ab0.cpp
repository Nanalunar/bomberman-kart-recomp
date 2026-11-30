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

// Function: sub_00147AB0
// Address: 0x147ab0 - 0x147b20
void sub_00147AB0_0x147ab0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00147AB0_0x147ab0");
#endif

    switch (ctx->pc) {
        case 0x147ac0u: goto label_147ac0;
        default: break;
    }

    ctx->pc = 0x147ab0u;

    // 0x147ab0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x147ab0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x147ab4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x147ab4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x147ab8: 0xc051bf0  jal         func_146FC0
    ctx->pc = 0x147AB8u;
    SET_GPR_U32(ctx, 31, 0x147AC0u);
    ctx->pc = 0x146FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146FC0u, 0x147AB8u, 0x147AC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x147AC0u;
label_147ac0:
    // 0x147ac0: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x147ac0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x147ac4: 0x2463cb10  addiu       $v1, $v1, -0x34F0
    ctx->pc = 0x147ac4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294953744));
    // 0x147ac8: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x147ac8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x147acc: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x147accu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x147ad0: 0x48a20800  qmtc2.ni    $v0, $vf1
    ctx->pc = 0x147ad0u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
    // 0x147ad4: 0x4be2093c  vitof0.xyzw $vf2, $vf1
    ctx->pc = 0x147ad4u;
    { __m128i src = _mm_castps_si128(ctx->vu0_vf[1]); __m128 res = _mm_cvtepi32_ps(src); res = _mm_mul_ps(res, _mm_set1_ps(1.0f)); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x147ad8: 0x48241000  qmfc2.ni    $a0, $vf2
    ctx->pc = 0x147ad8u;
    SET_GPR_VEC(ctx, 4, _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x147adc: 0x3c023f99  lui         $v0, 0x3F99
    ctx->pc = 0x147adcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16281 << 16));
    // 0x147ae0: 0x3443999a  ori         $v1, $v0, 0x999A
    ctx->pc = 0x147ae0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)39322);
    // 0x147ae4: 0x3c023f00  lui         $v0, 0x3F00
    ctx->pc = 0x147ae4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
    // 0x147ae8: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x147ae8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x147aec: 0x44841000  mtc1        $a0, $f2
    ctx->pc = 0x147aecu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x147af0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x147af0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x147af4: 0x0  nop
    ctx->pc = 0x147af4u;
    // NOP
    // 0x147af8: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x147af8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x147afc: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x147afcu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x147b00: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x147b00u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x147b04: 0x0  nop
    ctx->pc = 0x147b04u;
    // NOP
    // 0x147b08: 0x48a20800  qmtc2.ni    $v0, $vf1
    ctx->pc = 0x147b08u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
    // 0x147b0c: 0x4be2097c  vftoi0.xyzw $vf2, $vf1
    ctx->pc = 0x147b0cu;
    { __m128 src = ctx->vu0_vf[1]; src = _mm_mul_ps(src, _mm_set1_ps(1.0f)); __m128i res_i = _mm_cvttps_epi32(src); __m128 res = _mm_castsi128_ps(res_i); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x147b10: 0x48221000  qmfc2.ni    $v0, $vf2
    ctx->pc = 0x147b10u;
    SET_GPR_VEC(ctx, 2, _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x147b14: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x147b14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x147b18: 0x3e00008  jr          $ra
    ctx->pc = 0x147B18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x147B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x147B18u;
        // 0x147b1c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x147B18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x147B20u;
}
