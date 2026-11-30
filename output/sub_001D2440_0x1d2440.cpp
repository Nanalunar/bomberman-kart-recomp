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

// Function: sub_001D2440
// Address: 0x1d2440 - 0x1d2460
void sub_001D2440_0x1d2440(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D2440_0x1d2440");
#endif

    ctx->pc = 0x1d2440u;

    // 0x1d2440: 0x44026000  mfc1        $v0, $f12
    ctx->pc = 0x1d2440u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[12], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x1d2444: 0x0  nop
    ctx->pc = 0x1d2444u;
    // NOP
    // 0x1d2448: 0x48a20800  qmtc2.ni    $v0, $vf1
    ctx->pc = 0x1d2448u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
    // 0x1d244c: 0x4be2097c  vftoi0.xyzw $vf2, $vf1
    ctx->pc = 0x1d244cu;
    { __m128 src = ctx->vu0_vf[1]; src = _mm_mul_ps(src, _mm_set1_ps(1.0f)); __m128i res_i = _mm_cvttps_epi32(src); __m128 res = _mm_castsi128_ps(res_i); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x1d2450: 0x3e00008  jr          $ra
    ctx->pc = 0x1D2450u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D2454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2450u;
        // 0x1d2454: 0x48221000  qmfc2.ni    $v0, $vf2 (Delay Slot)
        SET_GPR_VEC(ctx, 2, _mm_castps_si128(ctx->vu0_vf[2]));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D2450u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D2458u;
    // 0x1d2458: 0x0  nop
    ctx->pc = 0x1d2458u;
    // NOP
    // 0x1d245c: 0x0  nop
    ctx->pc = 0x1d245cu;
    // NOP
    ctx->pc = 0x1d2460u;
}
