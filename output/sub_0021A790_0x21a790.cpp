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

// Function: sub_0021A790
// Address: 0x21a790 - 0x21a7a0
void sub_0021A790_0x21a790(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021A790_0x21a790");
#endif

    ctx->pc = 0x21a790u;

    // 0x21a790: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21a790u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21a794: 0xa783948c  sh          $v1, -0x6B74($gp)
    ctx->pc = 0x21a794u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939788), (uint16_t)GPR_U32(ctx, 3));
    // 0x21a798: 0x3e00008  jr          $ra
    ctx->pc = 0x21A798u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21A798u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21A7A0u;
}
