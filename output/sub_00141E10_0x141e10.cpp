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

// Function: sub_00141E10
// Address: 0x141e10 - 0x141e30
void sub_00141E10_0x141e10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00141E10_0x141e10");
#endif

    ctx->pc = 0x141e10u;

    // 0x141e10: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x141e10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x141e14: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x141e14u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x141e18: 0xac205be0  sw          $zero, 0x5BE0($at)
    ctx->pc = 0x141e18u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2A5BE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2A5BE0u, _value); } while (0);
    // 0x141e1c: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x141e1cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x141e20: 0x3e00008  jr          $ra
    ctx->pc = 0x141E20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x141E20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x141E28u;
    // 0x141e28: 0x0  nop
    ctx->pc = 0x141e28u;
    // NOP
    // 0x141e2c: 0x0  nop
    ctx->pc = 0x141e2cu;
    // NOP
    ctx->pc = 0x141e30u;
}
