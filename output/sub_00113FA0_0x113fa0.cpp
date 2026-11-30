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

// Function: sub_00113FA0
// Address: 0x113fa0 - 0x113fb8
void sub_00113FA0_0x113fa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00113FA0_0x113fa0");
#endif

    ctx->pc = 0x113fa0u;

    // 0x113fa0: 0x8c83003c  lw          $v1, 0x3C($a0)
    ctx->pc = 0x113fa0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
    // 0x113fa4: 0x52940  sll         $a1, $a1, 5
    ctx->pc = 0x113fa4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 5));
    // 0x113fa8: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x113fa8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x113fac: 0x3e00008  jr          $ra
    ctx->pc = 0x113FACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x113FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113FACu;
        // 0x113fb0: 0x94620010  lhu         $v0, 0x10($v1) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x113FACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x113FB4u;
    // 0x113fb4: 0x0  nop
    ctx->pc = 0x113fb4u;
    // NOP
    ctx->pc = 0x113fb8u;
}
