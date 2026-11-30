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

// Function: sub_001CAD20
// Address: 0x1cad20 - 0x1cad30
void sub_001CAD20_0x1cad20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CAD20_0x1cad20");
#endif

    ctx->pc = 0x1cad20u;

    // 0x1cad20: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x1cad20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x1cad24: 0x3e00008  jr          $ra
    ctx->pc = 0x1CAD24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1CAD28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CAD24u;
        // 0x1cad28: 0x2442a020  addiu       $v0, $v0, -0x5FE0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942752));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CAD24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CAD2Cu;
    // 0x1cad2c: 0x0  nop
    ctx->pc = 0x1cad2cu;
    // NOP
    ctx->pc = 0x1cad30u;
}
