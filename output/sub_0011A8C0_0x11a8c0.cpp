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

// Function: sub_0011A8C0
// Address: 0x11a8c0 - 0x11a8d0
void sub_0011A8C0_0x11a8c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011A8C0_0x11a8c0");
#endif

    ctx->pc = 0x11a8c0u;

    // 0x11a8c0: 0x3c011000  lui         $at, 0x1000
    ctx->pc = 0x11a8c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)4096 << 16));
    // 0x11a8c4: 0x3e00008  jr          $ra
    ctx->pc = 0x11A8C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11A8C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11A8C4u;
        // 0x11a8c8: 0xac243c00  sw          $a0, 0x3C00($at) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 1), 15360), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11A8C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11A8CCu;
    // 0x11a8cc: 0x0  nop
    ctx->pc = 0x11a8ccu;
    // NOP
    ctx->pc = 0x11a8d0u;
}
