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

// Function: sub_0012ED20
// Address: 0x12ed20 - 0x12ed50
void sub_0012ED20_0x12ed20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012ED20_0x12ed20");
#endif

    ctx->pc = 0x12ed20u;

    // 0x12ed20: 0x42840  sll         $a1, $a0, 1
    ctx->pc = 0x12ed20u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x12ed24: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x12ed24u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x12ed28: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x12ed28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x12ed2c: 0x2463290a  addiu       $v1, $v1, 0x290A
    ctx->pc = 0x12ed2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 10506));
    // 0x12ed30: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x12ed30u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x12ed34: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x12ed34u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12ed38: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x12ed38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x12ed3c: 0x3e00008  jr          $ra
    ctx->pc = 0x12ED3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12ED40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12ED3Cu;
        // 0x12ed40: 0xa0660000  sb          $a2, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12ED3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12ED44u;
    // 0x12ed44: 0x0  nop
    ctx->pc = 0x12ed44u;
    // NOP
    // 0x12ed48: 0x0  nop
    ctx->pc = 0x12ed48u;
    // NOP
    // 0x12ed4c: 0x0  nop
    ctx->pc = 0x12ed4cu;
    // NOP
    ctx->pc = 0x12ed50u;
}
