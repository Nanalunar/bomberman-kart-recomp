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

// Function: sub_0013BE30
// Address: 0x13be30 - 0x13bec0
void sub_0013BE30_0x13be30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013BE30_0x13be30");
#endif

    switch (ctx->pc) {
        case 0x13be44u: goto label_13be44;
        case 0x13be4cu: goto label_13be4c;
        case 0x13be60u: goto label_13be60;
        case 0x13be7cu: goto label_13be7c;
        case 0x13be88u: goto label_13be88;
        case 0x13be9cu: goto label_13be9c;
        default: break;
    }

    ctx->pc = 0x13be30u;

    // 0x13be30: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x13be30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x13be34: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x13be34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x13be38: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x13be38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x13be3c: 0xc047674  jal         func_11D9D0
    ctx->pc = 0x13BE3Cu;
    SET_GPR_U32(ctx, 31, 0x13BE44u);
    ctx->pc = 0x13BE40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13BE3Cu;
    // 0x13be40: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9D0u, 0x13BE3Cu, 0x13BE44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13BE44u;
label_13be44:
    // 0x13be44: 0xc046658  jal         func_119960
    ctx->pc = 0x13BE44u;
    SET_GPR_U32(ctx, 31, 0x13BE4Cu);
    ctx->pc = 0x13BE48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13BE44u;
    // 0x13be48: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119960u, 0x13BE44u, 0x13BE4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13BE4Cu;
label_13be4c:
    // 0x13be4c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x13be4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x13be50: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x13be50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x13be54: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x13be54u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x13be58: 0xc04665c  jal         func_119970
    ctx->pc = 0x13BE58u;
    SET_GPR_U32(ctx, 31, 0x13BE60u);
    ctx->pc = 0x13BE5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13BE58u;
    // 0x13be5c: 0x28438  dsll        $s0, $v0, 16 (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << 16);
    ctx->in_delay_slot = false;
    ctx->pc = 0x119970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119970u, 0x13BE58u, 0x13BE60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13BE60u;
label_13be60:
    // 0x13be60: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x13be60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x13be64: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x13be64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13be68: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x13be68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x13be6c: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x13be6cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x13be70: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x13be70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x13be74: 0xc0475e8  jal         func_11D7A0
    ctx->pc = 0x13BE74u;
    SET_GPR_U32(ctx, 31, 0x13BE7Cu);
    ctx->pc = 0x13BE78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13BE74u;
    // 0x13be78: 0x2022825  or          $a1, $s0, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D7A0u, 0x13BE74u, 0x13BE7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13BE7Cu;
label_13be7c:
    // 0x13be7c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x13be7cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13be80: 0xc047678  jal         func_11D9E0
    ctx->pc = 0x13BE80u;
    SET_GPR_U32(ctx, 31, 0x13BE88u);
    ctx->pc = 0x13BE84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13BE80u;
    // 0x13be84: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9E0u, 0x13BE80u, 0x13BE88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13BE88u;
label_13be88:
    // 0x13be88: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x13be88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x13be8c: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x13be8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x13be90: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x13be90u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13be94: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x13BE94u;
    SET_GPR_U32(ctx, 31, 0x13BE9Cu);
    ctx->pc = 0x13BE98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13BE94u;
    // 0x13be98: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x13BE94u, 0x13BE9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13BE9Cu;
label_13be9c:
    // 0x13be9c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x13be9cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13bea0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x13bea0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x13bea4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x13bea4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13bea8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x13bea8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13beac: 0x3e00008  jr          $ra
    ctx->pc = 0x13BEACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13BEB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13BEACu;
        // 0x13beb0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13BEACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13BEB4u;
    // 0x13beb4: 0x0  nop
    ctx->pc = 0x13beb4u;
    // NOP
    // 0x13beb8: 0x0  nop
    ctx->pc = 0x13beb8u;
    // NOP
    // 0x13bebc: 0x0  nop
    ctx->pc = 0x13bebcu;
    // NOP
    ctx->pc = 0x13bec0u;
}
