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

// Function: sub_00235D90
// Address: 0x235d90 - 0x235dd0
void sub_00235D90_0x235d90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00235D90_0x235d90");
#endif

    switch (ctx->pc) {
        case 0x235db8u: goto label_235db8;
        default: break;
    }

    ctx->pc = 0x235d90u;

    // 0x235d90: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x235d90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x235d94: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x235d94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x235d98: 0xa7a40010  sh          $a0, 0x10($sp)
    ctx->pc = 0x235d98u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 16), (uint16_t)GPR_U32(ctx, 4));
    // 0x235d9c: 0xa7a50020  sh          $a1, 0x20($sp)
    ctx->pc = 0x235d9cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 32), (uint16_t)GPR_U32(ctx, 5));
    // 0x235da0: 0xa7a60030  sh          $a2, 0x30($sp)
    ctx->pc = 0x235da0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 48), (uint16_t)GPR_U32(ctx, 6));
    // 0x235da4: 0x87a40010  lh          $a0, 0x10($sp)
    ctx->pc = 0x235da4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x235da8: 0x87a50020  lh          $a1, 0x20($sp)
    ctx->pc = 0x235da8u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x235dac: 0x87a60030  lh          $a2, 0x30($sp)
    ctx->pc = 0x235dacu;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x235db0: 0xc08d700  jal         func_235C00
    ctx->pc = 0x235DB0u;
    SET_GPR_U32(ctx, 31, 0x235DB8u);
    ctx->pc = 0x235C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x235C00u, 0x235DB0u, 0x235DB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235DB8u;
label_235db8:
    // 0x235db8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x235db8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x235dbc: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x235dbcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x235dc0: 0x3e00008  jr          $ra
    ctx->pc = 0x235DC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x235DC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x235DC8u;
    // 0x235dc8: 0x0  nop
    ctx->pc = 0x235dc8u;
    // NOP
    // 0x235dcc: 0x0  nop
    ctx->pc = 0x235dccu;
    // NOP
    ctx->pc = 0x235dd0u;
}
