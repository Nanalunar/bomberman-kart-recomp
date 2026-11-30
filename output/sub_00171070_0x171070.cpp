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

// Function: sub_00171070
// Address: 0x171070 - 0x171090
void sub_00171070_0x171070(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00171070_0x171070");
#endif

    ctx->pc = 0x171070u;

    // 0x171070: 0x24037fff  addiu       $v1, $zero, 0x7FFF
    ctx->pc = 0x171070u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x171074: 0xa48300ae  sh          $v1, 0xAE($a0)
    ctx->pc = 0x171074u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 174), (uint16_t)GPR_U32(ctx, 3));
    // 0x171078: 0xa48300b0  sh          $v1, 0xB0($a0)
    ctx->pc = 0x171078u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 176), (uint16_t)GPR_U32(ctx, 3));
    // 0x17107c: 0x3e00008  jr          $ra
    ctx->pc = 0x17107Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x171080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17107Cu;
        // 0x171080: 0xa48300b2  sh          $v1, 0xB2($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 178), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17107Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x171084u;
    // 0x171084: 0x0  nop
    ctx->pc = 0x171084u;
    // NOP
    // 0x171088: 0x0  nop
    ctx->pc = 0x171088u;
    // NOP
    // 0x17108c: 0x0  nop
    ctx->pc = 0x17108cu;
    // NOP
    ctx->pc = 0x171090u;
}
