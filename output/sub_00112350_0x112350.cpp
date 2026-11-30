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

// Function: sub_00112350
// Address: 0x112350 - 0x112390
void sub_00112350_0x112350(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00112350_0x112350");
#endif

    ctx->pc = 0x112350u;

    // 0x112350: 0x6c860000  ldr         $a2, 0x0($a0)
    ctx->pc = 0x112350u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x112354: 0x68860007  ldl         $a2, 0x7($a0)
    ctx->pc = 0x112354u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x112358: 0x8c870008  lw          $a3, 0x8($a0)
    ctx->pc = 0x112358u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x11235c: 0x70e61b89  pcpyld      $v1, $a3, $a2
    ctx->pc = 0x11235cu;
    SET_GPR_VEC(ctx, 3, PS2_PCPYLD(GPR_VEC(ctx, 7), GPR_VEC(ctx, 6)));
    // 0x112360: 0x7003293e  psrlw       $a1, $v1, 4
    ctx->pc = 0x112360u;
    SET_GPR_VEC(ctx, 5, _mm_srli_epi32(GPR_VEC(ctx, 3), 4));
    // 0x112364: 0x7005293c  psllw       $a1, $a1, 4
    ctx->pc = 0x112364u;
    SET_GPR_VEC(ctx, 5, _mm_slli_epi32(GPR_VEC(ctx, 5), 4));
    // 0x112368: 0x48a51800  qmtc2.ni    $a1, $vf3
    ctx->pc = 0x112368u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(GPR_VEC(ctx, 5));
    // 0x11236c: 0x30c2000f  andi        $v0, $a2, 0xF
    ctx->pc = 0x11236cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)15);
    // 0x112370: 0x6373a  dsrl        $a2, $a2, 28
    ctx->pc = 0x112370u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) >> 28);
    // 0x112374: 0x30c300f0  andi        $v1, $a2, 0xF0
    ctx->pc = 0x112374u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)240);
    // 0x112378: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x112378u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x11237c: 0x30e7000f  andi        $a3, $a3, 0xF
    ctx->pc = 0x11237cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)15);
    // 0x112380: 0x73a00  sll         $a3, $a3, 8
    ctx->pc = 0x112380u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 8));
    // 0x112384: 0x471025  or          $v0, $v0, $a3
    ctx->pc = 0x112384u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 7));
    // 0x112388: 0x3e00008  jr          $ra
    ctx->pc = 0x112388u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11238Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x112388u;
        // 0x11238c: 0x4a23033c  vmove.w     $vf3, $vf0 (Delay Slot)
        { __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x112388u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x112390u;
}
