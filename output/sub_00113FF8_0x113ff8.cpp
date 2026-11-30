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

// Function: sub_00113FF8
// Address: 0x113ff8 - 0x114100
void sub_00113FF8_0x113ff8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00113FF8_0x113ff8");
#endif

    switch (ctx->pc) {
        case 0x114054u: goto label_114054;
        case 0x114068u: goto label_114068;
        case 0x114084u: goto label_114084;
        case 0x114090u: goto label_114090;
        case 0x1140a4u: goto label_1140a4;
        case 0x1140b4u: goto label_1140b4;
        case 0x1140c0u: goto label_1140c0;
        default: break;
    }

    ctx->pc = 0x113ff8u;

label_113ff8:
    // 0x113ff8: 0xd8a40000  lqc2        $vf4, 0x0($a1)
    ctx->pc = 0x113ff8u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x113ffc: 0xd8c50000  lqc2        $vf5, 0x0($a2)
    ctx->pc = 0x113ffcu;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x114000: 0x4be52068  vadd.xyzw   $vf1, $vf4, $vf5
    ctx->pc = 0x114000u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x114004: 0x3e00008  jr          $ra
    ctx->pc = 0x114004u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x114008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114004u;
        // 0x114008: 0xf8810000  sqc2        $vf1, 0x0($a0) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 4), 0), _mm_castps_si128(ctx->vu0_vf[1]));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x114004u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11400Cu;
    // 0x11400c: 0x0  nop
    ctx->pc = 0x11400cu;
    // NOP
    // 0x114010: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x114010u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x114014: 0xffb40050  sd          $s4, 0x50($sp)
    ctx->pc = 0x114014u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 20));
    // 0x114018: 0xffb30040  sd          $s3, 0x40($sp)
    ctx->pc = 0x114018u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 19));
    // 0x11401c: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x11401cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x114020: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x114020u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
    // 0x114024: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x114024u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x114028: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x114028u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11402c: 0xffb50060  sd          $s5, 0x60($sp)
    ctx->pc = 0x11402cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 21));
    // 0x114030: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x114030u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x114034: 0xffb60070  sd          $s6, 0x70($sp)
    ctx->pc = 0x114034u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 22));
    // 0x114038: 0xffb10020  sd          $s1, 0x20($sp)
    ctx->pc = 0x114038u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 17));
    // 0x11403c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x11403cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x114040: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x114040u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x114044: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x114044u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x114048: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x114048u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x11404c: 0xc044fee  jal         func_113FB8
    ctx->pc = 0x11404Cu;
    SET_GPR_U32(ctx, 31, 0x114054u);
    ctx->pc = 0x114050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11404Cu;
    // 0x114050: 0x24160001  addiu       $s6, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x113FB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x113FB8u, 0x11404Cu, 0x114054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x114054u;
label_114054:
    // 0x114054: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x114054u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x114058: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x114058u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11405c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x11405cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x114060: 0xc044ff6  jal         func_113FD8
    ctx->pc = 0x114060u;
    SET_GPR_U32(ctx, 31, 0x114068u);
    ctx->pc = 0x114064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x114060u;
    // 0x114064: 0x26110010  addiu       $s1, $s0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x113FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x113FD8u, 0x114060u, 0x114068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x114068u;
label_114068:
    // 0x114068: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x114068u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x11406c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x11406cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x114070: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x114070u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x114074: 0x24500004  addiu       $s0, $v0, 0x4
    ctx->pc = 0x114074u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x114078: 0x63180  sll         $a2, $a2, 6
    ctx->pc = 0x114078u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 6));
    // 0x11407c: 0xc0460b6  jal         func_1182D8
    ctx->pc = 0x11407Cu;
    SET_GPR_U32(ctx, 31, 0x114084u);
    ctx->pc = 0x114080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11407Cu;
    // 0x114080: 0x2a63021  addu        $a2, $s5, $a2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 6)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1182D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1182D8u, 0x11407Cu, 0x114084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x114084u;
label_114084:
    // 0x114084: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x114084u;
    {
        const bool branch_taken_0x114084 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x114088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114084u;
        // 0x114088: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x114084) {
            ctx->pc = 0x1140B8u;
            goto label_1140b8;
        }
    }
    ctx->pc = 0x11408Cu;
    // 0x11408c: 0x0  nop
    ctx->pc = 0x11408cu;
    // NOP
label_114090:
    // 0x114090: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x114090u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x114094: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x114094u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x114098: 0x63180  sll         $a2, $a2, 6
    ctx->pc = 0x114098u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 6));
    // 0x11409c: 0xc0460b6  jal         func_1182D8
    ctx->pc = 0x11409Cu;
    SET_GPR_U32(ctx, 31, 0x1140A4u);
    ctx->pc = 0x1140A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11409Cu;
    // 0x1140a0: 0x2a63021  addu        $a2, $s5, $a2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 6)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1182D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1182D8u, 0x11409Cu, 0x1140A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1140A4u;
label_1140a4:
    // 0x1140a4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1140a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1140a8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1140a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1140ac: 0xc044ffe  jal         func_113FF8
    ctx->pc = 0x1140ACu;
    SET_GPR_U32(ctx, 31, 0x1140B4u);
    ctx->pc = 0x1140B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1140ACu;
    // 0x1140b0: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x113FF8u;
    goto label_113ff8;
    ctx->pc = 0x1140B4u;
label_1140b4:
    // 0x1140b4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1140b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_1140b8:
    // 0x1140b8: 0xc044fe8  jal         func_113FA0
    ctx->pc = 0x1140B8u;
    SET_GPR_U32(ctx, 31, 0x1140C0u);
    ctx->pc = 0x1140BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1140B8u;
    // 0x1140bc: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x113FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x113FA0u, 0x1140B8u, 0x1140C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1140C0u;
label_1140c0:
    // 0x1140c0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1140c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1140c4: 0x2c2102b  sltu        $v0, $s6, $v0
    ctx->pc = 0x1140c4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1140c8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1140c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1140cc: 0x26310010  addiu       $s1, $s1, 0x10
    ctx->pc = 0x1140ccu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    // 0x1140d0: 0x1440ffef  bnez        $v0, . + 4 + (-0x11 << 2)
    ctx->pc = 0x1140D0u;
    {
        const bool branch_taken_0x1140d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1140D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1140D0u;
        // 0x1140d4: 0x26d60001  addiu       $s6, $s6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1140d0) {
            ctx->pc = 0x114090u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_114090;
        }
    }
    ctx->pc = 0x1140D8u;
    // 0x1140d8: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x1140d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1140dc: 0xdfb60070  ld          $s6, 0x70($sp)
    ctx->pc = 0x1140dcu;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1140e0: 0xdfb50060  ld          $s5, 0x60($sp)
    ctx->pc = 0x1140e0u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1140e4: 0xdfb40050  ld          $s4, 0x50($sp)
    ctx->pc = 0x1140e4u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1140e8: 0xdfb30040  ld          $s3, 0x40($sp)
    ctx->pc = 0x1140e8u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1140ec: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x1140ecu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1140f0: 0xdfb10020  ld          $s1, 0x20($sp)
    ctx->pc = 0x1140f0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1140f4: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x1140f4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1140f8: 0x3e00008  jr          $ra
    ctx->pc = 0x1140F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1140FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1140F8u;
        // 0x1140fc: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1140F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x114100u;
}
