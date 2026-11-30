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

// Function: sub_00119DE0
// Address: 0x119de0 - 0x119e10
void sub_00119DE0_0x119de0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00119DE0_0x119de0");
#endif

    ctx->pc = 0x119de0u;

    // 0x119de0: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x119de0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x119de4: 0x2442a560  addiu       $v0, $v0, -0x5AA0
    ctx->pc = 0x119de4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944096));
    // 0x119de8: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x119de8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x119dec: 0x80640000  lb          $a0, 0x0($v1)
    ctx->pc = 0x119decu;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x119df0: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x119df0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x119df4: 0x2442f44c  addiu       $v0, $v0, -0xBB4
    ctx->pc = 0x119df4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964300));
    // 0x119df8: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x119df8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x119dfc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x119dfcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x119e00: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x119e00u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x119e04: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x119e04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x119e08: 0x3e00008  jr          $ra
    ctx->pc = 0x119E08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x119E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119E08u;
        // 0x119e0c: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x119E08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x119E10u;
}
