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

// Function: sub_001F74E0
// Address: 0x1f74e0 - 0x1f7570
void sub_001F74E0_0x1f74e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F74E0_0x1f74e0");
#endif

    switch (ctx->pc) {
        case 0x1f74f4u: goto label_1f74f4;
        case 0x1f74fcu: goto label_1f74fc;
        case 0x1f7510u: goto label_1f7510;
        case 0x1f752cu: goto label_1f752c;
        case 0x1f7538u: goto label_1f7538;
        case 0x1f754cu: goto label_1f754c;
        default: break;
    }

    ctx->pc = 0x1f74e0u;

    // 0x1f74e0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1f74e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1f74e4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1f74e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1f74e8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1f74e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1f74ec: 0xc047674  jal         func_11D9D0
    ctx->pc = 0x1F74ECu;
    SET_GPR_U32(ctx, 31, 0x1F74F4u);
    ctx->pc = 0x1F74F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F74ECu;
    // 0x1f74f0: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9D0u, 0x1F74ECu, 0x1F74F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F74F4u;
label_1f74f4:
    // 0x1f74f4: 0xc046658  jal         func_119960
    ctx->pc = 0x1F74F4u;
    SET_GPR_U32(ctx, 31, 0x1F74FCu);
    ctx->pc = 0x1F74F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F74F4u;
    // 0x1f74f8: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119960u, 0x1F74F4u, 0x1F74FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F74FCu;
label_1f74fc:
    // 0x1f74fc: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1f74fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1f7500: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1f7500u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1f7504: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x1f7504u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x1f7508: 0xc04665c  jal         func_119970
    ctx->pc = 0x1F7508u;
    SET_GPR_U32(ctx, 31, 0x1F7510u);
    ctx->pc = 0x1F750Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F7508u;
    // 0x1f750c: 0x28438  dsll        $s0, $v0, 16 (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << 16);
    ctx->in_delay_slot = false;
    ctx->pc = 0x119970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119970u, 0x1F7508u, 0x1F7510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7510u;
label_1f7510:
    // 0x1f7510: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1f7510u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1f7514: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1f7514u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f7518: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1f7518u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1f751c: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x1f751cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x1f7520: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x1f7520u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1f7524: 0xc0475e8  jal         func_11D7A0
    ctx->pc = 0x1F7524u;
    SET_GPR_U32(ctx, 31, 0x1F752Cu);
    ctx->pc = 0x1F7528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F7524u;
    // 0x1f7528: 0x2022825  or          $a1, $s0, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D7A0u, 0x1F7524u, 0x1F752Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F752Cu;
label_1f752c:
    // 0x1f752c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1f752cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f7530: 0xc047678  jal         func_11D9E0
    ctx->pc = 0x1F7530u;
    SET_GPR_U32(ctx, 31, 0x1F7538u);
    ctx->pc = 0x1F7534u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F7530u;
    // 0x1f7534: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9E0u, 0x1F7530u, 0x1F7538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7538u;
label_1f7538:
    // 0x1f7538: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x1f7538u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x1f753c: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x1f753cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x1f7540: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1f7540u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f7544: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x1F7544u;
    SET_GPR_U32(ctx, 31, 0x1F754Cu);
    ctx->pc = 0x1F7548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F7544u;
    // 0x1f7548: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x1F7544u, 0x1F754Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F754Cu;
label_1f754c:
    // 0x1f754c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1f754cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f7550: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1f7550u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1f7554: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1f7554u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f7558: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1f7558u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f755c: 0x3e00008  jr          $ra
    ctx->pc = 0x1F755Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F7560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F755Cu;
        // 0x1f7560: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F755Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F7564u;
    // 0x1f7564: 0x0  nop
    ctx->pc = 0x1f7564u;
    // NOP
    // 0x1f7568: 0x0  nop
    ctx->pc = 0x1f7568u;
    // NOP
    // 0x1f756c: 0x0  nop
    ctx->pc = 0x1f756cu;
    // NOP
    ctx->pc = 0x1f7570u;
}
