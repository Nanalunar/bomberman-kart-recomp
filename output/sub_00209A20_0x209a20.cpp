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

// Function: sub_00209A20
// Address: 0x209a20 - 0x209a60
void sub_00209A20_0x209a20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00209A20_0x209a20");
#endif

    ctx->pc = 0x209a20u;

    // 0x209a20: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x209a20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x209a24: 0xa7a40000  sh          $a0, 0x0($sp)
    ctx->pc = 0x209a24u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x209a28: 0xa7a50010  sh          $a1, 0x10($sp)
    ctx->pc = 0x209a28u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 16), (uint16_t)GPR_U32(ctx, 5));
    // 0x209a2c: 0xa7a60020  sh          $a2, 0x20($sp)
    ctx->pc = 0x209a2cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 32), (uint16_t)GPR_U32(ctx, 6));
    // 0x209a30: 0xa7a70030  sh          $a3, 0x30($sp)
    ctx->pc = 0x209a30u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 48), (uint16_t)GPR_U32(ctx, 7));
    // 0x209a34: 0x87a30000  lh          $v1, 0x0($sp)
    ctx->pc = 0x209a34u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x209a38: 0xa7839440  sh          $v1, -0x6BC0($gp)
    ctx->pc = 0x209a38u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939712), (uint16_t)GPR_U32(ctx, 3));
    // 0x209a3c: 0x87a30010  lh          $v1, 0x10($sp)
    ctx->pc = 0x209a3cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x209a40: 0xa783943c  sh          $v1, -0x6BC4($gp)
    ctx->pc = 0x209a40u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939708), (uint16_t)GPR_U32(ctx, 3));
    // 0x209a44: 0x87a30020  lh          $v1, 0x20($sp)
    ctx->pc = 0x209a44u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x209a48: 0xa7839438  sh          $v1, -0x6BC8($gp)
    ctx->pc = 0x209a48u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939704), (uint16_t)GPR_U32(ctx, 3));
    // 0x209a4c: 0x87a30030  lh          $v1, 0x30($sp)
    ctx->pc = 0x209a4cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x209a50: 0xa7839434  sh          $v1, -0x6BCC($gp)
    ctx->pc = 0x209a50u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939700), (uint16_t)GPR_U32(ctx, 3));
    // 0x209a54: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x209a54u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x209a58: 0x3e00008  jr          $ra
    ctx->pc = 0x209A58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x209A58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x209A60u;
}
