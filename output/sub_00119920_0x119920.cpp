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

// Function: sub_00119920
// Address: 0x119920 - 0x119940
void sub_00119920_0x119920(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00119920_0x119920");
#endif

    ctx->pc = 0x119920u;

    // 0x119920: 0x8f828e98  lw          $v0, -0x7168($gp)
    ctx->pc = 0x119920u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938264)));
    // 0x119924: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x119924u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x119928: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x119928u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x11992c: 0xaf828e98  sw          $v0, -0x7168($gp)
    ctx->pc = 0x11992cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938264), GPR_U32(ctx, 2));
    // 0x119930: 0x3e00008  jr          $ra
    ctx->pc = 0x119930u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x119934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119930u;
        // 0x119934: 0x8f828e98  lw          $v0, -0x7168($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938264)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x119930u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x119938u;
    // 0x119938: 0x0  nop
    ctx->pc = 0x119938u;
    // NOP
    // 0x11993c: 0x0  nop
    ctx->pc = 0x11993cu;
    // NOP
    ctx->pc = 0x119940u;
}
