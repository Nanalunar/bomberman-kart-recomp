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

// Function: sub_0011FC20
// Address: 0x11fc20 - 0x11fc90
void sub_0011FC20_0x11fc20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011FC20_0x11fc20");
#endif

    switch (ctx->pc) {
        case 0x11fc3cu: goto label_11fc3c;
        default: break;
    }

    ctx->pc = 0x11fc20u;

    // 0x11fc20: 0x2402003f  addiu       $v0, $zero, 0x3F
    ctx->pc = 0x11fc20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x11fc24: 0xd8a40000  lqc2        $vf4, 0x0($a1)
    ctx->pc = 0x11fc24u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x11fc28: 0xd8a50010  lqc2        $vf5, 0x10($a1)
    ctx->pc = 0x11fc28u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x11fc2c: 0xd8a60020  lqc2        $vf6, 0x20($a1)
    ctx->pc = 0x11fc2cu;
    ctx->vu0_vf[6] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 32)));
    // 0x11fc30: 0xd8a70030  lqc2        $vf7, 0x30($a1)
    ctx->pc = 0x11fc30u;
    ctx->vu0_vf[7] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 48)));
    // 0x11fc34: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x11FC34u;
    {
        const bool branch_taken_0x11fc34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11FC38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11FC34u;
        // 0x11fc38: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11fc34) {
            ctx->pc = 0x11FC78u;
            goto label_11fc78;
        }
    }
    ctx->pc = 0x11FC3Cu;
label_11fc3c:
    // 0x11fc3c: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x11fc3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x11fc40: 0xd8680000  lqc2        $vf8, 0x0($v1)
    ctx->pc = 0x11fc40u;
    ctx->vu0_vf[8] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x11fc44: 0x4be821bc  vmulax.xyzw $ACC, $vf4, $vf8x
    ctx->pc = 0x11fc44u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x11fc48: 0x4be828bd  vmadday.xyzw $ACC, $vf5, $vf8y
    ctx->pc = 0x11fc48u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x11fc4c: 0x4be830be  vmaddaz.xyzw $ACC, $vf6, $vf8z
    ctx->pc = 0x11fc4cu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x11fc50: 0x4be83b0b  vmaddw.xyzw $vf12, $vf7, $vf8w
    ctx->pc = 0x11fc50u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[12] = _mm_blendv_ps(ctx->vu0_vf[12], res, _mm_castsi128_ps(mask)); }
    // 0x11fc54: 0x4bcc61ff  .word       0x4BCC61FF                   # vclipw.xyz  $vf12, $vf12w # 00000000 <InstrIdType: R5900_COP2_SPECIAL2>
    ctx->pc = 0x11fc54u;
    { __m128 fs = ctx->vu0_vf[12]; __m128 ft = _mm_shuffle_ps(ctx->vu0_vf[12], ctx->vu0_vf[12], _MM_SHUFFLE(3,3,3,3)); __m128 neg_ft = _mm_xor_ps(ft, _mm_castsi128_ps(_mm_set1_epi32(0x80000000))); __m128 gt = _mm_cmpgt_ps(fs, ft); __m128 lt = _mm_cmplt_ps(fs, neg_ft); uint32_t gt_mask = (uint32_t)_mm_movemask_ps(gt); uint32_t lt_mask = (uint32_t)_mm_movemask_ps(lt); uint32_t flags = ((lt_mask & 0x1) << 0) | ((gt_mask & 0x1) << 1) | ((lt_mask & 0x2) << 1) | ((gt_mask & 0x2) << 2) | ((lt_mask & 0x4) << 2) | ((gt_mask & 0x4) << 3); ctx->vu0_clip_flags = ((ctx->vu0_clip_flags << 6) | (flags & 0x3F)) & 0xFFFFFF; }
    // 0x11fc58: 0x4a0002ff  vnop
    ctx->pc = 0x11fc58u;
    // NOP operation, no action needed for VU0
    // 0x11fc5c: 0x4a0002ff  vnop
    ctx->pc = 0x11fc5cu;
    // NOP operation, no action needed for VU0
    // 0x11fc60: 0x4a0002ff  vnop
    ctx->pc = 0x11fc60u;
    // NOP operation, no action needed for VU0
    // 0x11fc64: 0x4a0002ff  vnop
    ctx->pc = 0x11fc64u;
    // NOP operation, no action needed for VU0
    // 0x11fc68: 0x4a0002ff  vnop
    ctx->pc = 0x11fc68u;
    // NOP operation, no action needed for VU0
    // 0x11fc6c: 0x48439000  cfc2.ni     $v1, $vi18
    ctx->pc = 0x11fc6cu;
    SET_GPR_U32(ctx, 3, ctx->vu0_clip_flags & 0x00FFFFFFu);
    // 0x11fc70: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x11fc70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x11fc74: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x11fc74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
label_11fc78:
    // 0x11fc78: 0x28a30008  slti        $v1, $a1, 0x8
    ctx->pc = 0x11fc78u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x11fc7c: 0x1460ffef  bnez        $v1, . + 4 + (-0x11 << 2)
    ctx->pc = 0x11FC7Cu;
    {
        const bool branch_taken_0x11fc7c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x11FC80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11FC7Cu;
        // 0x11fc80: 0x51900  sll         $v1, $a1, 4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11fc7c) {
            ctx->pc = 0x11FC3Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11fc3c;
        }
    }
    ctx->pc = 0x11FC84u;
    // 0x11fc84: 0x3e00008  jr          $ra
    ctx->pc = 0x11FC84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11FC84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11FC8Cu;
    // 0x11fc8c: 0x0  nop
    ctx->pc = 0x11fc8cu;
    // NOP
    ctx->pc = 0x11fc90u;
}
