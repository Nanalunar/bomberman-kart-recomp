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

// Function: sub_0013F180
// Address: 0x13f180 - 0x13f1b0
void sub_0013F180_0x13f180(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013F180_0x13f180");
#endif

    switch (ctx->pc) {
        case 0x13f188u: goto label_13f188;
        case 0x13f198u: goto label_13f198;
        default: break;
    }

    ctx->pc = 0x13f180u;

    // 0x13f180: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x13F180u;
    {
        const bool branch_taken_0x13f180 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x13f180) {
            ctx->pc = 0x13F198u;
            goto label_13f198;
        }
    }
    ctx->pc = 0x13F188u;
label_13f188:
    // 0x13f188: 0x14a40003  bne         $a1, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x13F188u;
    {
        const bool branch_taken_0x13f188 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 4));
        ctx->pc = 0x13F18Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13F188u;
        // 0x13f18c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13f188) {
            ctx->pc = 0x13F198u;
            goto label_13f198;
        }
    }
    ctx->pc = 0x13F190u;
    // 0x13f190: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x13F190u;
    {
        const bool branch_taken_0x13f190 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x13f190) {
            ctx->pc = 0x13F1A4u;
            goto label_13f1a4;
        }
    }
    ctx->pc = 0x13F198u;
label_13f198:
    // 0x13f198: 0x8ca50008  lw          $a1, 0x8($a1)
    ctx->pc = 0x13f198u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x13f19c: 0x14a0fffa  bnez        $a1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x13F19Cu;
    {
        const bool branch_taken_0x13f19c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x13F1A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13F19Cu;
        // 0x13f1a0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13f19c) {
            ctx->pc = 0x13F188u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13f188;
        }
    }
    ctx->pc = 0x13F1A4u;
label_13f1a4:
    // 0x13f1a4: 0x3e00008  jr          $ra
    ctx->pc = 0x13F1A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13F1A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13F1ACu;
    // 0x13f1ac: 0x0  nop
    ctx->pc = 0x13f1acu;
    // NOP
    ctx->pc = 0x13f1b0u;
}
