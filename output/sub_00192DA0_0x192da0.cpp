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

// Function: sub_00192DA0
// Address: 0x192da0 - 0x192dd0
void sub_00192DA0_0x192da0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00192DA0_0x192da0");
#endif

    switch (ctx->pc) {
        case 0x192db0u: goto label_192db0;
        case 0x192dc4u: goto label_192dc4;
        default: break;
    }

    ctx->pc = 0x192da0u;

    // 0x192da0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x192da0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x192da4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x192da4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x192da8: 0xc0570e0  jal         func_15C380
    ctx->pc = 0x192DA8u;
    SET_GPR_U32(ctx, 31, 0x192DB0u);
    ctx->pc = 0x192DACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x192DA8u;
    // 0x192dac: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15C380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C380u, 0x192DA8u, 0x192DB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x192DB0u;
label_192db0:
    // 0x192db0: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x192db0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x192db4: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x192db4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x192db8: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x192db8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x192dbc: 0xc056ef0  jal         func_15BBC0
    ctx->pc = 0x192DBCu;
    SET_GPR_U32(ctx, 31, 0x192DC4u);
    ctx->pc = 0x192DC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x192DBCu;
    // 0x192dc0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15BBC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BBC0u, 0x192DBCu, 0x192DC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x192DC4u;
label_192dc4:
    // 0x192dc4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x192dc4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x192dc8: 0x3e00008  jr          $ra
    ctx->pc = 0x192DC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x192DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192DC8u;
        // 0x192dcc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x192DC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x192DD0u;
}
