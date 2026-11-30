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

// Function: sub_00163A70
// Address: 0x163a70 - 0x163aa0
void sub_00163A70_0x163a70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00163A70_0x163a70");
#endif

    switch (ctx->pc) {
        case 0x163a80u: goto label_163a80;
        default: break;
    }

    ctx->pc = 0x163a70u;

    // 0x163a70: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x163a70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x163a74: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x163a74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x163a78: 0xc0520a4  jal         func_148290
    ctx->pc = 0x163A78u;
    SET_GPR_U32(ctx, 31, 0x163A80u);
    ctx->pc = 0x148290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148290u, 0x163A78u, 0x163A80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x163A80u;
label_163a80:
    // 0x163a80: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x163a80u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x163a84: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x163a84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x163a88: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x163a88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x163a8c: 0x2442d62c  addiu       $v0, $v0, -0x29D4
    ctx->pc = 0x163a8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956588));
    // 0x163a90: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x163a90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x163a94: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x163a94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x163a98: 0x3e00008  jr          $ra
    ctx->pc = 0x163A98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x163A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x163A98u;
        // 0x163a9c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x163A98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x163AA0u;
}
