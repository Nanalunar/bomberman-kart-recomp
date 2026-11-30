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

// Function: sub_00209570
// Address: 0x209570 - 0x2095b0
void sub_00209570_0x209570(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00209570_0x209570");
#endif

    switch (ctx->pc) {
        case 0x209584u: goto label_209584;
        case 0x209590u: goto label_209590;
        case 0x20959cu: goto label_20959c;
        default: break;
    }

    ctx->pc = 0x209570u;

    // 0x209570: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x209570u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x209574: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x209574u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x209578: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x209578u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20957c: 0xc050714  jal         func_141C50
    ctx->pc = 0x20957Cu;
    SET_GPR_U32(ctx, 31, 0x209584u);
    ctx->pc = 0x141C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141C50u, 0x20957Cu, 0x209584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x209584u;
label_209584:
    // 0x209584: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x209584u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x209588: 0xc050714  jal         func_141C50
    ctx->pc = 0x209588u;
    SET_GPR_U32(ctx, 31, 0x209590u);
    ctx->pc = 0x141C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141C50u, 0x209588u, 0x209590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x209590u;
label_209590:
    // 0x209590: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x209590u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x209594: 0xc050714  jal         func_141C50
    ctx->pc = 0x209594u;
    SET_GPR_U32(ctx, 31, 0x20959Cu);
    ctx->pc = 0x141C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141C50u, 0x209594u, 0x20959Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20959Cu;
label_20959c:
    // 0x20959c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x20959cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2095a0: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x2095a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x2095a4: 0x3e00008  jr          $ra
    ctx->pc = 0x2095A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2095A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2095ACu;
    // 0x2095ac: 0x0  nop
    ctx->pc = 0x2095acu;
    // NOP
    ctx->pc = 0x2095b0u;
}
