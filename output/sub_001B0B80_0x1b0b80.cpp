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

// Function: sub_001B0B80
// Address: 0x1b0b80 - 0x1b0ba0
void sub_001B0B80_0x1b0b80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B0B80_0x1b0b80");
#endif

    ctx->pc = 0x1b0b80u;

    // 0x1b0b80: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x1b0b80u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x1b0b84: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x1b0b84u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1b0b88: 0x24634230  addiu       $v1, $v1, 0x4230
    ctx->pc = 0x1b0b88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16944));
    // 0x1b0b8c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1b0b8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b0b90: 0x3e00008  jr          $ra
    ctx->pc = 0x1B0B90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B0B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0B90u;
        // 0x1b0b94: 0xac650000  sw          $a1, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B0B90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B0B98u;
    // 0x1b0b98: 0x0  nop
    ctx->pc = 0x1b0b98u;
    // NOP
    // 0x1b0b9c: 0x0  nop
    ctx->pc = 0x1b0b9cu;
    // NOP
    ctx->pc = 0x1b0ba0u;
}
