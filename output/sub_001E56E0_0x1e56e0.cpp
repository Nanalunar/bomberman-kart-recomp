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

// Function: sub_001E56E0
// Address: 0x1e56e0 - 0x1e5710
void sub_001E56E0_0x1e56e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E56E0_0x1e56e0");
#endif

    switch (ctx->pc) {
        case 0x1e56f0u: goto label_1e56f0;
        case 0x1e56fcu: goto label_1e56fc;
        default: break;
    }

    ctx->pc = 0x1e56e0u;

    // 0x1e56e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1e56e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1e56e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1e56e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1e56e8: 0xc0791fc  jal         func_1E47F0
    ctx->pc = 0x1E56E8u;
    SET_GPR_U32(ctx, 31, 0x1E56F0u);
    ctx->pc = 0x1E47F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E47F0u, 0x1E56E8u, 0x1E56F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E56F0u;
label_1e56f0:
    // 0x1e56f0: 0x3c04001e  lui         $a0, 0x1E
    ctx->pc = 0x1e56f0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)30 << 16));
    // 0x1e56f4: 0xc0500f8  jal         func_1403E0
    ctx->pc = 0x1E56F4u;
    SET_GPR_U32(ctx, 31, 0x1E56FCu);
    ctx->pc = 0x1E56F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E56F4u;
    // 0x1e56f8: 0x24845710  addiu       $a0, $a0, 0x5710 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 22288));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1403E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1403E0u, 0x1E56F4u, 0x1E56FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E56FCu;
label_1e56fc:
    // 0x1e56fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1e56fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e5700: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1e5700u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e5704: 0x3e00008  jr          $ra
    ctx->pc = 0x1E5704u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E5708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5704u;
        // 0x1e5708: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E5704u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E570Cu;
    // 0x1e570c: 0x0  nop
    ctx->pc = 0x1e570cu;
    // NOP
    ctx->pc = 0x1e5710u;
}
