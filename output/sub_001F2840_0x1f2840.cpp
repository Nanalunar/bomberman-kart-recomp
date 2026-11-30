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

// Function: sub_001F2840
// Address: 0x1f2840 - 0x1f28f0
void sub_001F2840_0x1f2840(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F2840_0x1f2840");
#endif

    switch (ctx->pc) {
        case 0x1f2858u: goto label_1f2858;
        case 0x1f2864u: goto label_1f2864;
        case 0x1f2874u: goto label_1f2874;
        case 0x1f287cu: goto label_1f287c;
        case 0x1f2898u: goto label_1f2898;
        case 0x1f28b0u: goto label_1f28b0;
        case 0x1f28bcu: goto label_1f28bc;
        case 0x1f28d0u: goto label_1f28d0;
        default: break;
    }

    ctx->pc = 0x1f2840u;

    // 0x1f2840: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1f2840u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1f2844: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1f2844u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1f2848: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1f2848u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1f284c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1f284cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f2850: 0xc047674  jal         func_11D9D0
    ctx->pc = 0x1F2850u;
    SET_GPR_U32(ctx, 31, 0x1F2858u);
    ctx->pc = 0x1F2854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2850u;
    // 0x1f2854: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9D0u, 0x1F2850u, 0x1F2858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2858u;
label_1f2858:
    // 0x1f2858: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1f2858u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f285c: 0xc047600  jal         func_11D800
    ctx->pc = 0x1F285Cu;
    SET_GPR_U32(ctx, 31, 0x1F2864u);
    ctx->pc = 0x1F2860u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F285Cu;
    // 0x1f2860: 0x24050044  addiu       $a1, $zero, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D800u, 0x1F285Cu, 0x1F2864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2864u;
label_1f2864:
    // 0x1f2864: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1f2864u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f2868: 0x3c020003  lui         $v0, 0x3
    ctx->pc = 0x1f2868u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
    // 0x1f286c: 0xc04760c  jal         func_11D830
    ctx->pc = 0x1F286Cu;
    SET_GPR_U32(ctx, 31, 0x1F2874u);
    ctx->pc = 0x1F2870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F286Cu;
    // 0x1f2870: 0x344517fd  ori         $a1, $v0, 0x17FD (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6141);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D830u, 0x1F286Cu, 0x1F2874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2874u;
label_1f2874:
    // 0x1f2874: 0xc046650  jal         func_119940
    ctx->pc = 0x1F2874u;
    SET_GPR_U32(ctx, 31, 0x1F287Cu);
    ctx->pc = 0x1F2878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2874u;
    // 0x1f2878: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119940u, 0x1F2874u, 0x1F287Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F287Cu;
label_1f287c:
    // 0x1f287c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x1f287cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1f2880: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1f2880u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f2884: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1f2884u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f2888: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x1f2888u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x1f288c: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1f288cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1f2890: 0xc047618  jal         func_11D860
    ctx->pc = 0x1F2890u;
    SET_GPR_U32(ctx, 31, 0x1F2898u);
    ctx->pc = 0x1F2894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2890u;
    // 0x1f2894: 0x622825  or          $a1, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D860u, 0x1F2890u, 0x1F2898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2898u;
label_1f2898:
    // 0x1f2898: 0x8e250014  lw          $a1, 0x14($s1)
    ctx->pc = 0x1f2898u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x1f289c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1f289cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f28a0: 0x8e28083c  lw          $t0, 0x83C($s1)
    ctx->pc = 0x1f28a0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2108)));
    // 0x1f28a4: 0x26260018  addiu       $a2, $s1, 0x18
    ctx->pc = 0x1f28a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
    // 0x1f28a8: 0xc050d50  jal         func_143540
    ctx->pc = 0x1F28A8u;
    SET_GPR_U32(ctx, 31, 0x1F28B0u);
    ctx->pc = 0x1F28ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F28A8u;
    // 0x1f28ac: 0x2627063c  addiu       $a3, $s1, 0x63C (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 1596));
    ctx->in_delay_slot = false;
    ctx->pc = 0x143540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143540u, 0x1F28A8u, 0x1F28B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F28B0u;
label_1f28b0:
    // 0x1f28b0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1f28b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f28b4: 0xc047678  jal         func_11D9E0
    ctx->pc = 0x1F28B4u;
    SET_GPR_U32(ctx, 31, 0x1F28BCu);
    ctx->pc = 0x1F28B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F28B4u;
    // 0x1f28b8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9E0u, 0x1F28B4u, 0x1F28BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F28BCu;
label_1f28bc:
    // 0x1f28bc: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x1f28bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x1f28c0: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x1f28c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1f28c4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1f28c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f28c8: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x1F28C8u;
    SET_GPR_U32(ctx, 31, 0x1F28D0u);
    ctx->pc = 0x1F28CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F28C8u;
    // 0x1f28cc: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x1F28C8u, 0x1F28D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F28D0u;
label_1f28d0:
    // 0x1f28d0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1f28d0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f28d4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1f28d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1f28d8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1f28d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f28dc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1f28dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f28e0: 0x3e00008  jr          $ra
    ctx->pc = 0x1F28E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F28E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F28E0u;
        // 0x1f28e4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F28E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F28E8u;
    // 0x1f28e8: 0x0  nop
    ctx->pc = 0x1f28e8u;
    // NOP
    // 0x1f28ec: 0x0  nop
    ctx->pc = 0x1f28ecu;
    // NOP
    ctx->pc = 0x1f28f0u;
}
