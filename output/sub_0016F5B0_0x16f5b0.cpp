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

// Function: sub_0016F5B0
// Address: 0x16f5b0 - 0x16f5d0
void sub_0016F5B0_0x16f5b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016F5B0_0x16f5b0");
#endif

    ctx->pc = 0x16f5b0u;

    // 0x16f5b0: 0x9485ffe0  lhu         $a1, -0x20($a0)
    ctx->pc = 0x16f5b0u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 4294967264)));
    // 0x16f5b4: 0x9483fff0  lhu         $v1, -0x10($a0)
    ctx->pc = 0x16f5b4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 4294967280)));
    // 0x16f5b8: 0xa483ffe0  sh          $v1, -0x20($a0)
    ctx->pc = 0x16f5b8u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 4294967264), (uint16_t)GPR_U32(ctx, 3));
    // 0x16f5bc: 0x3e00008  jr          $ra
    ctx->pc = 0x16F5BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16F5C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F5BCu;
        // 0x16f5c0: 0xa485fff0  sh          $a1, -0x10($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 4294967280), (uint16_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16F5BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16F5C4u;
    // 0x16f5c4: 0x0  nop
    ctx->pc = 0x16f5c4u;
    // NOP
    // 0x16f5c8: 0x0  nop
    ctx->pc = 0x16f5c8u;
    // NOP
    // 0x16f5cc: 0x0  nop
    ctx->pc = 0x16f5ccu;
    // NOP
    ctx->pc = 0x16f5d0u;
}
