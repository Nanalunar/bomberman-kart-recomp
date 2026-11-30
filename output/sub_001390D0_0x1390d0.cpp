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

// Function: sub_001390D0
// Address: 0x1390d0 - 0x1390e0
void sub_001390D0_0x1390d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001390D0_0x1390d0");
#endif

    ctx->pc = 0x1390d0u;

    // 0x1390d0: 0x8f8290c0  lw          $v0, -0x6F40($gp)
    ctx->pc = 0x1390d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938816)));
    // 0x1390d4: 0x3e00008  jr          $ra
    ctx->pc = 0x1390D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1390D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1390D4u;
        // 0x1390d8: 0x90420009  lbu         $v0, 0x9($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 9)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1390D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1390DCu;
    // 0x1390dc: 0x0  nop
    ctx->pc = 0x1390dcu;
    // NOP
    ctx->pc = 0x1390e0u;
}
