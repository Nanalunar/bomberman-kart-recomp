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

// Function: sub_0015F430
// Address: 0x15f430 - 0x15f4b0
void sub_0015F430_0x15f430(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015F430_0x15f430");
#endif

    ctx->pc = 0x15f430u;

    // 0x15f430: 0x4be210ac  vsub.xyzw   $vf2, $vf2, $vf2
    ctx->pc = 0x15f430u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[2], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x15f434: 0x4be318ec  vsub.xyzw   $vf3, $vf3, $vf3
    ctx->pc = 0x15f434u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[3], ctx->vu0_vf[3]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = PS2_VBLEND(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x15f438: 0x44086000  mfc1        $t0, $f12
    ctx->pc = 0x15f438u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[12], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
    // 0x15f43c: 0x0  nop
    ctx->pc = 0x15f43cu;
    // NOP
    // 0x15f440: 0x48a80800  qmtc2.ni    $t0, $vf1
    ctx->pc = 0x15f440u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 8));
    // 0x15f444: 0xd8a40000  lqc2        $vf4, 0x0($a1)
    ctx->pc = 0x15f444u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x15f448: 0x4ae1086c  vsub.yzw    $vf1, $vf1, $vf1
    ctx->pc = 0x15f448u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[1], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, 0); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x15f44c: 0x4a810080  vaddx.y     $vf2, $vf0, $vf1x
    ctx->pc = 0x15f44cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, 0, -1, 0); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x15f450: 0x4a4100c0  vaddx.z     $vf3, $vf0, $vf1x
    ctx->pc = 0x15f450u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, -1, 0, 0); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x15f454: 0x4be12168  vadd.xyzw   $vf5, $vf4, $vf1
    ctx->pc = 0x15f454u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x15f458: 0x4be121ac  vsub.xyzw   $vf6, $vf4, $vf1
    ctx->pc = 0x15f458u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[4], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x15f45c: 0x4be229e8  vadd.xyzw   $vf7, $vf5, $vf2
    ctx->pc = 0x15f45cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[7] = PS2_VBLEND(ctx->vu0_vf[7], res, _mm_castsi128_ps(mask)); }
    // 0x15f460: 0x4be22a2c  vsub.xyzw   $vf8, $vf5, $vf2
    ctx->pc = 0x15f460u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[5], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[8] = PS2_VBLEND(ctx->vu0_vf[8], res, _mm_castsi128_ps(mask)); }
    // 0x15f464: 0x4be23268  vadd.xyzw   $vf9, $vf6, $vf2
    ctx->pc = 0x15f464u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[6], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[9] = PS2_VBLEND(ctx->vu0_vf[9], res, _mm_castsi128_ps(mask)); }
    // 0x15f468: 0x4be232ac  vsub.xyzw   $vf10, $vf6, $vf2
    ctx->pc = 0x15f468u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[6], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[10] = PS2_VBLEND(ctx->vu0_vf[10], res, _mm_castsi128_ps(mask)); }
    // 0x15f46c: 0x4be33ae8  vadd.xyzw   $vf11, $vf7, $vf3
    ctx->pc = 0x15f46cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[7], ctx->vu0_vf[3]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[11] = PS2_VBLEND(ctx->vu0_vf[11], res, _mm_castsi128_ps(mask)); }
    // 0x15f470: 0x4be33b2c  vsub.xyzw   $vf12, $vf7, $vf3
    ctx->pc = 0x15f470u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[7], ctx->vu0_vf[3]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[12] = PS2_VBLEND(ctx->vu0_vf[12], res, _mm_castsi128_ps(mask)); }
    // 0x15f474: 0x4be34368  vadd.xyzw   $vf13, $vf8, $vf3
    ctx->pc = 0x15f474u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[8], ctx->vu0_vf[3]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[13] = PS2_VBLEND(ctx->vu0_vf[13], res, _mm_castsi128_ps(mask)); }
    // 0x15f478: 0x4be343ac  vsub.xyzw   $vf14, $vf8, $vf3
    ctx->pc = 0x15f478u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[8], ctx->vu0_vf[3]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[14] = PS2_VBLEND(ctx->vu0_vf[14], res, _mm_castsi128_ps(mask)); }
    // 0x15f47c: 0x4be34be8  vadd.xyzw   $vf15, $vf9, $vf3
    ctx->pc = 0x15f47cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[9], ctx->vu0_vf[3]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[15] = PS2_VBLEND(ctx->vu0_vf[15], res, _mm_castsi128_ps(mask)); }
    // 0x15f480: 0x4be34c2c  vsub.xyzw   $vf16, $vf9, $vf3
    ctx->pc = 0x15f480u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[9], ctx->vu0_vf[3]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[16] = PS2_VBLEND(ctx->vu0_vf[16], res, _mm_castsi128_ps(mask)); }
    // 0x15f484: 0x4be35468  vadd.xyzw   $vf17, $vf10, $vf3
    ctx->pc = 0x15f484u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[10], ctx->vu0_vf[3]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[17] = PS2_VBLEND(ctx->vu0_vf[17], res, _mm_castsi128_ps(mask)); }
    // 0x15f488: 0x4be354ac  vsub.xyzw   $vf18, $vf10, $vf3
    ctx->pc = 0x15f488u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[10], ctx->vu0_vf[3]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[18] = PS2_VBLEND(ctx->vu0_vf[18], res, _mm_castsi128_ps(mask)); }
    // 0x15f48c: 0xf88b0000  sqc2        $vf11, 0x0($a0)
    ctx->pc = 0x15f48cu;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), _mm_castps_si128(ctx->vu0_vf[11]));
    // 0x15f490: 0xf88c0010  sqc2        $vf12, 0x10($a0)
    ctx->pc = 0x15f490u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 16), _mm_castps_si128(ctx->vu0_vf[12]));
    // 0x15f494: 0xf88d0020  sqc2        $vf13, 0x20($a0)
    ctx->pc = 0x15f494u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 32), _mm_castps_si128(ctx->vu0_vf[13]));
    // 0x15f498: 0xf88e0030  sqc2        $vf14, 0x30($a0)
    ctx->pc = 0x15f498u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 48), _mm_castps_si128(ctx->vu0_vf[14]));
    // 0x15f49c: 0xf88f0040  sqc2        $vf15, 0x40($a0)
    ctx->pc = 0x15f49cu;
    WRITE128(ADD32(GPR_U32(ctx, 4), 64), _mm_castps_si128(ctx->vu0_vf[15]));
    // 0x15f4a0: 0xf8900050  sqc2        $vf16, 0x50($a0)
    ctx->pc = 0x15f4a0u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 80), _mm_castps_si128(ctx->vu0_vf[16]));
    // 0x15f4a4: 0xf8910060  sqc2        $vf17, 0x60($a0)
    ctx->pc = 0x15f4a4u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 96), _mm_castps_si128(ctx->vu0_vf[17]));
    // 0x15f4a8: 0x3e00008  jr          $ra
    ctx->pc = 0x15F4A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15F4ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15F4A8u;
        // 0x15f4ac: 0xf8920070  sqc2        $vf18, 0x70($a0) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 4), 112), _mm_castps_si128(ctx->vu0_vf[18]));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15F4A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15F4B0u;
}
