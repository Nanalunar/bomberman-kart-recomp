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

// Function: sub_0020F420
// Address: 0x20f420 - 0x20f460
void sub_0020F420_0x20f420(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0020F420_0x20f420");
#endif

    switch (ctx->pc) {
        case 0x20f438u: goto label_20f438;
        case 0x20f444u: goto label_20f444;
        default: break;
    }

    ctx->pc = 0x20f420u;

    // 0x20f420: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x20f420u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x20f424: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x20f424u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x20f428: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x20f428u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
    // 0x20f42c: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x20f42cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20f430: 0xc083e1c  jal         func_20F870
    ctx->pc = 0x20F430u;
    SET_GPR_U32(ctx, 31, 0x20F438u);
    ctx->pc = 0x20F870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20F870u, 0x20F430u, 0x20F438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20F438u;
label_20f438:
    // 0x20f438: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x20f438u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20f43c: 0xc083e34  jal         func_20F8D0
    ctx->pc = 0x20F43Cu;
    SET_GPR_U32(ctx, 31, 0x20F444u);
    ctx->pc = 0x20F8D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20F8D0u, 0x20F43Cu, 0x20F444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20F444u;
label_20f444:
    // 0x20f444: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x20f444u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20f448: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x20f448u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x20f44c: 0x3e00008  jr          $ra
    ctx->pc = 0x20F44Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20F44Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20F454u;
    // 0x20f454: 0x0  nop
    ctx->pc = 0x20f454u;
    // NOP
    // 0x20f458: 0x0  nop
    ctx->pc = 0x20f458u;
    // NOP
    // 0x20f45c: 0x0  nop
    ctx->pc = 0x20f45cu;
    // NOP
    ctx->pc = 0x20f460u;
}
