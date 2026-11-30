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

// Function: sub_001E8800
// Address: 0x1e8800 - 0x1e8830
void sub_001E8800_0x1e8800(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E8800_0x1e8800");
#endif

    switch (ctx->pc) {
        case 0x1e8824u: goto label_1e8824;
        default: break;
    }

    ctx->pc = 0x1e8800u;

    // 0x1e8800: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x1e8800u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x1e8804: 0x8c2220c8  lw          $v0, 0x20C8($at)
    ctx->pc = 0x1e8804u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x2C20C8u));
    // 0x1e8808: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1E8808u;
    {
        const bool branch_taken_0x1e8808 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x1E880Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8808u;
        // 0x1e880c: 0x21880  sll         $v1, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e8808) {
            ctx->pc = 0x1E8824u;
            goto label_1e8824;
        }
    }
    ctx->pc = 0x1E8810u;
    // 0x1e8810: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x1e8810u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x1e8814: 0x24422048  addiu       $v0, $v0, 0x2048
    ctx->pc = 0x1e8814u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8264));
    // 0x1e8818: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1e8818u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e881c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1E881Cu;
    {
        const bool branch_taken_0x1e881c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E8820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E881Cu;
        // 0x1e8820: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e881c) {
            ctx->pc = 0x1E8828u;
            goto label_1e8828;
        }
    }
    ctx->pc = 0x1E8824u;
label_1e8824:
    // 0x1e8824: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1e8824u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e8828:
    // 0x1e8828: 0x3e00008  jr          $ra
    ctx->pc = 0x1E8828u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E8828u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E8830u;
}
