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

// Function: sub_00100468
// Address: 0x100468 - 0x100478
void sub_00100468_0x100468(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00100468_0x100468");
#endif

    ctx->pc = 0x100468u;

    // 0x100468: 0x3c020025  lui         $v0, 0x25
    ctx->pc = 0x100468u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)37 << 16));
    // 0x10046c: 0x3e00008  jr          $ra
    ctx->pc = 0x10046Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x100470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10046Cu;
        // 0x100470: 0x24425e10  addiu       $v0, $v0, 0x5E10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24080));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10046Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x100474u;
    // 0x100474: 0x0  nop
    ctx->pc = 0x100474u;
    // NOP
    ctx->pc = 0x100478u;
}
