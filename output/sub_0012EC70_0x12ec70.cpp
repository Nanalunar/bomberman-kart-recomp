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

// Function: sub_0012EC70
// Address: 0x12ec70 - 0x12ec80
void sub_0012EC70_0x12ec70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012EC70_0x12ec70");
#endif

    ctx->pc = 0x12ec70u;

    // 0x12ec70: 0x3e00008  jr          $ra
    ctx->pc = 0x12EC70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12EC74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12EC70u;
        // 0x12ec74: 0x93828f50  lbu         $v0, -0x70B0($gp) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294938448)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12EC70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12EC78u;
    // 0x12ec78: 0x0  nop
    ctx->pc = 0x12ec78u;
    // NOP
    // 0x12ec7c: 0x0  nop
    ctx->pc = 0x12ec7cu;
    // NOP
    ctx->pc = 0x12ec80u;
}
