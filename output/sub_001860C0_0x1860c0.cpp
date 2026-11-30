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

// Function: sub_001860C0
// Address: 0x1860c0 - 0x186110
void sub_001860C0_0x1860c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001860C0_0x1860c0");
#endif

    switch (ctx->pc) {
        case 0x1860d0u: goto label_1860d0;
        default: break;
    }

    ctx->pc = 0x1860c0u;

    // 0x1860c0: 0x8c860000  lw          $a2, 0x0($a0)
    ctx->pc = 0x1860c0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1860c4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1860c4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1860c8: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x1860c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1860cc: 0x0  nop
    ctx->pc = 0x1860ccu;
    // NOP
label_1860d0:
    // 0x1860d0: 0x0  nop
    ctx->pc = 0x1860d0u;
    // NOP
    // 0x1860d4: 0x0  nop
    ctx->pc = 0x1860d4u;
    // NOP
    // 0x1860d8: 0x10c30008  beq         $a2, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1860D8u;
    {
        const bool branch_taken_0x1860d8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        if (branch_taken_0x1860d8) {
            ctx->pc = 0x1860FCu;
            goto label_1860fc;
        }
    }
    ctx->pc = 0x1860E0u;
    // 0x1860e0: 0x10c50006  beq         $a2, $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1860E0u;
    {
        const bool branch_taken_0x1860e0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 5));
        if (branch_taken_0x1860e0) {
            ctx->pc = 0x1860FCu;
            goto label_1860fc;
        }
    }
    ctx->pc = 0x1860E8u;
    // 0x1860e8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1860e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1860ec: 0x24c60030  addiu       $a2, $a2, 0x30
    ctx->pc = 0x1860ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 48));
    // 0x1860f0: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x1860f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1860f4: 0x1000fff6  b           . + 4 + (-0xA << 2)
    ctx->pc = 0x1860F4u;
    {
        const bool branch_taken_0x1860f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1860F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1860F4u;
        // 0x1860f8: 0x2143f  dsra32      $v0, $v0, 16 (Delay Slot)
        SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1860f4) {
            ctx->pc = 0x1860D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1860d0;
        }
    }
    ctx->pc = 0x1860FCu;
label_1860fc:
    // 0x1860fc: 0x0  nop
    ctx->pc = 0x1860fcu;
    // NOP
    // 0x186100: 0x3e00008  jr          $ra
    ctx->pc = 0x186100u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x186100u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x186108u;
    // 0x186108: 0x0  nop
    ctx->pc = 0x186108u;
    // NOP
    // 0x18610c: 0x0  nop
    ctx->pc = 0x18610cu;
    // NOP
    ctx->pc = 0x186110u;
}
