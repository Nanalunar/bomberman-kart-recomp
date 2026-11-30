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

// Function: sub_0015C9F0
// Address: 0x15c9f0 - 0x15ca40
void sub_0015C9F0_0x15c9f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015C9F0_0x15c9f0");
#endif

    ctx->pc = 0x15c9f0u;

    // 0x15c9f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x15c9f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x15c9f4: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x15c9f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x15c9f8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x15c9f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15c9fc: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x15c9fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15ca00: 0xa4640000  sh          $a0, 0x0($v1)
    ctx->pc = 0x15ca00u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x15ca04: 0x8f839160  lw          $v1, -0x6EA0($gp)
    ctx->pc = 0x15ca04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938976)));
    // 0x15ca08: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x15ca08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x15ca0c: 0xaf839160  sw          $v1, -0x6EA0($gp)
    ctx->pc = 0x15ca0cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938976), GPR_U32(ctx, 3));
    // 0x15ca10: 0x8f839158  lw          $v1, -0x6EA8($gp)
    ctx->pc = 0x15ca10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938968)));
    // 0x15ca14: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x15ca14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x15ca18: 0xaf839158  sw          $v1, -0x6EA8($gp)
    ctx->pc = 0x15ca18u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938968), GPR_U32(ctx, 3));
    // 0x15ca1c: 0x8f839160  lw          $v1, -0x6EA0($gp)
    ctx->pc = 0x15ca1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938976)));
    // 0x15ca20: 0x2c630040  sltiu       $v1, $v1, 0x40
    ctx->pc = 0x15ca20u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)64) ? 1 : 0);
    // 0x15ca24: 0x14600002  bnez        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x15CA24u;
    {
        const bool branch_taken_0x15ca24 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x15ca24) {
            ctx->pc = 0x15CA30u;
            goto label_15ca30;
        }
    }
    ctx->pc = 0x15CA2Cu;
    // 0x15ca2c: 0xaf809160  sw          $zero, -0x6EA0($gp)
    ctx->pc = 0x15ca2cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938976), GPR_U32(ctx, 0));
label_15ca30:
    // 0x15ca30: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x15ca30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x15ca34: 0x3e00008  jr          $ra
    ctx->pc = 0x15CA34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15CA34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15CA3Cu;
    // 0x15ca3c: 0x0  nop
    ctx->pc = 0x15ca3cu;
    // NOP
    ctx->pc = 0x15ca40u;
}
