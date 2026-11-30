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

// Function: sub_0021A780
// Address: 0x21a780 - 0x21a790
void sub_0021A780_0x21a780(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021A780_0x21a780");
#endif

    ctx->pc = 0x21a780u;

    // 0x21a780: 0xa780948c  sh          $zero, -0x6B74($gp)
    ctx->pc = 0x21a780u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939788), (uint16_t)GPR_U32(ctx, 0));
    // 0x21a784: 0x3e00008  jr          $ra
    ctx->pc = 0x21A784u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21A784u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21A78Cu;
    // 0x21a78c: 0x0  nop
    ctx->pc = 0x21a78cu;
    // NOP
    ctx->pc = 0x21a790u;
}
