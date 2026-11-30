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

// Function: sub_0021B5F0
// Address: 0x21b5f0 - 0x21b620
void sub_0021B5F0_0x21b5f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021B5F0_0x21b5f0");
#endif

    switch (ctx->pc) {
        case 0x21b604u: goto label_21b604;
        default: break;
    }

    ctx->pc = 0x21b5f0u;

    // 0x21b5f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x21b5f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x21b5f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x21b5f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x21b5f8: 0x240402a0  addiu       $a0, $zero, 0x2A0
    ctx->pc = 0x21b5f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 672));
    // 0x21b5fc: 0xc080c98  jal         func_203260
    ctx->pc = 0x21B5FCu;
    SET_GPR_U32(ctx, 31, 0x21B604u);
    ctx->pc = 0x203260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x203260u, 0x21B5FCu, 0x21B604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B604u;
label_21b604:
    // 0x21b604: 0xaf829484  sw          $v0, -0x6B7C($gp)
    ctx->pc = 0x21b604u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939780), GPR_U32(ctx, 2));
    // 0x21b608: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x21b608u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21b60c: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x21b60cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x21b610: 0x3e00008  jr          $ra
    ctx->pc = 0x21B610u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21B610u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21B618u;
    // 0x21b618: 0x0  nop
    ctx->pc = 0x21b618u;
    // NOP
    // 0x21b61c: 0x0  nop
    ctx->pc = 0x21b61cu;
    // NOP
    ctx->pc = 0x21b620u;
}
