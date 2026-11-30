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

// Function: sub_00147F30
// Address: 0x147f30 - 0x147f40
void sub_00147F30_0x147f30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00147F30_0x147f30");
#endif

    ctx->pc = 0x147f30u;

    // 0x147f30: 0x3c01002b  lui         $at, 0x2B
    ctx->pc = 0x147f30u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)43 << 16));
    // 0x147f34: 0x3e00008  jr          $ra
    ctx->pc = 0x147F34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x147F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x147F34u;
        // 0x147f38: 0x94227e42  lhu         $v0, 0x7E42($at) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 1), 32322)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x147F34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x147F3Cu;
    // 0x147f3c: 0x0  nop
    ctx->pc = 0x147f3cu;
    // NOP
    ctx->pc = 0x147f40u;
}
