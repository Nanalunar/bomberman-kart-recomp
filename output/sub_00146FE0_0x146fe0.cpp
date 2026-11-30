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

// Function: sub_00146FE0
// Address: 0x146fe0 - 0x146ff0
void sub_00146FE0_0x146fe0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00146FE0_0x146fe0");
#endif

    ctx->pc = 0x146fe0u;

    // 0x146fe0: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x146fe0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x146fe4: 0x3e00008  jr          $ra
    ctx->pc = 0x146FE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x146FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x146FE4u;
        // 0x146fe8: 0x84228602  lh          $v0, -0x79FE($at) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 1), 4294936066)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x146FE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x146FECu;
    // 0x146fec: 0x0  nop
    ctx->pc = 0x146fecu;
    // NOP
    ctx->pc = 0x146ff0u;
}
