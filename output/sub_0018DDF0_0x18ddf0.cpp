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

// Function: sub_0018DDF0
// Address: 0x18ddf0 - 0x18de10
void sub_0018DDF0_0x18ddf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018DDF0_0x18ddf0");
#endif

    switch (ctx->pc) {
        case 0x18de00u: goto label_18de00;
        default: break;
    }

    ctx->pc = 0x18ddf0u;

    // 0x18ddf0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x18ddf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x18ddf4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x18ddf4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x18ddf8: 0xc0500e0  jal         func_140380
    ctx->pc = 0x18DDF8u;
    SET_GPR_U32(ctx, 31, 0x18DE00u);
    ctx->pc = 0x18DDFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18DDF8u;
    // 0x18ddfc: 0x8ca40140  lw          $a0, 0x140($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 320)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140380u, 0x18DDF8u, 0x18DE00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18DE00u;
label_18de00:
    // 0x18de00: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x18de00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18de04: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x18de04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18de08: 0x3e00008  jr          $ra
    ctx->pc = 0x18DE08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18DE0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DE08u;
        // 0x18de0c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18DE08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18DE10u;
}
