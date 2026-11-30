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

// Function: sub_0024FE70
// Address: 0x24fe70 - 0x24fec0
void sub_0024FE70_0x24fe70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024FE70_0x24fe70");
#endif

    switch (ctx->pc) {
        case 0x24fea0u: goto label_24fea0;
        default: break;
    }

    ctx->pc = 0x24fe70u;

    // 0x24fe70: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x24fe70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x24fe74: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x24fe74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x24fe78: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x24fe78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
    // 0x24fe7c: 0xafa50020  sw          $a1, 0x20($sp)
    ctx->pc = 0x24fe7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 5));
    // 0x24fe80: 0xa7a60030  sh          $a2, 0x30($sp)
    ctx->pc = 0x24fe80u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 48), (uint16_t)GPR_U32(ctx, 6));
    // 0x24fe84: 0xa7a70040  sh          $a3, 0x40($sp)
    ctx->pc = 0x24fe84u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 64), (uint16_t)GPR_U32(ctx, 7));
    // 0x24fe88: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x24fe88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24fe8c: 0x8fa50020  lw          $a1, 0x20($sp)
    ctx->pc = 0x24fe8cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x24fe90: 0x87a60030  lh          $a2, 0x30($sp)
    ctx->pc = 0x24fe90u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x24fe94: 0x87a70040  lh          $a3, 0x40($sp)
    ctx->pc = 0x24fe94u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x24fe98: 0xc091dd0  jal         func_247740
    ctx->pc = 0x24FE98u;
    SET_GPR_U32(ctx, 31, 0x24FEA0u);
    ctx->pc = 0x247740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x247740u, 0x24FE98u, 0x24FEA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24FEA0u;
label_24fea0:
    // 0x24fea0: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x24fea0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24fea4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x24fea4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24fea8: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x24fea8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x24feac: 0x3e00008  jr          $ra
    ctx->pc = 0x24FEACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24FEACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24FEB4u;
    // 0x24feb4: 0x0  nop
    ctx->pc = 0x24feb4u;
    // NOP
    // 0x24feb8: 0x0  nop
    ctx->pc = 0x24feb8u;
    // NOP
    // 0x24febc: 0x0  nop
    ctx->pc = 0x24febcu;
    // NOP
    ctx->pc = 0x24fec0u;
}
