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

// Function: sub_00202BF0
// Address: 0x202bf0 - 0x202c00
void sub_00202BF0_0x202bf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00202BF0_0x202bf0");
#endif

    ctx->pc = 0x202bf0u;

    // 0x202bf0: 0x8382926c  lb          $v0, -0x6D94($gp)
    ctx->pc = 0x202bf0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294939244)));
    // 0x202bf4: 0x3e00008  jr          $ra
    ctx->pc = 0x202BF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x202BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202BF4u;
        // 0x202bf8: 0x30420002  andi        $v0, $v0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x202BF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x202BFCu;
    // 0x202bfc: 0x0  nop
    ctx->pc = 0x202bfcu;
    // NOP
    ctx->pc = 0x202c00u;
}
