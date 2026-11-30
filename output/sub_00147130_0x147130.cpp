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

// Function: sub_00147130
// Address: 0x147130 - 0x147140
void sub_00147130_0x147130(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00147130_0x147130");
#endif

    ctx->pc = 0x147130u;

    // 0x147130: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x147130u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x147134: 0x3e00008  jr          $ra
    ctx->pc = 0x147134u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x147138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x147134u;
        // 0x147138: 0x80228610  lb          $v0, -0x79F0($at) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294936080)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x147134u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14713Cu;
    // 0x14713c: 0x0  nop
    ctx->pc = 0x14713cu;
    // NOP
    ctx->pc = 0x147140u;
}
