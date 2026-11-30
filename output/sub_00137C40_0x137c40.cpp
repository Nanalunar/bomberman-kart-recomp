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

// Function: sub_00137C40
// Address: 0x137c40 - 0x137c70
void sub_00137C40_0x137c40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00137C40_0x137c40");
#endif

    switch (ctx->pc) {
        case 0x137c50u: goto label_137c50;
        case 0x137c58u: goto label_137c58;
        default: break;
    }

    ctx->pc = 0x137c40u;

    // 0x137c40: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x137c40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x137c44: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x137c44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x137c48: 0xc04ded8  jal         func_137B60
    ctx->pc = 0x137C48u;
    SET_GPR_U32(ctx, 31, 0x137C50u);
    ctx->pc = 0x137B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B60u, 0x137C48u, 0x137C50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x137C50u;
label_137c50:
    // 0x137c50: 0xc049944  jal         func_126510
    ctx->pc = 0x137C50u;
    SET_GPR_U32(ctx, 31, 0x137C58u);
    ctx->pc = 0x137C54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x137C50u;
    // 0x137c54: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x126510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126510u, 0x137C50u, 0x137C58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x137C58u;
label_137c58:
    // 0x137c58: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x137c58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x137c5c: 0x3e00008  jr          $ra
    ctx->pc = 0x137C5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x137C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137C5Cu;
        // 0x137c60: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x137C5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x137C64u;
    // 0x137c64: 0x0  nop
    ctx->pc = 0x137c64u;
    // NOP
    // 0x137c68: 0x0  nop
    ctx->pc = 0x137c68u;
    // NOP
    // 0x137c6c: 0x0  nop
    ctx->pc = 0x137c6cu;
    // NOP
    ctx->pc = 0x137c70u;
}
