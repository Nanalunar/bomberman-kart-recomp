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

// Function: sub_001E8610
// Address: 0x1e8610 - 0x1e8620
void sub_001E8610_0x1e8610(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E8610_0x1e8610");
#endif

    ctx->pc = 0x1e8610u;

    // 0x1e8610: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x1e8610u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x1e8614: 0x3e00008  jr          $ra
    ctx->pc = 0x1E8614u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E8618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8614u;
        // 0x1e8618: 0xac2421ec  sw          $a0, 0x21EC($at) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 1), 8684), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E8614u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E861Cu;
    // 0x1e861c: 0x0  nop
    ctx->pc = 0x1e861cu;
    // NOP
    ctx->pc = 0x1e8620u;
}
