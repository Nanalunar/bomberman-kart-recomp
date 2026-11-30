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

// Function: sub_00119960
// Address: 0x119960 - 0x119970
void sub_00119960_0x119960(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00119960_0x119960");
#endif

    ctx->pc = 0x119960u;

    // 0x119960: 0x3e00008  jr          $ra
    ctx->pc = 0x119960u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x119964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119960u;
        // 0x119964: 0x97828ec0  lhu         $v0, -0x7140($gp) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294938304)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x119960u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x119968u;
    // 0x119968: 0x0  nop
    ctx->pc = 0x119968u;
    // NOP
    // 0x11996c: 0x0  nop
    ctx->pc = 0x11996cu;
    // NOP
    ctx->pc = 0x119970u;
}
