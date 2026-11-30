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

// Function: sub_0017F1B0
// Address: 0x17f1b0 - 0x17f1c0
void sub_0017F1B0_0x17f1b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017F1B0_0x17f1b0");
#endif

    ctx->pc = 0x17f1b0u;

    // 0x17f1b0: 0x3e00008  jr          $ra
    ctx->pc = 0x17F1B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17F1B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17F1B0u;
        // 0x17f1b4: 0xe78c9204  swc1        $f12, -0x6DFC($gp) (Delay Slot)
        { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 28), 4294939140), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17F1B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17F1B8u;
    // 0x17f1b8: 0x0  nop
    ctx->pc = 0x17f1b8u;
    // NOP
    // 0x17f1bc: 0x0  nop
    ctx->pc = 0x17f1bcu;
    // NOP
    ctx->pc = 0x17f1c0u;
}
