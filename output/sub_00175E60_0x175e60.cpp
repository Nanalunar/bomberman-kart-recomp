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

// Function: sub_00175E60
// Address: 0x175e60 - 0x175e90
void sub_00175E60_0x175e60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00175E60_0x175e60");
#endif

    switch (ctx->pc) {
        case 0x175e70u: goto label_175e70;
        case 0x175e78u: goto label_175e78;
        case 0x175e80u: goto label_175e80;
        default: break;
    }

    ctx->pc = 0x175e60u;

    // 0x175e60: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x175e60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x175e64: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x175e64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x175e68: 0xc05d85c  jal         func_176170
    ctx->pc = 0x175E68u;
    SET_GPR_U32(ctx, 31, 0x175E70u);
    ctx->pc = 0x176170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x176170u, 0x175E68u, 0x175E70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x175E70u;
label_175e70:
    // 0x175e70: 0xc05d718  jal         func_175C60
    ctx->pc = 0x175E70u;
    SET_GPR_U32(ctx, 31, 0x175E78u);
    ctx->pc = 0x175C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175C60u, 0x175E70u, 0x175E78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x175E78u;
label_175e78:
    // 0x175e78: 0xc05d784  jal         func_175E10
    ctx->pc = 0x175E78u;
    SET_GPR_U32(ctx, 31, 0x175E80u);
    ctx->pc = 0x175E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175E10u, 0x175E78u, 0x175E80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x175E80u;
label_175e80:
    // 0x175e80: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x175e80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x175e84: 0x3e00008  jr          $ra
    ctx->pc = 0x175E84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x175E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x175E84u;
        // 0x175e88: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x175E84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x175E8Cu;
    // 0x175e8c: 0x0  nop
    ctx->pc = 0x175e8cu;
    // NOP
    ctx->pc = 0x175e90u;
}
