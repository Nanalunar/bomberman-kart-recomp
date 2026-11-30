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

// Function: sub_0013ED70
// Address: 0x13ed70 - 0x13eda0
void sub_0013ED70_0x13ed70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013ED70_0x13ed70");
#endif

    switch (ctx->pc) {
        case 0x13ed84u: goto label_13ed84;
        default: break;
    }

    ctx->pc = 0x13ed70u;

    // 0x13ed70: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x13ed70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x13ed74: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x13ed74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x13ed78: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x13ed78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x13ed7c: 0xc04fe58  jal         func_13F960
    ctx->pc = 0x13ED7Cu;
    SET_GPR_U32(ctx, 31, 0x13ED84u);
    ctx->pc = 0x13ED80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13ED7Cu;
    // 0x13ed80: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F960u, 0x13ED7Cu, 0x13ED84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13ED84u;
label_13ed84:
    // 0x13ed84: 0xac500018  sw          $s0, 0x18($v0)
    ctx->pc = 0x13ed84u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 16));
    // 0x13ed88: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x13ed88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13ed8c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x13ed8cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13ed90: 0x3e00008  jr          $ra
    ctx->pc = 0x13ED90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13ED94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13ED90u;
        // 0x13ed94: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13ED90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13ED98u;
    // 0x13ed98: 0x0  nop
    ctx->pc = 0x13ed98u;
    // NOP
    // 0x13ed9c: 0x0  nop
    ctx->pc = 0x13ed9cu;
    // NOP
    ctx->pc = 0x13eda0u;
}
