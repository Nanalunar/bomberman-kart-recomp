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

// Function: sub_0011CDC0
// Address: 0x11cdc0 - 0x11ce00
void sub_0011CDC0_0x11cdc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011CDC0_0x11cdc0");
#endif

    switch (ctx->pc) {
        case 0x11cdccu: goto label_11cdcc;
        default: break;
    }

    ctx->pc = 0x11cdc0u;

    // 0x11cdc0: 0x3c07002a  lui         $a3, 0x2A
    ctx->pc = 0x11cdc0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)42 << 16));
    // 0x11cdc4: 0x2406000a  addiu       $a2, $zero, 0xA
    ctx->pc = 0x11cdc4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x11cdc8: 0x24e7ebd0  addiu       $a3, $a3, -0x1430
    ctx->pc = 0x11cdc8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294962128));
label_11cdcc:
    // 0x11cdcc: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x11cdccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x11cdd0: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x11cdd0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x11cdd4: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x11cdd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x11cdd8: 0xace50000  sw          $a1, 0x0($a3)
    ctx->pc = 0x11cdd8u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 5));
    // 0x11cddc: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x11cddcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x11cde0: 0xace30004  sw          $v1, 0x4($a3)
    ctx->pc = 0x11cde0u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 3));
    // 0x11cde4: 0x1cc0fff9  bgtz        $a2, . + 4 + (-0x7 << 2)
    ctx->pc = 0x11CDE4u;
    {
        const bool branch_taken_0x11cde4 = (GPR_S64(ctx, 6) > 0);
        ctx->pc = 0x11CDE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CDE4u;
        // 0x11cde8: 0x24e70008  addiu       $a3, $a3, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11cde4) {
            ctx->pc = 0x11CDCCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11cdcc;
        }
    }
    ctx->pc = 0x11CDECu;
    // 0x11cdec: 0x3e00008  jr          $ra
    ctx->pc = 0x11CDECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11CDECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11CDF4u;
    // 0x11cdf4: 0x0  nop
    ctx->pc = 0x11cdf4u;
    // NOP
    // 0x11cdf8: 0x0  nop
    ctx->pc = 0x11cdf8u;
    // NOP
    // 0x11cdfc: 0x0  nop
    ctx->pc = 0x11cdfcu;
    // NOP
    ctx->pc = 0x11ce00u;
}
