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

// Function: sub_0010E420
// Address: 0x10e420 - 0x10e430
void sub_0010E420_0x10e420(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010E420_0x10e420");
#endif

    ctx->pc = 0x10e420u;

    // 0x10e420: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x10e420u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x10e424: 0x48c4f800  ctc2.ni     $a0, $vi31
    ctx->pc = 0x10e424u;
    ctx->vu0_cmsar1 = GPR_U32(ctx, 4);
    // 0x10e428: 0x3e00008  jr          $ra
    ctx->pc = 0x10E428u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10E428u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10E430u;
}
