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

// Function: sub_00147C00
// Address: 0x147c00 - 0x147c20
void sub_00147C00_0x147c00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00147C00_0x147c00");
#endif

    ctx->pc = 0x147c00u;

    // 0x147c00: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x147c00u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x147c04: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x147c04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x147c08: 0x8c420004  lw          $v0, 0x4($v0)
    ctx->pc = 0x147c08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x147c0c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x147c0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x147c10: 0x3e00008  jr          $ra
    ctx->pc = 0x147C10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x147C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x147C10u;
        // 0x147c14: 0x24420124  addiu       $v0, $v0, 0x124 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 292));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x147C10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x147C18u;
    // 0x147c18: 0x0  nop
    ctx->pc = 0x147c18u;
    // NOP
    // 0x147c1c: 0x0  nop
    ctx->pc = 0x147c1cu;
    // NOP
    ctx->pc = 0x147c20u;
}
