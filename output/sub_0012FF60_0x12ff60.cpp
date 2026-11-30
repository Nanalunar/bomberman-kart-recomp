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

// Function: sub_0012FF60
// Address: 0x12ff60 - 0x12ff80
void sub_0012FF60_0x12ff60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012FF60_0x12ff60");
#endif

    ctx->pc = 0x12ff60u;

    // 0x12ff60: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x12ff60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x12ff64: 0xac830b34  sw          $v1, 0xB34($a0)
    ctx->pc = 0x12ff64u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 2868), GPR_U32(ctx, 3));
    // 0x12ff68: 0xac800b38  sw          $zero, 0xB38($a0)
    ctx->pc = 0x12ff68u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 2872), GPR_U32(ctx, 0));
    // 0x12ff6c: 0xac800b3c  sw          $zero, 0xB3C($a0)
    ctx->pc = 0x12ff6cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 2876), GPR_U32(ctx, 0));
    // 0x12ff70: 0x3e00008  jr          $ra
    ctx->pc = 0x12FF70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12FF74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12FF70u;
        // 0x12ff74: 0xac800b40  sw          $zero, 0xB40($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 2880), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12FF70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12FF78u;
    // 0x12ff78: 0x0  nop
    ctx->pc = 0x12ff78u;
    // NOP
    // 0x12ff7c: 0x0  nop
    ctx->pc = 0x12ff7cu;
    // NOP
    ctx->pc = 0x12ff80u;
}
