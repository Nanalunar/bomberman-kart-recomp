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

// Function: sub_00138000
// Address: 0x138000 - 0x138030
void sub_00138000_0x138000(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00138000_0x138000");
#endif

    switch (ctx->pc) {
        case 0x138010u: goto label_138010;
        case 0x138018u: goto label_138018;
        default: break;
    }

    ctx->pc = 0x138000u;

    // 0x138000: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x138000u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x138004: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x138004u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x138008: 0xc04ded8  jal         func_137B60
    ctx->pc = 0x138008u;
    SET_GPR_U32(ctx, 31, 0x138010u);
    ctx->pc = 0x137B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B60u, 0x138008u, 0x138010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138010u;
label_138010:
    // 0x138010: 0xc049948  jal         func_126520
    ctx->pc = 0x138010u;
    SET_GPR_U32(ctx, 31, 0x138018u);
    ctx->pc = 0x138014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x138010u;
    // 0x138014: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x126520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126520u, 0x138010u, 0x138018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138018u;
label_138018:
    // 0x138018: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x138018u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13801c: 0x3e00008  jr          $ra
    ctx->pc = 0x13801Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x138020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13801Cu;
        // 0x138020: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13801Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x138024u;
    // 0x138024: 0x0  nop
    ctx->pc = 0x138024u;
    // NOP
    // 0x138028: 0x0  nop
    ctx->pc = 0x138028u;
    // NOP
    // 0x13802c: 0x0  nop
    ctx->pc = 0x13802cu;
    // NOP
    ctx->pc = 0x138030u;
}
