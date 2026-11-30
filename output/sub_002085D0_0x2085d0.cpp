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

// Function: sub_002085D0
// Address: 0x2085d0 - 0x2085f0
void sub_002085D0_0x2085d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002085D0_0x2085d0");
#endif

    ctx->pc = 0x2085d0u;

    // 0x2085d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2085d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2085d4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2085d4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2085d8: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x2085d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x2085dc: 0x3e00008  jr          $ra
    ctx->pc = 0x2085DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2085DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2085E4u;
    // 0x2085e4: 0x0  nop
    ctx->pc = 0x2085e4u;
    // NOP
    // 0x2085e8: 0x0  nop
    ctx->pc = 0x2085e8u;
    // NOP
    // 0x2085ec: 0x0  nop
    ctx->pc = 0x2085ecu;
    // NOP
    ctx->pc = 0x2085f0u;
}
