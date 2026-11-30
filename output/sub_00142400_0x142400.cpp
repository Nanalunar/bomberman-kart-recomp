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

// Function: sub_00142400
// Address: 0x142400 - 0x142420
void sub_00142400_0x142400(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00142400_0x142400");
#endif

    ctx->pc = 0x142400u;

    // 0x142400: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x142400u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x142404: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x142404u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x142408: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x142408u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14240c: 0xaf839108  sw          $v1, -0x6EF8($gp)
    ctx->pc = 0x14240cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938888), GPR_U32(ctx, 3));
    // 0x142410: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x142410u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x142414: 0x3e00008  jr          $ra
    ctx->pc = 0x142414u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x142414u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14241Cu;
    // 0x14241c: 0x0  nop
    ctx->pc = 0x14241cu;
    // NOP
    ctx->pc = 0x142420u;
}
