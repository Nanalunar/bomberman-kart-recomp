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

// Function: sub_001F0820
// Address: 0x1f0820 - 0x1f08d0
void sub_001F0820_0x1f0820(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F0820_0x1f0820");
#endif

    switch (ctx->pc) {
        case 0x1f0838u: goto label_1f0838;
        case 0x1f0844u: goto label_1f0844;
        case 0x1f0854u: goto label_1f0854;
        case 0x1f085cu: goto label_1f085c;
        case 0x1f0878u: goto label_1f0878;
        case 0x1f0890u: goto label_1f0890;
        case 0x1f089cu: goto label_1f089c;
        case 0x1f08b0u: goto label_1f08b0;
        default: break;
    }

    ctx->pc = 0x1f0820u;

    // 0x1f0820: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1f0820u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1f0824: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1f0824u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1f0828: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1f0828u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1f082c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1f082cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f0830: 0xc047674  jal         func_11D9D0
    ctx->pc = 0x1F0830u;
    SET_GPR_U32(ctx, 31, 0x1F0838u);
    ctx->pc = 0x1F0834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F0830u;
    // 0x1f0834: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9D0u, 0x1F0830u, 0x1F0838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F0838u;
label_1f0838:
    // 0x1f0838: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1f0838u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f083c: 0xc047600  jal         func_11D800
    ctx->pc = 0x1F083Cu;
    SET_GPR_U32(ctx, 31, 0x1F0844u);
    ctx->pc = 0x1F0840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F083Cu;
    // 0x1f0840: 0x24050044  addiu       $a1, $zero, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D800u, 0x1F083Cu, 0x1F0844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F0844u;
label_1f0844:
    // 0x1f0844: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1f0844u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f0848: 0x3c020003  lui         $v0, 0x3
    ctx->pc = 0x1f0848u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
    // 0x1f084c: 0xc04760c  jal         func_11D830
    ctx->pc = 0x1F084Cu;
    SET_GPR_U32(ctx, 31, 0x1F0854u);
    ctx->pc = 0x1F0850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F084Cu;
    // 0x1f0850: 0x344517fd  ori         $a1, $v0, 0x17FD (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6141);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D830u, 0x1F084Cu, 0x1F0854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F0854u;
label_1f0854:
    // 0x1f0854: 0xc046650  jal         func_119940
    ctx->pc = 0x1F0854u;
    SET_GPR_U32(ctx, 31, 0x1F085Cu);
    ctx->pc = 0x1F0858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F0854u;
    // 0x1f0858: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119940u, 0x1F0854u, 0x1F085Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F085Cu;
label_1f085c:
    // 0x1f085c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x1f085cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1f0860: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1f0860u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f0864: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1f0864u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f0868: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x1f0868u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x1f086c: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1f086cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1f0870: 0xc047618  jal         func_11D860
    ctx->pc = 0x1F0870u;
    SET_GPR_U32(ctx, 31, 0x1F0878u);
    ctx->pc = 0x1F0874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F0870u;
    // 0x1f0874: 0x622825  or          $a1, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D860u, 0x1F0870u, 0x1F0878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F0878u;
label_1f0878:
    // 0x1f0878: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1f0878u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f087c: 0x2625004c  addiu       $a1, $s1, 0x4C
    ctx->pc = 0x1f087cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 76));
    // 0x1f0880: 0x26260960  addiu       $a2, $s1, 0x960
    ctx->pc = 0x1f0880u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 2400));
    // 0x1f0884: 0x24070080  addiu       $a3, $zero, 0x80
    ctx->pc = 0x1f0884u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1f0888: 0xc050af4  jal         func_142BD0
    ctx->pc = 0x1F0888u;
    SET_GPR_U32(ctx, 31, 0x1F0890u);
    ctx->pc = 0x1F088Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F0888u;
    // 0x1f088c: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142BD0u, 0x1F0888u, 0x1F0890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F0890u;
label_1f0890:
    // 0x1f0890: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1f0890u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f0894: 0xc047678  jal         func_11D9E0
    ctx->pc = 0x1F0894u;
    SET_GPR_U32(ctx, 31, 0x1F089Cu);
    ctx->pc = 0x1F0898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F0894u;
    // 0x1f0898: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9E0u, 0x1F0894u, 0x1F089Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F089Cu;
label_1f089c:
    // 0x1f089c: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x1f089cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x1f08a0: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x1f08a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1f08a4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1f08a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f08a8: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x1F08A8u;
    SET_GPR_U32(ctx, 31, 0x1F08B0u);
    ctx->pc = 0x1F08ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F08A8u;
    // 0x1f08ac: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x1F08A8u, 0x1F08B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F08B0u;
label_1f08b0:
    // 0x1f08b0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1f08b0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f08b4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1f08b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1f08b8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1f08b8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f08bc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1f08bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f08c0: 0x3e00008  jr          $ra
    ctx->pc = 0x1F08C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F08C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F08C0u;
        // 0x1f08c4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F08C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F08C8u;
    // 0x1f08c8: 0x0  nop
    ctx->pc = 0x1f08c8u;
    // NOP
    // 0x1f08cc: 0x0  nop
    ctx->pc = 0x1f08ccu;
    // NOP
    ctx->pc = 0x1f08d0u;
}
