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

// Function: sub_00119970
// Address: 0x119970 - 0x119980
void sub_00119970_0x119970(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00119970_0x119970");
#endif

    ctx->pc = 0x119970u;

    // 0x119970: 0x3e00008  jr          $ra
    ctx->pc = 0x119970u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x119974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119970u;
        // 0x119974: 0x97828ebc  lhu         $v0, -0x7144($gp) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294938300)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x119970u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x119978u;
    // 0x119978: 0x0  nop
    ctx->pc = 0x119978u;
    // NOP
    // 0x11997c: 0x0  nop
    ctx->pc = 0x11997cu;
    // NOP
    ctx->pc = 0x119980u;
}
