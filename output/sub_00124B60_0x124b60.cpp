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

// Function: sub_00124B60
// Address: 0x124b60 - 0x124b90
void sub_00124B60_0x124b60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00124B60_0x124b60");
#endif

    switch (ctx->pc) {
        case 0x124b70u: goto label_124b70;
        default: break;
    }

    ctx->pc = 0x124b60u;

    // 0x124b60: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x124b60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x124b64: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x124b64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x124b68: 0xc04fe58  jal         func_13F960
    ctx->pc = 0x124B68u;
    SET_GPR_U32(ctx, 31, 0x124B70u);
    ctx->pc = 0x13F960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F960u, 0x124B68u, 0x124B70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x124B70u;
label_124b70:
    // 0x124b70: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x124b70u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x124b74: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x124b74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x124b78: 0x410821  addu        $at, $v0, $at
    ctx->pc = 0x124b78u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    // 0x124b7c: 0x8c22fa84  lw          $v0, -0x57C($at)
    ctx->pc = 0x124b7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294965892)));
    // 0x124b80: 0x3e00008  jr          $ra
    ctx->pc = 0x124B80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x124B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124B80u;
        // 0x124b84: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x124B80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x124B88u;
    // 0x124b88: 0x0  nop
    ctx->pc = 0x124b88u;
    // NOP
    // 0x124b8c: 0x0  nop
    ctx->pc = 0x124b8cu;
    // NOP
    ctx->pc = 0x124b90u;
}
