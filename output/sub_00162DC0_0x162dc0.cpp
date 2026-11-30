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

// Function: sub_00162DC0
// Address: 0x162dc0 - 0x162df0
void sub_00162DC0_0x162dc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00162DC0_0x162dc0");
#endif

    switch (ctx->pc) {
        case 0x162dd0u: goto label_162dd0;
        case 0x162ddcu: goto label_162ddc;
        default: break;
    }

    ctx->pc = 0x162dc0u;

    // 0x162dc0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x162dc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x162dc4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x162dc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x162dc8: 0xc0570e0  jal         func_15C380
    ctx->pc = 0x162DC8u;
    SET_GPR_U32(ctx, 31, 0x162DD0u);
    ctx->pc = 0x162DCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x162DC8u;
    // 0x162dcc: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15C380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C380u, 0x162DC8u, 0x162DD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162DD0u;
label_162dd0:
    // 0x162dd0: 0x3c040016  lui         $a0, 0x16
    ctx->pc = 0x162dd0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
    // 0x162dd4: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x162DD4u;
    SET_GPR_U32(ctx, 31, 0x162DDCu);
    ctx->pc = 0x162DD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x162DD4u;
    // 0x162dd8: 0x24842830  addiu       $a0, $a0, 0x2830 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 10288));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x162DD4u, 0x162DDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162DDCu;
label_162ddc:
    // 0x162ddc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x162ddcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x162de0: 0x3e00008  jr          $ra
    ctx->pc = 0x162DE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x162DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162DE0u;
        // 0x162de4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x162DE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x162DE8u;
    // 0x162de8: 0x0  nop
    ctx->pc = 0x162de8u;
    // NOP
    // 0x162dec: 0x0  nop
    ctx->pc = 0x162decu;
    // NOP
    ctx->pc = 0x162df0u;
}
