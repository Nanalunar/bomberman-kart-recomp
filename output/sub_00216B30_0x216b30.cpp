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

// Function: sub_00216B30
// Address: 0x216b30 - 0x216b50
void sub_00216B30_0x216b30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00216B30_0x216b30");
#endif

    ctx->pc = 0x216b30u;

    // 0x216b30: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x216b30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x216b34: 0xa7a40000  sh          $a0, 0x0($sp)
    ctx->pc = 0x216b34u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x216b38: 0x87a30000  lh          $v1, 0x0($sp)
    ctx->pc = 0x216b38u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x216b3c: 0xa7839354  sh          $v1, -0x6CAC($gp)
    ctx->pc = 0x216b3cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939476), (uint16_t)GPR_U32(ctx, 3));
    // 0x216b40: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x216b40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x216b44: 0x3e00008  jr          $ra
    ctx->pc = 0x216B44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x216B44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x216B4Cu;
    // 0x216b4c: 0x0  nop
    ctx->pc = 0x216b4cu;
    // NOP
    ctx->pc = 0x216b50u;
}
