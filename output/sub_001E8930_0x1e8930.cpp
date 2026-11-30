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

// Function: sub_001E8930
// Address: 0x1e8930 - 0x1e8950
void sub_001E8930_0x1e8930(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E8930_0x1e8930");
#endif

    ctx->pc = 0x1e8930u;

    // 0x1e8930: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x1e8930u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x1e8934: 0x8c2320c8  lw          $v1, 0x20C8($at)
    ctx->pc = 0x1e8934u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x2C20C8u));
    // 0x1e8938: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1e8938u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1e893c: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x1e893cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x1e8940: 0x3e00008  jr          $ra
    ctx->pc = 0x1E8940u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E8944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8940u;
        // 0x1e8944: 0xac2320c8  sw          $v1, 0x20C8($at) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 1), 8392), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E8940u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E8948u;
    // 0x1e8948: 0x0  nop
    ctx->pc = 0x1e8948u;
    // NOP
    // 0x1e894c: 0x0  nop
    ctx->pc = 0x1e894cu;
    // NOP
    ctx->pc = 0x1e8950u;
}
