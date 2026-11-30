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

// Function: sub_00146A40
// Address: 0x146a40 - 0x146a50
void sub_00146A40_0x146a40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00146A40_0x146a40");
#endif

    ctx->pc = 0x146a40u;

    // 0x146a40: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x146a40u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x146a44: 0x3e00008  jr          $ra
    ctx->pc = 0x146A44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x146A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x146A44u;
        // 0x146a48: 0x8022860d  lb          $v0, -0x79F3($at) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294936077)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x146A44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x146A4Cu;
    // 0x146a4c: 0x0  nop
    ctx->pc = 0x146a4cu;
    // NOP
    ctx->pc = 0x146a50u;
}
