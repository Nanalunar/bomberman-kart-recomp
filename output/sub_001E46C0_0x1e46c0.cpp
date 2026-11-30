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

// Function: sub_001E46C0
// Address: 0x1e46c0 - 0x1e46f0
void sub_001E46C0_0x1e46c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E46C0_0x1e46c0");
#endif

    switch (ctx->pc) {
        case 0x1e46d0u: goto label_1e46d0;
        case 0x1e46dcu: goto label_1e46dc;
        default: break;
    }

    ctx->pc = 0x1e46c0u;

    // 0x1e46c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1e46c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1e46c4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1e46c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1e46c8: 0xc0570e0  jal         func_15C380
    ctx->pc = 0x1E46C8u;
    SET_GPR_U32(ctx, 31, 0x1E46D0u);
    ctx->pc = 0x1E46CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E46C8u;
    // 0x1e46cc: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15C380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C380u, 0x1E46C8u, 0x1E46D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E46D0u;
label_1e46d0:
    // 0x1e46d0: 0x3c04001e  lui         $a0, 0x1E
    ctx->pc = 0x1e46d0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)30 << 16));
    // 0x1e46d4: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1E46D4u;
    SET_GPR_U32(ctx, 31, 0x1E46DCu);
    ctx->pc = 0x1E46D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E46D4u;
    // 0x1e46d8: 0x24844240  addiu       $a0, $a0, 0x4240 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16960));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1E46D4u, 0x1E46DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E46DCu;
label_1e46dc:
    // 0x1e46dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1e46dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e46e0: 0x3e00008  jr          $ra
    ctx->pc = 0x1E46E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E46E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E46E0u;
        // 0x1e46e4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E46E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E46E8u;
    // 0x1e46e8: 0x0  nop
    ctx->pc = 0x1e46e8u;
    // NOP
    // 0x1e46ec: 0x0  nop
    ctx->pc = 0x1e46ecu;
    // NOP
    ctx->pc = 0x1e46f0u;
}
