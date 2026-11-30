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

// Function: sub_001383B0
// Address: 0x1383b0 - 0x1383e0
void sub_001383B0_0x1383b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001383B0_0x1383b0");
#endif

    switch (ctx->pc) {
        case 0x1383c0u: goto label_1383c0;
        case 0x1383ccu: goto label_1383cc;
        default: break;
    }

    ctx->pc = 0x1383b0u;

    // 0x1383b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1383b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1383b4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1383b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1383b8: 0xc04ded8  jal         func_137B60
    ctx->pc = 0x1383B8u;
    SET_GPR_U32(ctx, 31, 0x1383C0u);
    ctx->pc = 0x137B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B60u, 0x1383B8u, 0x1383C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1383C0u;
label_1383c0:
    // 0x1383c0: 0x24440140  addiu       $a0, $v0, 0x140
    ctx->pc = 0x1383c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 320));
    // 0x1383c4: 0xc049ad0  jal         func_126B40
    ctx->pc = 0x1383C4u;
    SET_GPR_U32(ctx, 31, 0x1383CCu);
    ctx->pc = 0x1383C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1383C4u;
    // 0x1383c8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x126B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126B40u, 0x1383C4u, 0x1383CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1383CCu;
label_1383cc:
    // 0x1383cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1383ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1383d0: 0x3e00008  jr          $ra
    ctx->pc = 0x1383D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1383D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1383D0u;
        // 0x1383d4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1383D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1383D8u;
    // 0x1383d8: 0x0  nop
    ctx->pc = 0x1383d8u;
    // NOP
    // 0x1383dc: 0x0  nop
    ctx->pc = 0x1383dcu;
    // NOP
    ctx->pc = 0x1383e0u;
}
