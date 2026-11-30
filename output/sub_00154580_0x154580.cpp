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

// Function: sub_00154580
// Address: 0x154580 - 0x154630
void sub_00154580_0x154580(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00154580_0x154580");
#endif

    switch (ctx->pc) {
        case 0x154598u: goto label_154598;
        case 0x1545a4u: goto label_1545a4;
        case 0x1545b4u: goto label_1545b4;
        case 0x1545bcu: goto label_1545bc;
        case 0x1545d8u: goto label_1545d8;
        case 0x1545f0u: goto label_1545f0;
        case 0x1545fcu: goto label_1545fc;
        case 0x154610u: goto label_154610;
        default: break;
    }

    ctx->pc = 0x154580u;

    // 0x154580: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x154580u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x154584: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x154584u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x154588: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x154588u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x15458c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x15458cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x154590: 0xc047674  jal         func_11D9D0
    ctx->pc = 0x154590u;
    SET_GPR_U32(ctx, 31, 0x154598u);
    ctx->pc = 0x154594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x154590u;
    // 0x154594: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9D0u, 0x154590u, 0x154598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x154598u;
label_154598:
    // 0x154598: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x154598u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15459c: 0xc047600  jal         func_11D800
    ctx->pc = 0x15459Cu;
    SET_GPR_U32(ctx, 31, 0x1545A4u);
    ctx->pc = 0x1545A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15459Cu;
    // 0x1545a0: 0x24050044  addiu       $a1, $zero, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D800u, 0x15459Cu, 0x1545A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1545A4u;
label_1545a4:
    // 0x1545a4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1545a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1545a8: 0x3c020003  lui         $v0, 0x3
    ctx->pc = 0x1545a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
    // 0x1545ac: 0xc04760c  jal         func_11D830
    ctx->pc = 0x1545ACu;
    SET_GPR_U32(ctx, 31, 0x1545B4u);
    ctx->pc = 0x1545B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1545ACu;
    // 0x1545b0: 0x344517fd  ori         $a1, $v0, 0x17FD (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6141);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D830u, 0x1545ACu, 0x1545B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1545B4u;
label_1545b4:
    // 0x1545b4: 0xc046650  jal         func_119940
    ctx->pc = 0x1545B4u;
    SET_GPR_U32(ctx, 31, 0x1545BCu);
    ctx->pc = 0x1545B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1545B4u;
    // 0x1545b8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119940u, 0x1545B4u, 0x1545BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1545BCu;
label_1545bc:
    // 0x1545bc: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x1545bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1545c0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1545c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1545c4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1545c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1545c8: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x1545c8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x1545cc: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1545ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1545d0: 0xc047618  jal         func_11D860
    ctx->pc = 0x1545D0u;
    SET_GPR_U32(ctx, 31, 0x1545D8u);
    ctx->pc = 0x1545D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1545D0u;
    // 0x1545d4: 0x622825  or          $a1, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D860u, 0x1545D0u, 0x1545D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1545D8u;
label_1545d8:
    // 0x1545d8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1545d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1545dc: 0x2625000c  addiu       $a1, $s1, 0xC
    ctx->pc = 0x1545dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    // 0x1545e0: 0x26260ea8  addiu       $a2, $s1, 0xEA8
    ctx->pc = 0x1545e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 3752));
    // 0x1545e4: 0x24070080  addiu       $a3, $zero, 0x80
    ctx->pc = 0x1545e4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1545e8: 0xc050af4  jal         func_142BD0
    ctx->pc = 0x1545E8u;
    SET_GPR_U32(ctx, 31, 0x1545F0u);
    ctx->pc = 0x1545ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1545E8u;
    // 0x1545ec: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142BD0u, 0x1545E8u, 0x1545F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1545F0u;
label_1545f0:
    // 0x1545f0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1545f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1545f4: 0xc047678  jal         func_11D9E0
    ctx->pc = 0x1545F4u;
    SET_GPR_U32(ctx, 31, 0x1545FCu);
    ctx->pc = 0x1545F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1545F4u;
    // 0x1545f8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9E0u, 0x1545F4u, 0x1545FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1545FCu;
label_1545fc:
    // 0x1545fc: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x1545fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x154600: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x154600u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x154604: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x154604u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x154608: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x154608u;
    SET_GPR_U32(ctx, 31, 0x154610u);
    ctx->pc = 0x15460Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x154608u;
    // 0x15460c: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x154608u, 0x154610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x154610u;
label_154610:
    // 0x154610: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x154610u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x154614: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x154614u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x154618: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x154618u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15461c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x15461cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x154620: 0x3e00008  jr          $ra
    ctx->pc = 0x154620u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x154624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154620u;
        // 0x154624: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x154620u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x154628u;
    // 0x154628: 0x0  nop
    ctx->pc = 0x154628u;
    // NOP
    // 0x15462c: 0x0  nop
    ctx->pc = 0x15462cu;
    // NOP
    ctx->pc = 0x154630u;
}
