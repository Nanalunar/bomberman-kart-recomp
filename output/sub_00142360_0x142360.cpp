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

// Function: sub_00142360
// Address: 0x142360 - 0x142380
void sub_00142360_0x142360(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00142360_0x142360");
#endif

    ctx->pc = 0x142360u;

    // 0x142360: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x142360u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x142364: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x142364u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x142368: 0xa3839104  sb          $v1, -0x6EFC($gp)
    ctx->pc = 0x142368u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294938884), (uint8_t)GPR_U32(ctx, 3));
    // 0x14236c: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x14236cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x142370: 0x3e00008  jr          $ra
    ctx->pc = 0x142370u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x142370u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x142378u;
    // 0x142378: 0x0  nop
    ctx->pc = 0x142378u;
    // NOP
    // 0x14237c: 0x0  nop
    ctx->pc = 0x14237cu;
    // NOP
    ctx->pc = 0x142380u;
}
