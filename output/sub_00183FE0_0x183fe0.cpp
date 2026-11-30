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

// Function: sub_00183FE0
// Address: 0x183fe0 - 0x184000
void sub_00183FE0_0x183fe0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00183FE0_0x183fe0");
#endif

    switch (ctx->pc) {
        case 0x183ff0u: goto label_183ff0;
        default: break;
    }

    ctx->pc = 0x183fe0u;

    // 0x183fe0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x183fe0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x183fe4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x183fe4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x183fe8: 0xc0506dc  jal         func_141B70
    ctx->pc = 0x183FE8u;
    SET_GPR_U32(ctx, 31, 0x183FF0u);
    ctx->pc = 0x183FECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x183FE8u;
    // 0x183fec: 0x8ca42698  lw          $a0, 0x2698($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 9880)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141B70u, 0x183FE8u, 0x183FF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x183FF0u;
label_183ff0:
    // 0x183ff0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x183ff0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x183ff4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x183ff4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x183ff8: 0x3e00008  jr          $ra
    ctx->pc = 0x183FF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x183FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x183FF8u;
        // 0x183ffc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x183FF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x184000u;
}
