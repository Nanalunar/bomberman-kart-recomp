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

// Function: sub_00124AD0
// Address: 0x124ad0 - 0x124b00
void sub_00124AD0_0x124ad0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00124AD0_0x124ad0");
#endif

    switch (ctx->pc) {
        case 0x124ae0u: goto label_124ae0;
        default: break;
    }

    ctx->pc = 0x124ad0u;

    // 0x124ad0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x124ad0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x124ad4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x124ad4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x124ad8: 0xc04fe58  jal         func_13F960
    ctx->pc = 0x124AD8u;
    SET_GPR_U32(ctx, 31, 0x124AE0u);
    ctx->pc = 0x13F960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F960u, 0x124AD8u, 0x124AE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x124AE0u;
label_124ae0:
    // 0x124ae0: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x124ae0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x124ae4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x124ae4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x124ae8: 0x410821  addu        $at, $v0, $at
    ctx->pc = 0x124ae8u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    // 0x124aec: 0x8c22fa88  lw          $v0, -0x578($at)
    ctx->pc = 0x124aecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294965896)));
    // 0x124af0: 0x3e00008  jr          $ra
    ctx->pc = 0x124AF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x124AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124AF0u;
        // 0x124af4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x124AF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x124AF8u;
    // 0x124af8: 0x0  nop
    ctx->pc = 0x124af8u;
    // NOP
    // 0x124afc: 0x0  nop
    ctx->pc = 0x124afcu;
    // NOP
    ctx->pc = 0x124b00u;
}
