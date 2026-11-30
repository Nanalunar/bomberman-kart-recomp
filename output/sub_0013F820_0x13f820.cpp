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

// Function: sub_0013F820
// Address: 0x13f820 - 0x13f830
void sub_0013F820_0x13f820(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013F820_0x13f820");
#endif

    ctx->pc = 0x13f820u;

    // 0x13f820: 0x8f8290f8  lw          $v0, -0x6F08($gp)
    ctx->pc = 0x13f820u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938872)));
    // 0x13f824: 0x3e00008  jr          $ra
    ctx->pc = 0x13F824u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13F828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13F824u;
        // 0x13f828: 0x8c4200d0  lw          $v0, 0xD0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 208)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13F824u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13F82Cu;
    // 0x13f82c: 0x0  nop
    ctx->pc = 0x13f82cu;
    // NOP
    ctx->pc = 0x13f830u;
}
