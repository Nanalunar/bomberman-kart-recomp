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

// Function: sub_00124BC0
// Address: 0x124bc0 - 0x124bf0
void sub_00124BC0_0x124bc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00124BC0_0x124bc0");
#endif

    switch (ctx->pc) {
        case 0x124bd0u: goto label_124bd0;
        default: break;
    }

    ctx->pc = 0x124bc0u;

    // 0x124bc0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x124bc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x124bc4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x124bc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x124bc8: 0xc04fe58  jal         func_13F960
    ctx->pc = 0x124BC8u;
    SET_GPR_U32(ctx, 31, 0x124BD0u);
    ctx->pc = 0x13F960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F960u, 0x124BC8u, 0x124BD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x124BD0u;
label_124bd0:
    // 0x124bd0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x124bd0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x124bd4: 0x3401f9e4  ori         $at, $zero, 0xF9E4
    ctx->pc = 0x124bd4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)63972);
    // 0x124bd8: 0x411021  addu        $v0, $v0, $at
    ctx->pc = 0x124bd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    // 0x124bdc: 0x3e00008  jr          $ra
    ctx->pc = 0x124BDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x124BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124BDCu;
        // 0x124be0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x124BDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x124BE4u;
    // 0x124be4: 0x0  nop
    ctx->pc = 0x124be4u;
    // NOP
    // 0x124be8: 0x0  nop
    ctx->pc = 0x124be8u;
    // NOP
    // 0x124bec: 0x0  nop
    ctx->pc = 0x124becu;
    // NOP
    ctx->pc = 0x124bf0u;
}
