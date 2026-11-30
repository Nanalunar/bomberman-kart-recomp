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

// Function: sub_0010AA10
// Address: 0x10aa10 - 0x10aa58
void sub_0010AA10_0x10aa10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010AA10_0x10aa10");
#endif

    switch (ctx->pc) {
        case 0x10aa18u: goto label_10aa18;
        case 0x10aa20u: goto label_10aa20;
        case 0x10aa44u: goto label_10aa44;
        default: break;
    }

    ctx->pc = 0x10aa10u;

    // 0x10aa10: 0x24030083  addiu       $v1, $zero, 0x83
    ctx->pc = 0x10aa10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 131));
    // 0x10aa14: 0xc  syscall     0
    ctx->pc = 0x10aa14u;
    ctx->pc = 0x10AA18u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_10aa18:
    // 0x10aa18: 0x3e00008  jr          $ra
    ctx->pc = 0x10AA18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10AA18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10AA20u;
label_10aa20:
    // 0x10aa20: 0x3c020025  lui         $v0, 0x25
    ctx->pc = 0x10aa20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)37 << 16));
    // 0x10aa24: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x10aa24u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x10aa28: 0x8c456630  lw          $a1, 0x6630($v0)
    ctx->pc = 0x10aa28u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x256630u));
    // 0x10aa2c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x10aa2cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x10aa30: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x10aa30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x10aa34: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x10aa34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10aa38: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x10aa38u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x10aa3c: 0xc042a62  jal         func_10A988
    ctx->pc = 0x10AA3Cu;
    SET_GPR_U32(ctx, 31, 0x10AA44u);
    ctx->pc = 0x10AA40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10AA3Cu;
    // 0x10aa40: 0xa32821  addu        $a1, $a1, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10A988u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A988u, 0x10AA3Cu, 0x10AA44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10AA44u;
label_10aa44:
    // 0x10aa44: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x10aa44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10aa48: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x10aa48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x10aa4c: 0x3e00008  jr          $ra
    ctx->pc = 0x10AA4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10AA50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10AA4Cu;
        // 0x10aa50: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10AA4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10AA54u;
    // 0x10aa54: 0x0  nop
    ctx->pc = 0x10aa54u;
    // NOP
    ctx->pc = 0x10aa58u;
}
