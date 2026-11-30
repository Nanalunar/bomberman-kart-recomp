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

// Function: sub_001200E0
// Address: 0x1200e0 - 0x120100
void sub_001200E0_0x1200e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001200E0_0x1200e0");
#endif

    ctx->pc = 0x1200e0u;

    // 0x1200e0: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x1200e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x1200e4: 0xac202878  sw          $zero, 0x2878($at)
    ctx->pc = 0x1200e4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2A2878u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2A2878u, _value); } while (0);
    // 0x1200e8: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x1200e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x1200ec: 0x8c232880  lw          $v1, 0x2880($at)
    ctx->pc = 0x1200ecu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x2A2880u));
    // 0x1200f0: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x1200f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x1200f4: 0x3e00008  jr          $ra
    ctx->pc = 0x1200F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1200F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1200F4u;
        // 0x1200f8: 0xac232870  sw          $v1, 0x2870($at) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 1), 10352), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1200F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1200FCu;
    // 0x1200fc: 0x0  nop
    ctx->pc = 0x1200fcu;
    // NOP
    ctx->pc = 0x120100u;
}
