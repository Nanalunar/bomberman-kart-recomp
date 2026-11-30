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

// Function: sub_00115488
// Address: 0x115488 - 0x1154a8
void sub_00115488_0x115488(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00115488_0x115488");
#endif

    switch (ctx->pc) {
        case 0x115498u: goto label_115498;
        default: break;
    }

    ctx->pc = 0x115488u;

    // 0x115488: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x115488u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x11548c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x11548cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x115490: 0xc04545c  jal         func_115170
    ctx->pc = 0x115490u;
    SET_GPR_U32(ctx, 31, 0x115498u);
    ctx->pc = 0x115494u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x115490u;
    // 0x115494: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x115170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x115170u, 0x115490u, 0x115498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x115498u;
label_115498:
    // 0x115498: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x115498u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x11549c: 0x3e00008  jr          $ra
    ctx->pc = 0x11549Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1154A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11549Cu;
        // 0x1154a0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11549Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1154A4u;
    // 0x1154a4: 0x0  nop
    ctx->pc = 0x1154a4u;
    // NOP
    ctx->pc = 0x1154a8u;
}
