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

// Function: sub_00175DC0
// Address: 0x175dc0 - 0x175e10
void sub_00175DC0_0x175dc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00175DC0_0x175dc0");
#endif

    switch (ctx->pc) {
        case 0x175dd4u: goto label_175dd4;
        case 0x175ddcu: goto label_175ddc;
        case 0x175de4u: goto label_175de4;
        case 0x175decu: goto label_175dec;
        case 0x175df4u: goto label_175df4;
        case 0x175e00u: goto label_175e00;
        default: break;
    }

    ctx->pc = 0x175dc0u;

    // 0x175dc0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x175dc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x175dc4: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x175dc4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x175dc8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x175dc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x175dcc: 0xc05997c  jal         func_1665F0
    ctx->pc = 0x175DCCu;
    SET_GPR_U32(ctx, 31, 0x175DD4u);
    ctx->pc = 0x175DD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x175DCCu;
    // 0x175dd0: 0x8c24fcf4  lw          $a0, -0x30C($at) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294966516)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1665F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1665F0u, 0x175DCCu, 0x175DD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x175DD4u;
label_175dd4:
    // 0x175dd4: 0xc05997c  jal         func_1665F0
    ctx->pc = 0x175DD4u;
    SET_GPR_U32(ctx, 31, 0x175DDCu);
    ctx->pc = 0x175DD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x175DD4u;
    // 0x175dd8: 0x3c04003a  lui         $a0, 0x3A (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)58 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1665F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1665F0u, 0x175DD4u, 0x175DDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x175DDCu;
label_175ddc:
    // 0x175ddc: 0xc05997c  jal         func_1665F0
    ctx->pc = 0x175DDCu;
    SET_GPR_U32(ctx, 31, 0x175DE4u);
    ctx->pc = 0x175DE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x175DDCu;
    // 0x175de0: 0x3c04003b  lui         $a0, 0x3B (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1665F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1665F0u, 0x175DDCu, 0x175DE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x175DE4u;
label_175de4:
    // 0x175de4: 0xc05997c  jal         func_1665F0
    ctx->pc = 0x175DE4u;
    SET_GPR_U32(ctx, 31, 0x175DECu);
    ctx->pc = 0x175DE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x175DE4u;
    // 0x175de8: 0x3c04003c  lui         $a0, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)60 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1665F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1665F0u, 0x175DE4u, 0x175DECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x175DECu;
label_175dec:
    // 0x175dec: 0xc05997c  jal         func_1665F0
    ctx->pc = 0x175DECu;
    SET_GPR_U32(ctx, 31, 0x175DF4u);
    ctx->pc = 0x175DF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x175DECu;
    // 0x175df0: 0x3c04003e  lui         $a0, 0x3E (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)62 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1665F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1665F0u, 0x175DECu, 0x175DF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x175DF4u;
label_175df4:
    // 0x175df4: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x175df4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x175df8: 0xc05997c  jal         func_1665F0
    ctx->pc = 0x175DF8u;
    SET_GPR_U32(ctx, 31, 0x175E00u);
    ctx->pc = 0x175DFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x175DF8u;
    // 0x175dfc: 0x8c24fcf8  lw          $a0, -0x308($at) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294966520)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1665F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1665F0u, 0x175DF8u, 0x175E00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x175E00u;
label_175e00:
    // 0x175e00: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x175e00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x175e04: 0x3e00008  jr          $ra
    ctx->pc = 0x175E04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x175E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x175E04u;
        // 0x175e08: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x175E04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x175E0Cu;
    // 0x175e0c: 0x0  nop
    ctx->pc = 0x175e0cu;
    // NOP
    ctx->pc = 0x175e10u;
}
