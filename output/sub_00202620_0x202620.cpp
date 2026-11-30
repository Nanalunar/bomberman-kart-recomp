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

// Function: sub_00202620
// Address: 0x202620 - 0x202700
void sub_00202620_0x202620(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00202620_0x202620");
#endif

    switch (ctx->pc) {
        case 0x202668u: goto label_202668;
        case 0x202670u: goto label_202670;
        case 0x202690u: goto label_202690;
        case 0x2026acu: goto label_2026ac;
        case 0x2026d0u: goto label_2026d0;
        default: break;
    }

    ctx->pc = 0x202620u;

    // 0x202620: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x202620u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x202624: 0x3c0240a0  lui         $v0, 0x40A0
    ctx->pc = 0x202624u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16544 << 16));
    // 0x202628: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x202628u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x20262c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x20262cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x202630: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x202630u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x202634: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x202634u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202638: 0x48a25000  qmtc2.ni    $v0, $vf10
    ctx->pc = 0x202638u;
    ctx->vu0_vf[10] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
    // 0x20263c: 0x1620000c  bnez        $s1, . + 4 + (0xC << 2)
    ctx->pc = 0x20263Cu;
    {
        const bool branch_taken_0x20263c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x202640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20263Cu;
        // 0x202640: 0x4a00543e  vrinit      $R, $vf10x (Delay Slot)
        {
            float src = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[10], ctx->vu0_vf[10], _MM_SHUFFLE(0,0,0,0)));
            uint32_t seed; std::memcpy(&seed, &src, sizeof(seed));
            // PS2 uses a specific LFSR initialization pattern
            if (seed == 0) seed = 1;
            uint32_t r0 = seed;
            uint32_t r1 = seed * 0x41C64E6D + 0x3039;
            uint32_t r2 = r1 * 0x41C64E6D + 0x3039;
            uint32_t r3 = r2 * 0x41C64E6D + 0x3039;
            ctx->vu0_r = _mm_castsi128_ps(_mm_set_epi32(r3, r2, r1, r0));
        }
        ctx->in_delay_slot = false;
        if (branch_taken_0x20263c) {
            ctx->pc = 0x202670u;
            goto label_202670;
        }
    }
    ctx->pc = 0x202644u;
    // 0x202644: 0x3c040020  lui         $a0, 0x20
    ctx->pc = 0x202644u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32 << 16));
    // 0x202648: 0x3c050020  lui         $a1, 0x20
    ctx->pc = 0x202648u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)32 << 16));
    // 0x20264c: 0x248425f0  addiu       $a0, $a0, 0x25F0
    ctx->pc = 0x20264cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9712));
    // 0x202650: 0x24a51cd0  addiu       $a1, $a1, 0x1CD0
    ctx->pc = 0x202650u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7376));
    // 0x202654: 0x24062a48  addiu       $a2, $zero, 0x2A48
    ctx->pc = 0x202654u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10824));
    // 0x202658: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x202658u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20265c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x20265cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202660: 0xc04fb70  jal         func_13EDC0
    ctx->pc = 0x202660u;
    SET_GPR_U32(ctx, 31, 0x202668u);
    ctx->pc = 0x202664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202660u;
    // 0x202664: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EDC0u, 0x202660u, 0x202668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202668u;
label_202668:
    // 0x202668: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x202668u;
    {
        const bool branch_taken_0x202668 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20266Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202668u;
        // 0x20266c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202668) {
            ctx->pc = 0x202694u;
            goto label_202694;
        }
    }
    ctx->pc = 0x202670u;
label_202670:
    // 0x202670: 0x3c040020  lui         $a0, 0x20
    ctx->pc = 0x202670u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32 << 16));
    // 0x202674: 0x3c050020  lui         $a1, 0x20
    ctx->pc = 0x202674u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)32 << 16));
    // 0x202678: 0x24842540  addiu       $a0, $a0, 0x2540
    ctx->pc = 0x202678u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9536));
    // 0x20267c: 0x24a51cd0  addiu       $a1, $a1, 0x1CD0
    ctx->pc = 0x20267cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7376));
    // 0x202680: 0x24062a48  addiu       $a2, $zero, 0x2A48
    ctx->pc = 0x202680u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10824));
    // 0x202684: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x202684u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202688: 0xc04fbe8  jal         func_13EFA0
    ctx->pc = 0x202688u;
    SET_GPR_U32(ctx, 31, 0x202690u);
    ctx->pc = 0x20268Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202688u;
    // 0x20268c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EFA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EFA0u, 0x202688u, 0x202690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202690u;
label_202690:
    // 0x202690: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x202690u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_202694:
    // 0x202694: 0x12000014  beqz        $s0, . + 4 + (0x14 << 2)
    ctx->pc = 0x202694u;
    {
        const bool branch_taken_0x202694 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x202698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202694u;
        // 0x202698: 0x3c050027  lui         $a1, 0x27 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)39 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202694) {
            ctx->pc = 0x2026E8u;
            goto label_2026e8;
        }
    }
    ctx->pc = 0x20269Cu;
    // 0x20269c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x20269cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2026a0: 0x24a5d940  addiu       $a1, $a1, -0x26C0
    ctx->pc = 0x2026a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957376));
    // 0x2026a4: 0xc069728  jal         func_1A5CA0
    ctx->pc = 0x2026A4u;
    SET_GPR_U32(ctx, 31, 0x2026ACu);
    ctx->pc = 0x2026A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2026A4u;
    // 0x2026a8: 0xae111018  sw          $s1, 0x1018($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4120), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A5CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A5CA0u, 0x2026A4u, 0x2026ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2026ACu;
label_2026ac:
    // 0x2026ac: 0x16200008  bnez        $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x2026ACu;
    {
        const bool branch_taken_0x2026ac = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x2026B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2026ACu;
        // 0x2026b0: 0x3c041105  lui         $a0, 0x1105 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4357 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2026ac) {
            ctx->pc = 0x2026D0u;
            goto label_2026d0;
        }
    }
    ctx->pc = 0x2026B4u;
    // 0x2026b4: 0x3c041103  lui         $a0, 0x1103
    ctx->pc = 0x2026b4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4355 << 16));
    // 0x2026b8: 0x3c031104  lui         $v1, 0x1104
    ctx->pc = 0x2026b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4356 << 16));
    // 0x2026bc: 0xae0412f0  sw          $a0, 0x12F0($s0)
    ctx->pc = 0x2026bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4848), GPR_U32(ctx, 4));
    // 0x2026c0: 0x34840002  ori         $a0, $a0, 0x2
    ctx->pc = 0x2026c0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)2);
    // 0x2026c4: 0xae0412f4  sw          $a0, 0x12F4($s0)
    ctx->pc = 0x2026c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4852), GPR_U32(ctx, 4));
    // 0x2026c8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2026C8u;
    {
        const bool branch_taken_0x2026c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2026CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2026C8u;
        // 0x2026cc: 0xae0312f8  sw          $v1, 0x12F8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4856), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2026c8) {
            ctx->pc = 0x2026E8u;
            goto label_2026e8;
        }
    }
    ctx->pc = 0x2026D0u;
label_2026d0:
    // 0x2026d0: 0x3c030002  lui         $v1, 0x2
    ctx->pc = 0x2026d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)2 << 16));
    // 0x2026d4: 0x34850001  ori         $a1, $a0, 0x1
    ctx->pc = 0x2026d4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)1);
    // 0x2026d8: 0x34630008  ori         $v1, $v1, 0x8
    ctx->pc = 0x2026d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8);
    // 0x2026dc: 0xae0512f0  sw          $a1, 0x12F0($s0)
    ctx->pc = 0x2026dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4848), GPR_U32(ctx, 5));
    // 0x2026e0: 0xae0412f4  sw          $a0, 0x12F4($s0)
    ctx->pc = 0x2026e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4852), GPR_U32(ctx, 4));
    // 0x2026e4: 0xae0312f8  sw          $v1, 0x12F8($s0)
    ctx->pc = 0x2026e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4856), GPR_U32(ctx, 3));
label_2026e8:
    // 0x2026e8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2026e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2026ec: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2026ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2026f0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2026f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2026f4: 0x3e00008  jr          $ra
    ctx->pc = 0x2026F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2026F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2026F4u;
        // 0x2026f8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2026F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2026FCu;
    // 0x2026fc: 0x0  nop
    ctx->pc = 0x2026fcu;
    // NOP
    ctx->pc = 0x202700u;
}
