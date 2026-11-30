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

// Function: sub_00112300
// Address: 0x112300 - 0x112328
void sub_00112300_0x112300(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00112300_0x112300");
#endif

    ctx->pc = 0x112300u;

    // 0x112300: 0x6c830002  ldr         $v1, 0x2($a0)
    ctx->pc = 0x112300u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 2); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x112304: 0x68830009  ldl         $v1, 0x9($a0)
    ctx->pc = 0x112304u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 9); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x112308: 0x70031a89  pinth       $v1, $zero, $v1
    ctx->pc = 0x112308u;
    SET_GPR_VEC(ctx, 3, PS2_PINTH(GPR_VEC(ctx, 0), GPR_VEC(ctx, 3)));
    // 0x11230c: 0x70031c3c  psllw       $v1, $v1, 16
    ctx->pc = 0x11230cu;
    SET_GPR_VEC(ctx, 3, _mm_slli_epi32(GPR_VEC(ctx, 3), 16));
    // 0x112310: 0x70031bff  psraw       $v1, $v1, 15
    ctx->pc = 0x112310u;
    SET_GPR_VEC(ctx, 3, _mm_srai_epi32(GPR_VEC(ctx, 3), 15));
    // 0x112314: 0x48a30800  qmtc2.ni    $v1, $vf1
    ctx->pc = 0x112314u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
    // 0x112318: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x112318u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x11231c: 0x3e00008  jr          $ra
    ctx->pc = 0x11231Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x112320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11231Cu;
        // 0x112320: 0x4be1093f  vitof15.xyzw $vf1, $vf1 (Delay Slot)
        { __m128i src = _mm_castps_si128(ctx->vu0_vf[1]); __m128 res = _mm_cvtepi32_ps(src); res = _mm_mul_ps(res, _mm_set1_ps(3.05175781e-05f)); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11231Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x112324u;
    // 0x112324: 0x0  nop
    ctx->pc = 0x112324u;
    // NOP
    ctx->pc = 0x112328u;
}
