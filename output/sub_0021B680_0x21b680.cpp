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

// Function: sub_0021B680
// Address: 0x21b680 - 0x21b6b0
void sub_0021B680_0x21b680(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021B680_0x21b680");
#endif

    switch (ctx->pc) {
        case 0x21b694u: goto label_21b694;
        default: break;
    }

    ctx->pc = 0x21b680u;

    // 0x21b680: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x21b680u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x21b684: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x21b684u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x21b688: 0x8f84928c  lw          $a0, -0x6D74($gp)
    ctx->pc = 0x21b688u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939276)));
    // 0x21b68c: 0xc080ca4  jal         func_203290
    ctx->pc = 0x21B68Cu;
    SET_GPR_U32(ctx, 31, 0x21B694u);
    ctx->pc = 0x203290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x203290u, 0x21B68Cu, 0x21B694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B694u;
label_21b694:
    // 0x21b694: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x21b694u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21b698: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x21b698u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x21b69c: 0x3e00008  jr          $ra
    ctx->pc = 0x21B69Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21B69Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21B6A4u;
    // 0x21b6a4: 0x0  nop
    ctx->pc = 0x21b6a4u;
    // NOP
    // 0x21b6a8: 0x0  nop
    ctx->pc = 0x21b6a8u;
    // NOP
    // 0x21b6ac: 0x0  nop
    ctx->pc = 0x21b6acu;
    // NOP
    ctx->pc = 0x21b6b0u;
}
