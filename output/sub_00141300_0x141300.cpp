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

// Function: sub_00141300
// Address: 0x141300 - 0x141330
void sub_00141300_0x141300(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00141300_0x141300");
#endif

    switch (ctx->pc) {
        case 0x14131cu: goto label_14131c;
        default: break;
    }

    ctx->pc = 0x141300u;

    // 0x141300: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x141300u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x141304: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x141304u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x141308: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x141308u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
    // 0x14130c: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x14130cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x141310: 0x2405007f  addiu       $a1, $zero, 0x7F
    ctx->pc = 0x141310u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x141314: 0xc0504cc  jal         func_141330
    ctx->pc = 0x141314u;
    SET_GPR_U32(ctx, 31, 0x14131Cu);
    ctx->pc = 0x141330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141330u, 0x141314u, 0x14131Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14131Cu;
label_14131c:
    // 0x14131c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x14131cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x141320: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x141320u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x141324: 0x3e00008  jr          $ra
    ctx->pc = 0x141324u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x141324u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14132Cu;
    // 0x14132c: 0x0  nop
    ctx->pc = 0x14132cu;
    // NOP
    ctx->pc = 0x141330u;
}
