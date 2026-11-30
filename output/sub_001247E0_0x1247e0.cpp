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

// Function: sub_001247E0
// Address: 0x1247e0 - 0x124800
void sub_001247E0_0x1247e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001247E0_0x1247e0");
#endif

    ctx->pc = 0x1247e0u;

    // 0x1247e0: 0x51040  sll         $v0, $a1, 1
    ctx->pc = 0x1247e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x1247e4: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x1247e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1247e8: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1247e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1247ec: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1247ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1247f0: 0x3e00008  jr          $ra
    ctx->pc = 0x1247F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1247F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1247F0u;
        // 0x1247f4: 0x8c420038  lw          $v0, 0x38($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 56)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1247F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1247F8u;
    // 0x1247f8: 0x0  nop
    ctx->pc = 0x1247f8u;
    // NOP
    // 0x1247fc: 0x0  nop
    ctx->pc = 0x1247fcu;
    // NOP
    ctx->pc = 0x124800u;
}
