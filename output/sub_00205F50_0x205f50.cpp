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

// Function: sub_00205F50
// Address: 0x205f50 - 0x205f80
void sub_00205F50_0x205f50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00205F50_0x205f50");
#endif

    switch (ctx->pc) {
        case 0x205f60u: goto label_205f60;
        case 0x205f70u: goto label_205f70;
        default: break;
    }

    ctx->pc = 0x205f50u;

    // 0x205f50: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x205f50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x205f54: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x205f54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x205f58: 0xc057ce4  jal         func_15F390
    ctx->pc = 0x205F58u;
    SET_GPR_U32(ctx, 31, 0x205F60u);
    ctx->pc = 0x15F390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15F390u, 0x205F58u, 0x205F60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x205F60u;
label_205f60:
    // 0x205f60: 0x3c040020  lui         $a0, 0x20
    ctx->pc = 0x205f60u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32 << 16));
    // 0x205f64: 0x24845f80  addiu       $a0, $a0, 0x5F80
    ctx->pc = 0x205f64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 24448));
    // 0x205f68: 0xc0500f8  jal         func_1403E0
    ctx->pc = 0x205F68u;
    SET_GPR_U32(ctx, 31, 0x205F70u);
    ctx->pc = 0x1403E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1403E0u, 0x205F68u, 0x205F70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x205F70u;
label_205f70:
    // 0x205f70: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x205f70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x205f74: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x205f74u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x205f78: 0x3e00008  jr          $ra
    ctx->pc = 0x205F78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x205F78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x205F80u;
}
