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

// Function: sub_0015CA80
// Address: 0x15ca80 - 0x15cab0
void sub_0015CA80_0x15ca80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015CA80_0x15ca80");
#endif

    ctx->pc = 0x15ca80u;

    // 0x15ca80: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x15ca80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x15ca84: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x15ca84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x15ca88: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x15ca88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15ca8c: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x15ca8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x15ca90: 0x24640001  addiu       $a0, $v1, 0x1
    ctx->pc = 0x15ca90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x15ca94: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x15ca94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15ca98: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x15ca98u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x15ca9c: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x15ca9cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x15caa0: 0x3e00008  jr          $ra
    ctx->pc = 0x15CAA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15CAA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15CAA8u;
    // 0x15caa8: 0x0  nop
    ctx->pc = 0x15caa8u;
    // NOP
    // 0x15caac: 0x0  nop
    ctx->pc = 0x15caacu;
    // NOP
    ctx->pc = 0x15cab0u;
}
