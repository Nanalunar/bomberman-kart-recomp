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

// Function: sub_0011FC90
// Address: 0x11fc90 - 0x11fd10
void sub_0011FC90_0x11fc90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011FC90_0x11fc90");
#endif

    switch (ctx->pc) {
        case 0x11fcacu: goto label_11fcac;
        default: break;
    }

    ctx->pc = 0x11fc90u;

    // 0x11fc90: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x11fc90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x11fc94: 0xd8a40000  lqc2        $vf4, 0x0($a1)
    ctx->pc = 0x11fc94u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x11fc98: 0xd8a50010  lqc2        $vf5, 0x10($a1)
    ctx->pc = 0x11fc98u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x11fc9c: 0xd8a60020  lqc2        $vf6, 0x20($a1)
    ctx->pc = 0x11fc9cu;
    ctx->vu0_vf[6] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 32)));
    // 0x11fca0: 0xd8a70030  lqc2        $vf7, 0x30($a1)
    ctx->pc = 0x11fca0u;
    ctx->vu0_vf[7] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 48)));
    // 0x11fca4: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x11FCA4u;
    {
        const bool branch_taken_0x11fca4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11FCA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11FCA4u;
        // 0x11fca8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11fca4) {
            ctx->pc = 0x11FCF4u;
            goto label_11fcf4;
        }
    }
    ctx->pc = 0x11FCACu;
label_11fcac:
    // 0x11fcac: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x11fcacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x11fcb0: 0xd8680000  lqc2        $vf8, 0x0($v1)
    ctx->pc = 0x11fcb0u;
    ctx->vu0_vf[8] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x11fcb4: 0x4be821bc  vmulax.xyzw $ACC, $vf4, $vf8x
    ctx->pc = 0x11fcb4u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x11fcb8: 0x4be828bd  vmadday.xyzw $ACC, $vf5, $vf8y
    ctx->pc = 0x11fcb8u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x11fcbc: 0x4be830be  vmaddaz.xyzw $ACC, $vf6, $vf8z
    ctx->pc = 0x11fcbcu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x11fcc0: 0x4be83b0b  vmaddw.xyzw $vf12, $vf7, $vf8w
    ctx->pc = 0x11fcc0u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[12] = _mm_blendv_ps(ctx->vu0_vf[12], res, _mm_castsi128_ps(mask)); }
    // 0x11fcc4: 0x4bcc61ff  .word       0x4BCC61FF                   # vclipw.xyz  $vf12, $vf12w # 00000000 <InstrIdType: R5900_COP2_SPECIAL2>
    ctx->pc = 0x11fcc4u;
    { __m128 fs = ctx->vu0_vf[12]; __m128 ft = _mm_shuffle_ps(ctx->vu0_vf[12], ctx->vu0_vf[12], _MM_SHUFFLE(3,3,3,3)); __m128 neg_ft = _mm_xor_ps(ft, _mm_castsi128_ps(_mm_set1_epi32(0x80000000))); __m128 gt = _mm_cmpgt_ps(fs, ft); __m128 lt = _mm_cmplt_ps(fs, neg_ft); uint32_t gt_mask = (uint32_t)_mm_movemask_ps(gt); uint32_t lt_mask = (uint32_t)_mm_movemask_ps(lt); uint32_t flags = ((lt_mask & 0x1) << 0) | ((gt_mask & 0x1) << 1) | ((lt_mask & 0x2) << 1) | ((gt_mask & 0x2) << 2) | ((lt_mask & 0x4) << 2) | ((gt_mask & 0x4) << 3); ctx->vu0_clip_flags = ((ctx->vu0_clip_flags << 6) | (flags & 0x3F)) & 0xFFFFFF; }
    // 0x11fcc8: 0x4a0002ff  vnop
    ctx->pc = 0x11fcc8u;
    // NOP operation, no action needed for VU0
    // 0x11fccc: 0x4a0002ff  vnop
    ctx->pc = 0x11fcccu;
    // NOP operation, no action needed for VU0
    // 0x11fcd0: 0x4a0002ff  vnop
    ctx->pc = 0x11fcd0u;
    // NOP operation, no action needed for VU0
    // 0x11fcd4: 0x4a0002ff  vnop
    ctx->pc = 0x11fcd4u;
    // NOP operation, no action needed for VU0
    // 0x11fcd8: 0x4a0002ff  vnop
    ctx->pc = 0x11fcd8u;
    // NOP operation, no action needed for VU0
    // 0x11fcdc: 0x48439000  cfc2.ni     $v1, $vi18
    ctx->pc = 0x11fcdcu;
    SET_GPR_U32(ctx, 3, ctx->vu0_clip_flags & 0x00FFFFFFu);
    // 0x11fce0: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x11fce0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x11fce4: 0x3065000f  andi        $a1, $v1, 0xF
    ctx->pc = 0x11fce4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)15);
    // 0x11fce8: 0x30630030  andi        $v1, $v1, 0x30
    ctx->pc = 0x11fce8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)48);
    // 0x11fcec: 0x451024  and         $v0, $v0, $a1
    ctx->pc = 0x11fcecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 5));
    // 0x11fcf0: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x11fcf0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
label_11fcf4:
    // 0x11fcf4: 0x0  nop
    ctx->pc = 0x11fcf4u;
    // NOP
    // 0x11fcf8: 0x28c30008  slti        $v1, $a2, 0x8
    ctx->pc = 0x11fcf8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x11fcfc: 0x1460ffeb  bnez        $v1, . + 4 + (-0x15 << 2)
    ctx->pc = 0x11FCFCu;
    {
        const bool branch_taken_0x11fcfc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x11FD00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11FCFCu;
        // 0x11fd00: 0x61900  sll         $v1, $a2, 4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11fcfc) {
            ctx->pc = 0x11FCACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11fcac;
        }
    }
    ctx->pc = 0x11FD04u;
    // 0x11fd04: 0x3e00008  jr          $ra
    ctx->pc = 0x11FD04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11FD04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11FD0Cu;
    // 0x11fd0c: 0x0  nop
    ctx->pc = 0x11fd0cu;
    // NOP
    ctx->pc = 0x11fd10u;
}
