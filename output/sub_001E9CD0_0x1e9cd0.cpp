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

// Function: sub_001E9CD0
// Address: 0x1e9cd0 - 0x1e9cf0
void sub_001E9CD0_0x1e9cd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E9CD0_0x1e9cd0");
#endif

    ctx->pc = 0x1e9cd0u;

    // 0x1e9cd0: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x1e9cd0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x1e9cd4: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x1e9cd4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1e9cd8: 0x24422138  addiu       $v0, $v0, 0x2138
    ctx->pc = 0x1e9cd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8504));
    // 0x1e9cdc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1e9cdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e9ce0: 0x3e00008  jr          $ra
    ctx->pc = 0x1E9CE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E9CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9CE0u;
        // 0x1e9ce4: 0xc4400000  lwc1        $f0, 0x0($v0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E9CE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E9CE8u;
    // 0x1e9ce8: 0x0  nop
    ctx->pc = 0x1e9ce8u;
    // NOP
    // 0x1e9cec: 0x0  nop
    ctx->pc = 0x1e9cecu;
    // NOP
    ctx->pc = 0x1e9cf0u;
}
