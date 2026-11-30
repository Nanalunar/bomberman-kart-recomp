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

// Function: sub_00138B30
// Address: 0x138b30 - 0x138b60
void sub_00138B30_0x138b30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00138B30_0x138b30");
#endif

    switch (ctx->pc) {
        case 0x138b40u: goto label_138b40;
        default: break;
    }

    ctx->pc = 0x138b30u;

    // 0x138b30: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x138b30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x138b34: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x138b34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x138b38: 0xc04ded8  jal         func_137B60
    ctx->pc = 0x138B38u;
    SET_GPR_U32(ctx, 31, 0x138B40u);
    ctx->pc = 0x137B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B60u, 0x138B38u, 0x138B40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138B40u;
label_138b40:
    // 0x138b40: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x138b40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x138b44: 0xa0430b5d  sb          $v1, 0xB5D($v0)
    ctx->pc = 0x138b44u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 2909), (uint8_t)GPR_U32(ctx, 3));
    // 0x138b48: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x138b48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x138b4c: 0x3e00008  jr          $ra
    ctx->pc = 0x138B4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x138B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138B4Cu;
        // 0x138b50: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x138B4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x138B54u;
    // 0x138b54: 0x0  nop
    ctx->pc = 0x138b54u;
    // NOP
    // 0x138b58: 0x0  nop
    ctx->pc = 0x138b58u;
    // NOP
    // 0x138b5c: 0x0  nop
    ctx->pc = 0x138b5cu;
    // NOP
    ctx->pc = 0x138b60u;
}
