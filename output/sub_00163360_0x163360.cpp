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

// Function: sub_00163360
// Address: 0x163360 - 0x163370
void sub_00163360_0x163360(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00163360_0x163360");
#endif

    ctx->pc = 0x163360u;

    // 0x163360: 0x3e00008  jr          $ra
    ctx->pc = 0x163360u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x163364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x163360u;
        // 0x163364: 0x8f8291ac  lw          $v0, -0x6E54($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939052)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x163360u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x163368u;
    // 0x163368: 0x0  nop
    ctx->pc = 0x163368u;
    // NOP
    // 0x16336c: 0x0  nop
    ctx->pc = 0x16336cu;
    // NOP
    ctx->pc = 0x163370u;
}
