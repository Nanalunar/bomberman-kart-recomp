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

// Function: sub_00192DD0
// Address: 0x192dd0 - 0x192e20
void sub_00192DD0_0x192dd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00192DD0_0x192dd0");
#endif

    switch (ctx->pc) {
        case 0x192de0u: goto label_192de0;
        case 0x192df0u: goto label_192df0;
        case 0x192dfcu: goto label_192dfc;
        case 0x192e08u: goto label_192e08;
        default: break;
    }

    ctx->pc = 0x192dd0u;

    // 0x192dd0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x192dd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x192dd4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x192dd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x192dd8: 0xc04fcf4  jal         func_13F3D0
    ctx->pc = 0x192DD8u;
    SET_GPR_U32(ctx, 31, 0x192DE0u);
    ctx->pc = 0x13F3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F3D0u, 0x192DD8u, 0x192DE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x192DE0u;
label_192de0:
    // 0x192de0: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x192DE0u;
    {
        const bool branch_taken_0x192de0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x192de0) {
            ctx->pc = 0x192E08u;
            goto label_192e08;
        }
    }
    ctx->pc = 0x192DE8u;
    // 0x192de8: 0xc057154  jal         func_15C550
    ctx->pc = 0x192DE8u;
    SET_GPR_U32(ctx, 31, 0x192DF0u);
    ctx->pc = 0x15C550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C550u, 0x192DE8u, 0x192DF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x192DF0u;
label_192df0:
    // 0x192df0: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x192df0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x192df4: 0xc0510c8  jal         func_144320
    ctx->pc = 0x192DF4u;
    SET_GPR_U32(ctx, 31, 0x192DFCu);
    ctx->pc = 0x192DF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x192DF4u;
    // 0x192df8: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x144320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x144320u, 0x192DF4u, 0x192DFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x192DFCu;
label_192dfc:
    // 0x192dfc: 0x3c040019  lui         $a0, 0x19
    ctx->pc = 0x192dfcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)25 << 16));
    // 0x192e00: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x192E00u;
    SET_GPR_U32(ctx, 31, 0x192E08u);
    ctx->pc = 0x192E04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x192E00u;
    // 0x192e04: 0x24842e20  addiu       $a0, $a0, 0x2E20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 11808));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x192E00u, 0x192E08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x192E08u;
label_192e08:
    // 0x192e08: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x192e08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x192e0c: 0x3e00008  jr          $ra
    ctx->pc = 0x192E0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x192E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192E0Cu;
        // 0x192e10: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x192E0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x192E14u;
    // 0x192e14: 0x0  nop
    ctx->pc = 0x192e14u;
    // NOP
    // 0x192e18: 0x0  nop
    ctx->pc = 0x192e18u;
    // NOP
    // 0x192e1c: 0x0  nop
    ctx->pc = 0x192e1cu;
    // NOP
    ctx->pc = 0x192e20u;
}
