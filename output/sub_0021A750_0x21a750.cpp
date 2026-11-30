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

// Function: sub_0021A750
// Address: 0x21a750 - 0x21a770
void sub_0021A750_0x21a750(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021A750_0x21a750");
#endif

    ctx->pc = 0x21a750u;

    // 0x21a750: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x21a750u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x21a754: 0xa7a40000  sh          $a0, 0x0($sp)
    ctx->pc = 0x21a754u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x21a758: 0x87a20000  lh          $v0, 0x0($sp)
    ctx->pc = 0x21a758u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21a75c: 0xa7829494  sh          $v0, -0x6B6C($gp)
    ctx->pc = 0x21a75cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939796), (uint16_t)GPR_U32(ctx, 2));
    // 0x21a760: 0x87829494  lh          $v0, -0x6B6C($gp)
    ctx->pc = 0x21a760u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939796)));
    // 0x21a764: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x21a764u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x21a768: 0x3e00008  jr          $ra
    ctx->pc = 0x21A768u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21A768u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21A770u;
}
