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

// Function: sub_00124870
// Address: 0x124870 - 0x124890
void sub_00124870_0x124870(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00124870_0x124870");
#endif

    ctx->pc = 0x124870u;

    // 0x124870: 0x51040  sll         $v0, $a1, 1
    ctx->pc = 0x124870u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x124874: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x124874u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x124878: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x124878u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x12487c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x12487cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x124880: 0x3e00008  jr          $ra
    ctx->pc = 0x124880u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x124884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124880u;
        // 0x124884: 0x84420040  lh          $v0, 0x40($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x124880u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x124888u;
    // 0x124888: 0x0  nop
    ctx->pc = 0x124888u;
    // NOP
    // 0x12488c: 0x0  nop
    ctx->pc = 0x12488cu;
    // NOP
    ctx->pc = 0x124890u;
}
