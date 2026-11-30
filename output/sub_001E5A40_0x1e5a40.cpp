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

// Function: sub_001E5A40
// Address: 0x1e5a40 - 0x1e5af0
void sub_001E5A40_0x1e5a40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E5A40_0x1e5a40");
#endif

    switch (ctx->pc) {
        case 0x1e5a58u: goto label_1e5a58;
        case 0x1e5a64u: goto label_1e5a64;
        case 0x1e5a74u: goto label_1e5a74;
        case 0x1e5a7cu: goto label_1e5a7c;
        case 0x1e5a98u: goto label_1e5a98;
        case 0x1e5ab0u: goto label_1e5ab0;
        case 0x1e5abcu: goto label_1e5abc;
        case 0x1e5ad0u: goto label_1e5ad0;
        default: break;
    }

    ctx->pc = 0x1e5a40u;

    // 0x1e5a40: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1e5a40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1e5a44: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1e5a44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1e5a48: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1e5a48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1e5a4c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1e5a4cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e5a50: 0xc047674  jal         func_11D9D0
    ctx->pc = 0x1E5A50u;
    SET_GPR_U32(ctx, 31, 0x1E5A58u);
    ctx->pc = 0x1E5A54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E5A50u;
    // 0x1e5a54: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9D0u, 0x1E5A50u, 0x1E5A58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5A58u;
label_1e5a58:
    // 0x1e5a58: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1e5a58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e5a5c: 0xc047600  jal         func_11D800
    ctx->pc = 0x1E5A5Cu;
    SET_GPR_U32(ctx, 31, 0x1E5A64u);
    ctx->pc = 0x1E5A60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E5A5Cu;
    // 0x1e5a60: 0x24050044  addiu       $a1, $zero, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D800u, 0x1E5A5Cu, 0x1E5A64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5A64u;
label_1e5a64:
    // 0x1e5a64: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1e5a64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e5a68: 0x3c020003  lui         $v0, 0x3
    ctx->pc = 0x1e5a68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
    // 0x1e5a6c: 0xc04760c  jal         func_11D830
    ctx->pc = 0x1E5A6Cu;
    SET_GPR_U32(ctx, 31, 0x1E5A74u);
    ctx->pc = 0x1E5A70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E5A6Cu;
    // 0x1e5a70: 0x344517fd  ori         $a1, $v0, 0x17FD (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6141);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D830u, 0x1E5A6Cu, 0x1E5A74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5A74u;
label_1e5a74:
    // 0x1e5a74: 0xc046650  jal         func_119940
    ctx->pc = 0x1E5A74u;
    SET_GPR_U32(ctx, 31, 0x1E5A7Cu);
    ctx->pc = 0x1E5A78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E5A74u;
    // 0x1e5a78: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119940u, 0x1E5A74u, 0x1E5A7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5A7Cu;
label_1e5a7c:
    // 0x1e5a7c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x1e5a7cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1e5a80: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e5a80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e5a84: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1e5a84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e5a88: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x1e5a88u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x1e5a8c: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1e5a8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1e5a90: 0xc047618  jal         func_11D860
    ctx->pc = 0x1E5A90u;
    SET_GPR_U32(ctx, 31, 0x1E5A98u);
    ctx->pc = 0x1E5A94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E5A90u;
    // 0x1e5a94: 0x622825  or          $a1, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D860u, 0x1E5A90u, 0x1E5A98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5A98u;
label_1e5a98:
    // 0x1e5a98: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1e5a98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e5a9c: 0x2625004c  addiu       $a1, $s1, 0x4C
    ctx->pc = 0x1e5a9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 76));
    // 0x1e5aa0: 0x26260960  addiu       $a2, $s1, 0x960
    ctx->pc = 0x1e5aa0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 2400));
    // 0x1e5aa4: 0x24070080  addiu       $a3, $zero, 0x80
    ctx->pc = 0x1e5aa4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1e5aa8: 0xc050af4  jal         func_142BD0
    ctx->pc = 0x1E5AA8u;
    SET_GPR_U32(ctx, 31, 0x1E5AB0u);
    ctx->pc = 0x1E5AACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E5AA8u;
    // 0x1e5aac: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142BD0u, 0x1E5AA8u, 0x1E5AB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5AB0u;
label_1e5ab0:
    // 0x1e5ab0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e5ab0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e5ab4: 0xc047678  jal         func_11D9E0
    ctx->pc = 0x1E5AB4u;
    SET_GPR_U32(ctx, 31, 0x1E5ABCu);
    ctx->pc = 0x1E5AB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E5AB4u;
    // 0x1e5ab8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9E0u, 0x1E5AB4u, 0x1E5ABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5ABCu;
label_1e5abc:
    // 0x1e5abc: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x1e5abcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x1e5ac0: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x1e5ac0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1e5ac4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1e5ac4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e5ac8: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x1E5AC8u;
    SET_GPR_U32(ctx, 31, 0x1E5AD0u);
    ctx->pc = 0x1E5ACCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E5AC8u;
    // 0x1e5acc: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x1E5AC8u, 0x1E5AD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5AD0u;
label_1e5ad0:
    // 0x1e5ad0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1e5ad0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e5ad4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1e5ad4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e5ad8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1e5ad8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e5adc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e5adcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e5ae0: 0x3e00008  jr          $ra
    ctx->pc = 0x1E5AE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E5AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5AE0u;
        // 0x1e5ae4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E5AE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E5AE8u;
    // 0x1e5ae8: 0x0  nop
    ctx->pc = 0x1e5ae8u;
    // NOP
    // 0x1e5aec: 0x0  nop
    ctx->pc = 0x1e5aecu;
    // NOP
    ctx->pc = 0x1e5af0u;
}
