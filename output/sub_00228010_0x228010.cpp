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

// Function: sub_00228010
// Address: 0x228010 - 0x228050
void sub_00228010_0x228010(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00228010_0x228010");
#endif

    switch (ctx->pc) {
        case 0x228038u: goto label_228038;
        default: break;
    }

    ctx->pc = 0x228010u;

    // 0x228010: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x228010u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x228014: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x228014u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x228018: 0xa7a40010  sh          $a0, 0x10($sp)
    ctx->pc = 0x228018u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 16), (uint16_t)GPR_U32(ctx, 4));
    // 0x22801c: 0xa7a50020  sh          $a1, 0x20($sp)
    ctx->pc = 0x22801cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 32), (uint16_t)GPR_U32(ctx, 5));
    // 0x228020: 0xa7a60030  sh          $a2, 0x30($sp)
    ctx->pc = 0x228020u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 48), (uint16_t)GPR_U32(ctx, 6));
    // 0x228024: 0x87a40010  lh          $a0, 0x10($sp)
    ctx->pc = 0x228024u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x228028: 0x87a50020  lh          $a1, 0x20($sp)
    ctx->pc = 0x228028u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x22802c: 0x87a60030  lh          $a2, 0x30($sp)
    ctx->pc = 0x22802cu;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x228030: 0xc089f6c  jal         func_227DB0
    ctx->pc = 0x228030u;
    SET_GPR_U32(ctx, 31, 0x228038u);
    ctx->pc = 0x227DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x227DB0u, 0x228030u, 0x228038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x228038u;
label_228038:
    // 0x228038: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x228038u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22803c: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x22803cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x228040: 0x3e00008  jr          $ra
    ctx->pc = 0x228040u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x228040u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x228048u;
    // 0x228048: 0x0  nop
    ctx->pc = 0x228048u;
    // NOP
    // 0x22804c: 0x0  nop
    ctx->pc = 0x22804cu;
    // NOP
    ctx->pc = 0x228050u;
}
