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

// Function: sub_001E8880
// Address: 0x1e8880 - 0x1e8890
void sub_001E8880_0x1e8880(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E8880_0x1e8880");
#endif

    ctx->pc = 0x1e8880u;

    // 0x1e8880: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x1e8880u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x1e8884: 0x3e00008  jr          $ra
    ctx->pc = 0x1E8884u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E8888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8884u;
        // 0x1e8888: 0xa0242134  sb          $a0, 0x2134($at) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 1), 8500), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E8884u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E888Cu;
    // 0x1e888c: 0x0  nop
    ctx->pc = 0x1e888cu;
    // NOP
    ctx->pc = 0x1e8890u;
}
