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

// Function: sub_00137C10
// Address: 0x137c10 - 0x137c40
void sub_00137C10_0x137c10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00137C10_0x137c10");
#endif

    switch (ctx->pc) {
        case 0x137c20u: goto label_137c20;
        case 0x137c28u: goto label_137c28;
        default: break;
    }

    ctx->pc = 0x137c10u;

    // 0x137c10: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x137c10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x137c14: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x137c14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x137c18: 0xc04ded8  jal         func_137B60
    ctx->pc = 0x137C18u;
    SET_GPR_U32(ctx, 31, 0x137C20u);
    ctx->pc = 0x137B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B60u, 0x137C18u, 0x137C20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x137C20u;
label_137c20:
    // 0x137c20: 0xc0498f4  jal         func_1263D0
    ctx->pc = 0x137C20u;
    SET_GPR_U32(ctx, 31, 0x137C28u);
    ctx->pc = 0x137C24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x137C20u;
    // 0x137c24: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1263D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1263D0u, 0x137C20u, 0x137C28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x137C28u;
label_137c28:
    // 0x137c28: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x137c28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x137c2c: 0x3e00008  jr          $ra
    ctx->pc = 0x137C2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x137C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137C2Cu;
        // 0x137c30: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x137C2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x137C34u;
    // 0x137c34: 0x0  nop
    ctx->pc = 0x137c34u;
    // NOP
    // 0x137c38: 0x0  nop
    ctx->pc = 0x137c38u;
    // NOP
    // 0x137c3c: 0x0  nop
    ctx->pc = 0x137c3cu;
    // NOP
    ctx->pc = 0x137c40u;
}
