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

// Function: sub_00137BB0
// Address: 0x137bb0 - 0x137be0
void sub_00137BB0_0x137bb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00137BB0_0x137bb0");
#endif

    switch (ctx->pc) {
        case 0x137bc0u: goto label_137bc0;
        case 0x137bc8u: goto label_137bc8;
        default: break;
    }

    ctx->pc = 0x137bb0u;

    // 0x137bb0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x137bb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x137bb4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x137bb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x137bb8: 0xc04ded8  jal         func_137B60
    ctx->pc = 0x137BB8u;
    SET_GPR_U32(ctx, 31, 0x137BC0u);
    ctx->pc = 0x137B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B60u, 0x137BB8u, 0x137BC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x137BC0u;
label_137bc0:
    // 0x137bc0: 0xc0498fc  jal         func_1263F0
    ctx->pc = 0x137BC0u;
    SET_GPR_U32(ctx, 31, 0x137BC8u);
    ctx->pc = 0x137BC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x137BC0u;
    // 0x137bc4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1263F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1263F0u, 0x137BC0u, 0x137BC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x137BC8u;
label_137bc8:
    // 0x137bc8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x137bc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x137bcc: 0x3e00008  jr          $ra
    ctx->pc = 0x137BCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x137BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137BCCu;
        // 0x137bd0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x137BCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x137BD4u;
    // 0x137bd4: 0x0  nop
    ctx->pc = 0x137bd4u;
    // NOP
    // 0x137bd8: 0x0  nop
    ctx->pc = 0x137bd8u;
    // NOP
    // 0x137bdc: 0x0  nop
    ctx->pc = 0x137bdcu;
    // NOP
    ctx->pc = 0x137be0u;
}
