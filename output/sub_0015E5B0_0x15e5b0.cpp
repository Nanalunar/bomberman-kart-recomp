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

// Function: sub_0015E5B0
// Address: 0x15e5b0 - 0x15e610
void sub_0015E5B0_0x15e5b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015E5B0_0x15e5b0");
#endif

    switch (ctx->pc) {
        case 0x15e5ccu: goto label_15e5cc;
        case 0x15e5d8u: goto label_15e5d8;
        case 0x15e5fcu: goto label_15e5fc;
        default: break;
    }

    ctx->pc = 0x15e5b0u;

    // 0x15e5b0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x15e5b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x15e5b4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x15e5b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x15e5b8: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x15e5b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
    // 0x15e5bc: 0xafa50020  sw          $a1, 0x20($sp)
    ctx->pc = 0x15e5bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 5));
    // 0x15e5c0: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x15e5c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x15e5c4: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x15E5C4u;
    {
        const bool branch_taken_0x15e5c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x15e5c4) {
            ctx->pc = 0x15E5ECu;
            goto label_15e5ec;
        }
    }
    ctx->pc = 0x15E5CCu;
label_15e5cc:
    // 0x15e5cc: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x15e5ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15e5d0: 0xc057964  jal         func_15E590
    ctx->pc = 0x15E5D0u;
    SET_GPR_U32(ctx, 31, 0x15E5D8u);
    ctx->pc = 0x15E590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E590u, 0x15E5D0u, 0x15E5D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15E5D8u;
label_15e5d8:
    // 0x15e5d8: 0x0  nop
    ctx->pc = 0x15e5d8u;
    // NOP
    // 0x15e5dc: 0x0  nop
    ctx->pc = 0x15e5dcu;
    // NOP
    // 0x15e5e0: 0x0  nop
    ctx->pc = 0x15e5e0u;
    // NOP
    // 0x15e5e4: 0x1040fff9  beqz        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x15E5E4u;
    {
        const bool branch_taken_0x15e5e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x15e5e4) {
            ctx->pc = 0x15E5CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15e5cc;
        }
    }
    ctx->pc = 0x15E5ECu;
label_15e5ec:
    // 0x15e5ec: 0x0  nop
    ctx->pc = 0x15e5ecu;
    // NOP
    // 0x15e5f0: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x15e5f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15e5f4: 0xc057964  jal         func_15E590
    ctx->pc = 0x15E5F4u;
    SET_GPR_U32(ctx, 31, 0x15E5FCu);
    ctx->pc = 0x15E590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E590u, 0x15E5F4u, 0x15E5FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15E5FCu;
label_15e5fc:
    // 0x15e5fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x15e5fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15e600: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x15e600u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x15e604: 0x3e00008  jr          $ra
    ctx->pc = 0x15E604u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15E604u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15E60Cu;
    // 0x15e60c: 0x0  nop
    ctx->pc = 0x15e60cu;
    // NOP
    ctx->pc = 0x15e610u;
}
