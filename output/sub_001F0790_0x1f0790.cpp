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

// Function: sub_001F0790
// Address: 0x1f0790 - 0x1f0820
void sub_001F0790_0x1f0790(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F0790_0x1f0790");
#endif

    switch (ctx->pc) {
        case 0x1f07a4u: goto label_1f07a4;
        case 0x1f07acu: goto label_1f07ac;
        case 0x1f07c0u: goto label_1f07c0;
        case 0x1f07dcu: goto label_1f07dc;
        case 0x1f07e8u: goto label_1f07e8;
        case 0x1f07fcu: goto label_1f07fc;
        default: break;
    }

    ctx->pc = 0x1f0790u;

    // 0x1f0790: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1f0790u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1f0794: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1f0794u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1f0798: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1f0798u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1f079c: 0xc047674  jal         func_11D9D0
    ctx->pc = 0x1F079Cu;
    SET_GPR_U32(ctx, 31, 0x1F07A4u);
    ctx->pc = 0x1F07A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F079Cu;
    // 0x1f07a0: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9D0u, 0x1F079Cu, 0x1F07A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F07A4u;
label_1f07a4:
    // 0x1f07a4: 0xc046658  jal         func_119960
    ctx->pc = 0x1F07A4u;
    SET_GPR_U32(ctx, 31, 0x1F07ACu);
    ctx->pc = 0x1F07A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F07A4u;
    // 0x1f07a8: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119960u, 0x1F07A4u, 0x1F07ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F07ACu;
label_1f07ac:
    // 0x1f07ac: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1f07acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1f07b0: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1f07b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1f07b4: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x1f07b4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x1f07b8: 0xc04665c  jal         func_119970
    ctx->pc = 0x1F07B8u;
    SET_GPR_U32(ctx, 31, 0x1F07C0u);
    ctx->pc = 0x1F07BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F07B8u;
    // 0x1f07bc: 0x28438  dsll        $s0, $v0, 16 (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << 16);
    ctx->in_delay_slot = false;
    ctx->pc = 0x119970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119970u, 0x1F07B8u, 0x1F07C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F07C0u;
label_1f07c0:
    // 0x1f07c0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1f07c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1f07c4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1f07c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f07c8: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1f07c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1f07cc: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x1f07ccu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x1f07d0: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x1f07d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1f07d4: 0xc0475e8  jal         func_11D7A0
    ctx->pc = 0x1F07D4u;
    SET_GPR_U32(ctx, 31, 0x1F07DCu);
    ctx->pc = 0x1F07D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F07D4u;
    // 0x1f07d8: 0x2022825  or          $a1, $s0, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D7A0u, 0x1F07D4u, 0x1F07DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F07DCu;
label_1f07dc:
    // 0x1f07dc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1f07dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f07e0: 0xc047678  jal         func_11D9E0
    ctx->pc = 0x1F07E0u;
    SET_GPR_U32(ctx, 31, 0x1F07E8u);
    ctx->pc = 0x1F07E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F07E0u;
    // 0x1f07e4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9E0u, 0x1F07E0u, 0x1F07E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F07E8u;
label_1f07e8:
    // 0x1f07e8: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x1f07e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x1f07ec: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x1f07ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1f07f0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1f07f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f07f4: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x1F07F4u;
    SET_GPR_U32(ctx, 31, 0x1F07FCu);
    ctx->pc = 0x1F07F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F07F4u;
    // 0x1f07f8: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x1F07F4u, 0x1F07FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F07FCu;
label_1f07fc:
    // 0x1f07fc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1f07fcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f0800: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1f0800u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1f0804: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1f0804u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f0808: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1f0808u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f080c: 0x3e00008  jr          $ra
    ctx->pc = 0x1F080Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F0810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F080Cu;
        // 0x1f0810: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F080Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F0814u;
    // 0x1f0814: 0x0  nop
    ctx->pc = 0x1f0814u;
    // NOP
    // 0x1f0818: 0x0  nop
    ctx->pc = 0x1f0818u;
    // NOP
    // 0x1f081c: 0x0  nop
    ctx->pc = 0x1f081cu;
    // NOP
    ctx->pc = 0x1f0820u;
}
