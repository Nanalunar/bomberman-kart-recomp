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

// Function: sub_0020EBF0
// Address: 0x20ebf0 - 0x20ec30
void sub_0020EBF0_0x20ebf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0020EBF0_0x20ebf0");
#endif

    ctx->pc = 0x20ebf0u;

    // 0x20ebf0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x20ebf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x20ebf4: 0xa7a40000  sh          $a0, 0x0($sp)
    ctx->pc = 0x20ebf4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x20ebf8: 0xa7a50010  sh          $a1, 0x10($sp)
    ctx->pc = 0x20ebf8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 16), (uint16_t)GPR_U32(ctx, 5));
    // 0x20ebfc: 0x87a30000  lh          $v1, 0x0($sp)
    ctx->pc = 0x20ebfcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20ec00: 0xa7839368  sh          $v1, -0x6C98($gp)
    ctx->pc = 0x20ec00u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939496), (uint16_t)GPR_U32(ctx, 3));
    // 0x20ec04: 0x87a30010  lh          $v1, 0x10($sp)
    ctx->pc = 0x20ec04u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20ec08: 0xa7839364  sh          $v1, -0x6C9C($gp)
    ctx->pc = 0x20ec08u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939492), (uint16_t)GPR_U32(ctx, 3));
    // 0x20ec0c: 0x87a30000  lh          $v1, 0x0($sp)
    ctx->pc = 0x20ec0cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20ec10: 0xa7839360  sh          $v1, -0x6CA0($gp)
    ctx->pc = 0x20ec10u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939488), (uint16_t)GPR_U32(ctx, 3));
    // 0x20ec14: 0x87a30010  lh          $v1, 0x10($sp)
    ctx->pc = 0x20ec14u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20ec18: 0xa783935c  sh          $v1, -0x6CA4($gp)
    ctx->pc = 0x20ec18u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939484), (uint16_t)GPR_U32(ctx, 3));
    // 0x20ec1c: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x20ec1cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x20ec20: 0x3e00008  jr          $ra
    ctx->pc = 0x20EC20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20EC20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20EC28u;
    // 0x20ec28: 0x0  nop
    ctx->pc = 0x20ec28u;
    // NOP
    // 0x20ec2c: 0x0  nop
    ctx->pc = 0x20ec2cu;
    // NOP
    ctx->pc = 0x20ec30u;
}
