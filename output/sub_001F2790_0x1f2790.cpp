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

// Function: sub_001F2790
// Address: 0x1f2790 - 0x1f2840
void sub_001F2790_0x1f2790(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F2790_0x1f2790");
#endif

    switch (ctx->pc) {
        case 0x1f27a8u: goto label_1f27a8;
        case 0x1f27b4u: goto label_1f27b4;
        case 0x1f27c4u: goto label_1f27c4;
        case 0x1f27ccu: goto label_1f27cc;
        case 0x1f27e8u: goto label_1f27e8;
        case 0x1f2800u: goto label_1f2800;
        case 0x1f280cu: goto label_1f280c;
        case 0x1f2820u: goto label_1f2820;
        default: break;
    }

    ctx->pc = 0x1f2790u;

    // 0x1f2790: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1f2790u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1f2794: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1f2794u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1f2798: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1f2798u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1f279c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1f279cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f27a0: 0xc047674  jal         func_11D9D0
    ctx->pc = 0x1F27A0u;
    SET_GPR_U32(ctx, 31, 0x1F27A8u);
    ctx->pc = 0x1F27A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F27A0u;
    // 0x1f27a4: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9D0u, 0x1F27A0u, 0x1F27A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F27A8u;
label_1f27a8:
    // 0x1f27a8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1f27a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f27ac: 0xc047600  jal         func_11D800
    ctx->pc = 0x1F27ACu;
    SET_GPR_U32(ctx, 31, 0x1F27B4u);
    ctx->pc = 0x1F27B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F27ACu;
    // 0x1f27b0: 0x24050044  addiu       $a1, $zero, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D800u, 0x1F27ACu, 0x1F27B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F27B4u;
label_1f27b4:
    // 0x1f27b4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1f27b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f27b8: 0x3c020003  lui         $v0, 0x3
    ctx->pc = 0x1f27b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
    // 0x1f27bc: 0xc04760c  jal         func_11D830
    ctx->pc = 0x1F27BCu;
    SET_GPR_U32(ctx, 31, 0x1F27C4u);
    ctx->pc = 0x1F27C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F27BCu;
    // 0x1f27c0: 0x344517fd  ori         $a1, $v0, 0x17FD (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6141);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D830u, 0x1F27BCu, 0x1F27C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F27C4u;
label_1f27c4:
    // 0x1f27c4: 0xc046650  jal         func_119940
    ctx->pc = 0x1F27C4u;
    SET_GPR_U32(ctx, 31, 0x1F27CCu);
    ctx->pc = 0x1F27C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F27C4u;
    // 0x1f27c8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119940u, 0x1F27C4u, 0x1F27CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F27CCu;
label_1f27cc:
    // 0x1f27cc: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x1f27ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1f27d0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1f27d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f27d4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1f27d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f27d8: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x1f27d8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x1f27dc: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1f27dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1f27e0: 0xc047618  jal         func_11D860
    ctx->pc = 0x1F27E0u;
    SET_GPR_U32(ctx, 31, 0x1F27E8u);
    ctx->pc = 0x1F27E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F27E0u;
    // 0x1f27e4: 0x622825  or          $a1, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D860u, 0x1F27E0u, 0x1F27E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F27E8u;
label_1f27e8:
    // 0x1f27e8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1f27e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f27ec: 0x2625000c  addiu       $a1, $s1, 0xC
    ctx->pc = 0x1f27ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    // 0x1f27f0: 0x2626114c  addiu       $a2, $s1, 0x114C
    ctx->pc = 0x1f27f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 4428));
    // 0x1f27f4: 0x24070080  addiu       $a3, $zero, 0x80
    ctx->pc = 0x1f27f4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1f27f8: 0xc050af4  jal         func_142BD0
    ctx->pc = 0x1F27F8u;
    SET_GPR_U32(ctx, 31, 0x1F2800u);
    ctx->pc = 0x1F27FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F27F8u;
    // 0x1f27fc: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142BD0u, 0x1F27F8u, 0x1F2800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2800u;
label_1f2800:
    // 0x1f2800: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1f2800u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f2804: 0xc047678  jal         func_11D9E0
    ctx->pc = 0x1F2804u;
    SET_GPR_U32(ctx, 31, 0x1F280Cu);
    ctx->pc = 0x1F2808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2804u;
    // 0x1f2808: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9E0u, 0x1F2804u, 0x1F280Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F280Cu;
label_1f280c:
    // 0x1f280c: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x1f280cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x1f2810: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x1f2810u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1f2814: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1f2814u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f2818: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x1F2818u;
    SET_GPR_U32(ctx, 31, 0x1F2820u);
    ctx->pc = 0x1F281Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2818u;
    // 0x1f281c: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x1F2818u, 0x1F2820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2820u;
label_1f2820:
    // 0x1f2820: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1f2820u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f2824: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1f2824u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1f2828: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1f2828u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f282c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1f282cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f2830: 0x3e00008  jr          $ra
    ctx->pc = 0x1F2830u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F2834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2830u;
        // 0x1f2834: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F2830u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F2838u;
    // 0x1f2838: 0x0  nop
    ctx->pc = 0x1f2838u;
    // NOP
    // 0x1f283c: 0x0  nop
    ctx->pc = 0x1f283cu;
    // NOP
    ctx->pc = 0x1f2840u;
}
