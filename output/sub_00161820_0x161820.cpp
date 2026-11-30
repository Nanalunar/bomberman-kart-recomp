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

// Function: sub_00161820
// Address: 0x161820 - 0x1618d0
void sub_00161820_0x161820(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00161820_0x161820");
#endif

    switch (ctx->pc) {
        case 0x161838u: goto label_161838;
        case 0x161844u: goto label_161844;
        case 0x161854u: goto label_161854;
        case 0x16185cu: goto label_16185c;
        case 0x161878u: goto label_161878;
        case 0x161890u: goto label_161890;
        case 0x16189cu: goto label_16189c;
        case 0x1618b0u: goto label_1618b0;
        default: break;
    }

    ctx->pc = 0x161820u;

    // 0x161820: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x161820u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x161824: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x161824u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x161828: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x161828u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x16182c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x16182cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x161830: 0xc047674  jal         func_11D9D0
    ctx->pc = 0x161830u;
    SET_GPR_U32(ctx, 31, 0x161838u);
    ctx->pc = 0x161834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161830u;
    // 0x161834: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9D0u, 0x161830u, 0x161838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161838u;
label_161838:
    // 0x161838: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x161838u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16183c: 0xc047600  jal         func_11D800
    ctx->pc = 0x16183Cu;
    SET_GPR_U32(ctx, 31, 0x161844u);
    ctx->pc = 0x161840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16183Cu;
    // 0x161840: 0x24050044  addiu       $a1, $zero, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D800u, 0x16183Cu, 0x161844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161844u;
label_161844:
    // 0x161844: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x161844u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x161848: 0x3c020003  lui         $v0, 0x3
    ctx->pc = 0x161848u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
    // 0x16184c: 0xc04760c  jal         func_11D830
    ctx->pc = 0x16184Cu;
    SET_GPR_U32(ctx, 31, 0x161854u);
    ctx->pc = 0x161850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16184Cu;
    // 0x161850: 0x344517fd  ori         $a1, $v0, 0x17FD (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6141);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D830u, 0x16184Cu, 0x161854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161854u;
label_161854:
    // 0x161854: 0xc046650  jal         func_119940
    ctx->pc = 0x161854u;
    SET_GPR_U32(ctx, 31, 0x16185Cu);
    ctx->pc = 0x161858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161854u;
    // 0x161858: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119940u, 0x161854u, 0x16185Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16185Cu;
label_16185c:
    // 0x16185c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x16185cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x161860: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x161860u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x161864: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x161864u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x161868: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x161868u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x16186c: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x16186cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x161870: 0xc047618  jal         func_11D860
    ctx->pc = 0x161870u;
    SET_GPR_U32(ctx, 31, 0x161878u);
    ctx->pc = 0x161874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161870u;
    // 0x161874: 0x622825  or          $a1, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D860u, 0x161870u, 0x161878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161878u;
label_161878:
    // 0x161878: 0x8e25000c  lw          $a1, 0xC($s1)
    ctx->pc = 0x161878u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x16187c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x16187cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x161880: 0x26261b48  addiu       $a2, $s1, 0x1B48
    ctx->pc = 0x161880u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 6984));
    // 0x161884: 0x26271bd8  addiu       $a3, $s1, 0x1BD8
    ctx->pc = 0x161884u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 7128));
    // 0x161888: 0xc050d50  jal         func_143540
    ctx->pc = 0x161888u;
    SET_GPR_U32(ctx, 31, 0x161890u);
    ctx->pc = 0x16188Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161888u;
    // 0x16188c: 0x24080006  addiu       $t0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x143540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143540u, 0x161888u, 0x161890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161890u;
label_161890:
    // 0x161890: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x161890u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x161894: 0xc047678  jal         func_11D9E0
    ctx->pc = 0x161894u;
    SET_GPR_U32(ctx, 31, 0x16189Cu);
    ctx->pc = 0x161898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161894u;
    // 0x161898: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9E0u, 0x161894u, 0x16189Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16189Cu;
label_16189c:
    // 0x16189c: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x16189cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x1618a0: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x1618a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1618a4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1618a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1618a8: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x1618A8u;
    SET_GPR_U32(ctx, 31, 0x1618B0u);
    ctx->pc = 0x1618ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1618A8u;
    // 0x1618ac: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x1618A8u, 0x1618B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1618B0u;
label_1618b0:
    // 0x1618b0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1618b0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1618b4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1618b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1618b8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1618b8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1618bc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1618bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1618c0: 0x3e00008  jr          $ra
    ctx->pc = 0x1618C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1618C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1618C0u;
        // 0x1618c4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1618C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1618C8u;
    // 0x1618c8: 0x0  nop
    ctx->pc = 0x1618c8u;
    // NOP
    // 0x1618cc: 0x0  nop
    ctx->pc = 0x1618ccu;
    // NOP
    ctx->pc = 0x1618d0u;
}
