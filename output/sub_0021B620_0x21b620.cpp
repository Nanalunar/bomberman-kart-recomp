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

// Function: sub_0021B620
// Address: 0x21b620 - 0x21b650
void sub_0021B620_0x21b620(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021B620_0x21b620");
#endif

    switch (ctx->pc) {
        case 0x21b634u: goto label_21b634;
        default: break;
    }

    ctx->pc = 0x21b620u;

    // 0x21b620: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x21b620u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x21b624: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x21b624u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x21b628: 0x8f849484  lw          $a0, -0x6B7C($gp)
    ctx->pc = 0x21b628u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939780)));
    // 0x21b62c: 0xc080ca4  jal         func_203290
    ctx->pc = 0x21B62Cu;
    SET_GPR_U32(ctx, 31, 0x21B634u);
    ctx->pc = 0x203290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x203290u, 0x21B62Cu, 0x21B634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B634u;
label_21b634:
    // 0x21b634: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x21b634u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21b638: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x21b638u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x21b63c: 0x3e00008  jr          $ra
    ctx->pc = 0x21B63Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21B63Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21B644u;
    // 0x21b644: 0x0  nop
    ctx->pc = 0x21b644u;
    // NOP
    // 0x21b648: 0x0  nop
    ctx->pc = 0x21b648u;
    // NOP
    // 0x21b64c: 0x0  nop
    ctx->pc = 0x21b64cu;
    // NOP
    ctx->pc = 0x21b650u;
}
