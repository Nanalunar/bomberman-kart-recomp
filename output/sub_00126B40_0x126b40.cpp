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

// Function: sub_00126B40
// Address: 0x126b40 - 0x126b60
void sub_00126B40_0x126b40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00126B40_0x126b40");
#endif

    ctx->pc = 0x126b40u;

    // 0x126b40: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x126b40u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x126b44: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x126b44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x126b48: 0x21180  sll         $v0, $v0, 6
    ctx->pc = 0x126b48u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x126b4c: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x126b4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x126b50: 0x3e00008  jr          $ra
    ctx->pc = 0x126B50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x126B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x126B50u;
        // 0x126b54: 0x24420090  addiu       $v0, $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x126B50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x126B58u;
    // 0x126b58: 0x0  nop
    ctx->pc = 0x126b58u;
    // NOP
    // 0x126b5c: 0x0  nop
    ctx->pc = 0x126b5cu;
    // NOP
    ctx->pc = 0x126b60u;
}
