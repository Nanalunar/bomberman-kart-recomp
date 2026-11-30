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

// Function: sub_00175EE0
// Address: 0x175ee0 - 0x175f10
void sub_00175EE0_0x175ee0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00175EE0_0x175ee0");
#endif

    switch (ctx->pc) {
        case 0x175ef0u: goto label_175ef0;
        case 0x175ef8u: goto label_175ef8;
        case 0x175f00u: goto label_175f00;
        default: break;
    }

    ctx->pc = 0x175ee0u;

    // 0x175ee0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x175ee0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x175ee4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x175ee4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x175ee8: 0xc05d878  jal         func_1761E0
    ctx->pc = 0x175EE8u;
    SET_GPR_U32(ctx, 31, 0x175EF0u);
    ctx->pc = 0x1761E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1761E0u, 0x175EE8u, 0x175EF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x175EF0u;
label_175ef0:
    // 0x175ef0: 0xc05d770  jal         func_175DC0
    ctx->pc = 0x175EF0u;
    SET_GPR_U32(ctx, 31, 0x175EF8u);
    ctx->pc = 0x175DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175DC0u, 0x175EF0u, 0x175EF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x175EF8u;
label_175ef8:
    // 0x175ef8: 0xc05d794  jal         func_175E50
    ctx->pc = 0x175EF8u;
    SET_GPR_U32(ctx, 31, 0x175F00u);
    ctx->pc = 0x175E50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175E50u, 0x175EF8u, 0x175F00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x175F00u;
label_175f00:
    // 0x175f00: 0xa38091fc  sb          $zero, -0x6E04($gp)
    ctx->pc = 0x175f00u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294939132), (uint8_t)GPR_U32(ctx, 0));
    // 0x175f04: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x175f04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x175f08: 0x3e00008  jr          $ra
    ctx->pc = 0x175F08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x175F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x175F08u;
        // 0x175f0c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x175F08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x175F10u;
}
