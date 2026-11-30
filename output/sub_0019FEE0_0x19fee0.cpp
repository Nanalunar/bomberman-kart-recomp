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

// Function: sub_0019FEE0
// Address: 0x19fee0 - 0x19ff30
void sub_0019FEE0_0x19fee0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019FEE0_0x19fee0");
#endif

    switch (ctx->pc) {
        case 0x19ff00u: goto label_19ff00;
        case 0x19ff08u: goto label_19ff08;
        case 0x19ff18u: goto label_19ff18;
        default: break;
    }

    ctx->pc = 0x19fee0u;

    // 0x19fee0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x19fee0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x19fee4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x19fee4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19fee8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x19fee8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x19feec: 0x8ca30014  lw          $v1, 0x14($a1)
    ctx->pc = 0x19feecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
    // 0x19fef0: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x19FEF0u;
    {
        const bool branch_taken_0x19fef0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x19FEF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19FEF0u;
        // 0x19fef4: 0x3c04001a  lui         $a0, 0x1A (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19fef0) {
            ctx->pc = 0x19FF08u;
            goto label_19ff08;
        }
    }
    ctx->pc = 0x19FEF8u;
    // 0x19fef8: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x19FEF8u;
    SET_GPR_U32(ctx, 31, 0x19FF00u);
    ctx->pc = 0x19FEFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19FEF8u;
    // 0x19fefc: 0x248403e0  addiu       $a0, $a0, 0x3E0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 992));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x19FEF8u, 0x19FF00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19FF00u;
label_19ff00:
    // 0x19ff00: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x19FF00u;
    {
        const bool branch_taken_0x19ff00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19FF04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19FF00u;
        // 0x19ff04: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19ff00) {
            ctx->pc = 0x19FF1Cu;
            goto label_19ff1c;
        }
    }
    ctx->pc = 0x19FF08u;
label_19ff08:
    // 0x19ff08: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x19FF08u;
    {
        const bool branch_taken_0x19ff08 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x19FF0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19FF08u;
        // 0x19ff0c: 0x3c04001a  lui         $a0, 0x1A (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19ff08) {
            ctx->pc = 0x19FF18u;
            goto label_19ff18;
        }
    }
    ctx->pc = 0x19FF10u;
    // 0x19ff10: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x19FF10u;
    SET_GPR_U32(ctx, 31, 0x19FF18u);
    ctx->pc = 0x19FF14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19FF10u;
    // 0x19ff14: 0x2484fcf0  addiu       $a0, $a0, -0x310 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294966512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x19FF10u, 0x19FF18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19FF18u;
label_19ff18:
    // 0x19ff18: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x19ff18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_19ff1c:
    // 0x19ff1c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x19ff1cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19ff20: 0x3e00008  jr          $ra
    ctx->pc = 0x19FF20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19FF24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19FF20u;
        // 0x19ff24: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19FF20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19FF28u;
    // 0x19ff28: 0x0  nop
    ctx->pc = 0x19ff28u;
    // NOP
    // 0x19ff2c: 0x0  nop
    ctx->pc = 0x19ff2cu;
    // NOP
    ctx->pc = 0x19ff30u;
}
