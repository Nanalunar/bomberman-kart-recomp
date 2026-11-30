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

// Function: sub_002032F0
// Address: 0x2032f0 - 0x203320
void sub_002032F0_0x2032f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002032F0_0x2032f0");
#endif

    switch (ctx->pc) {
        case 0x203300u: goto label_203300;
        default: break;
    }

    ctx->pc = 0x2032f0u;

    // 0x2032f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2032f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2032f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2032f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2032f8: 0xc04bb1c  jal         func_12EC70
    ctx->pc = 0x2032F8u;
    SET_GPR_U32(ctx, 31, 0x203300u);
    ctx->pc = 0x12EC70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12EC70u, 0x2032F8u, 0x203300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203300u;
label_203300:
    // 0x203300: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x203300u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x203304: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x203304u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x203308: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x203308u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x20330c: 0x3e00008  jr          $ra
    ctx->pc = 0x20330Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20330Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x203314u;
    // 0x203314: 0x0  nop
    ctx->pc = 0x203314u;
    // NOP
    // 0x203318: 0x0  nop
    ctx->pc = 0x203318u;
    // NOP
    // 0x20331c: 0x0  nop
    ctx->pc = 0x20331cu;
    // NOP
    ctx->pc = 0x203320u;
}
