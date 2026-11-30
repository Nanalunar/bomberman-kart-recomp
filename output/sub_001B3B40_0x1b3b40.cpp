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

// Function: sub_001B3B40
// Address: 0x1b3b40 - 0x1b3b80
void sub_001B3B40_0x1b3b40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B3B40_0x1b3b40");
#endif

    switch (ctx->pc) {
        case 0x1b3b50u: goto label_1b3b50;
        case 0x1b3b58u: goto label_1b3b58;
        case 0x1b3b68u: goto label_1b3b68;
        default: break;
    }

    ctx->pc = 0x1b3b40u;

    // 0x1b3b40: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1b3b40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1b3b44: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1b3b44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1b3b48: 0xc06cc9c  jal         func_1B3270
    ctx->pc = 0x1B3B48u;
    SET_GPR_U32(ctx, 31, 0x1B3B50u);
    ctx->pc = 0x1B3270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B3270u, 0x1B3B48u, 0x1B3B50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3B50u;
label_1b3b50:
    // 0x1b3b50: 0xc051c3c  jal         func_1470F0
    ctx->pc = 0x1B3B50u;
    SET_GPR_U32(ctx, 31, 0x1B3B58u);
    ctx->pc = 0x1470F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1470F0u, 0x1B3B50u, 0x1B3B58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3B58u;
label_1b3b58:
    // 0x1b3b58: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B3B58u;
    {
        const bool branch_taken_0x1b3b58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b3b58) {
            ctx->pc = 0x1B3B68u;
            goto label_1b3b68;
        }
    }
    ctx->pc = 0x1B3B60u;
    // 0x1b3b60: 0xc06d408  jal         func_1B5020
    ctx->pc = 0x1B3B60u;
    SET_GPR_U32(ctx, 31, 0x1B3B68u);
    ctx->pc = 0x1B5020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B5020u, 0x1B3B60u, 0x1B3B68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3B68u;
label_1b3b68:
    // 0x1b3b68: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1b3b68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b3b6c: 0x3e00008  jr          $ra
    ctx->pc = 0x1B3B6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B3B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3B6Cu;
        // 0x1b3b70: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B3B6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B3B74u;
    // 0x1b3b74: 0x0  nop
    ctx->pc = 0x1b3b74u;
    // NOP
    // 0x1b3b78: 0x0  nop
    ctx->pc = 0x1b3b78u;
    // NOP
    // 0x1b3b7c: 0x0  nop
    ctx->pc = 0x1b3b7cu;
    // NOP
    ctx->pc = 0x1b3b80u;
}
