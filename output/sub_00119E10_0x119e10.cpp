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

// Function: sub_00119E10
// Address: 0x119e10 - 0x119e40
void sub_00119E10_0x119e10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00119E10_0x119e10");
#endif

    ctx->pc = 0x119e10u;

    // 0x119e10: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x119e10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x119e14: 0x2442a560  addiu       $v0, $v0, -0x5AA0
    ctx->pc = 0x119e14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944096));
    // 0x119e18: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x119e18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x119e1c: 0x80640000  lb          $a0, 0x0($v1)
    ctx->pc = 0x119e1cu;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x119e20: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x119e20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x119e24: 0x2442f450  addiu       $v0, $v0, -0xBB0
    ctx->pc = 0x119e24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964304));
    // 0x119e28: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x119e28u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x119e2c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x119e2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x119e30: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x119e30u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x119e34: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x119e34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x119e38: 0x3e00008  jr          $ra
    ctx->pc = 0x119E38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x119E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119E38u;
        // 0x119e3c: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x119E38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x119E40u;
}
