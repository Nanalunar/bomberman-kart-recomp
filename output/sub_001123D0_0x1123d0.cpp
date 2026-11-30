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

// Function: sub_001123D0
// Address: 0x1123d0 - 0x112410
void sub_001123D0_0x1123d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001123D0_0x1123d0");
#endif

    ctx->pc = 0x1123d0u;

    // 0x1123d0: 0x6c860000  ldr         $a2, 0x0($a0)
    ctx->pc = 0x1123d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x1123d4: 0x68860007  ldl         $a2, 0x7($a0)
    ctx->pc = 0x1123d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x1123d8: 0x8c870008  lw          $a3, 0x8($a0)
    ctx->pc = 0x1123d8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1123dc: 0x70e61b89  pcpyld      $v1, $a3, $a2
    ctx->pc = 0x1123dcu;
    SET_GPR_VEC(ctx, 3, PS2_PCPYLD(GPR_VEC(ctx, 7), GPR_VEC(ctx, 6)));
    // 0x1123e0: 0x7003293e  psrlw       $a1, $v1, 4
    ctx->pc = 0x1123e0u;
    SET_GPR_VEC(ctx, 5, _mm_srli_epi32(GPR_VEC(ctx, 3), 4));
    // 0x1123e4: 0x7005293c  psllw       $a1, $a1, 4
    ctx->pc = 0x1123e4u;
    SET_GPR_VEC(ctx, 5, _mm_slli_epi32(GPR_VEC(ctx, 5), 4));
    // 0x1123e8: 0x48a52800  qmtc2.ni    $a1, $vf5
    ctx->pc = 0x1123e8u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(GPR_VEC(ctx, 5));
    // 0x1123ec: 0x30c2000f  andi        $v0, $a2, 0xF
    ctx->pc = 0x1123ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)15);
    // 0x1123f0: 0x6373a  dsrl        $a2, $a2, 28
    ctx->pc = 0x1123f0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) >> 28);
    // 0x1123f4: 0x30c300f0  andi        $v1, $a2, 0xF0
    ctx->pc = 0x1123f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)240);
    // 0x1123f8: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1123f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1123fc: 0x30e7000f  andi        $a3, $a3, 0xF
    ctx->pc = 0x1123fcu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)15);
    // 0x112400: 0x73a00  sll         $a3, $a3, 8
    ctx->pc = 0x112400u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 8));
    // 0x112404: 0x471025  or          $v0, $v0, $a3
    ctx->pc = 0x112404u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 7));
    // 0x112408: 0x3e00008  jr          $ra
    ctx->pc = 0x112408u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11240Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x112408u;
        // 0x11240c: 0x4a25033c  vmove.w     $vf5, $vf0 (Delay Slot)
        { __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x112408u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x112410u;
}
