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

// Function: sub_0021B650
// Address: 0x21b650 - 0x21b680
void sub_0021B650_0x21b650(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021B650_0x21b650");
#endif

    switch (ctx->pc) {
        case 0x21b664u: goto label_21b664;
        default: break;
    }

    ctx->pc = 0x21b650u;

    // 0x21b650: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x21b650u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x21b654: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x21b654u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x21b658: 0x240402a0  addiu       $a0, $zero, 0x2A0
    ctx->pc = 0x21b658u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 672));
    // 0x21b65c: 0xc080c98  jal         func_203260
    ctx->pc = 0x21B65Cu;
    SET_GPR_U32(ctx, 31, 0x21B664u);
    ctx->pc = 0x203260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x203260u, 0x21B65Cu, 0x21B664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B664u;
label_21b664:
    // 0x21b664: 0xaf82928c  sw          $v0, -0x6D74($gp)
    ctx->pc = 0x21b664u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939276), GPR_U32(ctx, 2));
    // 0x21b668: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x21b668u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21b66c: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x21b66cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x21b670: 0x3e00008  jr          $ra
    ctx->pc = 0x21B670u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21B670u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21B678u;
    // 0x21b678: 0x0  nop
    ctx->pc = 0x21b678u;
    // NOP
    // 0x21b67c: 0x0  nop
    ctx->pc = 0x21b67cu;
    // NOP
    ctx->pc = 0x21b680u;
}
