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

// Function: sub_00171C00
// Address: 0x171c00 - 0x171c40
void sub_00171C00_0x171c00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00171C00_0x171c00");
#endif

    switch (ctx->pc) {
        case 0x171c10u: goto label_171c10;
        case 0x171c18u: goto label_171c18;
        default: break;
    }

    ctx->pc = 0x171c00u;

    // 0x171c00: 0x14800003  bnez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x171C00u;
    {
        const bool branch_taken_0x171c00 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x171C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171C00u;
        // 0x171c04: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x171c00) {
            ctx->pc = 0x171C10u;
            goto label_171c10;
        }
    }
    ctx->pc = 0x171C08u;
    // 0x171c08: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x171C08u;
    {
        const bool branch_taken_0x171c08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x171C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171C08u;
        // 0x171c0c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x171c08) {
            ctx->pc = 0x171C34u;
            goto label_171c34;
        }
    }
    ctx->pc = 0x171C10u;
label_171c10:
    // 0x171c10: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x171C10u;
    {
        const bool branch_taken_0x171c10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x171C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171C10u;
        // 0x171c14: 0x2403ffff  addiu       $v1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x171c10) {
            ctx->pc = 0x171C28u;
            goto label_171c28;
        }
    }
    ctx->pc = 0x171C18u;
label_171c18:
    // 0x171c18: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x171c18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x171c1c: 0x24840030  addiu       $a0, $a0, 0x30
    ctx->pc = 0x171c1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 48));
    // 0x171c20: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x171c20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x171c24: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x171c24u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
label_171c28:
    // 0x171c28: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x171c28u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x171c2c: 0x14a3fffa  bne         $a1, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x171C2Cu;
    {
        const bool branch_taken_0x171c2c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        if (branch_taken_0x171c2c) {
            ctx->pc = 0x171C18u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_171c18;
        }
    }
    ctx->pc = 0x171C34u;
label_171c34:
    // 0x171c34: 0x3e00008  jr          $ra
    ctx->pc = 0x171C34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x171C34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x171C3Cu;
    // 0x171c3c: 0x0  nop
    ctx->pc = 0x171c3cu;
    // NOP
    ctx->pc = 0x171c40u;
}
