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

// Function: sub_001D6940
// Address: 0x1d6940 - 0x1d6960
void sub_001D6940_0x1d6940(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D6940_0x1d6940");
#endif

    switch (ctx->pc) {
        case 0x1d6950u: goto label_1d6950;
        default: break;
    }

    ctx->pc = 0x1d6940u;

    // 0x1d6940: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1d6940u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1d6944: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1d6944u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1d6948: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x1D6948u;
    SET_GPR_U32(ctx, 31, 0x1D6950u);
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x1D6948u, 0x1D6950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6950u;
label_1d6950:
    // 0x1d6950: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1d6950u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d6954: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1d6954u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d6958: 0x3e00008  jr          $ra
    ctx->pc = 0x1D6958u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D695Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6958u;
        // 0x1d695c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D6958u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D6960u;
}
