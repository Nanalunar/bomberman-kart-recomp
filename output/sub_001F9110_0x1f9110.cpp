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

// Function: sub_001F9110
// Address: 0x1f9110 - 0x1f9140
void sub_001F9110_0x1f9110(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F9110_0x1f9110");
#endif

    switch (ctx->pc) {
        case 0x1f9124u: goto label_1f9124;
        case 0x1f9130u: goto label_1f9130;
        default: break;
    }

    ctx->pc = 0x1f9110u;

    // 0x1f9110: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1f9110u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1f9114: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x1f9114u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x1f9118: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1f9118u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1f911c: 0xc04ed54  jal         func_13B550
    ctx->pc = 0x1F911Cu;
    SET_GPR_U32(ctx, 31, 0x1F9124u);
    ctx->pc = 0x1F9120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F911Cu;
    // 0x1f9120: 0x8c24d180  lw          $a0, -0x2E80($at) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294955392)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B550u, 0x1F911Cu, 0x1F9124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9124u;
label_1f9124:
    // 0x1f9124: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x1f9124u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x1f9128: 0xc04ed54  jal         func_13B550
    ctx->pc = 0x1F9128u;
    SET_GPR_U32(ctx, 31, 0x1F9130u);
    ctx->pc = 0x1F912Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F9128u;
    // 0x1f912c: 0x8c24d184  lw          $a0, -0x2E7C($at) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294955396)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B550u, 0x1F9128u, 0x1F9130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9130u;
label_1f9130:
    // 0x1f9130: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1f9130u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f9134: 0x3e00008  jr          $ra
    ctx->pc = 0x1F9134u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F9138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9134u;
        // 0x1f9138: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F9134u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F913Cu;
    // 0x1f913c: 0x0  nop
    ctx->pc = 0x1f913cu;
    // NOP
    ctx->pc = 0x1f9140u;
}
