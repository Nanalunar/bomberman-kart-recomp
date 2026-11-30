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

// Function: sub_00118388
// Address: 0x118388 - 0x1183d0
void sub_00118388_0x118388(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00118388_0x118388");
#endif

    ctx->pc = 0x118388u;

    // 0x118388: 0x44066000  mfc1        $a2, $f12
    ctx->pc = 0x118388u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[12], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x11838c: 0xd8840000  lqc2        $vf4, 0x0($a0)
    ctx->pc = 0x11838cu;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x118390: 0x48a64000  qmtc2.ni    $a2, $vf8
    ctx->pc = 0x118390u;
    ctx->vu0_vf[8] = _mm_castsi128_ps(GPR_VEC(ctx, 6));
    // 0x118394: 0x44076800  mfc1        $a3, $f13
    ctx->pc = 0x118394u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[13], sizeof(bits)); SET_GPR_U32(ctx, 7, bits); }
    // 0x118398: 0xd8850010  lqc2        $vf5, 0x10($a0)
    ctx->pc = 0x118398u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x11839c: 0x48a74800  qmtc2.ni    $a3, $vf9
    ctx->pc = 0x11839cu;
    ctx->vu0_vf[9] = _mm_castsi128_ps(GPR_VEC(ctx, 7));
    // 0x1183a0: 0x44087000  mfc1        $t0, $f14
    ctx->pc = 0x1183a0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[14], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
    // 0x1183a4: 0xd8860020  lqc2        $vf6, 0x20($a0)
    ctx->pc = 0x1183a4u;
    ctx->vu0_vf[6] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x1183a8: 0x48a85000  qmtc2.ni    $t0, $vf10
    ctx->pc = 0x1183a8u;
    ctx->vu0_vf[10] = _mm_castsi128_ps(GPR_VEC(ctx, 8));
    // 0x1183ac: 0x4be822d8  vmulx.xyzw  $vf11, $vf4, $vf8x
    ctx->pc = 0x1183acu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[11] = _mm_blendv_ps(ctx->vu0_vf[11], res, _mm_castsi128_ps(mask)); }
    // 0x1183b0: 0x4be92b18  vmulx.xyzw  $vf12, $vf5, $vf9x
    ctx->pc = 0x1183b0u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[9], ctx->vu0_vf[9], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[12] = _mm_blendv_ps(ctx->vu0_vf[12], res, _mm_castsi128_ps(mask)); }
    // 0x1183b4: 0x4a0002ff  vnop
    ctx->pc = 0x1183b4u;
    // NOP operation, no action needed for VU0
    // 0x1183b8: 0x4bea3358  vmulx.xyzw  $vf13, $vf6, $vf10x
    ctx->pc = 0x1183b8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[10], ctx->vu0_vf[10], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[13] = _mm_blendv_ps(ctx->vu0_vf[13], res, _mm_castsi128_ps(mask)); }
    // 0x1183bc: 0xf88b0000  sqc2        $vf11, 0x0($a0)
    ctx->pc = 0x1183bcu;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), _mm_castps_si128(ctx->vu0_vf[11]));
    // 0x1183c0: 0xf88c0010  sqc2        $vf12, 0x10($a0)
    ctx->pc = 0x1183c0u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 16), _mm_castps_si128(ctx->vu0_vf[12]));
    // 0x1183c4: 0x4a0002ff  vnop
    ctx->pc = 0x1183c4u;
    // NOP operation, no action needed for VU0
    // 0x1183c8: 0x3e00008  jr          $ra
    ctx->pc = 0x1183C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1183CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1183C8u;
        // 0x1183cc: 0xf88d0020  sqc2        $vf13, 0x20($a0) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 4), 32), _mm_castps_si128(ctx->vu0_vf[13]));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1183C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1183D0u;
}
