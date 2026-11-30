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

// Function: sub_00138440
// Address: 0x138440 - 0x138470
void sub_00138440_0x138440(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00138440_0x138440");
#endif

    switch (ctx->pc) {
        case 0x138450u: goto label_138450;
        case 0x13845cu: goto label_13845c;
        default: break;
    }

    ctx->pc = 0x138440u;

    // 0x138440: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x138440u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x138444: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x138444u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x138448: 0xc04ded8  jal         func_137B60
    ctx->pc = 0x138448u;
    SET_GPR_U32(ctx, 31, 0x138450u);
    ctx->pc = 0x137B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B60u, 0x138448u, 0x138450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138450u;
label_138450:
    // 0x138450: 0x24440140  addiu       $a0, $v0, 0x140
    ctx->pc = 0x138450u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 320));
    // 0x138454: 0xc049ad0  jal         func_126B40
    ctx->pc = 0x138454u;
    SET_GPR_U32(ctx, 31, 0x13845Cu);
    ctx->pc = 0x138458u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x138454u;
    // 0x138458: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x126B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126B40u, 0x138454u, 0x13845Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13845Cu;
label_13845c:
    // 0x13845c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x13845cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x138460: 0x3e00008  jr          $ra
    ctx->pc = 0x138460u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x138464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138460u;
        // 0x138464: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x138460u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x138468u;
    // 0x138468: 0x0  nop
    ctx->pc = 0x138468u;
    // NOP
    // 0x13846c: 0x0  nop
    ctx->pc = 0x13846cu;
    // NOP
    ctx->pc = 0x138470u;
}
