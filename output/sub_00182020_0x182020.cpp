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

// Function: sub_00182020
// Address: 0x182020 - 0x182040
void sub_00182020_0x182020(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00182020_0x182020");
#endif

    ctx->pc = 0x182020u;

    // 0x182020: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x182020u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x182024: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x182024u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x182028: 0x24630dd8  addiu       $v1, $v1, 0xDD8
    ctx->pc = 0x182028u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 3544));
    // 0x18202c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x18202cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x182030: 0x3e00008  jr          $ra
    ctx->pc = 0x182030u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x182034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x182030u;
        // 0x182034: 0xa0650000  sb          $a1, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x182030u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x182038u;
    // 0x182038: 0x0  nop
    ctx->pc = 0x182038u;
    // NOP
    // 0x18203c: 0x0  nop
    ctx->pc = 0x18203cu;
    // NOP
    ctx->pc = 0x182040u;
}
