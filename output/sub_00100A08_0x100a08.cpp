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

// Function: sub_00100A08
// Address: 0x100a08 - 0x100a28
void sub_00100A08_0x100a08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00100A08_0x100a08");
#endif

    switch (ctx->pc) {
        case 0x100a18u: goto label_100a18;
        default: break;
    }

    ctx->pc = 0x100a08u;

    // 0x100a08: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x100a08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x100a0c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x100a0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x100a10: 0xc0407f0  jal         func_101FC0
    ctx->pc = 0x100A10u;
    SET_GPR_U32(ctx, 31, 0x100A18u);
    ctx->pc = 0x101FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101FC0u, 0x100A10u, 0x100A18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x100A18u;
label_100a18:
    // 0x100a18: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x100a18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x100a1c: 0x3e00008  jr          $ra
    ctx->pc = 0x100A1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x100A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x100A1Cu;
        // 0x100a20: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x100A1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x100A24u;
    // 0x100a24: 0x0  nop
    ctx->pc = 0x100a24u;
    // NOP
    ctx->pc = 0x100a28u;
}
