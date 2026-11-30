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

// Function: sub_001F7960
// Address: 0x1f7960 - 0x1f7980
void sub_001F7960_0x1f7960(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F7960_0x1f7960");
#endif

    switch (ctx->pc) {
        case 0x1f7970u: goto label_1f7970;
        default: break;
    }

    ctx->pc = 0x1f7960u;

    // 0x1f7960: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1f7960u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1f7964: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1f7964u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1f7968: 0xc04ed88  jal         func_13B620
    ctx->pc = 0x1F7968u;
    SET_GPR_U32(ctx, 31, 0x1F7970u);
    ctx->pc = 0x1F796Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F7968u;
    // 0x1f796c: 0x3c04102b  lui         $a0, 0x102B (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4139 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B620u, 0x1F7968u, 0x1F7970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7970u;
label_1f7970:
    // 0x1f7970: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1f7970u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f7974: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1f7974u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f7978: 0x3e00008  jr          $ra
    ctx->pc = 0x1F7978u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F797Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7978u;
        // 0x1f797c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F7978u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F7980u;
}
