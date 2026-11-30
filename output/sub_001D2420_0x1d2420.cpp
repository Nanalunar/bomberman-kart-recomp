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

// Function: sub_001D2420
// Address: 0x1d2420 - 0x1d2440
void sub_001D2420_0x1d2420(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D2420_0x1d2420");
#endif

    ctx->pc = 0x1d2420u;

    // 0x1d2420: 0x48a40800  qmtc2.ni    $a0, $vf1
    ctx->pc = 0x1d2420u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 4));
    // 0x1d2424: 0x4be2093c  vitof0.xyzw $vf2, $vf1
    ctx->pc = 0x1d2424u;
    { __m128i src = _mm_castps_si128(ctx->vu0_vf[1]); __m128 res = _mm_cvtepi32_ps(src); res = _mm_mul_ps(res, _mm_set1_ps(1.0f)); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x1d2428: 0x48221000  qmfc2.ni    $v0, $vf2
    ctx->pc = 0x1d2428u;
    SET_GPR_VEC(ctx, 2, _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x1d242c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d242cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d2430: 0x3e00008  jr          $ra
    ctx->pc = 0x1D2430u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D2430u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D2438u;
    // 0x1d2438: 0x0  nop
    ctx->pc = 0x1d2438u;
    // NOP
    // 0x1d243c: 0x0  nop
    ctx->pc = 0x1d243cu;
    // NOP
    ctx->pc = 0x1d2440u;
}
