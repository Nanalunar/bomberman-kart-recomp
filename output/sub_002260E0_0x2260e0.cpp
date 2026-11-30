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

// Function: sub_002260E0
// Address: 0x2260e0 - 0x226110
void sub_002260E0_0x2260e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002260E0_0x2260e0");
#endif

    ctx->pc = 0x2260e0u;

    // 0x2260e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2260e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2260e4: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x2260e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x2260e8: 0xa7a50010  sh          $a1, 0x10($sp)
    ctx->pc = 0x2260e8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 16), (uint16_t)GPR_U32(ctx, 5));
    // 0x2260ec: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x2260ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2260f0: 0x84a40154  lh          $a0, 0x154($a1)
    ctx->pc = 0x2260f0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 340)));
    // 0x2260f4: 0x87a30010  lh          $v1, 0x10($sp)
    ctx->pc = 0x2260f4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2260f8: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2260f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x2260fc: 0xa4a30154  sh          $v1, 0x154($a1)
    ctx->pc = 0x2260fcu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 340), (uint16_t)GPR_U32(ctx, 3));
    // 0x226100: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x226100u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x226104: 0x3e00008  jr          $ra
    ctx->pc = 0x226104u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x226104u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22610Cu;
    // 0x22610c: 0x0  nop
    ctx->pc = 0x22610cu;
    // NOP
    ctx->pc = 0x226110u;
}
