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

// Function: sub_0011B320
// Address: 0x11b320 - 0x11b330
void sub_0011B320_0x11b320(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011B320_0x11b320");
#endif

    ctx->pc = 0x11b320u;

    // 0x11b320: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x11b320u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x11b324: 0x3e00008  jr          $ra
    ctx->pc = 0x11B324u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11B328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B324u;
        // 0x11b328: 0x2442f500  addiu       $v0, $v0, -0xB00 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964480));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11B324u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11B32Cu;
    // 0x11b32c: 0x0  nop
    ctx->pc = 0x11b32cu;
    // NOP
    ctx->pc = 0x11b330u;
}
