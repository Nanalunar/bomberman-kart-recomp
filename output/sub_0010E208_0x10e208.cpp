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

// Function: sub_0010E208
// Address: 0x10e208 - 0x10e248
void sub_0010E208_0x10e208(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010E208_0x10e208");
#endif

    ctx->pc = 0x10e208u;

    // 0x10e208: 0xdca20008  ld          $v0, 0x8($a1)
    ctx->pc = 0x10e208u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x10e20c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x10e20cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x10e210: 0xdca30000  ld          $v1, 0x0($a1)
    ctx->pc = 0x10e210u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x10e214: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x10e214u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x10e218: 0xffa20008  sd          $v0, 0x8($sp)
    ctx->pc = 0x10e218u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 2));
    // 0x10e21c: 0x48460800  cfc2.ni     $a2, $vi1
    ctx->pc = 0x10e21cu;
    SET_GPR_U32(ctx, 6, static_cast<uint32_t>(ctx->vi[1]));
    // 0x10e220: 0xffa30000  sd          $v1, 0x0($sp)
    ctx->pc = 0x10e220u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 3));
    // 0x10e224: 0x48250800  qmfc2.ni    $a1, $vf1
    ctx->pc = 0x10e224u;
    SET_GPR_VEC(ctx, 5, _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x10e228: 0x7ba20000  lq          $v0, 0x0($sp)
    ctx->pc = 0x10e228u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10e22c: 0x48a20800  qmtc2.ni    $v0, $vf1
    ctx->pc = 0x10e22cu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
    // 0x10e230: 0x48c40800  ctc2.ni     $a0, $vi1
    ctx->pc = 0x10e230u;
    ctx->vi[1] = static_cast<uint16_t>(GPR_U32(ctx, 4));
    // 0x10e234: 0x4be10b7d  vsqi.xyzw   $vf1, ($vi1++)
    ctx->pc = 0x10e234u;
    { uint32_t addr = ((uint32_t)(ctx->vi[1] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[1], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[1] = (ctx->vi[1] + 1) & 0x3FF; }
    // 0x10e238: 0x48c60800  ctc2.ni     $a2, $vi1
    ctx->pc = 0x10e238u;
    ctx->vi[1] = static_cast<uint16_t>(GPR_U32(ctx, 6));
    // 0x10e23c: 0x48a50800  qmtc2.ni    $a1, $vf1
    ctx->pc = 0x10e23cu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 5));
    // 0x10e240: 0x3e00008  jr          $ra
    ctx->pc = 0x10E240u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10E244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E240u;
        // 0x10e244: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10E240u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10E248u;
}
